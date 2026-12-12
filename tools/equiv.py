"""Prove a decompiled function functionally identical to the original, or say
that it can't (which is not evidence of a difference).

    python tools/equiv.py <file.cpp|file.obj> [VA ...] [-v]
        Every .text$<VA> function of the file (or only the VAs given). A .cpp
        is compiled with tools/dec.sh first. Prints per function
            EQUIV   <VA> <name>                    proven
            NOPROOF <VA> <name>: <reason> @ orig <addr> / ours +<off>
    python tools/equiv.py --scan [status ...]   every framework fndb row with
        the statuses (default near draft), from its best_file -> work/equiv.tsv
    python tools/equiv.py --selftest [N]   original vs itself: must be EQUIV
    python tools/equiv.py --mutate [N]     original vs a mutated copy: an
        EQUIV here is either a semantically neutral mutation or a prover bug
        (each one is listed for inspection)

Method (translation validation, no solver): both functions are executed
symbolically in lockstep. Values are hash-consed terms in a normal form
(linear sums with sorted terms, folded constants, canonical comparisons,
store chains sorted where the addresses are provably disjoint), so two values
are equal only when their terms are the same object. Equal terms are equal
values; different terms prove nothing. Control flow must correspond branch by
branch (a branch may be inverted). At join points (blocks with several
predecessors) the states are generalized: locations holding the same value on
both sides become one shared variable, the others become side-specific
unknowns, and every other arrival at the join must satisfy the same pairing
(that is the loop invariant). Register allocation, stack-slot layout and
reordering of independent instructions therefore disappear; anything else
stays a difference.

Compared at every return: return value (by the mangled return type), heap
memory (stores and calls, in order where they may interact), ret N, stack
balance, callee-saved registers. Calls are uninterpreted: equal target, equal
memory, equal argument slots and register arguments (the callee's live-in
registers, read from the original binary) give equal results. Each block pair
must also read the same set of heap addresses (so a moved or extra load,
which could fault, is a difference).

Assumptions (the model's semantics; report a function as EQUIV only under
these):
  - single-threaded: memory changes only through this code and its calls
  - a call's frame-address arguments are only used during the call (not
    stashed); locals whose address is taken keep the same relative layout
  - reading a never-written local is not something the original relies on
  - relocations of our object bind to the addresses resolved here (names from
    reconstruction/*.txt and fndb; others from aligned identical instructions); dec.sh's
    WRONG check covers the binding at integration
  - x87 operations are uninterpreted functions (same ops in the same
    dataflow), except that fadd/fmul are commutative

Not supported yet (reported as NOPROOF with the reason; add rules as needed):
SEH/EH frames (fs:), switch tables / indirect jumps, tail jumps, rep string
ops, variable-index access to locals, control flow whose join structure
differs (one side duplicates a tail the other shares).
"""
import os
import random
import re
import subprocess
import sys

from capstone import CS_ARCH_X86, CS_MODE_32, Cs
from capstone import x86 as X

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(D, 'tools'))
import coff  # noqa: E402
import fdiff  # noqa: E402
from shell import SH  # noqa: E402
from var import next_start  # noqa: E402

os.chdir(D)
MD = Cs(CS_ARCH_X86, CS_MODE_32)
MD.detail = True


class NoProof(Exception):
    pass


class Retry(Exception):
    pass


# ------------------------------------------------------------------- terms
# A term is an interned T; its first argument is the width in bytes (0 for a
# condition, -1 for memory/other). Identity == structural equality.

TAB = {}


class T(object):
    __slots__ = ('op', 'a', 'h', 'fr')

    def __hash__(self):
        return self.h

    def __repr__(self):
        return show(self)


# results of these are not frame addresses even when their inputs contain one
# (assumption: a call does not return the address of one of our locals that
# the code then dereferences)
OPAQUE = {'call', 'ret', 'fout', 'cmem', 'ld', 'st', 'slot', 'tail', 'fp', 'fcmp', 'fst', 'fist'}


def _fr(a):
    return any(x.fr if isinstance(x, T) else isinstance(x, tuple) and _fr(x) for x in a)


def mk(op, *a):
    k = (op,) + a
    t = TAB.get(k)
    if t is None:
        t = T()
        t.op, t.a, t.h = op, a, hash(k)
        t.fr = op == 'frame' or (op not in OPAQUE and _fr(a))
        TAB[k] = t
    return t


def W(t):
    return t.a[0]


def M(w):
    return (1 << (8 * w)) - 1


def C(v, w=4):
    return mk('c', w, v & M(w))


def sgn(v, w):
    v &= M(w)
    return v - (1 << (8 * w)) if v >> (8 * w - 1) else v


FRAME = mk('frame', 4)
TRUE, FALSE = mk('true', 0), mk('false', 0)
_n = [0]


def fresh(op, w, *a):
    _n[0] += 1
    return mk(op, w, _n[0], *a)


def lin_of(t):
    if t.op == 'c':
        return {}, t.a[1]
    if t.op == 'lin':
        return dict(t.a[1]), t.a[2]
    return {t: 1}, 0


def mklin(w, d, k):
    m = M(w)
    d = dict((t, c & m) for t, c in d.items() if c & m)
    k &= m
    if not d:
        return C(k, w)
    if len(d) == 1 and k == 0:
        (t, c), = d.items()
        if c == 1:
            return t
    return mk('lin', w, tuple(sorted(d.items(), key=lambda p: (p[0].h, p[1]))), k)


def add(a, b):
    da, ka = lin_of(a)
    db, kb = lin_of(b)
    for t, c in db.items():
        da[t] = da.get(t, 0) + c
    return mklin(W(a), da, ka + kb)


def scale(a, c):
    d, k = lin_of(a)
    return mklin(W(a), dict((t, v * c) for t, v in d.items()), k * c)


def sub(a, b):
    return add(a, scale(b, -1))


def is_frame_addr(t):
    """Offset of a pure frame address FRAME+k, else None."""
    if t is FRAME:
        return 0
    if t.op == 'lin' and len(t.a[1]) == 1 and t.a[1][0] == (FRAME, 1):
        return sgn(t.a[2], 4)
    return None


def bitop(op, a, b):
    w = W(a)
    if a.op == 'c' and b.op == 'c':
        x, y = a.a[1], b.a[1]
        return C({'and': x & y, 'or': x | y, 'xor': x ^ y}[op], w)
    if a is b:
        return C(0, w) if op == 'xor' else a
    if a.op == 'c':
        a, b = b, a
    if b.op == 'c':
        v = b.a[1]
        if v == 0:
            return C(0, w) if op == 'and' else a
        if v == M(w):
            return {'and': a, 'or': b, 'xor': None}[op] or add(scale(a, -1), C(-1, w))
        if op == 'and' and a.op == 'b2i' and v & 1:
            return a
    # associative-commutative: flatten nested chains of the same operation
    # into one sorted chain (constants folded, and/or duplicates dropped,
    # xor pairs cancelled)
    ops, k = [], None
    for t in (a, b):
        for u in _chain(op, t):
            if u.op == 'c':
                k = u.a[1] if k is None else {'and': k & u.a[1], 'or': k | u.a[1], 'xor': k ^ u.a[1]}[op]
            else:
                ops.append(u)
    if op == 'xor':
        cnt = {}
        for u in ops:
            cnt[u] = cnt.get(u, 0) + 1
        ops = [u for u in cnt if cnt[u] % 2]
    else:
        ops = list(dict.fromkeys(ops))
    if len(ops) == 2 and k is None and (a.op != op and b.op != op):
        x, y = sorted(ops, key=lambda t: t.h)
        return mk(op, w, x, y)
    ops.sort(key=lambda t: t.h)
    if k is not None:
        k &= M(w)
        if (op == 'and' and k == 0) or (op == 'or' and k == M(w)):
            return C(k, w)
        if (op != 'and' and k == 0) or (op == 'and' and k == M(w)):
            k = None
    if not ops:
        return C(k or 0, w)
    r = ops[-1]
    for u in reversed(ops[:-1]):
        r = mk(op, w, u, r)
    if k is None:
        return r
    if op == 'xor' and k == M(w):
        return add(scale(r, -1), C(-1, w))
    return mk(op, w, r, C(k, w))


def _chain(op, t):
    if t.op == op:
        return _chain(op, t.a[1]) + _chain(op, t.a[2])
    return [t]


def shift(op, a, n):
    w = W(a)
    if n.op == 'c':
        k = n.a[1] & 31
        if k == 0:
            return a
        if op == 'shl':
            return scale(a, 1 << k)
        if a.op == 'c':
            v = a.a[1] >> k if op == 'shr' else sgn(a.a[1], w) >> k
            return C(v, w)
    return mk(op, w, a, n)


def mul(a, b):
    if a.op == 'c':
        return scale(b, a.a[1])
    if b.op == 'c':
        return scale(a, b.a[1])
    x, y = sorted((a, b), key=lambda t: t.h)
    return mk('mul', W(a), x, y)


def ext(x, lo, w):
    """Bytes lo..lo+w of x."""
    wx = W(x)
    if lo == 0 and w == wx:
        return x
    if x.op == 'c':
        return C(x.a[1] >> (8 * lo), w)
    if x.op in ('zx', 'sx'):
        i = x.a[1]
        if lo == 0 and w <= W(i):
            return ext(i, 0, w)
        if x.op == 'zx' and lo >= W(i):
            return C(0, w)
    if x.op == 'ins':
        _, base, ilo, v = x.a
        if ilo == lo and W(v) == w:
            return v
        if lo + w <= ilo or lo >= ilo + W(v):
            return ext(base, lo, w)
    if x.op == 'b2i' and lo == 0:
        return mk('b2i', w, x.a[1])
    if lo == 0 and x.op == 'lin':
        d, k = lin_of(x)
        return mklin(w, dict((ext(t, 0, w), c) for t, c in d.items()), k)
    if lo == 0 and x.op in ('and', 'or', 'xor'):
        return bitop(x.op, ext(x.a[1], 0, w), ext(x.a[2], 0, w))
    return mk('ext', w, x, lo)


def zx(x, w):
    if W(x) == w:
        return x
    if x.op == 'c':
        return C(x.a[1], w)
    if x.op == 'b2i':
        return mk('b2i', w, x.a[1])
    if x.op == 'zx':
        return zx(x.a[1], w)
    return mk('zx', w, x)


def sx(x, w):
    if W(x) == w:
        return x
    if x.op == 'c':
        return C(sgn(x.a[1], W(x)), w)
    return mk('sx', w, x)


def ins(x, lo, v):
    w, vw = W(x), W(v)
    if lo == 0 and vw == w:
        return v
    if x.op == 'ins' and x.a[2] == lo and W(x.a[3]) == vw:
        return ins(x.a[1], lo, v)
    if v.op == 'ext' and v.a[1] is x and v.a[2] == lo:
        return x
    if x.op == 'c' and x.a[1] == 0 and lo == 0:
        return zx(v, w)
    if x.op == 'c' and v.op == 'c':
        m = M(vw) << (8 * lo)
        return C((x.a[1] & ~m) | (v.a[1] << (8 * lo)), w)
    return mk('ins', w, x, lo, v)


# conditions
def cnot(c):
    if c is TRUE:
        return FALSE
    if c is FALSE:
        return TRUE
    if c.op == 'not':
        return c.a[1]
    return mk('not', 0, c)


def ceq(a, b):
    d = sub(a, b)
    if d.op == 'c':
        return TRUE if d.a[1] == 0 else FALSE
    if d.op == 'b2i':
        return cnot(d.a[1])
    if d.op == 'lin' and len(d.a[1]) == 1:
        (t, c), k = d.a[1][0], d.a[2]
        if t.op == 'b2i' and (c, k) in ((1, M(W(d))), (M(W(d)), 1)):
            return t.a[1]
    n = scale(d, -1)
    if n.h < d.h:
        d = n
    return mk('eq', 0, d)


def clt(op, a, b):
    if a.op == 'c' and b.op == 'c':
        w = W(a)
        x, y = (sgn(a.a[1], w), sgn(b.a[1], w)) if op == 'lts' else (a.a[1], b.a[1])
        return TRUE if x < y else FALSE
    if a is b:
        return FALSE
    return mk(op, 0, a, b)


def b2i(c, w):
    if c is TRUE:
        return C(1, w)
    if c is FALSE:
        return C(0, w)
    return mk('b2i', w, c)


# memory: a store chain M0 / st(mem, addr, val, w) / cmem(call) / var
def disjoint(a, wa, b, wb):
    d = sub(a, b)
    if d.op != 'c':
        return False
    k = sgn(d.a[1], 4)
    return k >= wb or -k >= wa


def skey(addr, w, v):
    return (addr.h, w, v.h)


def store(mem, a, v, w):
    path, m = [], mem
    while m.op == 'st' and disjoint(a, w, m.a[2], m.a[4]):
        path.append(m)
        m = m.a[1]
    if m.op == 'st' and m.a[2] is a and m.a[4] == w:
        m = m.a[1]
        for t in reversed(path):
            m = mk('st', -1, m, t.a[2], t.a[3], t.a[4])
        mem = m
    return _bubble(mem, a, v, w)


def _bubble(mem, a, v, w):
    if mem.op == 'st' and disjoint(a, w, mem.a[2], mem.a[4]) and \
            skey(a, w, v) < skey(mem.a[2], mem.a[4], mem.a[3]):
        return mk('st', -1, _bubble(mem.a[1], a, v, w), mem.a[2], mem.a[3], mem.a[4])
    return mk('st', -1, mem, a, v, w)


def load(mem, a, w):
    m = mem
    while m.op == 'st':
        sa, sv, sw = m.a[2], m.a[3], m.a[4]
        if sa is a and sw == w:
            return sv
        if disjoint(a, w, sa, sw):
            m = m.a[1]
            continue
        d = sub(a, sa)
        if d.op == 'c' and 0 <= d.a[1] and d.a[1] + w <= sw and sv.op != 'fp':
            return ext(sv, d.a[1], w)
        break
    return mk('ld', w, m, a)


def show(t, depth=4):
    if not isinstance(t, T):
        return repr(t)
    if depth <= 0:
        return '..'
    o, a = t.op, t.a
    s = lambda x: show(x, depth - 1)  # noqa: E731
    if o == 'c':
        return hex(a[1]) if a[1] > 9 else str(a[1])
    if o == 'frame':
        return 'FRAME'
    if o == 'init':
        return a[1] + '0'
    if o == 'arg':
        return 'arg%d' % a[1] if a[1] else 'retaddr'
    if o == 'lin':
        p = [(s(x) if c == 1 else '%s*%s' % (sgn(c, a[0]), s(x))) for x, c in a[1]]
        if a[2]:
            p.append(hex(sgn(a[2], a[0])))
        return '(' + ' + '.join(p) + ')'
    if o == 'ld':
        return '[%s]%d' % (s(a[2]), a[0])
    if o == 'st':
        return 'st(%s, [%s]=%s)' % (s(a[1]), s(a[2]), s(a[3]))
    if o == 'call':
        return 'call(%s)' % s(a[1])
    if o == 'ret':
        return '%s(%s)' % (a[2], s(a[1]))
    if o in ('junk', 'uninit', 'var'):
        return '%s%s' % (o, a[1:])
    return '%s(%s)' % (o, ', '.join(s(x) if isinstance(x, T) else
                                     ('<%d>' % len(x) if isinstance(x, tuple) else repr(x)) for x in a[1:]))


def first_diff(a, b):
    """The outermost differing subterms of a and b (for messages / frame shift)."""
    while a is not b:
        if a.op != b.op or len(a.a) != len(b.a) or a.op in ('lin', 'c'):
            return a, b
        nxt = None
        for x, y in zip(a.a, b.a):
            if isinstance(x, T) and isinstance(y, T):
                if x is not y:
                    nxt = (x, y)
                    break
            elif x != y:
                return a, b
        if nxt is None:
            return a, b
        a, b = nxt
    return None


def _kids(t):
    out = []
    for x in t.a:
        if isinstance(x, T):
            out.append(x)
        elif isinstance(x, tuple):
            for y in x:
                if isinstance(y, T):
                    out.append(y)
                elif isinstance(y, tuple):
                    out += [z for z in y if isinstance(z, T)]
    return out


def deep_diff(a, b, depth=0):
    """For a message: the innermost differing pair under two terms that
    print the same (the difference is in a hidden memory state or below the
    print depth)."""
    ka, kb = _kids(a), _kids(b)
    if a.op != b.op or len(ka) != len(kb) or depth > 40:
        return a, b
    for x, y in zip(ka, kb):
        if x is not y:
            return deep_diff(x, y, depth + 1)
    return a, b


# ---------------------------------------------------------- binary context

REGS = ('eax', 'ecx', 'edx', 'ebx', 'esp', 'ebp', 'esi', 'edi')
SUB = {'al': ('eax', 0, 1), 'cl': ('ecx', 0, 1), 'dl': ('edx', 0, 1), 'bl': ('ebx', 0, 1),
       'ah': ('eax', 1, 1), 'ch': ('ecx', 1, 1), 'dh': ('edx', 1, 1), 'bh': ('ebx', 1, 1),
       'ax': ('eax', 0, 2), 'cx': ('ecx', 0, 2), 'dx': ('edx', 0, 2), 'bx': ('ebx', 0, 2),
       'sp': ('esp', 0, 2), 'bp': ('ebp', 0, 2), 'si': ('esi', 0, 2), 'di': ('edi', 0, 2)}
SAVED = ('ebx', 'esi', 'edi', 'ebp')
CC = {'e', 'ne', 'l', 'le', 'g', 'ge', 'b', 'be', 'a', 'ae', 's', 'ns', 'p', 'np', 'o', 'no'}

_names = {}


def names():
    """name -> VA from reconstruction/'s binding lists and fndb; plus VA -> name."""
    if _names:
        return _names
    n2v, v2n = {}, {}
    for path in ('reconstruction/decompiled.txt', 'reconstruction/place/libs/defined.txt'):
        if os.path.exists(path):
            for line in open(path, errors='replace'):
                m = re.match(r'([0-9A-F]{8}) +[0-9A-F]+ +text +# (\S+)', line) or \
                    re.match(r'([0-9A-F]{8}) +(\S+)$', line.strip())
                if m:
                    n2v.setdefault(m.group(2), int(m.group(1), 16))
    for path in ('reconstruction/symbols.txt', 'reconstruction/place/libs/externs.txt'):
        if os.path.exists(path):
            for line in open(path, errors='replace'):
                w = line.split()
                if len(w) > 2 and w[1] in ('F', 'D') and not w[0].startswith('#') and int(w[0], 16):
                    n2v.setdefault(w[2], int(w[0], 16))
    for line in open('work/fndb.tsv', encoding='utf-8', errors='replace'):
        c = line.rstrip('\n').split('\t')
        if re.match(r'[0-9A-Fa-f]{8}$', c[0]):
            v2n[int(c[0], 16)] = c[1]
            n2v.setdefault(c[1], int(c[0], 16))
    _names['n2v'], _names['v2n'] = n2v, v2n
    return _names


def ref_code(va):
    end = next_start(va)
    size = end - va if end and end <= va + 0x10000 else 0x2000
    return fdiff.ref_bytes(va, size)


_callee = {}


def callee_info(va):
    """(live-in registers, ret N or None, pops x87) of the original function at va."""
    if va in _callee:
        return _callee[va]
    _callee[va] = (('eax', 'ecx', 'edx'), None, False)   # recursion guard
    try:
        code = ref_code(va)
    except Exception:
        return _callee[va]
    nm = names()['v2n'].get(va, '')
    ins = {}
    work, seen = [va], set()
    while work:
        a = work.pop()
        if a in seen or not va <= a < va + len(code):
            continue
        seen.add(a)
        try:
            i = next(MD.disasm(code[a - va:a - va + 16], a))
        except StopIteration:
            continue
        ins[a] = i
        m = i.mnemonic
        if m == 'jmp':
            op = i.operands[0]
            if op.type == X.X86_OP_IMM and a == va and not (va <= op.imm < va + len(code)):
                _callee[va] = callee_info(op.imm)   # thunk
                return _callee[va]
            if op.type == X.X86_OP_MEM and a == va:
                _callee[va] = ((), None, False)     # import thunk: stdcall API
                return _callee[va]
            if op.type == X.X86_OP_IMM:
                work.append(op.imm)
            continue
        if m.startswith('ret') or m == 'int3':
            continue
        if m.startswith('j') and m[1:] in CC:
            work.append(i.operands[0].imm)
        work.append(a + i.size)
    rets = set(i.operands[0].imm if i.operands else 0 for i in ins.values() if i.mnemonic.startswith('ret'))
    retn = rets.pop() if len(rets) == 1 else None
    # live-in: backward dataflow over the instruction graph
    succ = {}
    for a, i in ins.items():
        m = i.mnemonic
        s = []
        if m == 'jmp':
            if i.operands[0].type == X.X86_OP_IMM:
                s = [i.operands[0].imm]
        elif not (m.startswith('ret') or m == 'int3'):
            s = [a + i.size]
            if m.startswith('j') and m[1:] in CC:
                s.append(i.operands[0].imm)
        succ[a] = [x for x in s if x in ins]
    use, dfn = {}, {}
    for a, i in ins.items():
        r, w = i.regs_access()
        r = set(full(i.reg_name(x)) for x in r) & set(REGS)
        w = set(full(i.reg_name(x)) for x in w) & set(REGS)
        if i.mnemonic in ('xor', 'sub') and len(i.operands) == 2 and i.op_str.split(', ')[0] == i.op_str.split(', ')[-1]:
            r = set()
        if i.mnemonic == 'push' and i.operands[0].type == X.X86_OP_REG and full(i.reg_name(i.operands[0].reg)) in SAVED:
            r = set()   # callee-saved register save
        if i.mnemonic in ('call', 'jmp'):
            # registers this call (or tail jump) passes on to its own callee
            op = i.operands[0]
            if op.type == X.X86_OP_IMM:
                if i.mnemonic == 'call' or op.imm not in ins:
                    r |= set(callee_info(op.imm)[0])
            elif op.type == X.X86_OP_MEM and not op.mem.base and not op.mem.index:
                pass                                        # import / global function pointer
            else:
                r |= {'ecx'} if i.mnemonic == 'call' else {'eax', 'ecx', 'edx'}
        if i.mnemonic == 'call':
            w |= {'eax', 'ecx', 'edx'}
        use[a], dfn[a] = r, w
    live = dict((a, set()) for a in ins)
    changed = True
    while changed:
        changed = False
        for a in ins:
            out = set()
            for s in succ[a]:
                out |= live[s]
            new = use[a] | (out - dfn[a])
            if new != live[a]:
                live[a], changed = new, True
    li = tuple(r for r in ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi') if r in live.get(va, ()))
    _callee[va] = (li, retn, 'ftol' in nm)
    try:
        _arity[va] = param_bytes(va, ins, succ)
    except Exception:
        _arity[va] = None
    return _callee[va]


_arity = {}


def arity(va):
    """Bytes of stack parameters the original function at va reads, or None
    when that can't be told safely (address of the stack taken, unknown
    stack effect of a call, ...)."""
    callee_info(va)
    return _arity.get(va)


def param_bytes(va, ins, succ):
    depth = {va: (0, None)}          # address -> (bytes pushed, ebp depth)
    work, top = [va], 0
    while work:
        a = work.pop()
        i = ins[a]
        d, eb = depth[a]
        m = i.mnemonic
        if m == 'lea' and i.operands[1].mem.base == i.operands[0].reg and not i.operands[1].mem.index and not i.operands[1].mem.disp:
            m = 'nop'                                    # alignment padding
        for op in (i.operands if m != 'nop' else ()):
            if op.type == X.X86_OP_MEM:
                base = i.reg_name(op.mem.base) if op.mem.base else None
                if base in ('esp', 'ebp'):
                    if op.mem.index:
                        return None
                    if base == 'esp':
                        rel = op.mem.disp - d
                    elif eb is None:
                        return None
                    else:
                        rel = op.mem.disp - eb
                    if rel >= 4:
                        top = max(top, rel - 4 + op.size)
        r, w = i.regs_access()
        w = set(i.reg_name(x) for x in w) if m != 'nop' else set()
        ops = i.op_str
        if m == 'nop':
            pass
        elif m == 'mov' and ops == 'ebp, esp':
            eb = d
        elif 'ebp' in w and not (m == 'pop' and ops == 'ebp') and m != 'leave':
            eb = None
            if m not in ('push',):
                return None
        src = i.operands[-1] if i.operands else None
        if m in ('mov', 'xchg') and src is not None and src.type == X.X86_OP_REG and                 i.reg_name(src.reg) == 'esp' and ops != 'ebp, esp':
            return None                                  # a copy of the stack pointer
        if m == 'lea' and src.mem.base and i.reg_name(src.mem.base) in ('esp', 'ebp'):
            return None                                  # a stack address taken
        if m == 'push':
            d += 4
        elif m == 'pop':
            d -= 4
        elif m in ('sub', 'add') and ops.startswith('esp, '):
            if i.operands[1].type != X.X86_OP_IMM:
                return None
            d += i.operands[1].imm if m == 'sub' else -i.operands[1].imm
        elif m == 'leave':
            if eb is None:
                return None
            d, eb = eb - 4, None
        elif 'esp' in w and m not in ('call', 'ret', 'retn') and not m.startswith('ret'):
            return None
        elif m == 'call':
            op = i.operands[0]
            nx = ins.get(a + i.size)
            cleans = nx is not None and nx.mnemonic == 'add' and nx.op_str.startswith('esp, ')
            if op.type == X.X86_OP_IMM:
                rn = callee_info(op.imm)[1]
                if rn is None:
                    return None
                d -= rn
            elif not cleans:
                return None
        elif m == 'jmp' and i.operands[0].type != X.X86_OP_IMM:
            return None
        for t in succ.get(a, []):
            if t in depth:
                if depth[t][0] != d:
                    return None
            else:
                depth[t] = (d, eb)
                work.append(t)
        if m == 'jmp' and i.operands[0].type == X.X86_OP_IMM and i.operands[0].imm not in ins:
            return None                                  # tail jump
    return (top + 3) // 4 * 4


def full(r):
    return SUB[r][0] if r in SUB else r


def mangled_ret(name):
    """'void' / 'bool' (al) / 'b1' / 'b2' / 'i64' / 'fp' / 'i32' from a mangled name."""
    m = re.search(r'@@(?:Y[AGIE]|[SKC][AGIE]|[QAIEMU][AB][AGIE])(_N|_J|_K|X|[CDE]|[FG]|[MNO])?', name or '')
    if not m:
        return 'i32'
    return {'_N': 'b1', 'X': 'void', 'C': 'b1', 'D': 'b1', 'E': 'b1', 'F': 'b2', 'G': 'b2',
            '_J': 'i64', '_K': 'i64', 'M': 'fp', 'N': 'fp', 'O': 'fp'}.get(m.group(1), 'i32')


# ---------------------------------------------------------------- one side

class Side(object):
    def __init__(self, tag, code, base, rel, shift, image=False):
        self.tag, self.code, self.base, self.rel, self.shift = tag, code, base, rel, shift
        self.image = image      # the original: decode from the whole image
        self.cache = {}
        self.preds = {}
        self.prologue_end = None
        self._scan()

    def insn(self, a):
        i = self.cache.get(a)
        if i is None:
            if self.image:
                code = fdiff.ref_bytes(a, 16)
            elif self.base <= a < self.base + len(self.code):
                code = self.code[a - self.base:a - self.base + 16]
            else:
                raise NoProof('%s: control leaves the function at 0x%X' % (self.tag, a))
            try:
                i = next(MD.disasm(code, a))
            except StopIteration:
                raise NoProof('%s: undecodable at 0x%X' % (self.tag, a))
            self.cache[a] = i
        return i

    def outside(self, t):
        """True for a jump target that is another function (a tail jump)."""
        if self.image:
            return t != self.base and t in names()['v2n']
        return not self.base <= t < self.base + len(self.code)

    def noreturn_after(self, i):
        a = i.address + i.size
        if self.outside(a):
            return True
        try:
            return self.insn(a).mnemonic == 'int3'
        except NoProof:
            return True

    def _scan(self):
        work, seen = [self.base], set()
        edges = []
        while work:
            a = work.pop()
            if a in seen:
                continue
            seen.add(a)
            i = self.insn(a)
            m = i.mnemonic
            nxt = a + i.size
            if m == 'jmp':
                if i.operands[0].type == X.X86_OP_IMM and not self.outside(i.operands[0].imm):
                    edges.append(i.operands[0].imm)
                    work.append(i.operands[0].imm)
                continue
            if m.startswith('ret') or m == 'int3':
                continue
            if m.startswith('j') and m[1:] in CC:
                t = i.operands[0].imm
                edges += [t, nxt]
                work += [t, nxt]
                continue
            if m == 'call' and self.noreturn_after(i):
                continue
            edges.append(('ft', nxt))
            work.append(nxt)
        leaders = set(e for e in edges if not isinstance(e, tuple)) | {self.base}
        for e in edges:
            t = e[1] if isinstance(e, tuple) else e
            if t in leaders:
                self.preds[t] = self.preds.get(t, 0) + 1
        a = self.base
        while True:
            i = self.insn(a)
            o = i.op_str
            if not ((i.mnemonic == 'push' and o in ('ebp', 'ebx', 'esi', 'edi', 'ecx')) or
                    (i.mnemonic == 'mov' and o == 'ebp, esp') or
                    (i.mnemonic == 'sub' and o.startswith('esp, '))):
                break
            a += i.size
        self.prologue_end = a

    def cut(self, a):
        return self.preds.get(a, 0) >= 2 or (a == self.base and self.preds.get(a, 0) >= 1)

    def relval(self, i, which):
        """Resolved relocation term for the disp ('d') or imm ('i') field of i."""
        off = (i.disp_offset if which == 'd' else i.imm_offset)
        if not off:
            return None
        return self.rel.get(i.address - self.base + off)


class St(object):
    __slots__ = ('regs', 'slots', 'mem', 'fpu', 'flags', 'fsw', 'fcw', 'lastcall',
                 'lastesc', 'esc', 'pend', 'pendl')

    def copy(self):
        s = St()
        for k in St.__slots__:
            v = getattr(self, k)
            setattr(s, k, dict(v) if isinstance(v, dict) else list(v) if isinstance(v, list) else v)
        return s


def init_state(side):
    s = St()
    s.regs = dict((r, mk('init', 4, r)) for r in REGS)
    s.regs['esp'] = add(FRAME, C(side.shift))
    s.slots = {}
    s.mem = mk('M0', -1)
    s.fpu = []
    s.flags = None
    s.fsw = None
    s.fcw = mk('fcw0', 2)
    s.lastcall = s.lastesc = None
    s.esc = None
    s.pend = s.pendl = 0
    return s


class Exec(object):
    """Symbolic execution of one superblock of one side."""

    def __init__(self, side, st):
        self.sd, self.s, self.ev = side, st, set()

    def fail(self, msg, i=None):
        raise NoProof('%s%s' % (msg, '' if i is None else ' [%s %s]' % (i.mnemonic, i.op_str)))

    # registers
    def getr(self, r):
        if r in SUB:
            p, lo, w = SUB[r]
            return ext(self.s.regs[p], lo, w)
        return self.s.regs[r]

    def setr(self, r, v):
        if r in SUB:
            p, lo, w = SUB[r]
            self.s.regs[p] = ins(self.s.regs[p], lo, v)
        else:
            self.s.regs[r] = v

    # addresses
    def addr(self, i, op):
        m = op.mem
        if m.segment != 0:
            self.fail('segment-relative access (SEH/TLS)', i)
        a = C(m.disp)
        rv = self.sd.relval(i, 'd')
        if rv is not None:
            a = add(rv, C(m.disp))
        if m.base:
            a = add(a, self.getr(i.reg_name(m.base)))
        if m.index:
            a = add(a, scale(self.getr(i.reg_name(m.index)), m.scale))
        return a

    def rd(self, i, op, w=None):
        w = w or op.size
        if op.type == X.X86_OP_REG:
            return self.getr(i.reg_name(op.reg))
        if op.type == X.X86_OP_IMM:
            rv = self.sd.relval(i, 'i')
            v = C(op.imm, w)
            return add(rv, C(op.imm)) if rv is not None and w == 4 else v
        return self.mload(i, self.addr(i, op), w)

    def wr(self, i, op, v):
        if op.type == X.X86_OP_REG:
            self.setr(i.reg_name(op.reg), v)
        else:
            self.mstore(i, self.addr(i, op), v, op.size)

    # memory
    def mload(self, i, a, w):
        d, k = lin_of(a)
        if FRAME in d:
            if d != {FRAME: 1}:
                self.fail('variable-index access to a local', i)
            return self.fload(sgn(k, 4), w, a)
        if a.op != 'c':
            self.ev.add(a)
        return load(self.s.mem, a, w)

    def mstore(self, i, a, v, w):
        d, k = lin_of(a)
        if FRAME in d:
            if d != {FRAME: 1}:
                self.fail('variable-index access to a local', i)
            return self.fstore(sgn(k, 4), w, v, i)
        if v.fr:
            self.fail('a frame address is stored to memory', i)
        self.s.mem = store(self.s.mem, a, v, w)

    def fload(self, off, w, a=None):
        sl = self.s.slots
        if off in sl and sl[off][0] == w:
            return sl[off][1]
        for o, (sw, v) in sl.items():
            if o <= off and off + w <= o + sw and v.op != 'fp':
                return ext(v, off - o, w)
            if o < off + w and off < o + sw:
                raise NoProof('partly overlapping local access at %d' % off)
        rel = off - self.sd.shift
        s = self.s
        if s.lastesc is not None and s.esc is not None and off >= s.esc and rel != 0:
            return mk('fout', w, s.lastesc, add(FRAME, C(off)))
        if rel >= 0:
            return mk('arg', w, rel)
        return mk('uninit', w, rel)     # the same garbage at the same stack address

    def fstore(self, off, w, v, i=None):
        sl = self.s.slots
        for o in list(sl):
            sw, ov = sl[o]
            if o == off and sw == w:
                continue
            if off <= o and o + sw <= off + w:
                del sl[o]
            elif o <= off and off + w <= o + sw and ov.op != 'fp' and v.op != 'fp':
                sl[o] = (sw, ins(ov, off - o, v))
                return
            elif o < off + w and off < o + sw:
                self.fail('partly overlapping local store', i)
        sl[off] = (w, v)

    def push(self, v, i):
        self.s.regs['esp'] = add(self.s.regs['esp'], C(-4))
        self.fstore(self.esp_off(i), 4, v, i)

    def pop(self, i):
        v = self.fload(self.esp_off(i), 4)
        self.s.regs['esp'] = add(self.s.regs['esp'], C(4))
        return v

    def esp_off(self, i):
        k = is_frame_addr(self.s.regs['esp'])
        if k is None:
            self.fail('esp is not a known frame address', i)
        return k

    # flags
    def cond(self, cc, i):
        f = self.s.flags
        if f is None:
            self.fail('flags not known here', i)
        kind, a, b, r = f
        w = W(r)
        z = ceq(r, C(0, w))
        s = clt('lts', r, C(0, w))
        if cc in ('e', 'ne'):
            return z if cc == 'e' else cnot(z)
        if cc in ('s', 'ns'):
            return s if cc == 's' else cnot(s)
        if kind == 'sub':
            t = {'l': clt('lts', a, b), 'g': clt('lts', b, a), 'b': clt('ltu', a, b), 'a': clt('ltu', b, a)}
            if cc in t:
                return t[cc]
            inv = {'ge': 'l', 'le': 'g', 'ae': 'b', 'be': 'a'}
            if cc in inv:
                return cnot(t[inv[cc]])
        if kind == 'logic':
            t = {'l': s, 'ge': cnot(s), 'g': clt('lts', C(0, w), r), 'le': cnot(clt('lts', C(0, w), r)),
                 'b': FALSE, 'ae': TRUE, 'a': cnot(z), 'be': z, 'o': FALSE, 'no': TRUE,
                 'p': mk('par', 0, r)}
            t['np'] = cnot(t['p'])
            if cc in t:
                return t[cc]
        if kind == 'add' and cc in ('b', 'ae'):
            c = clt('ltu', r, a)
            return c if cc == 'b' else cnot(c)
        if kind == 'neg' and cc in ('b', 'ae'):
            c = cnot(ceq(a, C(0, w)))
            return c if cc == 'b' else cnot(c)
        self.fail('condition %s after %s not modelled' % (cc, kind), i)

    # x87
    def st(self, k):
        f = self.s.fpu
        if k < len(f):
            return f[-1 - k]
        if k == 0 and not f and self.s.lastcall is not None:
            f.append(mk('fp', 10, 'fret', self.s.lastcall))
            return f[-1]
        raise NoProof('x87 stack underflow')

    def setst(self, k, v):
        self.st(k)
        self.s.fpu[-1 - k] = v

    def fpop(self):
        self.st(0)
        self.s.fpu.pop()

    def fbin(self, name, a, b):
        if name in ('fadd', 'fmul'):
            a, b = sorted((a, b), key=lambda t: t.h)
        return mk('fp', 10, name, a, b)

    def x87(self, i):
        m, ops = i.mnemonic, i.operands
        s = self.s
        sti = lambda op: int(i.reg_name(op.reg)[3:-1]) if i.reg_name(op.reg) != 'st(0)' and \
            i.reg_name(op.reg).startswith('st') else 0  # noqa: E731
        if m in ('fld', 'fild'):
            if ops[0].type == X.X86_OP_REG:
                v = self.st(sti(ops[0]))
            else:
                if ops[0].size == 10:
                    self.fail('80-bit x87 load', i)
                raw = self.mload(i, self.addr(i, ops[0]), ops[0].size)
                v = mk('fp', 10, 'cvt' if m == 'fld' else 'int', raw)
            s.fpu.append(v)
        elif m in ('fldz', 'fld1'):
            s.fpu.append(mk('fp', 10, m))
        elif m in ('fst', 'fstp', 'fist', 'fistp'):
            v = self.st(0)
            if ops[0].type == X.X86_OP_REG:
                self.setst(sti(ops[0]), v)
            else:
                w = ops[0].size
                if w == 10:
                    self.fail('80-bit x87 store', i)
                r = mk('fst', w, v) if m.startswith('fst') else mk('fist', w, v, s.fcw)
                self.mstore(i, self.addr(i, ops[0]), r, w)
            if m.endswith('p'):
                self.fpop()
        elif m[:4] in ('fadd', 'fsub', 'fmul', 'fdiv') or m[:5] in ('fiadd', 'fisub', 'fimul', 'fidiv'):
            base = m.replace('fi', 'f', 1) if m.startswith('fi') else m
            rev = base.endswith('r') or base.endswith('rp')
            name = base[:4]
            pop = base.endswith('p')
            if ops and ops[0].type == X.X86_OP_MEM:
                raw = self.mload(i, self.addr(i, ops[0]), ops[0].size)
                o = mk('fp', 10, 'int' if m.startswith('fi') else 'cvt', raw)
                a, b = (o, self.st(0)) if rev else (self.st(0), o)
                self.setst(0, self.fbin(name, a, b))
            else:
                if len(ops) == 2:
                    di, si = sti(ops[0]), sti(ops[1])
                elif len(ops) == 1:
                    di, si = sti(ops[0]), 0
                else:
                    di, si = 1, 0
                a, b = (self.st(si), self.st(di)) if rev else (self.st(di), self.st(si))
                self.setst(di, self.fbin(name, a, b))
                if pop:
                    self.fpop()
        elif m in ('fchs', 'fabs', 'fsqrt', 'frndint'):
            self.setst(0, mk('fp', 10, m, self.st(0)))
        elif m == 'fxch':
            k = sti(ops[0]) if ops else 1
            a, b = self.st(0), self.st(k)
            self.setst(0, b)
            self.setst(k, a)
        elif m in ('fcom', 'fcomp', 'fcompp', 'fucom', 'fucomp', 'fucompp', 'ftst', 'ficom', 'ficomp'):
            if m == 'ftst':
                o = mk('fp', 10, 'fldz')
            elif ops and ops[0].type == X.X86_OP_MEM:
                raw = self.mload(i, self.addr(i, ops[0]), ops[0].size)
                o = mk('fp', 10, 'int' if m.startswith('fi') else 'cvt', raw)
            else:
                o = self.st(sti(ops[0]) if ops else 1)
            s.fsw = mk('fcmp', 2, m.startswith('fu'), self.st(0), o)
            if m.endswith('p') or m.endswith('pp'):
                self.fpop()
            if m.endswith('pp'):
                self.fpop()
        elif m in ('fnstsw', 'fstsw'):
            if s.fsw is None:
                self.fail('fnstsw without a compare', i)
            self.wr(i, ops[0], s.fsw)
        elif m == 'fnstcw':
            self.wr(i, ops[0], s.fcw)
        elif m == 'fldcw':
            s.fcw = self.rd(i, ops[0], 2)
        elif m in ('fwait', 'wait'):
            pass
        else:
            self.fail('x87 instruction not modelled', i)

    # calls
    def call(self, i, nxt):
        s, sd = self.s, self.sd
        op = i.operands[0]
        direct = None
        if op.type == X.X86_OP_IMM:
            rv = sd.relval(i, 'i')
            if rv is not None:
                tgt = add(rv, C(op.imm - (i.address + i.size)))
            elif sd.rel:
                self.fail('call to code inside our own function', i)
            else:
                tgt = C(op.imm)
            if tgt.op != 'c':
                self.fail('call target %s not resolved' % show(tgt), i)
            direct = tgt.a[1]
        else:
            tgt = self.rd(i, op)
        if direct is not None:
            cname = names()['v2n'].get(direct, '')
            if 'EH_prolog' in cname or 'SEH_prolog' in cname:
                self.fail('EH frame (%s)' % cname, i)
            if 'alloca_probe' in cname or 'chkstk' in cname:
                n_ = s.regs['eax']
                if n_.op != 'c':
                    self.fail('variable alloca', i)
                s.regs['esp'] = add(s.regs['esp'], C(-n_.a[1]))
                s.regs['eax'] = fresh('junk', 4, sd.tag)
                return None
            regs, retn, pops = callee_info(direct)
        else:
            constptr = op.type == X.X86_OP_MEM and not op.mem.base and not op.mem.index
            regs, retn, pops = ((), None, False) if constptr else (('ecx',), None, False)
        caller_cleans = nxt is not None and nxt.mnemonic == 'add' and nxt.op_str.startswith('esp, ')
        # pending pushes on top of the stack, up to the first saved
        # callee-saved register (a save is never an argument)
        e0 = self.esp_off(i)
        top = 0
        while top < s.pendl:
            sv = s.slots.get(e0 + top)
            if sv and sv[1].op == 'init' and sv[1].a[1] in SAVED:
                break
            top += 4
        if retn is not None:
            P = retn
            ar = arity(direct) if direct is not None and not retn else None
            nargs = retn if retn else (ar if ar is not None else top)
        else:
            P = 0 if caller_cleans else s.pend
            nargs = max(P, top)
        e = self.esp_off(i)
        args = tuple(self.fload(e + k, 4) for k in range(0, nargs, 4))
        rvals = tuple(self.s.regs[r] for r in regs)
        for v in args + rvals:
            if v.fr:
                k = is_frame_addr(v)
                if k is None:
                    self.fail('frame-derived call argument %s' % show(v), i)
                s.esc = k if s.esc is None else min(s.esc, k)
        region = ()
        if s.esc is not None:
            top = sd.shift
            region = tuple(mk('slot', -1, o, w, v) for o, (w, v) in sorted(s.slots.items())
                           if s.esc <= o and o != top and not (v.op == 'init' and v.a[1] in SAVED))
        c = mk('call', -1, tgt, s.mem, rvals, args, region)
        s.mem = mk('cmem', -1, c)
        s.regs['eax'] = mk('ret', 4, c, 'eax')
        s.regs['edx'] = mk('ret', 4, c, 'edx')
        s.regs['ecx'] = mk('ret', 4, c, 'ecx')     # (the callee is deterministic)
        for k in range(0, retn or 0, 4):            # the callee owns its arguments
            s.slots[e + k] = (4, mk('ret', 4, c, k))
        s.flags = None
        s.lastcall = c
        if pops:
            self.fpop()
        if s.esc is not None:
            s.lastesc = c
            bases = [is_frame_addr(v) for v in args + rvals if v.fr]
            for o in sorted(set(o for o in s.slots if s.esc <= o and o != sd.shift) | set(bases)):
                w = s.slots[o][0] if o in s.slots else 4
                if o in s.slots and s.slots[o][1].op == 'init' and s.slots[o][1].a[1] in SAVED:
                    continue
                s.slots[o] = (w, mk('fout', w, c, add(FRAME, C(o))))
        s.regs['esp'] = add(s.regs['esp'], C(P))
        s.pend = max(0, s.pend - P)
        s.pendl = max(0, s.pendl - P)
        return c

    def string_op(self, i, m):
        """movs/stos, single or rep with a constant count; DF = 0."""
        s = self.s
        w = {'d': 4, 'w': 2, 'b': 1}[m[-1]]
        rep_ = i.prefix[0] in (0xF3, 0xF2)
        n = 1
        if rep_:
            c = s.regs['ecx']
            if c.op != 'c' or c.a[1] > 256:
                return self.block_op(i, m, w, c)
            n = c.a[1]
        for _ in range(n):
            if m.startswith('movs'):
                v = self.mload(i, s.regs['esi'], w)
                s.regs['esi'] = add(s.regs['esi'], C(w))
            else:
                v = ext(s.regs['eax'], 0, w)
            self.mstore(i, s.regs['edi'], v, w)
            s.regs['edi'] = add(s.regs['edi'], C(w))
        if rep_:
            s.regs['ecx'] = C(0)

    def block_op(self, i, m, w, count):
        """rep movs/stos with a variable count: one uninterpreted memory update."""
        s = self.s
        dst = s.regs['edi']
        src = s.regs['esi'] if m.startswith('movs') else ext(s.regs['eax'], 0, w)
        if dst.fr or src.fr:
            self.fail('variable-length copy on a local', i)
        if m.startswith('movs'):
            self.ev.add(mk('rd', 0, src, count))
        s.mem = mk('block', -1, m, s.mem, dst, src, count)
        s.regs['edi'] = add(dst, scale(count, w))
        if m.startswith('movs'):
            s.regs['esi'] = add(s.regs['esi'], scale(count, w))
        s.regs['ecx'] = C(0)

    def tail(self, i, t):
        """A jump to another function: it returns to our caller in our place."""
        s, sd = self.s, self.sd
        if t is None:                               # jmp [vtable+n] / jmp [import]
            op = i.operands[0]
            tgt = self.rd(i, op)
            regs = () if op.type == X.X86_OP_MEM and not op.mem.base else ('ecx',)
            if s.regs['esp'] is not add(FRAME, C(sd.shift)):
                self.fail('tail jump with locals on the stack', i)
            params = tuple(mk('slot', -1, o - sd.shift, w, v) for o, (w, v) in sorted(s.slots.items()) if o > sd.shift)
            rv = tuple(s.regs[r] for r in regs)
            if any(v.fr for v in params + rv):
                self.fail('tail jump with a frame address', i)
            return mk('tail', -1, tgt, s.mem, rv, params, tuple(s.fpu))
        if sd.rel:
            rv = sd.relval(i, 'i')
            if rv is None or rv.op != 'c':
                self.fail('tail jump target not resolved', i)
            t = (rv.a[1] + i.operands[0].imm - (i.address + i.size)) & 0xFFFFFFFF
        if s.regs['esp'] is not add(FRAME, C(sd.shift)):
            self.fail('tail jump with locals on the stack', i)
        regs = callee_info(t)[0]
        params = tuple(mk('slot', -1, o - sd.shift, w, v) for o, (w, v) in sorted(s.slots.items()) if o > sd.shift)
        for v in params + tuple(s.regs[r] for r in regs):
            if v.fr:
                self.fail('tail jump with a frame address', i)
        return mk('tail', -1, C(t), s.mem, tuple(s.regs[r] for r in regs), params, tuple(s.fpu))

    # one superblock
    def run(self, a0):
        sd, s = self.sd, self.s
        a, first, n = a0, True, 0
        while True:
            if not first and sd.cut(a):
                return ('goto', a)
            first = False
            n += 1
            if n > 20000:
                self.fail('superblock too long')
            i = sd.insn(a)
            m, ops, nxt = i.mnemonic, i.operands, a + i.size
            pro = a < sd.prologue_end
            if m in ('nop',) or m.startswith('fwait'):
                pass
            elif m == 'mov':
                self.wr(i, ops[0], self.rd(i, ops[1], ops[0].size))
            elif m in ('movzx', 'movsx'):
                v = self.rd(i, ops[1])
                self.wr(i, ops[0], zx(v, ops[0].size) if m == 'movzx' else sx(v, ops[0].size))
            elif m == 'lea':
                self.wr(i, ops[0], self.addr(i, ops[1]))
            elif m == 'push':
                v = self.rd(i, ops[0], 4)
                save = i.op_str in SAVED and v is mk('init', 4, i.op_str)   # (a lazy save)
                if not (pro and i.op_str in SAVED):
                    s.pendl += 4
                    if not pro and not save:
                        s.pend += 4
                self.push(v, i)
            elif m == 'pop':
                self.wr(i, ops[0], self.pop(i))
                s.pend, s.pendl = max(0, s.pend - 4), max(0, s.pendl - 4)
            elif m == 'and' and ops[1].type == X.X86_OP_IMM and ops[1].imm == 0:
                self.wr(i, ops[0], C(0, ops[0].size))       # and x,0 stores 0 (no use of x)
                s.flags = ('logic', C(0, ops[0].size), None, C(0, ops[0].size))
            elif m in ('add', 'sub', 'cmp', 'and', 'or', 'xor', 'test', 'adc', 'sbb'):
                x = self.rd(i, ops[0])
                y = self.rd(i, ops[1], ops[0].size)
                w = W(x)
                if m in ('add', 'adc'):
                    r = add(x, y)
                    if m == 'adc':
                        r = add(r, b2i(self.cond('b', i), w))
                    fl = ('add', x, y, r) if m == 'add' else ('unk', x, y, r)
                elif m in ('sub', 'cmp', 'sbb'):
                    r = sub(x, y)
                    if m == 'sbb':
                        r = sub(r, b2i(self.cond('b', i), w))
                    fl = ('sub', x, y, r) if m != 'sbb' else ('unk', x, y, r)
                else:
                    r = bitop('and' if m == 'test' else m, x, y)
                    fl = ('logic', r, None, r)
                s.flags = fl
                if m not in ('cmp', 'test'):
                    if i.op_str.startswith('esp, ') and m in ('add', 'sub'):
                        k = ops[1].imm if ops[1].type == X.X86_OP_IMM else None
                        if k is None:
                            self.fail('esp adjusted by a variable', i)
                        if not pro:
                            dlt = k if m == 'sub' else -k
                            s.pend = max(0, s.pend + dlt)
                            s.pendl = max(0, s.pendl + dlt)
                    self.wr(i, ops[0], r)
            elif m in ('inc', 'dec', 'neg', 'not'):
                x = self.rd(i, ops[0])
                w = W(x)
                if m == 'not':
                    r = add(scale(x, -1), C(-1, w))
                else:
                    r = add(x, C(1, w)) if m == 'inc' else add(x, C(-1, w)) if m == 'dec' else scale(x, -1)
                    s.flags = ('neg' if m == 'neg' else 'inc', x, None, r)
                self.wr(i, ops[0], r)
            elif m in ('shl', 'sal', 'shr', 'sar', 'rol', 'ror'):
                x = self.rd(i, ops[0])
                n_ = self.rd(i, ops[1], 1) if len(ops) > 1 else C(1, 1)
                n_ = zx(n_, W(x)) if W(n_) != W(x) else n_
                if m in ('rol', 'ror'):
                    r = mk(m, W(x), x, n_)
                else:
                    r = shift({'sal': 'shl'}.get(m, m), x, n_)
                s.flags = ('logic', r, None, r) if n_.op == 'c' and n_.a[1] & 31 and m not in ('rol', 'ror') \
                    else (s.flags if n_.op == 'c' and not n_.a[1] & 31 else ('unk', x, n_, r))
                self.wr(i, ops[0], r)
            elif m == 'imul':
                if len(ops) == 1:
                    x, y = self.getr('eax'), self.rd(i, ops[0])
                    if W(y) != 4:
                        self.fail('narrow imul', i)
                    s.regs['eax'] = mul(x, y)
                    x, y = sorted((x, y), key=lambda t: t.h)
                    s.regs['edx'] = mk('smulhi', 4, x, y)
                else:
                    x = self.rd(i, ops[-2]) if len(ops) == 3 else self.rd(i, ops[0])
                    y = self.rd(i, ops[-1], ops[0].size)
                    self.wr(i, ops[0], mul(x, y))
                s.flags = ('unk', None, None, C(0))
            elif m in ('mul', 'div', 'idiv'):
                y = self.rd(i, ops[0])
                if W(y) != 4:
                    self.fail('narrow %s' % m, i)
                ax, dx = s.regs['eax'], s.regs['edx']
                if m == 'mul':
                    x, y2 = sorted((ax, y), key=lambda t: t.h)
                    s.regs['eax'], s.regs['edx'] = mul(ax, y), mk('umulhi', 4, x, y2)
                else:
                    self.ev.add(mk('div', 0, y))
                    s.regs['eax'] = mk(m + 'q', 4, dx, ax, y)
                    s.regs['edx'] = mk(m + 'r', 4, dx, ax, y)
                s.flags = ('unk', None, None, C(0))
            elif m == 'bswap':
                self.wr(i, ops[0], mk('bswap', 4, self.rd(i, ops[0])))
            elif m in ('shld', 'shrd'):
                x, y = self.rd(i, ops[0]), self.rd(i, ops[1])
                n_ = zx(self.rd(i, ops[2], 1), 4)
                self.wr(i, ops[0], mk(m, 4, x, y, n_))
                s.flags = ('unk', None, None, C(0))
            elif m.split()[-1] in ('movsd', 'movsb', 'movsw', 'stosd', 'stosb', 'stosw') and                     not (m == 'movsd' and ops and ops[0].type == X.X86_OP_REG):
                self.string_op(i, m.split()[-1])
            elif m == 'cdq':
                s.regs['edx'] = shift('sar', s.regs['eax'], C(31))
            elif m == 'cwde':
                s.regs['eax'] = sx(ext(s.regs['eax'], 0, 2), 4)
            elif m == 'cbw':
                self.setr('ax', sx(ext(s.regs['eax'], 0, 1), 2))
            elif m == 'xchg':
                x, y = self.rd(i, ops[0]), self.rd(i, ops[1])
                self.wr(i, ops[0], y)
                self.wr(i, ops[1], x)
            elif m.startswith('set') and m[3:] in CC:
                self.wr(i, ops[0], b2i(self.cond(m[3:], i), 1))
            elif m == 'leave':
                s.regs['esp'] = s.regs['ebp']
                s.regs['ebp'] = self.pop(i)
            elif m.startswith('ret'):
                return ('ret', ops[0].imm if ops else 0)
            elif m == 'call':
                try:
                    nx = sd.insn(nxt)
                except NoProof:
                    nx = None
                c = self.call(i, nx)
                if sd.noreturn_after(i):
                    return ('noret', c)
            elif m == 'jmp':
                if ops[0].type != X.X86_OP_IMM:
                    if ops[0].type == X.X86_OP_MEM and ops[0].mem.index:
                        self.fail('switch table', i)
                    return ('tail', self.tail(i, None))
                t = ops[0].imm
                if sd.outside(t):
                    return ('tail', self.tail(i, t))
                a = t
                continue
            elif m.startswith('j') and m[1:] in CC:
                return ('br', self.cond(m[1:], i), ops[0].imm, nxt)
            elif m.startswith('f'):
                self.x87(i)
            else:
                self.fail('instruction not modelled', i)
            a = nxt


# ------------------------------------------------------------------ prover

LOCREGS = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')


def locs(st, side):
    out = [(('r', r), st.regs[r]) for r in LOCREGS]
    out += [(('s', o, w), v) for o, (w, v) in sorted(st.slots.items())]
    return out


def getloc(ex, loc):
    if loc[0] == 'r':
        return ex.s.regs[loc[1]]
    return ex.fload(loc[1], loc[2])


class Prover(object):
    def __init__(self, va, ocode, ncode, nrel, name, shift=0, demote=(), n_image=False):
        self.va, self.name, self.demote = va, name, demote
        self.o = Side('orig', ocode, va, {}, 0, image=True)
        self.n = Side('ours', ncode, va, nrel, shift, image=n_image)
        self.cuts = {}
        self.runs = 0

    def where(self, ao, an):
        return ' @ orig 0x%X / ours +0x%X' % (ao, an - self.va)

    def diff(self, msg, a, b, ao, an):
        fd = first_diff(a, b) if isinstance(a, T) and isinstance(b, T) else None
        if fd:
            # (a local whose address is taken sits at another frame offset:
            # retry with the layout shifted, also when the address is found
            # deeper, e.g. inside a call's argument list)
            for x, y in (fd, deep_diff(fd[0], fd[1])):
                ko, kn = is_frame_addr(x), is_frame_addr(y)
                if ko is not None and kn is not None and ko != kn:
                    raise Retry('shift', self.n.shift + ko - kn)
            msg += ': orig %s vs ours %s' % (show(fd[0]), show(fd[1]))
            if show(fd[0]) == show(fd[1]):
                x, y = deep_diff(fd[0], fd[1])
                msg += ' (they differ inside: orig %s vs ours %s)' % (show(x, 3), show(y, 3))
        raise NoProof(msg + self.where(ao, an))

    def generalize(self, key, so, sn, ao, an):
        inv = {'pairs': [], 'lit': ({}, {}), 'esp': (so.regs['esp'], sn.regs['esp']),
               'misc': [st.fcw for st in (so, sn)]}
        for k, st in enumerate((so, sn)):
            if is_frame_addr(st.regs['esp']) is None:
                raise NoProof('esp unknown at a join' + self.where(ao, an))
        if so.mem is not sn.mem:
            self.diff('memory differs at a join', so.mem, sn.mem, ao, an)
        if len(so.fpu) != len(sn.fpu) or any(x is not y for x, y in zip(so.fpu, sn.fpu)):
            raise NoProof('x87 stack differs at a join' + self.where(ao, an))
        if so.fcw is not sn.fcw:
            raise NoProof('x87 control word differs at a join' + self.where(ao, an))
        lo, ln = locs(so, 'o'), locs(sn, 'n')
        idx = {}
        for loc, v in ln:
            if v.op == 'init' and (key, 'init', v, loc[0]) not in self.demote:
                inv['lit'][1][loc] = v      # an entry value kept as it is
            elif v.op == 'c' and (key, 'c', v, loc[0]) not in self.demote:
                inv['lit'][1][loc] = v      # a constant, until an arrival differs
            elif v.fr:
                if is_frame_addr(v) is None:
                    raise NoProof('frame-derived value at a join' + self.where(ao, an))
                if (key, 1, loc) not in self.demote:
                    inv['lit'][1][loc] = v
            else:
                idx.setdefault(v, []).append(loc)
        used = set()
        groups = {}
        newo, newn = so.copy(), sn.copy()
        for loc, v in lo:
            if v.op == 'init' and (key, 'init', v, loc[0]) not in self.demote:
                inv['lit'][0][loc] = v
                continue
            if v.op == 'c' and (key, 'c', v, loc[0]) not in self.demote:
                inv['lit'][0][loc] = v
                continue
            if v.fr:
                if is_frame_addr(v) is None:
                    raise NoProof('frame-derived value at a join' + self.where(ao, an))
                if (key, 0, loc) not in self.demote:
                    inv['lit'][0][loc] = v
                continue
            cand = [l for l in idx.get(v, []) if l not in used]
            if not cand:
                continue
            cand = [l for l in cand if (key, 'pair', loc, l) not in self.demote]
            if not cand:
                continue
            nl = loc if loc in cand else cand[0]
            used.add(nl)
            x = fresh('var', W(v))
            inv['pairs'].append((loc, nl))
            groups.setdefault(v, []).append((loc, nl, x))
        # pairs holding the same value share one variable (one value kept in
        # several places), unless an arrival showed they can differ
        inv['groups'] = []
        for v, g in groups.items():
            sig = (key, 'nomerge', tuple(sorted(p[0] for p in g)))
            if len(g) > 1 and sig not in self.demote:
                inv['groups'].append((sig, [(p[0], p[1]) for p in g]))
                x = g[0][2]
                g = [(p[0], p[1], x) for p in g]
            for loc, nl, x in g:
                setloc(newo, loc, x)
                setloc(newn, nl, x)
        paired_o = set(p[0] for p in inv['pairs'])
        for st, ls, pset, lit, tag in ((newo, lo, paired_o, inv['lit'][0], 'o'),
                                       (newn, ln, used, inv['lit'][1], 'n')):
            for loc, v in ls:
                if loc not in pset and loc not in lit:
                    setloc(st, loc, fresh('junk', W(v), tag))
            st.mem = None
        # unpaired registers whose low byte agrees (a bool result in al built
        # differently on each path): share the low byte, the rest unknown
        inv['bytes'] = []
        bidx = {}
        for loc, v in ln:
            if loc[0] == 'r' and loc not in used and loc not in inv['lit'][1] and v.op != 'c' and not v.fr:
                bidx.setdefault(ext(v, 0, 1), []).append(loc)
        bused = set()
        for loc, v in lo:
            if loc[0] != 'r' or loc in paired_o or loc in inv['lit'][0] or v.op == 'c' or v.fr:
                continue
            cand = [l for l in bidx.get(ext(v, 0, 1), []) if l not in bused and (key, 'bpair', loc, l) not in self.demote]
            if not cand:
                continue
            nl = loc if loc in cand else cand[0]
            bused.add(nl)
            inv['bytes'].append((loc, nl))
            x = fresh('var', 1)
            setloc(newo, loc, ins(fresh('junk', 4, 'o'), 0, x))
            setloc(newn, nl, ins(fresh('junk', 4, 'n'), 0, x))
        mv = fresh('mvar', -1)
        newo.mem = newn.mem = mv
        fv = [fresh('var', 10) for _ in so.fpu]
        newo.fpu, newn.fpu = list(fv), list(fv)
        for st in (newo, newn):
            st.flags = st.fsw = None
            st.lastcall = st.lastesc = None
            st.esc = None   # (escaped addresses are not kept past their call)
        self.cuts[key] = inv
        return newo, newn

    def check(self, key, so, sn, ao, an):
        inv = self.cuts[key]
        if so.regs['esp'] is not inv['esp'][0] or sn.regs['esp'] is not inv['esp'][1]:
            raise NoProof('stack depth differs between arrivals at a join' + self.where(ao, an))
        eo, en = Exec(self.o, so), Exec(self.n, sn)
        for loc, nl in inv['pairs']:
            a, b = getloc(eo, loc), getloc(en, nl)
            if a is not b:
                # (a value equal on the first arrival only: retry without
                # claiming it; if it was needed, the proof fails later)
                raise Retry('demote', (key, 'pair', loc, nl))
        for loc, nl in inv.get('bytes', []):
            if ext(getloc(eo, loc), 0, 1) is not ext(getloc(en, nl), 0, 1):
                raise Retry('demote', (key, 'bpair', loc, nl))
        for sig, g in inv.get('groups', []):
            vals = [getloc(eo, l) for l, _ in g] + [getloc(en, l) for _, l in g]
            if any(v is not vals[0] for v in vals):
                raise Retry('demote', sig)
        for k, ex in ((0, eo), (1, en)):
            for loc, v in inv['lit'][k].items():
                if getloc(ex, loc) is not v:
                    if loc == ('r', 'ebp') and v.fr:
                        raise NoProof('frame pointer changes between arrivals at a join' + self.where(ao, an))
                    raise Retry('demote', (key, v.op, v, loc[0]) if v.op in ('init', 'c') else (key, k, loc))
        if [st.fcw for st in (so, sn)] != inv['misc']:
            raise NoProof('x87 control word changes between arrivals at a join' + self.where(ao, an))
        if so.mem is not sn.mem:
            self.diff('memory differs at a join', so.mem, sn.mem, ao, an)
        if len(so.fpu) != len(sn.fpu) or any(x is not y for x, y in zip(so.fpu, sn.fpu)):
            raise NoProof('x87 stack differs at a join' + self.where(ao, an))

    def prove(self):
        so, sn = init_state(self.o), init_state(self.n)
        work = [(self.va, self.va, so, sn)]
        while work:
            ao, an, so, sn = work.pop()
            if self.o.cut(ao) or self.n.cut(an):
                key = (ao, an)
                if key in self.cuts:
                    self.check(key, so, sn, ao, an)
                    continue
                so, sn = self.generalize(key, so, sn, ao, an)
            self.runs += 1
            if self.runs > 4000:
                raise NoProof('too many paths')
            eo, en = Exec(self.o, so), Exec(self.n, sn)
            try:
                ro = eo.run(ao)
            except NoProof as e:
                raise NoProof('orig: %s%s' % (e, self.where(ao, an)))
            try:
                rn = en.run(an)
                # one side reached a join the other doesn't have (a shared
                # tail vs a duplicated one): run that side on through it
                for _ in range(16):
                    if ro[0] == rn[0] or 'goto' not in (ro[0], rn[0]):
                        break
                    if ro[0] == 'goto':
                        ro = eo.run(ro[1])
                    else:
                        rn = en.run(rn[1])
            except NoProof as e:
                raise NoProof('%s%s' % (e, self.where(ao, an)))
            if eo.ev != en.ev:
                a = sorted(eo.ev - en.ev, key=lambda t: t.h)
                b = sorted(en.ev - eo.ev, key=lambda t: t.h)
                # (a frame-layout difference shows up as reads of different
                # stack-derived addresses: look for it in every pair)
                for x in a[:8]:
                    for y in b[:8]:
                        fx, fy = deep_diff(x, y)
                        ko, kn = is_frame_addr(fx), is_frame_addr(fy)
                        if ko is not None and kn is not None and ko != kn:
                            raise Retry('shift', self.n.shift + ko - kn)
                if a and b:
                    self.diff('different memory reads', a[0], b[0], ao, an)
                raise NoProof('different memory reads: orig only %s, ours only %s%s' % (
                    show(a[0]) if a else '-', show(b[0]) if b else '-', self.where(ao, an)))
            if ro[0] != rn[0]:
                raise NoProof('control flow differs (%s vs %s)%s' % (ro[0], rn[0], self.where(ao, an)))
            if ro[0] == 'goto':
                work.append((ro[1], rn[1], so, sn))
            elif ro[0] == 'br':
                co, cn = ro[1], rn[1]
                if cn is co:
                    pairs = ((ro[2], rn[2]), (ro[3], rn[3]))
                elif cn is cnot(co):
                    pairs = ((ro[2], rn[3]), (ro[3], rn[2]))
                else:
                    self.diff('branch conditions differ', co, cn, ao, an)
                for x, y in pairs:
                    work.append((x, y, so.copy(), sn.copy()))
            elif ro[0] == 'tail':
                if ro[1] is not rn[1]:
                    self.diff('tail jump differs', ro[1], rn[1], ao, an)
                for st, sd in ((so, self.o), (sn, self.n)):
                    for r in SAVED:
                        if st.regs[r] is not mk('init', 4, r):
                            raise NoProof('%s: %s not restored at tail jump%s' % (sd.tag, r, self.where(ao, an)))
            elif ro[0] == 'noret':
                if ro[1] is not rn[1]:
                    self.diff('final call differs', ro[1], rn[1], ao, an)
            else:
                self.ret(ro[1], rn[1], so, sn, eo, en, ao, an)
        return True

    def ret(self, no, nn, so, sn, eo, en, ao, an):
        if no != nn:
            raise NoProof('ret %d vs ret %d%s' % (no, nn, self.where(ao, an)))
        for st, sd in ((so, self.o), (sn, self.n)):
            if st.regs['esp'] is not add(FRAME, C(sd.shift)):
                raise NoProof('%s: stack not balanced at return%s' % (sd.tag, self.where(ao, an)))
            for r in SAVED:
                if st.regs[r] is not mk('init', 4, r):
                    raise NoProof('%s: %s not restored at return%s' % (sd.tag, r, self.where(ao, an)))
        if so.mem is not sn.mem:
            self.diff('memory effects differ', so.mem, sn.mem, ao, an)
        rt = mangled_ret(self.name)
        if rt == 'fp':
            if len(so.fpu) != 1 or len(sn.fpu) != 1:
                raise NoProof('x87 stack at return' + self.where(ao, an))
            vals = [(so.fpu[0], sn.fpu[0])]
        else:
            if so.fpu or sn.fpu:
                raise NoProof('x87 stack not empty at return' + self.where(ao, an))
            g = lambda st, r, w: ext(st.regs[r], 0, w)  # noqa: E731
            vals = {'void': [], 'b1': [(g(so, 'eax', 1), g(sn, 'eax', 1))],
                    'b2': [(g(so, 'eax', 2), g(sn, 'eax', 2))],
                    'i64': [(so.regs['eax'], sn.regs['eax']), (so.regs['edx'], sn.regs['edx'])],
                    'i32': [(so.regs['eax'], sn.regs['eax'])]}[rt]
        for a, b in vals:
            if a.fr or b.fr:
                raise NoProof('returns a frame address' + self.where(ao, an))
            if a is not b:
                self.diff('return value differs', a, b, ao, an)


def setloc(st, loc, v):
    if loc[0] == 'r':
        st.regs[loc[1]] = v
    else:
        st.slots[loc[1]] = (loc[2], v)


_cache = {}
CACHE = 'work/equiv_cache.tsv'
TIME_LIMIT = 30.0     # seconds per function; past it: NOPROOF (timeout)


def _version():
    import hashlib
    return hashlib.sha1(open(os.path.abspath(__file__), 'rb').read()).hexdigest()[:12]


def cached_prove(va, ocode, ncode, nrel, name):
    """prove() with results cached in work/equiv_cache.tsv, keyed by this
    file's version, the VA and our function's bytes, relocations and name."""
    import hashlib
    if not _cache:
        _cache['v'] = _version()
        if os.path.exists(CACHE):
            for line in open(CACHE, encoding='utf-8', errors='replace'):
                k, ok, info = (line.rstrip('\n').split('\t') + ['', ''])[:3]
                _cache[k] = (ok == '1', info)
    h = hashlib.sha1(ncode + repr(sorted((o, show(t)) for o, t in nrel.items())).encode() + name.encode()).hexdigest()
    key = '%s:%08X:%s' % (_cache['v'], va, h[:20])
    if key in _cache:
        return _cache[key]
    res = prove(va, ocode, ncode, nrel, name)
    _cache[key] = res
    with open(CACHE, 'a', encoding='utf-8', newline='\n') as f:
        f.write('%s\t%d\t%s\n' % (key, res[0], res[1].replace('\t', ' ').replace('\n', ' ')))
    return res


def prove(va, ocode, ncode, nrel, name, n_image=False):
    """(True, info) or (False, reason)."""
    import time
    t0 = time.time()
    shifts, shift, demote = [], 0, set()
    for _ in range(400):
        if time.time() - t0 > TIME_LIMIT:
            return False, 'timeout (%ds)' % TIME_LIMIT
        try:
            p = Prover(va, ocode, ncode, nrel, name, shift, frozenset(demote), n_image)
            p.prove()
            return True, 'blocks %d, joins %d%s' % (p.runs, len(p.cuts), ', frame shift %d' % shift if shift else '')
        except Retry as r:
            if r.args[0] == 'demote':
                d = r.args[1]
                demote.update(d if isinstance(d, list) else [d])
                continue
            shifts.append(shift)
            shift = r.args[1]
            if shift in shifts or len(shifts) > 4:
                return False, 'locals whose address is taken have a different layout'
        except NoProof as e:
            return False, str(e)
        except RecursionError:
            return False, 'term too deep'
    return False, 'too many retries'


# ------------------------------------------------------------- our objects

def resolve(obj, sec, va, ocode):
    """offset -> resolved term for every relocation of a code section."""
    nm = names()['n2v']
    out, pending = {}, []
    for off, si, typ in sec.relocs:
        sym = obj.symbols[si]
        field = int.from_bytes(sec.data[off:off + 4], 'little')
        v = None
        if sym.secnum > 0:
            s2 = obj.sections[sym.secnum - 1]
            m = re.match(r'\.text\$([0-9A-Fa-f]{8})$', s2.name)
            if m:
                v = int(m.group(1), 16) + sym.value
        if v is None and sym.name in nm:
            v = nm[sym.name]
        if v is None:
            pending.append((off, sym.name, typ, field))
            continue
        out[off] = C(v)
    if pending:
        # bind the rest through instructions that are identical apart from
        # relocations (the original's field value at the same position)
        import difflib
        oi = list(MD.disasm(ocode, va))
        ni = list(MD.disasm(sec.data, va))
        relset = set(o for o, _, _ in sec.relocs)

        def key(i, masked):
            b = bytearray(i.bytes)
            for k in range(i.size):
                if masked and (i.address - va + k) in relset:
                    for j in range(4):
                        if k + j < len(b):
                            b[k + j] = 0
            return i.mnemonic, bytes(b) if masked else None

        nk = [key(i, True) for i in ni]
        ok = []
        for i in oi:
            ok.append((i.mnemonic, None))
        sm = difflib.SequenceMatcher(None, [x[0] for x in ok], [x[0] for x in nk], autojunk=False)
        bind = {}
        for blk in sm.get_matching_blocks():
            for k in range(blk.size):
                io, inn = oi[blk.a + k], ni[blk.b + k]
                if io.size != inn.size:
                    continue
                for off, name, typ, field in pending:
                    p = off - (inn.address - va)
                    if 0 <= p <= inn.size - 4:
                        of = int.from_bytes(io.bytes[p:p + 4], 'little')
                        if typ == 0x14:
                            S = (io.address + p + 4 + of - field) & 0xFFFFFFFF
                        else:
                            S = (of - field) & 0xFFFFFFFF
                        bind.setdefault(name, set()).add(S)
        for off, name, typ, field in pending:
            s = bind.get(name)
            out[off] = C(next(iter(s))) if s and len(s) == 1 else mk('sym', 4, name)
    # each term is the symbol's address S; Exec adds the field (the addend)
    return out


def funcs_of(objpath):
    """(va, name, obj, section) per .text$<VA> function; when several
    sections carry one VA, the one whose name fndb has for it (else the
    largest)."""
    obj = coff.Obj(objpath)
    by = {}
    for sec in obj.sections:
        m = re.match(r'\.text\$([0-9A-Fa-f]{8})$', sec.name)
        if not m or not sec.data:
            continue
        va = int(m.group(1), 16)
        name = next((s.name for s in obj.symbols.values()
                     if s.secnum == sec.index and s.value == 0 and s.cls in (2, 3)
                     and not s.name.startswith(('.', '$'))), '')
        by.setdefault(va, []).append((name, sec))
    for va, cands in sorted(by.items()):
        want = names()['v2n'].get(va)
        name, sec = next(((n, sc) for n, sc in cands if n == want), max(cands, key=lambda c: len(c[1].data)))
        yield va, name, obj, sec


def place_hints(src):
    """Bind the '// @place <VA> <symbol>' names of a source file."""
    if src and os.path.exists(src):
        for line in open(src, encoding='utf-8', errors='replace'):
            m = re.match(r'\s*//\s*@place\s+(?:0x)?([0-9A-Fa-f]{8})\s+(\S+)', line)
            if m:
                names()['n2v'][m.group(2)] = int(m.group(1), 16)


def run_file(path, vas, verbose):
    stem = os.path.splitext(os.path.basename(path))[0]
    place_hints(path if path.endswith(('.cpp', '.c')) else 'dec/%s.cpp' % stem)
    if path.endswith(('.cpp', '.c')):
        stem = os.path.splitext(os.path.basename(path))[0]
        obj = 'work/%s.obj' % stem
        if not os.path.exists(obj) or os.path.getmtime(obj) < os.path.getmtime(path):
            subprocess.run([SH, 'tools/dec.sh', path], capture_output=True)
        path = obj
    n = ok = 0
    for va, name, obj, sec in funcs_of(path):
        if vas and va not in vas:
            continue
        n += 1
        ocode = ref_code(va)
        try:
            rel = resolve(obj, sec, va, ocode)
            good, info = cached_prove(va, ocode, sec.data, rel, name)
        except NoProof as e:
            good, info = False, str(e)
        ok += good
        print('%-7s %08X %s%s' % ('EQUIV' if good else 'NOPROOF', va, name[:60],
                                  (': ' + info) if (not good or verbose) else ''))
    print('== %d proven equivalent, %d not proven' % (ok, n - ok))


# ----------------------------------------------------------------- testing

def sample(n, seed=1):
    rows = []
    for line in open('work/fndb.tsv', encoding='utf-8', errors='replace'):
        c = line.rstrip('\n').split('\t')
        if re.match(r'[0-9A-Fa-f]{8}$', c[0]) and c[4] == 'covered' and 0x870000 <= int(c[0], 16) < 0x9E0000 \
                and c[1].startswith('?'):
            rows.append((int(c[0], 16), c[1]))
    random.Random(seed).shuffle(rows)
    return rows[:n]


def selftest(n):
    from collections import Counter
    reasons = Counter()
    ok = 0
    rows = sample(n)
    for va, name in rows:
        code = ref_code(va)
        good, info = prove(va, code, code, {}, name, True)
        ok += good
        if not good:
            reasons[re.sub(r' @ orig.*| \[.*|0x[0-9A-F]+|: orig .*', '', info)] += 1
    print('== self: %d of %d proven' % (ok, len(rows)))
    for r, c in reasons.most_common(25):
        print('%5d  %s' % (c, r))


def mutants(code, va, rng):
    """A few semantics-changing byte mutations of reachable instructions."""
    out = []
    for i in MD.disasm(code, va):
        b, p = bytearray(code), i.address - va
        op = i.bytes[0]
        if 0x70 <= op <= 0x7F:
            b[p] ^= 1
            out.append(('0x%X flip %s' % (i.address, i.mnemonic), bytes(b)))
        elif op == 0x0F and i.size == 6 and 0x80 <= i.bytes[1] <= 0x8F:
            b[p + 1] ^= 1
            out.append(('0x%X flip %s' % (i.address, i.mnemonic), bytes(b)))
        elif op == 0x83 and i.size >= 3:
            b[p + i.size - 1] = (b[p + i.size - 1] + 1) & 0xFF
            out.append(('0x%X imm+1 %s %s' % (i.address, i.mnemonic, i.op_str), bytes(b)))
        elif op in (0x8B, 0x89) and i.size >= 2:
            rg = (b[p + 1] >> 3) & 7
            nr = {0: 1, 1: 2, 2: 0, 3: 6, 6: 7, 7: 3}.get(rg)
            if nr is not None:
                b[p + 1] = (b[p + 1] & 0xC7) | (nr << 3)
                out.append(('0x%X reg %s %s' % (i.address, i.mnemonic, i.op_str), bytes(b)))
        if i.mnemonic.startswith('ret') or i.mnemonic == 'int3':
            break
    rng.shuffle(out)
    return out


def mutate(n):
    rng = random.Random(7)
    tried = proven = 0
    for va, name in sample(n, 3):
        code = ref_code(va)
        if not prove(va, code, code, {}, name, True)[0]:
            continue
        for what, mcode in mutants(code, va, rng)[:3]:
            TAB.clear()
            tried += 1
            good, info = prove(va, code, mcode, {}, name)
            if good:
                proven += 1
                print('EQUIV mutant %08X %s: %s' % (va, name[:50], what))
    print('== mutants: %d tried, %d proven equivalent (inspect each one)' % (tried, proven))


def scan(statuses, out='work/equiv.tsv', region='framework', maxsize=0):
    """Every fndb row of the region (framework, game, library; 17 Nov: was framework only) with one of the
    statuses, from its best_file: writes va, status, size, result, best_file, reason to <out>."""
    from collections import Counter
    import csv
    rows = []
    for c in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
        if c['region'] == region and c['status'] in statuses and c['best_file'] and \
                (not maxsize or int(c['size'] or 0) <= maxsize):
            rows.append((int(c['va'], 16), c['status'], int(c['size'] or 0), c['best_file']))
    res, why, by = Counter(), Counter(), {}
    with open(out, 'w', newline='\n') as f:
        f.write('va\tstatus\tsize\tresult\tbest_file\treason\n')
        for va, st, size, bf in sorted(rows, key=lambda r: r[3]):
            stem = os.path.splitext(os.path.basename(bf))[0]
            obj = 'work/%s.obj' % stem
            place_hints(bf)
            if os.path.exists(bf) and (not os.path.exists(obj) or os.path.getmtime(obj) < os.path.getmtime(bf)):
                subprocess.run([SH, 'tools/dec.sh', bf], capture_output=True)
            good, info = False, 'no object'
            if os.path.exists(obj):
                if obj not in by:
                    by[obj] = dict((v, (n, o, sct)) for v, n, o, sct in funcs_of(obj))
                hit = by[obj].get(va)
                info = 'function not in object'
                if hit:
                    n, o, sct = hit
                    TAB.clear()
                    try:
                        ocode = ref_code(va)
                        good, info = cached_prove(va, ocode, sct.data, resolve(o, sct, va, ocode), n)
                    except NoProof as e:
                        good, info = False, str(e)
                    except Exception as e:
                        good, info = False, 'tool error: %r' % e
            r = 'EQUIV' if good else 'NOPROOF'
            res[(st, r)] += size
            res[(st, r, 'n')] += 1
            if not good:
                why[re.sub(r' @ orig.*| \[.*|: orig .*|0x[0-9A-F]+|\(.*', '', info)[:60]] += 1
            f.write('%08X\t%s\t%d\t%s\t%s\t%s\n' % (va, st, size, r, bf, '' if good else info))
    for st in statuses:
        print('%-6s EQUIV %4d fns %7d B   NOPROOF %4d fns %7d B' % (
            st, res[(st, 'EQUIV', 'n')], res[(st, 'EQUIV')], res[(st, 'NOPROOF', 'n')], res[(st, 'NOPROOF')]))
    for r, c in why.most_common(30):
        print('%5d  %s' % (c, r))



def main():
    if os.environ.get('PYTHONHASHSEED') != '0':
        # term order follows hash values: a fixed seed makes results
        # repeatable from run to run
        env = dict(os.environ, PYTHONHASHSEED='0')
        sys.exit(subprocess.run([sys.executable, os.path.abspath(__file__)] + sys.argv[1:], env=env).returncode)
    a = sys.argv[1:]
    sys.setrecursionlimit(20000)
    if a[:1] == ['--scan']:
        # --scan [status ...] [--region game] [--out work/equiv_game.tsv] [--max 1500]
        opts, rest = {}, []
        it = iter(a[1:])
        for x in it:
            if x in ('--region', '--out', '--max'):
                opts[x] = next(it)
            else:
                rest.append(x)
        return scan(rest or ['near', 'draft'], opts.get('--out', 'work/equiv.tsv'), opts.get('--region', 'framework'),
                    int(opts.get('--max', '0')))
    if a[:1] == ['--selftest']:
        return selftest(int(a[1]) if len(a) > 1 else 300)
    if a[:1] == ['--mutate']:
        return mutate(int(a[1]) if len(a) > 1 else 200)
    verbose = '-v' in a
    a = [x for x in a if x != '-v']
    run_file(a[0], set(int(x, 16) for x in a[1:]), verbose)


if __name__ == '__main__':
    main()

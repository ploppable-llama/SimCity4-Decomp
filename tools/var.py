"""One standard harness for decomp workers: variants, scoring, status, diff.

Replaces the private per-worker scripts (f174_vs, f189_gen, f197_gr, f197_cmp,
f200_h, f201_seq, d*_cnt...). Everything goes through tools/dec.sh, so the
compile flags line ("// flags: o1" etc.) works exactly as in a worker file.

usage:
    var.py status <file.cpp>
        One dec.sh run; prints the per-function table (status, VA, size,
        mangled name, diff-line count) plus compile errors.
    var.py run <variants.cpp> [--va 009D7459] [--jobs 4] [--keep] [--best] [--save DIR]
        Variants file: blocks separated by lines "//--- name". Text before the
        first separator (flags line, types, declarations) is put in front of
        every block; a file without it has a COMPLETE source file per block.
        Every block is compiled in parallel and scored
        against the reference at --va:
          strict  normalized instruction distance (see below), lower is better,
                  0 == byte-identical modulo relocations
          loose   same, but esp/ebp-based displacements are masked, so pure
                  stack-slot differences score 0
        Best block (MATCH first, then lowest strict) is printed last and, with
        --best, copied to work/varbest/. Without --va the single code_seg VA
        common to all blocks is used; a file with several must pass --va.
    var.py diff <file.cpp|file.obj> <VA> [-c 3] [--loose] [--sym RE] [--mnem]
        Full side-by-side normalized diff of one function (dec.sh truncates
        its diff output). A .cpp is compiled first; for a .obj pass the symbol
        with --sym (or nothing if the obj's own symbols identify it).
        --mnem: the diff on mnemonics only, with shape/core/rel; start here
        for a "rough" function (fndb), it shows the structural differences.

Normalization: mnemonics lowercased; every jump/branch target -> J; bytes
covered by a relocation and 6+ digit immediates -> R (relocation and target
differences don't count; that is what check.py already verifies byte-exactly).
loose additionally masks [esp..]/[ebp..] operands and "sub/add esp, 0xN".
"""
import argparse
import bisect
import difflib
import os
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
import threading
_GRADE_LOCK = threading.Lock()

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(D)
sys.path.insert(0, os.path.join(D, 'tools'))
import fdiff  # noqa: E402
from objmatch import RELOC_SIZES, load_obj  # noqa: E402
from shell import SH  # noqa: E402

PY = os.path.join(D, 'venv', 'Scripts', 'python.exe')
FN_RE = re.compile(r'^([A-Z]+)\s+([0-9A-F]{8})\s+(\d+)\s+(.+)$')


# ---------------------------------------------------------------- dec.sh runs

def dec_run(path):
    """Compile+check one file; returns (records, errors, out).
    records: [{status,va,size,name,diffs}] in output order."""
    r = subprocess.run([SH, 'tools/dec.sh', path], capture_output=True,
                       text=True, errors='replace', timeout=600)
    return parse_dec(r.stdout + r.stderr)


def parse_dec(out):
    """(records, errors, out) from the text dec.sh prints."""
    records, errors, cur = [], [], None
    for line in out.splitlines():
        m = None if line[:1].isspace() else FN_RE.match(line.strip())
        if m and m.group(1) in ('MATCH', 'DIFF', 'TAKEN', 'SHORT', 'WRONG',
                                'DUPLICATE', 'UNPLACED', 'PLACE', 'LOCALIZED'):
            cur = {'status': m.group(1), 'va': m.group(2), 'size': int(m.group(3)),
                   'name': m.group(4).strip(), 'diffs': 0}
            records.append(cur)
        elif re.match(r'^\s{4,}[+-]', line):
            if cur is not None:
                cur['diffs'] += 1
        if 'error C' in line or 'fatal error' in line:
            if len(errors) < 3:
                errors.append(line.strip())
    return records, errors, out


# ----------------------------------------------------------------- normalizing

_mdd = None
_BRACKET = re.compile(r'\[([^\]]*)\]')


def _reloc_field(code, va, ins, masks):
    """'disp' or 'imm': which operand field of ins a relocation covers (None: neither, e.g. call rel32).
    With relocations on both fields (`mov dword ptr [g], imm32` vptr store) the first; _reloc_fields has both."""
    f = _reloc_fields(code, va, ins, masks)
    return 'disp' if 'disp' in f else 'imm' if 'imm' in f else None


def _reloc_fields(code, va, ins, masks):
    """the set of operand fields ('disp', 'imm') of ins that relocations cover"""
    global _mdd
    if _mdd is None:
        import capstone
        _mdd = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        _mdd.detail = True
    start = ins.address - va
    try:
        d = next(_mdd.disasm(bytes(code[start:start + ins.size]), ins.address))
    except StopIteration:
        return set()
    roff = {m - start for m in masks if start <= m < start + ins.size}
    out = set()
    if d.disp_offset and d.disp_offset in roff:
        out.add('disp')
    if d.imm_offset and d.imm_offset in roff:
        out.add('imm')
    return out


def _mask_disp(m):
    regs = [p.strip() for p in re.split(r'\s*[+-]\s*', m.group(1)) if p.strip() and not re.fullmatch(r'0x[0-9a-f]+|\d+', p.strip())]
    return '[%s]' % (' + '.join(regs + ['R']))


def norm_lines(code, va, relocs, loose=False):
    masks = set()
    for off, typ in relocs:
        for k in range(RELOC_SIZES.get(typ, 4)):
            masks.add(off + k)
    out = []
    for ins in fdiff.md.disasm(code, va):
        t = '%-6s %s' % (ins.mnemonic, ins.op_str)
        if ins.mnemonic.startswith('j'):
            t = '%-6s J' % ins.mnemonic
        rel = any(ins.address - va <= m < ins.address - va + ins.size for m in masks)
        fields = _reloc_fields(code, va, ins, masks) if rel else set()
        if 'disp' in fields:
            # the relocated displacement is a symbol address. The original prints it as an absolute
            # address (`[eax*4 + 0xb0d7a8]`); an object prints only the addend, in decimal or not at
            # all (`[eax*4]`, `[4]`). Both become `[regs + R]` / `[R]` (gm1090 report, 13 Nov)
            t = _BRACKET.sub(_mask_disp, t, count=1)
        if 'imm' in fields:
            # (both fields relocated, `mov dword ptr [g], offset vt`: the immediate too, gm1397 report)
            t = re.sub(r'(,\s*|^\S+\s+)(0x[0-9a-f]+|\d+)\s*$', lambda m: m.group(1) + 'R', t)
        if fields:
            pass
        elif rel:
            t = re.sub(r'0x[0-9a-f]+|\b0\b', 'R', t)
        else:
            t = re.sub(r'0x[0-9a-f]{6,}', 'R', t)
        if loose:
            t = re.sub(r'\[e(?:sp|bp)[^]]*\]', '[stack]', t)
            t = re.sub(r'^(sub|add|and)\s+esp, 0x[0-9a-f]+$', r'\1   esp, D', t)
        out.append(t)
    return out


# alignment padding after a function: int3 / nop runs and the multi-byte
# no-op forms cl emits (lea esi,[esi] / mov edi,edi)
_PAD = re.compile(r'^(int3|nop\b.*|lea\s+(\w+), \[\2\]|mov\s+(\w+), \3)\s*$')
# instructions that come and go with register allocation (spills, reloads,
# saved registers) rather than with the source's structure
_REGALLOC = {'mov', 'push', 'pop', 'xchg'}


_STARTS = []


def next_start(va):
    """The next function start after va in work/functions_all.tsv (every
    start, funclets and fragments included; fdiff's work/functions.tsv
    misses many and gave spans several functions long), or None."""
    if not _STARTS:
        with open(os.path.join(D, 'work', 'functions_all.tsv')) as f:
            _STARTS.extend(sorted(int(l.split('\t')[0], 16) for l in f if re.match(r'[0-9A-Fa-f]{8}\t', l)))
    i = bisect.bisect_right(_STARTS, va)
    return _STARTS[i] if i < len(_STARTS) else None


def ref_lines(va, n, loose=False):
    """The original function's normalized lines: up to the next function
    start in work/functions_all.tsv, trailing padding dropped. (Until 2026-10-30
    the reference was cut at our line count + 4, so a longer draft was
    charged for the next function's prologue and int3 padding, and a shorter
    one was never charged for the original's missing tail.)"""
    end = next_start(va)
    size = end - va if end and end <= va + 0x10000 else n + 32
    out = norm_lines(fdiff.ref_bytes(va, size), va, [], loose)
    while out and _PAD.match(out[-1]):
        out.pop()
    return out


def obj_fn_lines(objpath, symre, va, loose=False):
    """The compiled function's normalized lines + its byte size, or None."""
    for sec in load_obj(objpath):
        if not sec['chars'] & 0x20:
            continue
        for _, n in sec['syms']:
            if re.search(symre, n):
                out = norm_lines(sec['bytes'], va, sec['relocs'], loose)
                # trailing alignment padding (VC6 nop runs, int3) is not source: drop it, as
                # ref_lines does for the original, so a correct function scores 0
                while out and _PAD.match(out[-1]):
                    out.pop()
                return out, len(sec['bytes'])
    return None


def ref_size(va):
    """The original function's size from work/fndb.tsv (0 if unknown)."""
    va = va.upper().replace('0X', '').zfill(8)
    try:
        with open(os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'work', 'fndb.tsv'),
                  encoding='utf-8', errors='replace') as f:
            head = f.readline().rstrip('\n').split('\t')
            i, j = head.index('va'), head.index('size')
            for l in f:
                c = l.split('\t')
                if c[i].upper() == va:
                    return int(c[j] or 0)
    except (OSError, ValueError, IndexError):
        pass
    return 0


def byte_diffs(objpath, symre, va, limit=20):
    """Raw byte comparison of the compiled function with the original at VA, relocated
    bytes masked. Catches what the normalized lines hide (jump targets, long constants):
    [(offset, original instruction, our instruction)] for each differing instruction,
    or None if the symbol is missing."""
    import capstone
    for sec in load_obj(objpath):
        if not sec['chars'] & 0x20 or not any(re.search(symre, n) for _, n in sec['syms']):
            continue
        ours = sec['bytes']
        ref = fdiff.ref_bytes(va, len(ours))
        masked = set()
        for off, typ in sec['relocs']:
            masked.update(range(off, off + 4))
        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

        def insns(code):
            return {i.address - va: i for i in md.disasm(code, va)}
        ri, oi = insns(ref), insns(ours)
        out = []
        for off in sorted(set(ri) | set(oi)):
            a, b = ri.get(off), oi.get(off)
            if a is not None and b is not None and a.size == b.size and all(
                    ref[k] == ours[k] or k in masked for k in range(off, off + a.size)):
                continue
            fmt = lambda i: ('%s %s' % (i.mnemonic, i.op_str)).strip() if i is not None else '-'
            out.append((off, fmt(a), fmt(b)))
            if len(out) >= limit:
                break
        return out
    return None


def score(objpath, symre, va):
    """(strict, loose, our_size) normalized distances; None if symbol missing."""
    res = []
    for loose in (False, True):
        mine = obj_fn_lines(objpath, symre, va, loose)
        if mine is None:
            return None
        b, n = mine
        ref = ref_lines(va, n, loose)
        sm = difflib.SequenceMatcher(None, ref, b, autojunk=False)
        same = sum(x.size for x in sm.get_matching_blocks())
        res.append(len(ref) + len(b) - 2 * same)
        if loose:
            res.append(n)
    return tuple(res)


def lcs_len(a, b):
    """Length of the longest common subsequence, bit-parallel (Hyyro 2004). difflib anchors on the
    longest block, which misaligns long runs of one mnemonic: gm594 scored shape 0.42 with strict 0.13."""
    masks = {}
    for i, c in enumerate(a):
        masks[c] = masks.get(c, 0) | (1 << i)
    full = (1 << len(a)) - 1
    v = full
    for c in b:
        u = v & masks.get(c, 0)
        v = ((v + u) | (v - u)) & full
    return len(a) - bin(v).count('1')


def exact_dist(a, b):
    return len(a) + len(b) - 2 * lcs_len(a, b)


_TAB = re.compile(rb'\xff\x24[\x85\x8d\x95\x9d\xad\xb5\xbd](....)|\x0f\xb6[\x80-\xbf](....)', re.S)
_JMPT = re.compile(rb'\xff\x24[\x85\x8d\x95\x9d\xad\xb5\xbd]')


def ref_table_cut(code, base):
    """Offset of the first jump or index table inside the original's bytes, or None."""
    best = None
    for m in _TAB.finditer(code):
        x = int.from_bytes(m.group(1) or m.group(2), 'little') - base
        if m.start() < x < len(code) and (best is None or x < best):
            best = x
    return best


def our_table_cut(code, relocs):
    """Offset of the first jump table in a compiled function, or None: after a table jump, a run of
    three or more relocations exactly 4 bytes apart (`mov [g], offset h` gives only a pair)."""
    m = _JMPT.search(code)
    if not m:
        return None
    off = sorted(r[0] for r in relocs if r[0] > m.start())
    for i in range(len(off) - 2):
        if off[i + 1] - off[i] == 4 and off[i + 2] - off[i + 1] == 4:
            return off[i]
    return None


def ref_lines_notable(va, n):
    """The original's lines with jump tables (data decoded as instructions) cut off."""
    end = next_start(va)
    size = end - va if end and end <= va + 0x10000 else n + 32
    code = fdiff.ref_bytes(va, size)
    cut = ref_table_cut(code, va)
    out = norm_lines(code[:cut] if cut else code, va, [], False)
    while out and _PAD.match(out[-1]):
        out.pop()
    return out


def our_lines_notable(code, relocs, va):
    """Our lines with jump tables cut off."""
    cut = our_table_cut(code, relocs)
    out = norm_lines(code[:cut] if cut else code, va, [r for r in relocs if cut is None or r[0] < cut], False)
    while out and _PAD.match(out[-1]):
        out.pop()
    return out


def shape_lines(objpath, symre, va):
    """(original, ours) lines for shape, without jump tables; None if the symbol is missing."""
    for sec in load_obj(objpath):
        if not sec['chars'] & 0x20:
            continue
        for _, n in sec['syms']:
            if re.search(symre, n):
                return ref_lines_notable(va, len(sec['bytes'])), our_lines_notable(sec['bytes'], sec['relocs'], va)
    return None


def exact_opcodes(a, b):
    """difflib-style opcodes from an exact alignment, so worker diffs agree with the shape score."""
    if len(a) * len(b) > 16000000:
        return difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes()
    p = 0
    while p < len(a) and p < len(b) and a[p] == b[p]:
        p += 1
    s = 0
    while s < len(a) - p and s < len(b) - p and a[-1 - s] == b[-1 - s]:
        s += 1
    x, y = a[p:len(a) - s], b[p:len(b) - s]
    rows = [[0] * (len(y) + 1)]
    for c in x:
        prev, row = rows[-1], [0]
        for j, d in enumerate(y):
            row.append(prev[j] + 1 if c == d else max(prev[j + 1], row[j]))
        rows.append(row)
    i, j, pairs = len(x), len(y), []
    while i and j:
        if x[i - 1] == y[j - 1] and rows[i][j] == rows[i - 1][j - 1] + 1:
            pairs.append((i - 1 + p, j - 1 + p))
            i -= 1
            j -= 1
        elif rows[i - 1][j] >= rows[i][j - 1]:
            i -= 1
        else:
            j -= 1
    pairs = [(k, k) for k in range(p)] + pairs[::-1] + [(len(a) - s + k, len(b) - s + k) for k in range(s)]
    ops, ai, bi = [], 0, 0
    for u, v in pairs + [(len(a), len(b))]:
        if u > ai or v > bi:
            ops.append(('replace' if u > ai and v > bi else 'delete' if u > ai else 'insert', ai, u, bi, v))
        ai, bi = u + 1, v + 1
    return ops


def measures(objpath, symre, va):
    """All distances for one compiled function, or None if the symbol is
    missing: strict / loose (as score()), shape (mnemonics only: the
    instruction sequence right, registers and operands aside), the line
    counts, and the size-relative versions rel = strict / (ref + ours lines)
    and shape_rel (0 = identical, 1 = nothing in common). A 5 KB draft with
    the right structure can have a strict distance in the thousands; shape_rel
    tells it apart from a wrong one (tools/fndb.py uses these for status)."""
    mine = obj_fn_lines(objpath, symre, va)
    if mine is None:
        return None
    b, n = mine
    ref = ref_lines(va, n)
    lb = obj_fn_lines(objpath, symre, va, True)[0]
    lref = ref_lines(va, n, True)

    def dist(x, y):
        sm = difflib.SequenceMatcher(None, x, y, autojunk=False)
        return len(x) + len(y) - 2 * sum(m.size for m in sm.get_matching_blocks())
    strict = dist(ref, b)
    # shape and core: exact alignment, jump tables cut from both sides (5 Nov, approved by the user)
    sref, sb = shape_lines(objpath, symre, va)
    shape = exact_dist([t.split()[0] for t in sref], [t.split()[0] for t in sb])
    # core: the mnemonic distance without mov/push/pop/xchg. shape above the
    # draft line with core under it = register-allocation residue (spills,
    # reloads, saved registers), not a structural difference (d30: 14 of 45
    # "rough" functions were this; no source-shape lever reaches them)
    core = exact_dist([t.split()[0] for t in sref if t.split()[0] not in _REGALLOC],
                      [t.split()[0] for t in sb if t.split()[0] not in _REGALLOC])
    tot = max(1, len(ref) + len(b))
    stot = max(1, len(sref) + len(sb))
    return {'strict': strict, 'loose': dist(lref, lb), 'shape': shape, 'core': core, 'size': n,
            'ref_lines': len(ref), 'our_lines': len(b),
            'rel': strict / float(tot), 'shape_rel': shape / float(stot), 'core_rel': core / float(stot)}


# -------------------------------------------------------------------- variants

def _close_seg(body):
    """A variant whose shared part opens `#pragma code_seg(".text$VA")` but never closes it
    gets the closing `#pragma code_seg()` appended (extract/--save output is then ready to check/submit)."""
    opens = [m.end() for m in re.finditer(r'#pragma\s+code_seg\(\s*"\.text\$[0-9A-Fa-f]{8}"\s*\)', body)]
    if opens and not re.search(r'#pragma\s+code_seg\(\s*\)', body[opens[-1]:]):
        nl = '\r\n' if '\r\n' in body else '\n'
        body = body.rstrip('\r\n') + nl + '#pragma code_seg()' + nl
    return body


def split_blocks(text):
    """'//--- name' separator lines ([ \t] only after the name, so the split
    never eats the body's first newline). Bodies are returned byte-exact.
    A line starting with '//+++' ends the last variant: the text after it is a
    shared suffix put after every block (so a variant can change one statement
    in the middle of a function without repeating the rest)."""
    suffix = ''
    m = re.search(r'^//\+\+\+[^\n]*\n', text, flags=re.M)
    if m:
        text, suffix = text[:m.start()], text[m.end():]
    # (\r? : files written on Windows have CRLF lines)
    parts = re.split(r'^//---[ \t]+(\S+)[ \t]*\r?$', text, flags=re.M)
    if len(parts) == 1:
        return [('base', _close_seg(text + suffix))]
    # text before the first separator is a shared prefix (flags line, types,
    # declarations) put in front of every block, so variants need not repeat it
    prefix = parts[0] if parts[0].strip() else ''
    # the split consumes only the separator text, not its line ending
    return [(parts[i], _close_seg(prefix + re.sub(r'^\r?\n', '', parts[i + 1], count=1) + suffix))
            for i in range(1, len(parts), 2)]


def read_bytes(path):
    """Byte-transparent file read (keeps CRLF/LF and any byte as-is)."""
    return open(path, 'rb').read().decode('latin-1')


def write_bytes(path, text):
    open(path, 'wb').write(text.encode('latin-1'))


def common_va(blocks):
    vas = None
    for _, body in blocks:
        s = set(re.findall(r'code_seg\("\.text\$([0-9A-Fa-f]{8})"', body))
        vas = s if vas is None else (vas & s)
    vas = {v.upper() for v in (vas or set())}
    return vas.pop() if len(vas) == 1 else None


def cmd_run(args):
    blocks = split_blocks(read_bytes(args.file))
    if getattr(args, 'only', None):
        want = set(args.only.split(','))
        blocks = [b for b in blocks if b[0] in want] or sys.exit('no variant named %s' % args.only)
    va = (args.va or common_va(blocks) or '').upper()
    if not va:
        sys.exit('pass --va (blocks share no single code_seg VA)')
    # (the process id keeps runs of several contributors from sharing scratch files)
    stem = 'varq_%s_p%d' % (va, os.getpid())
    names = [n for n, _ in blocks]
    dup = sorted({n for n in names if names.count(n) > 1})
    if dup:
        print('warning: duplicate variant names (results would be ambiguous): %s' % ' '.join(dup))
        blocks = [('%s#%d' % (n, k) if n in dup else n, b) for k, (n, b) in enumerate(blocks)]
    if args.save:
        os.makedirs(args.save, exist_ok=True)
        for name, body in blocks:
            write_bytes(os.path.join(args.save, '%s_%s.cpp' % (va, name.replace('#', '_'))), body)
        print('saved %d variants as %s' % (len(blocks), os.path.join(args.save, '%s_<name>.cpp' % va)))
    paths = []
    for k, (name, body) in enumerate(blocks):
        p = 'dec/%s_%d.cpp' % (stem, k)
        write_bytes(p, body)
        paths.append(p)

    def go(k):
        name, p = blocks[k][0], paths[k]
        recs, errs, _ = dec_run(p)
        if errs:
            return {'name': name, 'status': 'NOCOMPILE', 'err': errs[0][:120]}
        rec = next((r for r in recs if r['va'] == va), None)
        if rec is None:
            return {'name': name, 'status': 'NOFN', 'err': 'no function at %s (with // @place: check that the mangled name in the @place line '
                    'is exactly the one the instantiation gets)' % va}
        obj = 'work/%s_%d.obj' % (stem, k)
        if not os.path.exists(obj):
            return {'name': name, 'status': 'NOOBJ', 'err': 'no object %s (compile output missing)' % obj}
        try:
            # capstone handles are not thread-safe (CS_ERR_DETAIL under --jobs > 1): grade one at a time
            with _GRADE_LOCK:
                sc = score(obj, re.escape(rec['name']), int(va, 16))
                ms = measures(obj, re.escape(rec['name']) + '$', int(va, 16))
        except (OSError, ValueError) as e:
            return {'name': name, 'status': 'NOOBJ', 'err': str(e)[:120]}
        return {'name': name, 'status': rec['status'], 'diffs': rec['diffs'],
                'size': rec['size'], 'sc': sc, 'rel': ms['rel'] if ms else None}

    with ThreadPoolExecutor(args.jobs) as ex:
        res = list(ex.map(go, range(len(paths))))
    res.sort(key=lambda r: (r['status'] != 'MATCH',
                            (r.get('sc') or (9e9,))[0], r.get('diffs', 0)))
    for r in res:
        if r['status'] in ('NOCOMPILE', 'NOFN', 'NOOBJ'):
            print('%-16s %-9s %s' % (r['name'], r['status'], r['err']))
        else:
            sc = r.get('sc')
            s = 'strict %4d loose %4d' % sc[:2] if sc else 'strict   - loose   -'
            rel = 'rel %.3f' % r['rel'] if r.get('rel') is not None else 'rel   -  '
            print('%-16s %-9s %-6s %s  diffs %3d  %s' % (r['name'], r['status'], r.get('size', '?'), rel,
                                                       r.get('diffs', 0), s))
    good = [r for r in res if r['status'] not in ('NOCOMPILE', 'NOFN', 'NOOBJ')]
    if good:
        b = good[0]
        print('best: %s (%s%s)' % (b['name'], b['status'],
                                   ', rel %.3f' % b['rel'] if b.get('rel') is not None and b['status'] != 'MATCH' else ''))
        ms = [r['name'] for r in res if r['status'] == 'MATCH']
        if len(ms) > 1:
            print('all MATCH: %s' % ' '.join(ms))
    if args.best and res and res[0]['status'] not in ('NOCOMPILE', 'NOFN', 'NOOBJ'):
        os.makedirs('work/varbest', exist_ok=True)
        body = dict(blocks)[res[0]['name']]
        out = 'work/varbest/%s_%s.cpp' % (va, res[0]['name'])
        write_bytes(out, body)
        print('saved %s' % out)
    if not args.keep:
        for k in range(len(paths)):
            for p in ('dec/%s_%d.cpp' % (stem, k), 'work/%s_%d.obj' % (stem, k)):
                if os.path.exists(p):
                    os.remove(p)


def status_text(recs, errs, out):
    lines = ['%-9s %s %5d  diffs %-4d %s' % (r['status'], r['va'], r['size'], r['diffs'], r['name']) for r in recs]
    m = re.search(r'^== (\d+) matched, (\d+) different', out, re.M)
    if m:
        lines.append('== %s matched, %s different' % (m.group(1), m.group(2)))
    return '\n'.join(lines + list(errs)) + '\n'


def cmd_status(args):
    sys.stdout.write(status_text(*dec_run(args.file)))


def mnem_diff(obj, sym, va):
    """The diff on mnemonics only (what fndb's shape measures): each hunk
    shows the original's and our instructions in full. The view that points
    at structural fixes (layout, inlining, conventions); d30 found the fix
    from it in 8 of 12 rough -> draft promotions."""
    ms = measures(obj, sym, va)
    if ms is None:
        sys.exit('symbol %s not found in %s' % (sym, obj))
    ref, b = shape_lines(obj, sym, va)
    print('== shape %.3f  core %.3f  rel %.3f  (lines: ref %d, ours %d)' %
          (ms['shape_rel'], ms['core_rel'], ms['rel'], ms['ref_lines'], ms['our_lines']))
    for tag, i1, i2, j1, j2 in exact_opcodes([x.split()[0] for x in ref], [x.split()[0] for x in b]):
        if tag == 'equal':
            continue
        print('@@ %s  ref %d-%d  ours %d-%d' % (tag, i1, i2, j1, j2))
        for i in range(i1, i2):
            print('- ' + ref[i])
        for j in range(j1, j2):
            print('+ ' + b[j])


def cmd_diff(args):
    va = int(args.va, 16)
    if not os.path.exists(args.file):
        sys.exit('%s does not exist (run --save writes <dir>/<VA>_<name>.cpp; '
                 'var.py diff <variants.cpp> <VA> --name <name> diffs one variant of a variants file)' % args.file)
    if args.file.endswith(('.cpp', '.c')):
        stem = 'varq_d%d' % os.getpid()
        p = 'dec/%s.cpp' % stem
        text = read_bytes(args.file)
        blocks = split_blocks(text)
        if len(blocks) > 1 or blocks[0][0] != 'base':
            names = [n for n, _ in blocks]
            if not getattr(args, 'name', None) or args.name not in names:
                sys.exit('%s is a variants file: pass --name <variant> (one of: %s)' % (args.file, ' '.join(names)))
            text = dict(blocks)[args.name]
        write_bytes(p, text)
        recs, errs, _ = dec_run(p)
        for e in errs:
            print(e)
        rec = next((r for r in recs if r['va'] == args.va.upper()), None)
        if rec is None:
            sys.exit('no function at %s' % args.va)
        obj, sym = 'work/%s.obj' % stem, re.escape(rec['name'])
        os.remove(p)
    else:
        obj, sym = args.file, args.sym
        if not sym:
            sys.exit('for an object file pass --sym')
    if args.mnem:
        return mnem_diff(obj, sym, va)
    for loose in ([args.loose] if args.loose else [False, True]):
        mine = obj_fn_lines(obj, sym, va, loose)
        if mine is None:
            sys.exit('symbol %s not found in %s' % (sym, obj))
        b, n = mine
        ref = ref_lines(va, n, loose)
        sm = difflib.SequenceMatcher(None, ref, b, autojunk=False)
        if loose:
            print('== loose (stack offsets masked): size %d, distance %d' %
                  (n, len(ref) + len(b) - 2 * sum(x.size for x in sm.get_matching_blocks())))
            continue
        print('== strict: size %d (- original at its address, + ours)' % n)
        # the original's instruction addresses, line for line with ref_lines
        end = next_start(va)
        size = end - va if end and end <= va + 0x10000 else n + 32
        addrs = [ins.address for ins in fdiff.md.disasm(fdiff.ref_bytes(va, size), va)]
        for tag, i1, i2, j1, j2 in sm.get_opcodes():
            if tag == 'equal':
                continue
            at = addrs[i1] if i1 < len(addrs) else (addrs[-1] if addrs else va)
            print('@@ %08X  (original instruction %d)' % (at, i1 + 1))
            ad = lambda i: '%08X ' % addrs[i] if i < len(addrs) else ' ' * 9
            for i in range(max(0, i1 - args.ctx), i1):
                print('  ' + ad(i) + ref[i])
            for i in range(i1, i2):
                print('- ' + ad(i) + ref[i])
            for j in range(j1, j2):
                print('+ ' + ' ' * 9 + b[j])


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('status'); p.add_argument('file'); p.set_defaults(fn=cmd_status)
    p = sub.add_parser('run', help='compile and grade variants: shared prefix, then one `//--- name` block per variant',
                       description='FILE holds a shared part (flags line, types, declarations) followed by one '
                                   '`//--- name` block per variant with only the code that differs; the shared part '
                                   'is put in front of every block. Keep #include lines at the very top of the shared part: a compile error '
                                   'there is reported once per variant. Example: var.py run v.cpp --va 00401000 --best')
    p.add_argument('file'); p.add_argument('--va'); p.add_argument('--jobs', type=int, default=4)
    p.add_argument('--keep', action='store_true'); p.add_argument('--best', action='store_true')
    p.add_argument('--save', help='write every variant to SAVE/<VA>_<name>.cpp (e.g. .local/work/<VA>/v)')
    p.add_argument('--only', help='run only these variants (comma-separated names)')
    p.set_defaults(fn=cmd_run)
    p = sub.add_parser('diff')
    p.add_argument('file'); p.add_argument('va'); p.add_argument('-c', '--ctx', type=int, default=3)
    p.add_argument('--loose', action='store_true'); p.add_argument('--sym')
    p.add_argument('--mnem', action='store_true', help='diff on mnemonics only (structure)')
    p.add_argument('--name', help='the variant to diff, for a variants file (//--- name blocks)')
    p.set_defaults(fn=cmd_diff)
    p = sub.add_parser('ours', help='full listing of OUR compiled function (from a .cpp, compiled here, or an .obj + --sym); '
                                    '--side puts the original next to it, aligned')
    p.add_argument('file'); p.add_argument('va'); p.add_argument('--sym'); p.add_argument('--name')
    p.add_argument('--side', action='store_true', help='original | ours, aligned line by line (* marks a difference)')
    p.add_argument('--loose', action='store_true', help='mask stack offsets')
    def _ours(a):
        va = int(a.va, 16)
        stem, tmp = None, None
        if a.file.endswith(('.cpp', '.c')):
            text = read_bytes(a.file)
            blocks = split_blocks(text)
            if len(blocks) > 1 or blocks[0][0] != 'base':
                names = [n for n, _ in blocks]
                if not a.name or a.name not in names:
                    sys.exit('%s is a variants file: pass --name <variant> (one of: %s)' % (a.file, ' '.join(names)))
                text = dict(blocks)[a.name]
            stem = 'varq_o%d' % os.getpid()
            tmp = 'dec/%s.cpp' % stem
            write_bytes(tmp, text)
            recs, errs, _ = dec_run(tmp)
            os.remove(tmp)
            for e in errs:
                print(e)
            rec = next((r for r in recs if r['va'] == a.va.upper().zfill(8)), None)
            if rec is None:
                sys.exit('no function at %s' % a.va)
            obj, sym = 'work/%s.obj' % stem, re.escape(rec['name'].split(' (')[0])
        else:
            obj, sym = a.file, a.sym
            if not sym:
                sys.exit('for an object file pass --sym')
        try:
            mine = obj_fn_lines(obj, sym, va, a.loose)
            if mine is None:
                sys.exit('symbol %s not found in %s' % (sym, obj))
            b, n = mine
            if not a.side:
                print('== ours: %d bytes, %d instructions' % (n, len(b)))
                for i, l in enumerate(b):
                    print('%4d  %s' % (i + 1, l))
                return
            ref = ref_lines(va, n, a.loose)
            w = max([len(x) for x in ref] + [20])
            print('== original (left) | ours (right); * = differs')
            sm = difflib.SequenceMatcher(None, ref, b, autojunk=False)
            for tag, i1, i2, j1, j2 in sm.get_opcodes():
                for k in range(max(i2 - i1, j2 - j1)):
                    l = ref[i1 + k] if i1 + k < i2 else ''
                    r = b[j1 + k] if j1 + k < j2 else ''
                    print('%s %-*s | %s' % (' ' if tag == 'equal' else '*', w, l, r))
        finally:
            if stem and os.path.exists('work/%s.obj' % stem):
                os.remove('work/%s.obj' % stem)
    p.set_defaults(fn=_ours)
    p = sub.add_parser('extract', help='write one variant (shared part + its block) as a standalone file')
    p.add_argument('file'); p.add_argument('name'); p.add_argument('out')
    def _extract(a):
        blocks = dict(split_blocks(read_bytes(a.file)))
        if a.name not in blocks:
            sys.exit('no variant %r in %s (have: %s)' % (a.name, a.file, ' '.join(blocks)))
        write_bytes(a.out, blocks[a.name])
        print('wrote %s; next: ./sc4 check %s' % (a.out, a.out))
    p.set_defaults(fn=_extract)
    p = sub.add_parser('bytes', help='raw byte comparison (shows jump targets and constants the diff hides)')
    p.add_argument('obj', help='object file, e.g. work/<file stem>.obj after ./sc4 check')
    p.add_argument('va'); p.add_argument('--sym', help='regex for the function symbol (default: the closest function)')
    def _bytes(a):
        if a.obj.lower().endswith('.cpp'):      # ./sc4 check writes work/<file stem>.obj
            o = os.path.join('work', os.path.splitext(os.path.basename(a.obj))[0] + '.obj')
            if os.path.exists(o):
                a.obj = o
        if not a.obj.lower().endswith('.obj'):
            sys.exit('var.py bytes takes an object file: run ./sc4 check <file.cpp> first (it writes '
                     'work/<file stem>.obj), or let check show the byte differences itself')
        if a.sym is None:
            # several functions in one object: compare each with the original, keep the closest
            best = None
            for sec in load_obj(a.obj):
                if sec['chars'] & 0x20 and sec['syms']:
                    name = sec['syms'][0][1]
                    d = byte_diffs(a.obj, '^%s$' % re.escape(name), int(a.va, 16), limit=10 ** 6)
                    if d is None:
                        continue
                    # share of differing instructions, over the longer of the two (a tiny
                    # function must not win by comparing only its own few bytes)
                    rs = ref_size(a.va)
                    n = max(len(sec['bytes']), rs) / 3.0
                    named = a.va.upper().zfill(8).lstrip('0') in name.upper()
                    near = rs and abs(len(sec['bytes']) - rs) <= max(16, rs // 8)
                    key = (not named, not near, len(d) / max(n, 1.0))
                    if best is None or key < best[2]:
                        best = (name, d, key)
            if best is None:
                sys.exit('no function in %s' % a.obj)
            print('comparing %s (the closest function in the object; pass --sym to pick another)' % best[0])
            a.sym = '^%s$' % re.escape(best[0])
        try:
            re.compile(a.sym)
        except re.error:            # a plain mangled name (?Fn@@...): match it literally
            a.sym = re.escape(a.sym)
        if not os.path.exists(a.obj):
            sys.exit('%s does not exist: ./sc4 check <file.cpp> writes work/<file stem>.obj' % a.obj)
        d = byte_diffs(a.obj, a.sym, int(a.va, 16))
        if d is None:
            sys.exit('no function matching --sym %r in %s' % (a.sym, a.obj))
        print('\n'.join('%08X  original: %-40s ours: %s' % (int(a.va, 16) + o, x, y) for o, x, y in d)
              or 'no byte differences (relocated bytes masked)')
    p.set_defaults(fn=_bytes)
    args = ap.parse_args()
    os.makedirs('dec', exist_ok=True)       # variants are written here; a fresh clone has no dec/
    args.fn(args)


if __name__ == '__main__':
    main()

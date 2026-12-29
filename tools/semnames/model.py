"""From what each file declares (scan.py) to symbols: one entry per thing, however many files declare it.

A symbol has an id that does not contain its name where something better exists (docs/semantic-names.md lists the forms).
Which name counts when copies disagree: that of the definition or of a shared header; else the most frequent one; when
that is a tie, the least favourable. So one renamed copy does not count as progress as long as the others keep the old name.
"""
import collections
import re
import zlib

from . import rules

KINDS = ('function', 'helper', 'type', 'member', 'slot', 'parameter', 'local', 'global', 'constant', 'macro')
CATS = ('generated', 'weak', 'chosen', 'excluded')
WORST = {c: i for i, c in enumerate(CATS)}
HEX = re.compile(r'(?:^|_)(00[0-9A-Fa-f]{6})(?=_|$)')
ROW = re.compile(r'([0-9A-F]{8}) (\S+) text\s+#\s+(\S+)\s+(src/\S+)')
SYM = re.compile(r'([0-9A-F]{8}) D (?:\?(\w+)@((?:\w+@)*)@3|_(\w+)$)')
LABELVA = re.compile(r'_?(00[0-9a-fA-F]{6})(?:_\d+)?$')


def ledger(text):
    """{source path: [(address, mangled name)]} from decompiled.txt"""
    out = collections.defaultdict(list)
    for l in text.splitlines():
        m = ROW.match(l)
        if m:
            out['reconstruction/' + m.group(4)].append((m.group(1), m.group(3)))
    return out


def data_symbols(text):
    """{name of a global: address} from symbols.txt; names that stand for several addresses are left out"""
    out = {}
    for l in text.splitlines():
        m = SYM.match(l)
        if m and m.group(1) >= '00A7F000':
            n = m.group(2) or m.group(4)
            out[n] = m.group(1) if out.get(n, m.group(1)) == m.group(1) else ''
    return out


class Symbols:
    """add() every file, then finish(): .sym = {id: [kind, name, category, rule, third, declarations, path]}"""

    def __init__(self, data=None, names=False):
        self.data = data or {}
        self.votes = {}                 # id -> {raw name: [count, first, category, rule, path, third]}
        self.kind = {}
        self.decl = collections.Counter()                      # (third, kind, category): every declaration
        self.gone = collections.Counter()                      # (kind, rule) of excluded declarations that are no symbol
        self.names = [] if names else None
        self.memo = {}
        self.forwarding = False
        self.sym = {}
        self.types = {}                                        # code address -> [(type id, shape)], to follow renamed types
        self.ltype = {}                                        # local -> its type, to follow locals when others come and go

    def judge(self, name, kind, typ='', place=None, sibs=(), flags=''):
        if self.forwarding:
            return 'excluded', 'forwarding'
        if len(name) > 8 and not flags and not isinstance(place, int):
            k = (name, kind)
            if k not in self.memo:
                self.memo[k] = rules.classify(name, kind)
            return self.memo[k]
        return rules.classify(name, kind, typ, place, sibs, flags)

    def put(self, i, kind, name, got, path, third, first=0, count=True):
        cat, rule = got
        if count:
            self.decl[third, kind, cat] += 1
        if cat == 'excluded' and rule in ('unnamed', 'gap', 'unused'):
            self.gone[kind, rule] += 1
            return
        self.kind[i] = kind
        v = self.votes.setdefault(i, {})
        n = rules.bare(name, kind)
        e = v.get(n)
        if e is None:
            v[n] = [1, first, cat, rule, path, third]
        else:
            e[0] += 1
            if first > e[1]:
                e[1], e[4], e[5] = first, path, third
            if WORST[cat] < WORST[e[2]]:
                e[2], e[3] = cat, rule
        if self.names is not None:
            self.names.append((i, n, name, path, first))

    def add(self, path, r, third, rows=()):
        header = '/include/' in path
        self.forwarding = bool(rules.FORWARDING.search(path))
        own = 2 if header else 0
        vas = [f[0] for f in r['funcs'] if f[0]] + [va for va, _ in rows]
        m = HEX.search(path)
        anchor = min(vas) if vas else m.group(1).upper() if m else path.rsplit('/', 1)[-1]
        tid, order = {}, collections.Counter()

        def type_id(raw):
            if raw not in tid:
                m = HEX.findall(raw)
                tid[raw] = rules.bare(raw, 'type') if self.judge(raw, 'type')[0] in ('chosen', 'excluded') else \
                    '%s@%s' % (rules.plain(raw), m[-1].upper() if m else anchor)
            return tid[raw]
        off = ('excluded', 'unused')
        for name, kind, bases, members, slots, left, used in r['types']:
            if kind == 'typedef' and name:
                tid[name] = rules.plain(name)
            t = type_id(name) if name else '@' + anchor
            if name:
                self.put('type:' + t, 'type', name, self.judge(name, 'type') if used or header else off, path, third, own)
            self.decl[third, 'slot', 'excluded'] += left
            self.gone['slot', 'unused'] += left
            if used and name and kind != 'typedef':
                self.types.setdefault(anchor, []).append((t, zlib.crc32(repr(([m[1] for m in members], [s[1] for s in slots], left)).encode())))
            sibs = [x[0] for x in members]
            shared = '@' not in t
            for n, place, typ, flags in members:
                got = self.judge(n, 'member', typ, place, sibs, flags) if 'r' in flags or header else off
                key = '0x%x' % place if isinstance(place, int) else '~' + (rules.bare(n) if shared else str(place))
                self.put('member:%s:%s' % (t, key), 'member', n, got, path, third, own)
            for first, k, n, called in slots:
                f = type_id(first)
                got = self.judge(n, 'slot') if called or header else off
                self.put('slot:%s:%s' % (f, k), 'slot', n, got, path, third, own)
        todo = {va: s for va, s in rows}
        for f in r['funcs']:
            todo.pop(f[0], None)
        by = {}
        for va, s in todo.items():                             # no address in the source: found by the name in the ledger
            q = unmangle(s)
            if q:
                by.setdefault(q, []).append(va)
        for va, qual, ps, ls, helper, used, virtual in r['funcs']:
            scope, _, name = qual.rpartition('::')
            q = '::'.join(rules.plain(x) for x in qual.split('::'))
            if not va and by.get(q):
                va = by[q].pop(0)
            cls = scope.rsplit('::', 1)[-1]
            kind = 'function' if va or not helper else 'helper'
            got = ('excluded', 'imposed') if cls and name.lstrip('~') == cls else self.judge(name, kind)
            if va:
                i = 'fn:' + va
            else:
                own_name = rules.bare(name) if got[0] in ('chosen', 'excluded') else '%s@%s' % (rules.plain(name), anchor)
                i = 'helper:%s/%d' % ((type_id(cls) + '::' if cls else '') + own_name, len(ps))
            if kind == 'helper' and not used and not virtual and not header and got[0] != 'excluded':
                self.put(i, kind, name, off, path, third)
                continue
            if not virtual or va:                              # (else the slot is the symbol)
                self.put(i, kind, name, got, path, third, own + (2 if va else 0))
            sibs = [x[0] for x in ps] + [x[0] for x in ls]
            for k, (n, typ) in enumerate(ps):
                self.put('%s/param:%d' % (i, k), 'parameter', n, self.judge(n, 'parameter', typ, None, sibs), path, third, own + (2 if va else 0))
            for k, (n, typ) in enumerate(ls):
                self.ltype['%s/local:%d' % (i, k)] = zlib.crc32(rules.plain(typ).encode()) & 0xffff
                self.put('%s/local:%d' % (i, k), 'local', n, self.judge(n, 'local', typ, None, sibs), path, third, own + (2 if va else 0))
        for n, static, used in r['globals']:
            m = LABELVA.search(n)
            va = self.data.get(n) or (m.group(1).upper() if m and m.group(1).upper() >= '00A7F000' else '')
            got = self.judge(n, 'global')
            i = va or (rules.bare(n) if got[0] == 'chosen' and not static else '%s@%s' % (rules.plain(n), anchor))
            self.put('data:' + i, 'global', n, got if used or header else off, path, third, own)
        for n, enum in r['constants']:
            e = type_id(enum) if enum else '@' + anchor
            order[e] += 1
            self.put('const:%s:%d' % (e, order[e] - 1), 'constant', n, self.judge(n, 'constant'), path, third, own)
        for n, used in r['macros']:
            self.put('macro:' + rules.plain(n), 'macro', n, self.judge(n, 'macro') if used or header else off, path, third, own)

    def finish(self):
        for i, v in self.votes.items():
            n, e = min(v.items(), key=lambda x: (-x[1][1], -x[1][0], WORST[x[1][2]], x[0])) if len(v) > 1 else next(iter(v.items()))
            self.sym[i] = [self.kind[i], n, e[2], e[3], min(x[5] for x in v.values()), sum(x[0] for x in v.values()), e[4]]
        return self

    def totals(self):
        """{(third, kind): [generated, weak, chosen, excluded]} of symbols"""
        out = {}
        for k, n, cat, rule, third, decls, path in self.sym.values():
            out.setdefault((third, k), [0, 0, 0, 0])[WORST[cat]] += 1
        return out


def unmangle(sym):
    """Class::name of a simple mangled name; '' for template instances, thunks and what the compiler generates"""
    m = re.match(r'\?(\?[01]|[A-Za-z_]\w*)@?((?:[A-Za-z_]\w*@)*)@', sym)
    if not m:
        return sym[1:] if re.match(r'_[A-Za-z]\w*$', sym) else ''
    scope = [rules.plain(s) for s in reversed(m.group(2).split('@')) if s]
    if m.group(1) in ('?0', '?1'):
        return '::'.join(scope + [('~' if m.group(1) == '?1' else '') + scope[-1]]) if scope else ''
    return '::'.join(scope + [rules.plain(m.group(1))])

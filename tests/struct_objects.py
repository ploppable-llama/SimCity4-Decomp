"""Does `struct check` see an error? One deliberate error in each of N x 9 real sources, compiled in the build container.

    python tests/struct_objects.py [N=20] [seed=1]        about 0.1 s per source

Kinds: a constant, float, letter of a string, called function, called method or global changed; a function dropped; two
members or two virtual functions swapped. Many are refused by the compiler, and some change nothing (an unused member). The
judge is a plain comparison of all sections, names included: an EQUAL whose objects differ in anything is printed to be looked at.
Exit code 1 if there is one. Nothing in the working tree is written."""
import collections
import os
import random
import re
import shutil
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'tools'))
from coff import Obj  # noqa: E402
from structnotes import cxx  # noqa: E402
from structwork import trees  # noqa: E402

FIELD = r'[ \t]*(?:int|unsigned|float|uint32_t|int32_t|[A-Za-z_]\w*\s*\*)\s*\w+;'
SLOT = r'[ \t]*virtual [^;{}\n]*;'


def in_code(s, pattern, new):
    """[(from, to, text)] for the matches of pattern (its last group) in functions placed by address"""
    out = []
    for spans in s.placed.values():
        for f in spans:
            for m in re.finditer(pattern, s.mask[f['a']:f['e']]):
                g = m.re.groups
                out += [(f['a'] + m.start(g), f['a'] + m.end(g), x) for x in new(m)]
    return out


def others(groups):
    """swap a name for one that is declared alike"""
    d = {n: sorted(v - {n}) for v in groups.values() for n in v if len(v) > 1}
    return lambda s: in_code(s, r'(?<![\w>.:])(%s)\b' % '|'.join(map(re.escape, sorted(d))), lambda m: d[m.group(1)][:3]) if d else []


def call(s):
    g = collections.defaultdict(set)
    for n, t in s.decls.items():
        if '(' in t and re.match(r'[A-Za-z_]\w*\Z', n):
            g[re.sub(r'\b%s\b' % n, '@', t)].add(n)
    return others(g)(s)


def glob(s):
    g = collections.defaultdict(set)
    for m in re.finditer(r'(?m)^extern (?!")([^;(){}\[\n=]*?)(\w+)\s*;', s.mask):
        g[m.group(1)].add(m.group(2))
    return others(g)(s)


def method(s):
    names = sorted(set(re.findall(r'->\s*(\w+)\s*\(', s.mask)))
    return in_code(s, r'->\s*(\w+)(?=\s*\()', lambda m: [n for n in names if n != m.group(1)])


def swap(one):
    def go(s):
        out = []
        for _, _, a, e in s.types.values():
            for m in re.finditer(r'(?m)^(%s)[^\n]*\n(%s)' % (one, one), s.mask[a:e]):
                x, y = m.groups()
                out.append((a + m.start(), a + m.end(), y + m.string[m.end(1):m.start(2)] + x))
        return out
    return go


KINDS = {
    'constant': lambda s: in_code(s, r'(?<![\w."])([1-9]\d*)(?![\w."])', lambda m: [str(int(m.group(1)) + 1)]),
    'float': lambda s: [(m.start(), m.end(), '%sf' % (float(m.group(1)) + 0.5)) for m in re.finditer(r'(?<![\w.])(\d+\.\d*)f\b', s.mask)],
    'string': lambda s: [(m.start(1), m.start(1) + 1, 'Q') for m in re.finditer(r'(?m)^(?![ \t]*(?:#|extern)).*?"([A-Za-z][^"\\\n]+)"', s.code)],
    'call': call, 'global': glob, 'method': method,
    'dropped': lambda s: [(f['a'], f['e'], ';') for v in s.placed.values() for f in v] if len(s.placed) > 1 else [],
    'members': swap(FIELD), 'slots': swap(SLOT),
}


def dump(path):
    o = Obj(path)
    return [(s.name, s.chars, s.size, s.data, s.comdat_sel, s.assoc,
             [(r[0], r[2], o.symbols[r[1]].name, o.symbols[r[1]].value, o.symbols[r[1]].secnum) for r in s.relocs],
             [(q.name, q.value, q.cls) for q in s.symbols]) for s in o.sections if not s.name.startswith('.debug')]


def main(n=20, seed=1):
    rnd = random.Random(seed)
    files = [p for p in trees.git('ls-files', trees.SRC).decode().split() if trees.is_source(p) and p.split('/')[2] in trees.RSP]
    rnd.shuffle(files)
    done, new, kind = collections.Counter(), {}, {}
    for p in files:
        left = sorted((k for k in KINDS if done[k] < n), key=lambda k: done[k])
        if not left:
            break
        text = trees.new_text(p).decode('latin-1').replace('\r\n', '\n')
        s = cxx.Source(text)
        if len(s.mask) != len(text):
            continue
        for k in left:
            c = KINDS[k](s)
            if c:
                a, e, x = rnd.choice(c)
                new[p], kind[p] = (text[:a] + x + text[e:]).encode('latin-1'), (k, text[a:e][:60], x[:60])
                done[k] += 1
                break
    real, trees.new_text = trees.new_text, lambda p: new.get(p) or real(p)
    trees.scope = lambda ref, files=None: ([], sorted(new))
    _, res = trees.check('HEAD', keep=True)
    top, table, look = os.path.join(trees.layout.BUILDROOT, 'try', 'struct', str(os.getpid())), collections.defaultdict(collections.Counter), []
    for r in res:
        same = False
        if r['verdict'] != 'ERROR':
            a, b = [os.path.join(top, x, 'srcraw', os.path.splitext(os.path.basename(r['path']))[0] + '.obj') for x in 'ab']
            same = dump(a) == dump(b)
        table[kind[r['path']][0]][r['verdict'] + (', objects the same' if same else '')] += 1
        if r['verdict'] == 'EQUAL' and not same:
            look.append((r['path'],) + kind[r['path']] + (r['ren'], r['extra']))
    shutil.rmtree(top, ignore_errors=True)
    for k in KINDS:
        print('%-9s %s' % (k, dict(table[k])))
    print('EQUAL although something differs: %d' % len(look))
    for x in look:
        print('  ', x)
    return bool(look)


if __name__ == '__main__':
    sys.exit(main(*map(int, sys.argv[1:])))

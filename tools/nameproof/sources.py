"""What a script can find about the names of functions, as claims with their origin.

A claim is (name, group, kind, raw, detail); a name is (class, method) without arguments and template parameters. Groups say where a
claim comes from. Two claims of one group never count twice, and our own source is not a claim.

    bytes    B  published library source that compiles to the same bytes        reconstruction/place/libs/ranges.txt
    archive  A  paired with the Mac builds by the class table archive           work/gx/classtables
    x86      W  paired with the Mac x86 build by our own matching               work/gx/winmac.tsv
    text     X  a text the function uses names it                               the executable
    header   G  gzcom-dll header of the interface slot                          work/gx/classtables
    lua      L  registered with Lua under this name                             the executable

The executable (work/reference.exe) also tells how many bytes of arguments a function pops. Without it, or without the Python
package capstone, these checks are left out, `Data.exe` is False and the command says so. Everything is kept in .local/names/ and computed again when an input changes.
"""
import collections
import hashlib
import importlib.util
import os
import pickle
import re
import struct

import vnames

ROOT = vnames.ROOT
GROUPS = {'B': 'library source', 'A': 'class table archive (Mac builds)', 'W': 'Mac x86 build', 'X': 'text in the executable', 'G': 'gzcom-dll header', 'L': 'Lua registration'}
KINDS = {'string': 'same unique text', 'const': 'same unique constant', 'vtable': 'slot order', 'fp': 'similar body', 'calls': 'order of calls', 'anchor': 'paired',
         'anchor+': 'paired in a later round', 'aligned': 'by position in the table', 'bytes': 'same bytes', 'header': 'method of this slot',
         'header-doubtful': 'method of this slot, but the class does not have this interface', 'lua': 'registered under this name', 'text': 'prints it'}
MIN_BYTES = 48                  # shorter library functions have the same bytes as many others
INPUTS = ['work/gx/winmac.tsv', 'work/fndb.tsv', 'reconstruction/decompiled.txt', 'reconstruction/place/libs/ranges.txt'] + [
    'work/gx/classtables/' + f for f in ('fnslots.tsv', 'pureslots.tsv', 'names.tsv', 'interfaces.tsv', 'vtables.tsv', 'archive/mac/hierarchy.tsv', 'archive/ppc/hierarchy.tsv')]
PLACED = re.compile(r'([0-9A-F]{8}) ([0-9A-F]+) text\s+#\s+(\S+)\s+(src/\S+)')


def path(p):
    return os.path.join(ROOT, *p.split('/'))


def table(p):
    return vnames.rows(path(p))


# ---------------------------------------------------------------- names

OPERATORS = dict(zip('456789ABCDEFGHIJKLMNOPQRSTUVWXYZ', '= >> << ! == != [] conversion -> * ++ -- - + & ->* / % < <= > >= , () ~ ^ | && || *= += -='.split()))
OPERATORS.update({'2': ' new', '3': ' delete', '_U': ' new[]', '_V': ' delete[]', '_0': '/=', '_1': '%=', '_2': '>>=', '_3': '<<=', '_4': '&=', '_5': '|=', '_6': '^='})


def undecorate(n):
    """'?Init@cFoo@@QAE_NXZ' -> 'cFoo::Init', '_luaL_ref' -> 'luaL_ref'. Without arguments, template parameters and outer scopes;
    the class of a member template is not read."""
    if not n.startswith('?'):
        n = re.sub(r'@\d+$', '', n)
        return n[1:] if n[:1] in ('_', '@') else n
    m = re.match(r'\?\?(_?[0-9A-Z])(.*)', n) or re.match(r'\?((?:\?\$)?[^@]+)@(.*)', n)
    if not m:
        return n
    what, rest = m.groups()
    c = re.match(r'(?:\?\$)?([^@?]+)@', rest)
    c = c.group(1) if c and c.group(1) not in ('_STL', 'std') else 'anon' if rest.startswith('?A') else ''
    if n.startswith('??') and not what.startswith('?$'):
        if what in ('0', '1', '_G', '_E', '_D'):
            return '%s::%s%s' % (c, '' if what == '0' else '~', c)
        what = 'operator' + OPERATORS[what] if what in OPERATORS else 'compiler helper ' + what
    elif what.startswith('?$'):
        what, c = what[2:], ''
    return c + '::' + what if c else what


def itanium(n):
    """'__ZThn4_N17cSC4ZoneDeveloper4InitEv' -> 'cSC4ZoneDeveloper::Init'"""
    s, parts = re.sub(r'^_+Z(?:T[hv]n?\d+_(?:n?\d+_)?)?N?K?', '', n), []
    while re.match(r'\d', s):
        m = re.match(r'\d+', s)
        k = m.end() + int(m.group())
        parts.append(s[m.end():k])
        s = s[k:]
    if parts and re.match(r'D[012]', s):
        parts.append('~')
    elif parts and re.match(r'C[12]', s):
        parts.append(parts[-1])
    return '::'.join(parts)


def split(n):
    """Any spelling -> (class, method). A destructor is '~', a constructor '='."""
    n = (n or '').strip()
    if n.startswith(('?', '@')):
        n = undecorate(n)
    elif re.match(r'_+Z', n):
        n = itanium(n)
    n = re.sub(r"`(?:scalar|vector) deleting destructor'", '~', re.sub(r'\(anonymous[ _]namespace\)', 'anon', n).replace("`anonymous namespace'", 'anon'))
    n = re.sub(r'operator\s*(<<=?|>>=?|<=|>=|->\*?|<|>)', lambda m: 'operator' + m.group(1).replace('<', 'LT').replace('>', 'GT'), n)
    while re.search(r'<[^<>]*>', n):
        n = re.sub(r'<[^<>]*>', '', n)
    n = re.sub(r'^(?:std|_STL)::', '', re.sub(r'\(.*$', '', n).strip())
    c, _, m = n.rpartition('::')
    if not c:
        m = m.lstrip('_') or m
    c = c.split('::')[-1]
    return c, '~' if m.startswith('~') else '=' if c and m == c else m


def parts(method):
    return [w.lower() for w in re.findall(r'[A-Z]+(?![a-z])|[A-Z]?[a-z]+|\d+', method)]


def same(a, b):
    """The same method name; the class may differ (a base, an interface), and a leading underscore does not count."""
    return a[1].lstrip('_') == b[1].lstrip('_')


def stack(args):
    """Bytes of arguments, None when unknown (a class passed by value, a variable list)"""
    w = None if args is None else vnames.words(args)
    return None if w is None or '?' in w else 4 * len(w)


# ---------------------------------------------------------------- the executable

class Exe:
    def __init__(self, file):
        with open(file, 'rb') as f:
            self.data = d = f.read()
        pe = struct.unpack_from('<I', d, 0x3c)[0]
        base, count, at = struct.unpack_from('<I', d, pe + 52)[0], struct.unpack_from('<H', d, pe + 6)[0], pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]
        self.sections = []
        for i in range(at, at + 40 * count, 40):
            size, va, raw, off = struct.unpack_from('<IIII', d, i + 8)
            self.sections.append((d[i:i + 8].rstrip(b'\0').decode('latin-1'), base + va, min(size, raw) if size else raw, off))

    def read(self, va, n):
        for _, a, size, off in self.sections:
            if a <= va < a + size:
                return self.data[off + va - a:off + va - a + n]
        return b''

    def text(self, va):
        s = self.read(va, 400).split(b'\0')[0]
        return s.decode() if s and all(32 <= c < 127 or c in b'\t\r\n' for c in s) else ''


SELF = re.compile(r'(?:\d?Error ?:? ?)?([cC][A-Z]\w+)::(\w+)')
LUA = re.compile(r'[a-z_]\w{2,}$')


def scan(exe, sizes):
    """({function: bytes of arguments it pops}, {function: how many calls lead to it}, [(function, text)], {(lua name, function, where)})"""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    pops, callers, texts, lua = collections.defaultdict(set), collections.Counter(), [], set()
    data = [s for s in exe.sections if s[0] in ('.data', '.rdata', '.data1')]
    lo, hi = min(s[1] for s in data), max(s[1] + s[2] for s in data)
    for fn, size in sizes.items():
        va, last = int(fn, 16), []
        for _, _, op, args in md.disasm_lite(exe.read(va, size), va):
            if op == 'ret':
                pops[fn].add(int(args, 0) if args else 0)
                continue
            for h in re.findall(r'0x([0-9a-f]{6})\b', args):
                a = int(h, 16)
                h = '%08X' % a
                if op == 'call':
                    callers[h] += 1
                elif h in sizes:
                    last.append((0, h))
                elif lo <= a < hi:
                    s = exe.text(a)
                    if SELF.match(s):
                        texts.append((fn, s))
                    if LUA.match(s):
                        last.append((1, s))
            if op == 'call':
                if len(last) > 1 and {last[-1][0], last[-2][0]} == {0, 1}:       # push function, push "name", call
                    d = dict(last[-2:])
                    lua.add((d[1], d[0], fn))
                last = []
    for _, a, size, off in data:                                                 # tables of { name, function }
        for o in range(0, size - 8, 4):
            p, f = struct.unpack_from('<II', exe.data, off + o)
            if lo <= p < hi and '%08X' % f in sizes and LUA.match(exe.text(p)):
                lua.add((exe.text(p), '%08X' % f, '%08X' % (a + o)))
    return dict(pops), callers, sorted(set(texts)), sorted(lua)


# ---------------------------------------------------------------- everything together

class Data:
    """claims {function: [claim]}, slots {function: [row]}, tables {function: [(table, class, slot, {methods known for this slot})]},
    base {table: table of the base class}, args {name: {bytes}}, pops, callers, ours {function: [(name, file)]} ..."""


def ancestors():
    bases = collections.defaultdict(set)
    for build in ('mac', 'ppc'):
        for r in table('work/gx/classtables/archive/%s/hierarchy.tsv' % build):
            bases[r['class'].split('::')[-1]] |= {re.sub(r'[<@].*', '', b).split('::')[-1] for b in re.split(r'[;,] ?', r['bases'] or '') if b}

    def up(c, seen):
        for b in bases.get(c, ()):
            if b not in seen:
                seen.add(b)
                up(b, seen)
        return seen
    return {c: up(c, set()) for c in list(bases)}


def ours(lines):
    """{function: [(name in our source, file)]} of decompiled.txt"""
    out = collections.defaultdict(list)
    for m in map(PLACED.match, lines):
        if m:
            out[m.group(1)].append((undecorate(m.group(3)), m.group(4)))
    return dict(out)


def was(row):
    """What the archive said before we corrected the row (column `fix`), else ''"""
    old = (row.get('fix') or '').partition('was ')[2]
    return '' if old == 'blank' else old


def build(exe_file):
    d = Data()
    d.claims, d.slots, d.args, seen = collections.defaultdict(list), collections.defaultdict(list), collections.defaultdict(set), set()
    d.tables, d.base = collections.defaultdict(list), {}
    was_, is_ = collections.defaultdict(set), collections.defaultdict(set)   # methods of rows before and after we corrected them
    d.size = {r['va']: (int(r['size'] or 0), r['region']) for r in table('work/fndb.tsv')}
    d.above = ancestors()

    def claim(va, group, kind, raw, detail):
        name = split(re.sub(r'_\d+$', '', raw) if group == 'G' else raw)
        if name[1] and (va, group, raw) not in seen:
            seen.add((va, group, raw))
            d.claims[va].append((name, group, kind, raw, detail))

    for l in open(path('reconstruction/place/libs/ranges.txt'), encoding='utf-8'):
        m = re.match(r'(\w{8}) (\w+) text\s+# (\S+) [^:]*:(\S+)', l)
        # scion is a modern reimplementation: its names are not the developers'
        if m and int(m.group(2), 16) >= MIN_BYTES and not m.group(3).startswith('scion'):
            claim(m.group(1), 'B', 'bytes', undecorate(m.group(4)), '%s, %d bytes' % (m.group(3), int(m.group(2), 16)))
    for r in table('work/gx/classtables/fnslots.tsv'):
        va, cls, where = r['function'], r['class'], 'table %s slot %s' % (r['vftable'], r['slot'])
        d.slots[va].append((r['vftable'], int(r['slot']), cls, r['method']))
        d.tables[va].append((r['vftable'], cls.split('::')[-1], int(r['slot']), {split(re.sub(r'_\d+$', '', n))[1].lstrip('_') for n in (r['mac_name'], r['method']) if n}))
        old = was(r)
        if old:
            was_[va].add(split(old)[1].lstrip('_'))
        is_[va] |= d.tables[va][-1][3]
        mac = old if old and not re.match(r'cI[A-Z]', old) else r['mac_name']
        if mac:
            claim(va, 'A', r['evidence'].split(' ')[0] + ('+' if 'paired' in r['evidence'] else ''), mac, where)
        if r['method']:
            i = r['method'].split('::')[0]
            claim(va, 'G', 'header-doubtful' if cls in d.above and i != cls and i not in d.above[cls] else 'header', r['method'], where)
        if r['mac_name']:
            d.args[split(r['mac_name'])].add(stack(vnames.split_signature(r['mac_name'])[2]))
    for r in table('work/gx/classtables/names.tsv'):
        if was(r):
            was_[r['va']].add(split(was(r))[1].lstrip('_'))
        is_[r['va']].add(split(r['name'])[1].lstrip('_'))
        if not any(c[1] == 'A' for c in d.claims[r['va']]):
            claim(r['va'], 'A', r['evidence'].split(' ')[0] + ('+' if 'paired' in r['evidence'] else ''), was(r) or r['name'], 'names.tsv')
    d.refuted = {va: names - is_[va] for va, names in was_.items() if names - is_[va]}
    for r in table('work/gx/winmac.tsv'):
        claim(r['win_va'], 'W', re.sub(r'\d+$', '', r['method']), r['mac_name'], 'Mac %s' % r['mac_va'])
    d.pure = collections.defaultdict(set)                      # (interface, slot) -> Mac names of the pure virtual
    cls = {}
    for r in table('work/gx/classtables/vtables.tsv'):
        cls[r['va']] = r['class']
        if r['base_vftable']:
            d.base[r['va']] = r['base_vftable']
    for r in table('work/gx/classtables/pureslots.tsv'):
        if r['mac_name']:
            d.args[split(r['mac_name'])].add(stack(vnames.split_signature(r['mac_name'])[2]))
            d.pure[cls[r['vftable']], int(r['slot'])].add(split(r['mac_name'])[1])
    d.header, d.places = {}, collections.defaultdict(set)      # (interface, slot) -> (method, argument text, bytes); (interface, method) -> slots
    for r in table('work/gx/classtables/interfaces.tsv'):
        n = re.sub(r'_\d+$', '', r['method'])
        d.header[r['interface'], int(r['slot'])] = n, r['args'] or '', stack(vnames.split_signature('x(%s)' % (r['args'] or ''))[2])
        d.places[r['interface'], n].add(int(r['slot']))
    with open(path('reconstruction/decompiled.txt'), encoding='utf-8') as f:
        d.ours = ours(f)
    d.exe, d.pops, d.callers = False, {}, collections.Counter()
    if exe_file:
        d.pops, d.callers, texts, lua = scan(Exe(exe_file), {va: s for va, (s, _) in d.size.items()})
        d.exe = True
        for va, s in texts:
            claim(va, 'X', 'text', '::'.join(SELF.match(s).groups()), '"%s"' % s.strip()[:70])
        for name, va, where in lua:
            claim(va, 'L', 'lua', name, 'at ' + where)
    for k in ('claims', 'slots', 'args', 'pure', 'places', 'tables'):
        setattr(d, k, dict(getattr(d, k)))
    return d


def load(home=None):
    """The claims, from .local/names/ when no input has changed since. Older copies are removed."""
    home = home or path('.local/names')
    exe = path('work/reference.exe')
    exe = exe if os.path.exists(exe) and importlib.util.find_spec('capstone') else ''
    h = hashlib.sha256()
    for f in [os.path.abspath(__file__), vnames.__file__] + [path(p) for p in INPUTS]:
        with open(f, 'rb') as g:
            h.update(hashlib.sha256(g.read()).digest())
    file = os.path.join(home, 'evidence_%s%s.pkl' % (h.hexdigest()[:12], '' if exe else '_noexe'))
    if os.path.exists(file):
        with open(file, 'rb') as f:
            return pickle.load(f)
    d = build(exe)
    os.makedirs(home, exist_ok=True)
    with open(file + '.new', 'wb') as f:
        pickle.dump(d, f, 4)
    for x in os.listdir(home):
        if re.match(r'evidence_\w+\.pkl$', x):
            os.remove(os.path.join(home, x))
    os.replace(file + '.new', file)
    return d

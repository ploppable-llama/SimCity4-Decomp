"""Compare the names of virtual methods in our sources with the class tables (work/gx/classtables).

    python tools/vnames.py <file.cpp> [...]        disagreements of these files (and of the headers they include)
    python tools/vnames.py --all [--tsv out.tsv]   every source and header of reconstruction/, one line per class, slot and name
        --kinds args,ambiguous,...                 also list these kinds (default: name)

A wrong name never changes the bytes, so the build cannot find it. This tool works out the vtable slot of every
virtual method a file declares (own preprocessor and class parser: base classes, overrides, destructors, overloads in
MSVC order) and looks the slot up in the tables, by class name without its address suffix. Kinds:

    name        the slot has another name in the tables and the arguments fit: worth correcting
    args        another name, but the number or kind of arguments differs: the table row, our declaration or
                our class name is wrong, look before changing anything
    overload    one of several overloads; ours is a longer form of the name, which keeps the slot order
    ambiguous   the tables of this class (it has several, or base and class differ) give different names
    kept        reviewed by hand and left as it is, with the reason: work/gx/classtables/kept_names.tsv
    doubtful    too little else of the class agrees with the tables: its name is probably a guess
    layout      the method has this name in the tables, and its function is there, but at another slot: the class is
                declared with slots left out

A class with several vtables (one per base) is compared with the one its declaration describes: Tables.describes decides it
by the addresses of the functions our sources place, the base classes, the subobject offset and the slot count, never by the
names. When that leaves more than one table the differences are ambiguous.

Placeholders (Slot14, vfn_0x30, Unused07, ...) are never reported. A name counts as right when any source names the
slot so: gzcom-dll (interfaces.tsv), the Mac names (fnslots.tsv, pureslots.tsv) or work/gx/winmac.tsv.
"""
import collections
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
if not os.path.isdir(os.path.join(ROOT, 'reconstruction')):
    ROOT = os.path.dirname(ROOT)
INC = os.path.join(ROOT, 'reconstruction', 'include')
CT = os.environ.get('SC4_CLASSTABLES') or os.path.join(ROOT, 'work', 'gx', 'classtables')

# ---------------------------------------------------------------- a small preprocessor and class parser

CM = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|//(?:[^\n\\]|\\\r?\n|\\.)*|/\*.*?\*/', re.S)
TK = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|[A-Za-z_]\w*|\.?\d(?:[\w.]|(?<=[eE])[+-])*|##|::|->\*?|\.\.\.|[^\sA-Za-z_0-9]')
ID = re.compile(r'[A-Za-z_]\w*$')
LINE = re.compile(r'(?:[^\n\\]|\\\r?\n|\\)*\n?')
SUFFIX = re.compile(r'(?:_(?:[0-9A-Fa-f]{8}|[0-9a-f]{6}))+$')
DEFS = {'__COUNTER__': '0', '__LINE__': '1', '_MSC_VER': '1310', '_WIN32': '1', '_M_IX86': '600', '__cplusplus': '199711L', 'SC4_SUPPORTS_MMX': '1', 'SC4_SUPPORTS_SSE': '1',
        'SC4_SUPPORTS_3DNOW': '1'}


def blank(m):
    s = m.group(0)
    if s[0] in '"\'':
        return s
    return re.sub(r'[^\n]', ' ', s)


class Src:
    """one file: logical lines [(offset, directive text or None, tokens)]"""
    cache = {}

    def __init__(self, path, text=None):
        self.path = path
        if text is None:
            with open(path, 'rb') as f:
                text = f.read().decode('latin-1')
        self.text = text
        t = CM.sub(blank, text)
        self.lines = []
        i, n = 0, len(t)
        while i < n:
            m = LINE.match(t, i)
            s = m.group(0)
            if not s:
                break
            st = s.lstrip()
            if st.startswith('#'):
                self.lines.append((i, st, s))
            elif st:
                self.lines.append((i, None, [(x.group(0), path, i + x.start(), 0) for x in TK.finditer(s) if x.group(0) != '\\']))
            i = m.end()

    @classmethod
    def get(cls, path):
        if path not in cls.cache:
            cls.cache[path] = cls(path)
        return cls.cache[path]


def toks(s, path, off):
    return [(x.group(0), path, off + x.start(), 1) for x in TK.finditer(s) if x.group(0) != '\\']


class PP:
    def __init__(self, incs=(INC,)):
        self.m = {k: (None, toks(v, None, 0)) for k, v in DEFS.items()}
        self.counter = 0
        self.out = []
        self.once = set()
        self.incs = incs

    def cond(self, s):
        s = re.sub(r'\bdefined\s*\(?\s*(\w+)\s*\)?', lambda m: '1' if m.group(1) in self.m else '0', s)
        s = ' '.join(t[0] for t in self.expand(toks(s, None, 0)))
        s = re.sub(r'\b(\d\w*?)[uUlL]+\b', r'\1', s)
        s = re.sub(r'\b[A-Za-z_]\w*\b', '0', s)
        s = s.replace('&&', ' and ').replace('||', ' or ').replace('& &', ' and ').replace('| |', ' or ')
        s = re.sub(r'!\s*(?!=)', ' not ', s).replace('= =', '==').replace('> =', '>=').replace('< =', '<=').replace(' not  =', '!=')
        try:
            return bool(eval(s, {'__builtins__': {}}))
        except Exception:
            return False

    def file(self, src, depth=0):
        st = []          # [active, taken]
        buf = []
        on = True
        for off, d, x in src.lines:
            if d is None:
                if on:
                    buf += x
                continue
            m = re.match(r'#\s*(\w+)', d)
            if not m:
                continue
            k, rest = m.group(1), d[m.end():]
            if k in ('if', 'ifdef', 'ifndef'):
                if not on:
                    st.append((False, True, on))
                else:
                    v = self.cond(rest) if k == 'if' else (rest.split()[0] in self.m) == (k == 'ifdef')
                    st.append((v, v, on))
                on = st[-1][0] and st[-1][2]
            elif k in ('elif', 'else') and st:
                a, t, o = st.pop()
                v = o and not t and (k == 'else' or self.cond(rest))
                st.append((v, t or v, o))
                on = v and o
            elif k == 'endif' and st:
                on = st.pop()[2]
            elif on:
                if k in ('define', 'undef', 'include'):
                    # a macro call may span lines: only flush complete text before a directive
                    self.flush(buf)
                    buf = []
                if k == 'define':
                    base = off + (len(x) - len(d)) + m.end()
                    mm = re.match(r'\s+(\w+)(\(([^)]*)\))?', rest)
                    if mm:
                        par = None if mm.group(2) is None else [p.strip() for p in re.sub(r'\\\r?\n', ' ', mm.group(3)).split(',') if p.strip()]
                        self.m[mm.group(1)] = (par, toks(rest[mm.end():], src.path, base + mm.end()))
                elif k == 'undef':
                    self.m.pop((rest.split() or [''])[0], None)
                elif k == 'include' and depth < 12:
                    mm = re.match(r'\s*["<]([^">]+)[">]', rest)
                    if mm:
                        n = mm.group(1).replace('\\', '/')
                        for q in (os.path.dirname(src.path),) + tuple(self.incs):
                            p = os.path.normpath(os.path.join(q, n))
                            if q and os.path.isfile(p):
                                s2 = Src.get(p)
                                if p in self.once:
                                    break
                                if re.search(r'#\s*pragma\s+once', s2.text):
                                    self.once.add(p)
                                self.file(s2, depth + 1)
                                break
        self.flush(buf)
        return self

    def flush(self, buf):
        if buf:
            self.out += self.expand(buf)

    def expand(self, ts, hide=frozenset()):
        M = self.m
        if not any(t[0] in M for t in ts):
            return list(ts)
        out = []
        i, n = 0, len(ts)
        while i < n:
            t = ts[i]
            d = M.get(t[0])
            if t[0] == '__COUNTER__':
                out.append((str(self.counter), None, -1, 1))
                self.counter += 1
                i += 1
                continue
            if d is None or t[0] in hide:
                out.append(t)
                i += 1
                continue
            par, body = d
            if par is None:
                out += self.expand(self.paste(body, {}), hide | {t[0]})
                i += 1
                continue
            j = i + 1
            if j >= n or ts[j][0] != '(':
                out.append(t)
                i += 1
                continue
            dep, args, cur = 0, [], []
            while j < n:
                c = ts[j][0]
                if c == '(':
                    dep += 1
                    if dep > 1:
                        cur.append(ts[j])
                elif c == ')':
                    dep -= 1
                    if dep == 0:
                        break
                    cur.append(ts[j])
                elif c == ',' and dep == 1:
                    args.append(cur)
                    cur = []
                else:
                    cur.append(ts[j])
                j += 1
            args.append(cur)
            a = {p: (args[q] if q < len(args) else []) for q, p in enumerate(par)}
            # result is rescanned together with what follows only when it ends in a function-like name (rare): not done
            out += self.expand(self.paste(body, a, hide), hide | {t[0]})
            i = j + 1
        return out

    def paste(self, body, a, hide=frozenset()):
        out = []
        i, n = 0, len(body)
        while i < n:
            t = body[i]
            if t[0] == '#' and i + 1 < n and body[i + 1][0] in a:
                out.append(('""', None, -1, 1))
                i += 2
                continue
            nxt = i + 1 < n and body[i + 1][0] == '##'
            prv = i > 0 and body[i - 1][0] == '##'
            if t[0] == '##':
                i += 1
                if i < n:
                    r = a[body[i][0]] if body[i][0] in a else [body[i]]
                    if out and r:
                        l = out.pop()
                        out.append((l[0] + r[0][0], None, -1, 1))
                        out += r[1:]
                    else:
                        out += r
                    i += 1
                continue
            if t[0] in a:
                out += a[t[0]] if nxt or prv else self.expand(a[t[0]], hide)
            else:
                out.append(t)
            i += 1
        return out


BUILTIN = {'void', 'int', 'char', 'short', 'long', 'float', 'double', 'bool', 'unsigned', 'signed', '__int64', 'wchar_t', 'const', 'volatile',
           'struct', 'class', 'enum', 'union', 'register', '__w64'}
TD = {'uint32_t': 'unsigned int', 'int32_t': 'int', 'uint16_t': 'unsigned short', 'int16_t': 'short', 'uint8_t': 'unsigned char',
      'int8_t': 'signed char', 'int64_t': '__int64', 'uint64_t': 'unsigned __int64', 'size_t': 'unsigned int', 'uint': 'unsigned int', 'u32': 'unsigned int',
      'uint32': 'unsigned int', 'int32': 'int', 'UINT': 'unsigned int', 'DWORD': 'unsigned long', 'BOOL': 'int', 'ulong': 'unsigned long'}


def split_args(ts):
    out, cur, d = [], [], 0
    for t in ts:
        c = t[0]
        if c in '([{<':
            d += 1
        elif c in ')]}>':
            d -= 1
        if c == ',' and d == 0:
            out.append(cur)
            cur = []
        else:
            cur.append(t)
    if cur or out:
        out.append(cur)
    if len(out) == 1 and [t[0] for t in out[0]] == ['void']:
        out = []
    return out


def argtype(ts):
    w = []
    for t in ts:
        if t[0] == '=':
            break
        w.append(t[0])
    if '(' in w:                                       # function pointer
        return ' '.join(w)
    if '[' in w:
        i = w.index('[')
        w = w[:i - 1 if i and ID.match(w[i - 1]) and len([x for x in w[:i] if ID.match(x) and x not in ('const', 'struct', 'class', 'unsigned')]) > 1 else i] + ['*']
    elif len(w) > 1 and ID.match(w[-1]) and w[-1] not in BUILTIN:
        p = [x for x in w[:-1] if x not in ('const', 'volatile', 'struct', 'class', 'enum', 'union', 'register', '::') or x == '::']
        if p and p[-1] != '::':
            w = w[:-1]
    if '*' not in w and '&' not in w:
        w = [x for x in w if x not in ('const', 'volatile')]
    elif w and w[-1] == 'const':
        w = w[:-1]
    w = [x for x in w if x not in ('struct', 'class', 'enum', 'union', 'register', '__w64')]
    s = []
    for x in w:
        s += TD.get(x, x).split()
    # canonical: sort the base words, const first
    i = next((k for k, x in enumerate(s) if x in '*&'), len(s))
    b = s[:i]
    if 'long' in b and '__int64' not in b and 'double' not in b and b.count('long') == 1:
        pass
    if b == ['unsigned']:
        b = ['unsigned', 'int']
    if b in (['signed', 'int'], ['signed']):
        b = ['int']
    if len(b) > 1 and b[-1] == 'int' and ('short' in b or 'long' in b):
        b = b[:-1]
    c = 'const' in b
    b = [x for x in b if x != 'const']
    return ' '.join((['const'] if c else []) + b + s[i:])


class Slot:
    __slots__ = ('name', 'args', 'const', 'ret', 'pure', 'decls', 'body')

    def __init__(self, name, args, const, ret, pure, decl, body=None):
        self.name, self.args, self.const, self.ret, self.pure, self.decls, self.body = name, args, const, ret, pure, [decl], body

    def copy(self):
        s = Slot(self.name, self.args, self.const, self.ret, self.pure, None)
        s.decls = list(self.decls)
        return s


class Cls:
    def __init__(self, name, tok, kind):
        self.name, self.tok, self.kind = name, tok, kind
        self.bases = []
        self.funcs = []       # every member function: (Slot, is_virtual, order)
        self.tables = []      # [(path of base names, [Slot])] ; [0] is the primary table
        self.origin = []      # per table: [(base Cls, index of the table in that base)], parallel to its path
        self.tmpl = False


QUAL = {'virtual', 'inline', '__forceinline', '__inline', 'explicit', '__cdecl', '__stdcall', '__thiscall', '__fastcall', 'extern'}


class Parser:
    def __init__(self, tokens):
        self.t = tokens
        self.classes = {}
        self.order = []
        self.made = {}        # 'Fill<4>' -> its Cls, or None
        self.parse(0, len(tokens), '')

    def close(self, i, a='{', b='}'):
        t, d, n = self.t, 0, len(self.t)
        while i < n:
            c = t[i][0]
            if c == a:
                d += 1
            elif c == b:
                d -= 1
                if d == 0:
                    return i
            i += 1
        return n - 1

    def head(self, i, n):
        """class head at i -> (name token, bases, index of '{') or None"""
        t = self.t
        j = i + 1
        while j < n:
            c = t[j][0]
            if c == '__declspec':
                j = self.close(j + 1, '(', ')') + 1
                continue
            break
        if j >= n or not ID.match(t[j][0]):
            return None
        nm = t[j]
        j += 1
        if j < n and t[j][0] == '<':
            k, d = j, 0
            while j < n:
                if t[j][0] == '<':
                    d += 1
                elif t[j][0] == '>':
                    d -= 1
                    if d == 0:
                        break
                j += 1
            j += 1
            nm = (nm[0] + ''.join(x[0] for x in t[k:j]),) + nm[1:]      # (a specialisation: Fill<0>)
        while j + 1 < n and t[j][0] == '::' and ID.match(t[j + 1][0]):
            nm = t[j + 1]
            j += 2
        if j >= n:
            return None
        if t[j][0] == '{':
            return nm, [], j
        if t[j][0] != ':':
            return None
        bases, cur, d = [], [], 0
        j += 1
        while j < n and not (t[j][0] == '{' and d == 0):
            c = t[j][0]
            if c in (';', ')'):
                return None
            if c == '<':
                d += 1
            if c == '>':
                d -= 1
            if c == ',' and d == 0:
                bases.append(cur)
                cur = []
            elif c not in ('public', 'private', 'protected', 'virtual'):
                cur.append(c)
            j += 1
        bases.append(cur)
        return nm, [''.join(b).split('::')[-1] if '<' not in b else ''.join(b) for b in bases], j

    def parse(self, i, n, scope):
        t = self.t
        while i < n:
            c = t[i][0]
            if c in ('class', 'struct'):
                h = self.head(i, n)
                if h:
                    e = self.close(h[2])
                    self.cls(h, e, scope, c, self.is_tmpl(i), self.tparam(i))
                    i = e + 1
                    continue
            i += 1

    def is_tmpl(self, i):
        return i > 0 and self.t[i - 1][0] == '>'

    def tparam(self, i):
        """N of the 'template <int N>' in front of i, or None"""
        w = [x[0] for x in self.t[max(0, i - 5):i]]
        return w[3] if len(w) == 5 and w[:2] == ['template', '<'] and w[2] in ('int', 'unsigned') and w[4] == '>' else None

    def base(self, b):
        """The class a base name means. A template with one int parameter (struct Fill : Fill<N - 1>, the usual way to
        skip slots) is made for its argument; anything else that is unknown is None."""
        if '<' not in b:
            return self.classes.get(b)
        if b in self.made:
            return self.made[b]
        self.made[b] = None                               # (also ends a recursion)
        m = re.match(r'(\w+)<([-+*/()\s0-9a-fA-FxX]+)>$', b)
        if not m:
            return None
        try:
            v = int(eval(m.group(2).replace('/', '//'), {'__builtins__': {}}))
        except Exception:
            return None
        if not 0 <= v < 400:
            return None
        c = self.classes.get('%s<%d>' % (m.group(1), v))
        q = self.classes.get(m.group(1))
        if c is None and q is not None and q.tmpl:
            c = Cls('%s<%d>' % (m.group(1), v), q.tok, q.kind)
            c.bases = [re.sub(r'\b%s\b' % q.tmpl, str(v), x) for x in q.bases]
            c.funcs = [(Slot('Slot' if s.name != '~' else '~', ['%s<%d>' % (s.name, v)] + s.args, s.const, s.ret, s.pure, s.decls[0]), w, k)
                       for s, w, k in q.funcs]
            self.layout(c)
        self.made[b] = c
        return c

    def cls(self, h, end, scope, kind, tmpl, param=None):
        t = self.t
        nm, bases, i = h
        c = Cls(nm[0], nm, kind)
        c.bases = bases
        c.tmpl = tmpl and param
        i += 1
        k = 0
        while i < end:
            x = t[i][0]
            if x in ('public', 'private', 'protected') and t[i + 1][0] == ':':
                i += 2
                continue
            if x in ('class', 'struct'):
                h2 = self.head(i, end)
                if h2:
                    e = self.close(h2[2])
                    self.cls(h2, e, nm[0], x, False)
                    i = e + 1
                    continue
            if x == ';':
                i += 1
                continue
            # one member: to ';' or a body
            j, d, par, eq = i, 0, -1, False
            while j < end:
                y = t[j][0]
                if y == '(':
                    if d == 0 and par < 0 and not eq:
                        par = j
                    d += 1
                elif y == ')':
                    d -= 1
                elif y == '=' and d == 0 and 'operator' not in (t[j - 1][0], t[j - 2][0]):
                    eq = True
                elif y == ';' and d == 0:
                    break
                elif y == '{' and d == 0:
                    break
                j += 1
            body = None
            if j < end and t[j][0] == '{':
                e = self.close(j)
                if par < 0:                              # enum/union/unnamed struct {...} name;
                    j = e
                    while j < end and t[j][0] != ';':
                        j += 1
                else:
                    body = (j, e)
            if par > i and x not in ('typedef', 'friend', 'using', 'enum', 'union', 'template'):
                f = self.func(i, par, j, c, body, k)
                if f:
                    c.funcs.append(f)
                    k += 1
            i = (body[1] if body else j) + 1
        self.layout(c)
        self.classes[c.name] = c
        self.order.append(c)

    def func(self, i, par, j, c, body, k):
        t = self.t
        h = t[i:par]
        words = [x[0] for x in h]
        if 'static' in words:
            return None
        virt = 'virtual' in words
        if 'operator' in words:
            q = words.index('operator')
            name = 'operator' + ''.join(words[q + 1:])
            tok = h[q]
            if name == 'operator' and t[par + 1][0] == ')':
                name = 'operator()'
                par += 2
        else:
            if not h or not ID.match(words[-1]):
                return None
            tok = h[-1]
            name = words[-1]
            q = len(words) - 1
            if q and words[q - 1] == '~':
                name = '~'
                q -= 1
        e = self.close(par, '(', ')')
        args = split_args(t[par + 1:e])
        tail = [x[0] for x in t[e + 1:j]]
        ret = ' '.join(w for w in words[:q] if w not in QUAL)
        if not ret and name != '~' and not name.startswith('operator') and name != c.name and not virt:
            return None                                   # a macro call or the like
        s = Slot(name, [argtype(a) for a in args], 'const' in tail, ret, tail[-2:] == ['=', '0'], (c.name, tok), body)
        return s, virt, k

    def layout(self, c):
        tabs, c.origin = [], []
        for b in c.bases:
            bc = self.base(b)
            if bc and bc.tables:
                for j, (p, sl) in enumerate(bc.tables):
                    tabs.append(((b,) + p, [s.copy() for s in sl]))
                    c.origin.append([(bc, j)] + bc.origin[j])
        new = []
        for s, virt, k in c.funcs:
            hit = False
            for p, sl in tabs:
                for x in sl:
                    if x.name == s.name and (s.name == '~' or (x.args == s.args and x.const == s.const)):
                        x.decls.append(s.decls[0])
                        x.pure = s.pure
                        hit = True
                        break
            if not hit and virt:
                new.append(s)
        if new:
            groups, seen = [], {}
            for s in new:
                if s.name in seen:
                    seen[s.name].insert(0, s)
                else:
                    seen[s.name] = [s]
                    groups.append(seen[s.name])
            flat = [s for g in groups for s in g]
            if tabs:
                tabs[0] = (tabs[0][0], tabs[0][1] + flat)
            else:
                tabs = [((), flat)]
                c.origin = [[]]
        c.tables = tabs


def parse_file(path, incs=(INC,), text=None):
    """Parser of one source: .order lists its classes (headers included), each with .tables of Slots."""
    pp = PP(incs)
    pp.file(Src(path, text) if text is not None else Src(path))
    return Parser(pp.out)


# ---------------------------------------------------------------- the tables

SUFFIX = re.compile(r'(?:_(?:[0-9A-Fa-f]{8}|[0-9A-Fa-f]{6}))+$')
IUNK = ('QueryInterface', 'AddRef', 'Release')
PLACEHOLDER = re.compile(
    r'^(?:_*(?:vfn|vslot|slot|vfunc|vf|vt|vtbl|pad|pure|unused|unknown|unk|unnamed|reserved|dummy|filler|gap|skip|virt|virtual|method|func|'
    r'fn|ext|sub|m|f|s|v|u|p|x|y|z|a|b|c|d|e|g|h|i|k|n|o|q|r|t|w|get|set)_?(?:0x)?[0-9A-F]*(?:_[0-9A-Z]{1,8})*_*'
    r'|(?:vfn|vslot|slot)_\w*|slot[A-Z]\d+|(?:get|set)?(?:fields?|unknown|unused|slot|reserved|value|virtual|method)_?[0-9A-F]*|[A-Z]{1,3}_?\d+[0-9A-F]*'
    r'|\w*(?:slot|vfn|unknown|unused)_?(?:0x)?[0-9A-F]+(?:recursive)?)$', re.I)
SCALAR = re.compile(r'^(?:void|bool|int|unsigned int|long|unsigned long|float|double|char|short|unsigned short|unsigned char|signed char|'
                    r'\w*int\d*(?:_t)?|__int64|unsigned __int64|intptr_t|)$')
ROOTS = {'cIGZUnknown', 'cRZUnknown', 'cRZRefCount', 'cRZBaseUnknown'}
PLACED = re.compile(r'^([0-9A-F]{8}) [^\n?]*\?(\w+)@(\w+)@@', re.M)
WIDE = {'double', '__int64', 'unsigned __int64', 'long long', 'unsigned long long'}
FLOATS = {'float', 'double'}


def plain(name):
    """A name without the address suffixes our integration adds: HasSection_00936707 -> HasSection."""
    while True:
        n = SUFFIX.sub('', name)
        if n == name or not n:
            return name
        name = n


def placeholder(name):
    return name in IUNK or name == '~' or bool(PLACEHOLDER.match(name))


def rows(name):
    p = name if os.path.isabs(name) else os.path.join(CT, name)
    if not os.path.exists(p):
        return
    with open(p, encoding='utf-8', errors='replace') as f:
        for r in csv.DictReader((l for l in f if not l.startswith('#')), delimiter='\t', quoting=csv.QUOTE_NONE):
            yield r


def words(args):
    """Argument kinds, one letter per stack word: P pointer or reference, F float, D half a double, I other scalar, ? by value."""
    o = ''
    for a in args:
        if a == '...':
            return None
        if '*' in a or '&' in a or '(' in a or '[' in a:
            o += 'P'
        elif a in WIDE:
            o += 'DD'
        elif a in FLOATS:
            o += 'F'
        elif SCALAR.match(a):
            o += 'I'
        else:
            o += '?'
    return o


def split_signature(text):
    """'cX::Foo(long, void**) const' -> ('cX', 'Foo', ['long', 'void * *']); arguments None when there are none in the text"""
    i = text.find('(', 1)
    q, a = (text, None) if i < 0 else (text[:i], text[i + 1:text.rindex(')')])
    c, _, n = q.rpartition('::')
    if n.startswith('~'):
        n = '~'
    if a is not None:
        a = [argtype(x) for x in split_args(toks(a, None, 0))]
    return c.split('::')[-1], re.sub(r'_\d$', '', n), a


class Ref:
    """one name a source gives a slot"""
    __slots__ = ('name', 'args', 'ret', 'source', 'function')

    def __init__(self, name, args, ret, source, function=''):
        self.name, self.args, self.ret, self.source, self.function = name, args, ret, source, function


class Tables:
    def __init__(self):
        self.iface = {}                                   # interface -> {slot: Ref}
        for r in rows('interfaces.tsv'):
            a = [argtype(x) for x in split_args(toks(r['args'].split(';')[0], None, 0))]
            self.iface.setdefault(r['interface'], {})[int(r['slot'])] = Ref(r['method'], a, r['ret'], 'gzcom-dll')
        self.vt = {r['va']: r for r in rows('vtables.tsv')}
        self.own = collections.defaultdict(dict)
        for fn in ('fnslots.tsv', 'pureslots.tsv'):
            for r in rows(fn):
                self.own[r['vftable']][int(r['slot'])] = r
        self.by = collections.defaultdict(list)
        for va, r in self.vt.items():
            if not r['class'].startswith('Class_'):
                self.by[r['class']].append(va)
        self.winmac = collections.defaultdict(set)
        for r in rows(os.path.join(ROOT, 'work', 'gx', 'winmac.tsv')):
            self.winmac[r['win_va']].add(split_signature(r['mac_name'])[1])
        self.memo = {}
        self.index = collections.defaultdict(list)
        self.kept = {(r['class'], r['slot'], r['ours']) for r in rows('kept_names.tsv')}
        self.known = collections.defaultdict(set)
        self.link = {}                                    # vftable -> the interface it implements
        self.text = None
        self.places = {}

    def table(self, va, seen=()):
        """[Ref or None] of a vftable, inherited slots from its base table"""
        if va in self.memo:
            return self.memo[va]
        r = self.vt[va]
        n, b = int(r['slots']), r['base_vftable']
        base = self.table(b, seen + (va,)) if b in self.vt and b not in seen else []
        out = []
        for i in range(n):
            o = self.own[va].get(i)
            if o is None:
                out.append(base[i] if i < len(base) else None)
                continue
            t, src = (o['method'], 'gzcom-dll') if o['method'] else (o['mac_name'], 'Mac ' + (o.get('evidence') or 'interface').split(' ')[0])
            if t:
                c, nm, a = split_signature(t)
                x = self.iface.get(c, {}).get(i) if o['method'] else None
                if nm == 'op_' and x is not None:
                    nm = x.name                           # (operator==, which the tables cannot spell)
                if x is not None and x.name == nm:
                    a = x.args if a is None else a
                out.append(Ref(nm, a, x.ret if x is not None and x.name == nm else None, src, o.get('function', '')))
            else:
                out.append(base[i] if i < len(base) and not (o.get('fix') or '').startswith('misfit') else None)
        self.memo[va] = out
        return out

    def interface(self, va):
        """The gzcom-dll interface a vftable implements, found by its names: {slot: Ref} ({} when none is clear)"""
        if not self.index:
            for c, sl in self.iface.items():
                for i, r in sl.items():
                    if i > 2:
                        self.index[i, r.name].append(c)
        k, n = collections.Counter(), 0
        for i, r in enumerate(self.table(va)):
            if i > 2 and r:
                n += 1
                k.update(self.index.get((i, r.name), ()))
        if not k:
            return {}
        c, hits = min(k.items(), key=lambda t: (-t[1], len(self.iface[t[0]]), t[0]))
        rivals = sum(1 for i, r in enumerate(self.table(va)) if i > 2 and r and i in self.iface[c])
        return self.iface[c] if hits >= 4 and hits >= 0.75 * rivals else {}

    def methods(self, cls):
        """every method name the Mac names give this class, at any slot"""
        if not self.known:
            for r in self.own.values():
                for o in r.values():
                    if o['mac_name']:
                        c, n, _ = split_signature(o['mac_name'])
                        self.known[c].add(n)
            for r in rows(os.path.join(ROOT, 'work', 'gx', 'winmac.tsv')):
                if '::' in r['mac_name']:
                    c, n, _ = split_signature(r['mac_name'])
                    self.known[c].add(n)
        return self.known.get(cls, ())

    def unsafe(self, va, slot):
        """Is a row the table cannot hold (fix: misfit) among the slots this class adds around `slot`?"""
        if va not in self.vt:
            return False
        b = self.vt[va]['base_vftable']
        n = int(self.vt[b]['slots']) if b in self.vt else 0
        return any((slot >= n) == (i >= n) and abs(i - slot) < 12 and (o.get('fix') or '').startswith('misfit')
                   for i, o in self.own[va].items())

    def candidates(self, cls, only=None):
        """the slot lists a class name can mean: [(where, {slot: Ref})]; `only`: the vftable its declaration describes"""
        if (cls, only) in self.memo:
            return self.memo[cls, only]
        out = []
        if cls in self.iface:
            out.append(('gzcom-dll', self.iface[cls]))
        for va in self.by.get(cls, ()):
            t = {i: x for i, x in enumerate(self.table(va)) if x}
            if t and only in (None, va):
                out.append((va, t))
                self.link[va] = self.interface(va)
        self.memo[cls, only] = out
        return out

    def functions(self, va, slot):
        """addresses of the functions in a slot of a vftable and of the tables it derives from"""
        out, seen = set(), set()
        while va in self.vt and va not in seen:
            if slot in self.own[va]:
                out.add(self.own[va][slot].get('function') or '')
            seen.add(va)
            va = self.vt[va]['base_vftable']
        return out - {''}

    def ancestors(self, va):
        """names of the classes a vftable derives from, with the interface it implements"""
        out, seen, g = set(), set(), self.interface(va)
        out.update(c for c, sl in self.iface.items() if sl is g)
        while va in self.vt and va not in seen:
            seen.add(va)
            out.add(self.vt[va]['class'])
            va = self.vt[va]['base_vftable']
        return out

    def bound(self, cls):
        """{method: {addresses}} of the functions our sources place under this class name (any address suffix)"""
        if self.text is None:
            self.text = ''
            for f in ('decompiled.txt', 'symbols.txt'):
                p = os.path.join(ROOT, 'reconstruction', f)
                if os.path.exists(p):
                    with open(p, 'rb') as h:
                        self.text += h.read().decode('latin-1') + '\n'
        if cls in self.places:
            return self.places[cls]
        if len(self.places) == 12:                        # many classes: one pass over the text for all of them
            self.places = collections.defaultdict(dict)
            for m in PLACED.finditer(self.text):
                self.places[plain(m.group(3))].setdefault(plain(m.group(2)), set()).add(m.group(1))
        if len(self.places) > 12 or isinstance(self.places, collections.defaultdict):
            return self.places[cls]
        out, t, i = {}, self.text, self.text.find('@' + cls)
        while i >= 0:
            a = t.rfind('\n', 0, i) + 1
            m = PLACED.match(t, a)
            if m and plain(m.group(3)) == cls:
                out.setdefault(plain(m.group(2)), set()).add(m.group(1))
            i = t.find('@' + cls, i + 1)
        self.places[cls] = out
        return out

    def describes(self, cls, slots, bases, index):
        """Which vftable a declaration describes: (vftable, why), or (None, '') when that cannot be told.
        cls: the plain class name; slots, bases: the declared table and the names of the classes it comes from; index: 0 for the
        first table of the class. The names of the methods are no evidence here: they are what is being checked."""
        vas = self.by.get(cls, ())
        if len(vas) < 2:
            return (vas[0], 'only one') if vas else (None, '')
        # 1. the functions our sources place under these names are in one table, at these slots
        placed, score = self.bound(cls), []
        for va in vas:
            hit = miss = 0
            for i, s in enumerate(slots):
                f = None if placeholder(plain(s.name)) else placed.get(plain(s.name))      # (vfn_0x10 is in every table)
                if f:
                    if self.functions(va, i) & f:
                        hit += 1
                    else:
                        miss += 1
            score.append((hit, miss, va))
        score.sort(key=lambda x: -x[0])
        if score[0][0] > max(score[0][1], score[1][0]):
            return score[0][2], 'function addresses'
        # 2. a table that has room for the declared slots and derives from the declared bases
        room = [va for va in vas if int(self.vt[va]['slots']) >= len(slots)]
        named = {plain(b) for b in bases if '<' not in b} - ROOTS
        hit = [va for va in room if (self.ancestors(va) - ROOTS - {cls}) & named]
        if len(hit) == 1:
            return hit[0], 'base class'
        # 3. the only table with room; the first table of a class with bases is the one at offset 0 (a class without
        # them may be a copy of any part of the object: cSCLua in most of our sources is its cIGZLua5Thread part at 8)
        zero = [va for va in room if self.vt[va]['offset'] == '0']
        if len(room) == 1 and (zero or not (bases and index == 0)):
            return room[0], 'slot count'
        if index == 0 and named and len(zero) == 1 and (not hit or zero[0] in hit):
            return zero[0], 'offset'
        return None, ''


# ---------------------------------------------------------------- the comparison

WIDTH = {'char': 1, 'signed char': 1, 'unsigned char': 1, 'bool': 1, 'short': 2, 'unsigned short': 2, 'int': 4, 'unsigned int': 4, 'long': 4,
         'unsigned long': 4, 'float': 'f', 'double': 'd', '__int64': 8, 'unsigned __int64': 8}


def pointee(a):
    m = re.match(r'^(?:const )?([a-z_ 0-9]+?) [*&]$', a)
    return WIDTH.get(m.group(1)) if m else None


def stems(name):
    return {w.lower().rstrip('s') for w in re.findall(r'[A-Z]+(?![a-z])|[A-Z]?[a-z]+|\d+', name)} - {'get', 'set', 'is', 'a', 'as', 'the', 'to', 'of', ''}


def returns(ret):
    """V void, P pointer or reference, F float, B bool, I other scalar, S struct by value (hidden argument), ? named type"""
    q = re.sub(r'\b(?:const|struct|class|enum|virtual)\b', '', ret).strip()
    if q == 'void' or not q:
        return 'V'
    if '*' in q or '&' in q:
        return 'P'
    if q in FLOATS:
        return 'F'
    if q == 'bool':
        return 'B'
    if SCALAR.match(' '.join(TD.get(w, w) for w in q.split())) or q in WIDE:
        return 'I'
    return 'S' if re.match(r'^(?:c[A-Z0-9]|s[A-Z]|std\b|SC4(?:Rect|Point|String))', q) else '?'


def fits(slot, ref):
    """Can our declaration be the referenced method: True, False, or None when the reference does not say"""
    if ref.args is None:
        return None
    a, b = words(slot.args), words(ref.args)
    if a is None or b is None:
        return a == b
    if len(a) != len(b):
        return False
    if any(pointee(x) and pointee(y) and pointee(x) != pointee(y) for x, y in zip(slot.args, ref.args)):
        return False                                      # (GetFloat32(float &) is not GetSint32(int &))
    if ref.ret is not None:
        r, q = returns(slot.ret), returns(ref.ret)
        if r != q and r != 'V' and not (r in 'BI?' and q in 'BI?'):
            return False
        if r != q and q == 'S':
            return False                                  # (the hidden argument)
        if r in 'BI' and q in 'BI' and r != q and not stems(plain(slot.name)) & stems(ref.name):
            return None
    return all(x == y or '?' in (x, y) and 'P' not in (x, y) and 'D' not in (x, y) for x, y in zip(a, b))


def choose(slots, cands):
    """The candidate lists that agree best with the declared names: ([(where, refs)], doubtful)"""
    best, top = [], None
    for where, refs in cands:
        agree = bad = other = 0
        for i, s in enumerate(slots):
            r = refs.get(i)
            n = plain(s.name)
            if r is None or n in IUNK and i < 3 or n not in IUNK and placeholder(n):
                continue
            if r.name == n:
                agree += 1
            elif fits(s, r) is False or n in IUNK:
                bad += 1
            else:
                other += 1
        k = (agree - 2 * bad, agree)
        x = (where, refs, agree, bad, other)
        if top is None or k > top:
            best, top = [x], k
        elif k == top:
            best.append(x)
    return best


def place(T, cls, refs, slot, name):
    """Does our function of this name sit at another slot of the table, and is it called so there?"""
    at = [i for i, r in refs.items() if r.name == name and i != slot]
    vas = T.bound(cls).get(name, ()) if at else ()
    return any(T.functions(va, i) & set(vas) for va in T.by.get(cls, ()) for i in at)


class Finding:
    __slots__ = ('kind', 'cls', 'slot', 'name', 'target', 'source', 'args', 'decl', 'where', 'fit', 'agree', 'bad', 'other')

    def __init__(self, **k):
        for a in self.__slots__:
            setattr(self, a, k.get(a))


def compare(parser, T, kinds=None):
    """Findings for every named slot of every class of a parsed file (all kinds, also 'ok')"""
    out, memo = [], {}
    for c in parser.order:
        for k, (path, slots) in enumerate(c.tables):
            views, unsure = [], set()
            for d, j in ([(c, 0)] if k == 0 else []) + c.origin[k]:
                b = plain(d.name)
                if b not in T.by and b not in T.iface:
                    continue
                if (d, j) not in memo:
                    memo[d, j] = T.describes(b, d.tables[j][1], d.tables[j][0] or d.bases[:1], j)[0]
                va = memo[d, j]
                q = T.candidates(b, va)
                if va is None and len(T.by.get(b, ())) > 1:
                    unsure.add(b)                         # its table is not known: all of them count
                    views.append((b, [x + (0, 0, 0) for x in q]))
                elif q:
                    views.append((b, choose(slots, q)))
            if not any(v for _, v in views):
                continue
            for i, s in enumerate(slots):
                n = plain(s.name)
                if placeholder(n):
                    continue
                refs = []                                 # the introducing (most basic) class first
                for b, ch in reversed(views):
                    for where, r, agree, bad, other in ch:
                        g = T.link.get(where, {})
                        if i in g:
                            refs.append((b, 'gzcom-dll', g[i], agree, bad, other, g))
                        if i in r:
                            refs.append((b, where, r[i], agree, bad, other, r))
                if not refs:
                    continue
                f = Finding(cls=refs[0][0], slot=i, name=n, args=s.args, decl=s.decls[0], where=refs[0][1], agree=refs[0][3], bad=refs[0][4],
                            other=refs[0][5])
                out.append(f)
                if any(x[2].name == n for x in refs) or any(n in T.winmac.get(x[2].function, ()) for x in refs if x[2].function):
                    f.kind, f.target = 'ok', n
                    continue
                if (f.cls, str(i), n) in T.kept:
                    f.kind = 'kept'
                    f.target, f.source = refs[0][2].name, refs[0][2].source
                    continue
                gz = [x for x in refs if x[2].source == 'gzcom-dll']
                use = gz or refs
                t = {x[2].name for x in use}
                r = use[0][2]
                f.target, f.source, f.fit = r.name, r.source, fits(s, r)
                over = [x for x in use if sum(1 for y in x[6].values() if y.name == x[2].name) > 1]
                if len(t) > 1:
                    f.kind = 'ambiguous'
                    f.target = '/'.join(sorted(t))
                elif r.name in IUNK or r.name == '~' or r.name.startswith(('operator', 'op_')):
                    f.kind = 'args'
                elif over and (n.startswith(r.name) or r.name.startswith(n)):
                    f.kind = 'overload'
                elif place(T, f.cls, use[0][6], i, n):
                    f.kind = 'layout'
                elif use[0][4] and 3 * use[0][4] > use[0][3] + use[0][5]:
                    f.kind = 'doubtful'
                elif use[0][0] in unsure:
                    f.kind = 'ambiguous'
                elif f.fit is not True:
                    f.kind = 'args'
                elif not gz and (re.match(r'(?:GetService|SetService|IsService|OnTick|OnIdle)', r.name) or n in T.methods(use[0][0]) or T.unsafe(use[0][1], i) or
                                 not use[0][3] and not stems(n) & stems(r.name)):
                    f.kind = 'ambiguous'                  # the Mac names alone, against a name with evidence of its own
                else:
                    f.kind = 'name'
    return out


def check_file(path, T, text=None):
    return compare(parse_file(os.path.abspath(path), text=text), T)


def warnings(path, limit=8):
    """Lines for ./sc4 submit: names declared in this file itself that differ from the tables. Never raises."""
    try:
        me = os.path.abspath(path)
        seen, out = set(), []
        for f in check_file(path, Tables()):
            tok = f.decl[1]
            if f.kind != 'name' or tok[1] != me or (f.cls, f.slot, f.name) in seen:
                continue
            seen.add((f.cls, f.slot, f.name))
            out.append('%s slot %d: this file calls it %s, the class tables %s (%s)' % (f.cls, f.slot, f.name, f.target, f.source))
        return out[:limit] + (['... and %d more: python tools/vnames.py %s' % (len(out) - limit, path)] if len(out) > limit else [])
    except Exception:
        return []


_T = None


def _one(path):
    global _T
    if _T is None:
        _T = Tables()
    try:
        fs = check_file(path, _T)
    except Exception as e:
        return path, repr(e), []
    rel = lambda p: os.path.relpath(p, ROOT).replace('\\', '/') if p else '(macro)'
    return path, '', [(f.kind, f.cls, f.slot, f.name, f.target, f.source or '', ', '.join(f.args), rel(f.decl[1][1]), f.decl[1][2], f.decl[0],
                       str(f.where)) for f in fs]


def sources():
    out = []
    for top in ('src', 'include'):
        for d, _, fs in os.walk(os.path.join(ROOT, 'reconstruction', top)):
            out += [os.path.join(d, f) for f in fs if f.lower().endswith(('.c', '.cpp', '.h'))]
    return sorted(out)


def main(a):
    kinds, tsv = {'name'}, None
    if '--kinds' in a:
        i = a.index('--kinds')
        kinds = set(a[i + 1].split(','))
        del a[i:i + 2]
    if '--tsv' in a:
        i = a.index('--tsv')
        tsv = a[i + 1]
        del a[i:i + 2]
    every = '--all' in a
    files = sources() if every else [x for x in a if not x.startswith('-')]
    if not files:
        print(__doc__)
        return 2
    if every:
        from multiprocessing import Pool
        with Pool(min(12, os.cpu_count() or 4)) as p:
            res = p.map(_one, files, chunksize=40)
    else:
        res = [_one(os.path.abspath(f)) for f in files]
    seen = {}
    for path, err, fs in res:
        if err:
            print('%s: not read: %s' % (path, err))
        for f in fs:
            seen.setdefault((f[7], f[8], f[2], f[9]), f)
    group = collections.defaultdict(set)
    count, bad = collections.Counter(), collections.defaultdict(set)
    for f in seen.values():
        count[f[0]] += 1
        bad[f[0]].add(f[7])
        if f[0] in kinds:
            group[f[0], f[1], f[2], f[3], f[4], f[5], f[6]].add(f[7])
    lines = ['\t'.join(str(x) for x in k) + '\t%d\t%s' % (len(v), sorted(v)[0]) for k, v in sorted(group.items())]
    if tsv:
        with open(tsv, 'w', encoding='utf-8', newline='\n') as o:
            o.write('kind\tclass\tslot\tours\ttables\tsource\targs\tfiles\tfirst_file\n' + ''.join(l + '\n' for l in lines))
    else:
        print('\n'.join(lines))
    print('%d files; declarations (files): %s' % (len(files), ', '.join('%s %d (%d)' % (k, n, len(bad[k])) for k, n in count.most_common())))
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))

"""A light C++ scanner (not a parser): top-level items of a file, and the hashes ("facets") reviews are tied to.

A function has three facets, each a short hash of a token stream without comments and whitespace:
  body   the function itself, every name replaced by its order of first use, so that a consistent
         renaming, an added comment or a move to another file changes nothing
  use    body, plus the declarations it relies on: only the members, prototypes, macros and inline
         helpers whose names it mentions, wherever they are declared
  names  like use, but with the real names (address suffixes such as _0046AEC0 removed)
A type has `body` (= use) and `names` over its whole definition.
"""
import functools
import hashlib
import re

SKIP = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)
TOK = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|[A-Za-z_]\w*|\.?\d(?:[eE][+-]\d|[\w.])*'
                 r'|->|::|<<|>>|<=|>=|==|!=|&&|\|\||\+\+|--|[-+*/%&|^]=|\S')
SUFFIX = re.compile(r'(?:_00[0-9A-Fa-f]{6})+(?=_|$)')
PLACEHOLDER = re.compile(r'(?:FUN|DAT|PTR|LAB|SUB|sub|loc|dword|byte|off|flt|dbl|PTR_\w*)_*\Z')
KEYWORDS = frozenset('''if else for while do return switch case default break continue goto sizeof new delete this const
unsigned signed int char short long float double void bool true false struct class union enum virtual static inline
__forceinline operator __int64 volatile extern typedef template typename public private protected friend throw try catch
__cdecl __stdcall __fastcall __thiscall __declspec __asm register using namespace explicit mutable auto static_cast
reinterpret_cast const_cast dynamic_cast wchar_t'''.split())
# Names with a fixed meaning: replacing one by another is a real change, so they are never anonymised.
KNOWN = frozenset('''std _STL vector list map set multimap multiset deque string wstring pair hash_map hash_set basic_string
auto_ptr memcpy memset memmove memcmp strlen strcpy strcmp strncpy strcat sprintf malloc free realloc atexit abs fabs sqrt
sin cos floor ceil min max swap sort find begin end push_back erase insert offsetof'''.split())


def digest(tokens):
    return hashlib.sha1('\x1f'.join(tokens).encode('utf-8', 'replace')).hexdigest()[:12]


def bare(name):
    """Name without address suffixes, but FUN_0090CF63 stays: there the address is the name."""
    if '_00' not in name:
        return name
    short = SUFFIX.sub('', name)
    return name if not short or PLACEHOLDER.match(short + '_') else short


def bare_text(text):
    return re.sub(r'[A-Za-z_]\w*_00[0-9A-Fa-f]{6}\w*', lambda m: bare(m.group(0)), text)


def clean(raw):
    """(code, mask), both as long as the text: comments blanked; in mask, string contents too."""
    raw = raw.replace('\r\n', '\n').replace('\r', '\n').replace('\\\n', '  ')

    def blank(m):
        s = m.group(0)
        return re.sub(r'[^\n]', ' ', s) if s[0] == '/' else s

    def hide(m):
        s = m.group(0)
        if s[0] == '/' or s.startswith('".text$') or len(s) < 3:
            return s
        return s[0] + '~' * (len(s) - 2) + s[-1]
    code = SKIP.sub(blank, raw)
    return code, SKIP.sub(hide, code)


def tokens(code):
    return TOK.findall(code)


BRACE = re.compile(r'[{}]')


def close(mask, i):
    """Offset after the brace that closes the one at i."""
    depth = 0
    for m in BRACE.finditer(mask, i):
        depth += 1 if m.group(0) == '{' else -1
        if depth == 0:
            return m.end()
    return len(mask)


def items(mask, lo=0, hi=None):
    """Top-level items as (kind, start, brace, end); kind is type, func, data, decl or other. brace is -1 for decl."""
    hi = len(mask) if hi is None else hi
    out, i = [], lo
    stop = re.compile(r'[;{]')
    while i < hi:
        m = stop.search(mask, i, hi)
        if not m:
            break
        head = mask[i:m.start()]
        start = i + len(head) - len(head.lstrip(' \t\n\f\v}'))      # a stray } closes nothing we opened (#if branches)
        h = head.strip().lstrip('} \t\n')
        if m.group(0) == ';':
            if h:
                out.append(('decl', start, -1, m.end()))
            i = m.end()
            continue
        end = min(close(mask, m.start()), hi)
        if re.search(r'(^|\s)namespace\b[^()]*$', h) or re.search(r'extern\s+"[^"]*"\s*$', h):
            out += items(mask, m.end(), end - 1)
        elif re.match(r'(typedef\s+)?(template\s*<.*?>\s*)?(class|struct|union|enum)\b', h, re.S) \
                and not re.search(r'\)\s*(const)?\s*$', h):
            q = mask.find(';', end)
            end = hi if q < 0 else q + 1
            out.append(('type', start, m.start(), end))
        elif '=' in h.split('(')[0]:
            q = mask.find(';', end)
            end = hi if q < 0 else q + 1
            out.append(('data', start, m.start(), end))
        else:
            out.append(('func' if '(' in h else 'other', start, m.start(), end))
        i = end
    return out


TYPE_HEAD = re.compile(r'(?:typedef\s+)?(?:template\s*<[^{}]*?>\s*)?(?:class|struct|union|enum)\b\s*'
                       r'(?:__declspec\s*\([^)]*\)\s*)?(\w*)\s*(?:<[^{]*?>)?\s*(?::(?!:)(.*))?$', re.S)
DEFINE = re.compile(r'^[ \t]*#[ \t]*define[ \t]+(\w+)([^\n]*)', re.M)
INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]+["<]([^">\n]+)[">]', re.M)
SEG = re.compile(r'code_seg\s*\(\s*(?:"\.text\$([0-9A-Fa-f]{8})[^"]*")?')
QUAL = re.compile(r'((?:\w+\s*(?:<[^()]*>)?\s*::\s*)*(?:~\s*\w+|operator\s*[^\s\w(]+|operator\s*\(\s*\)|operator\s+[\w *]+|\w+))\s*$')


def qualname(head):
    """Class::name of a function header, without template arguments and address suffixes."""
    head = re.sub(r'__declspec\s*\([^()]*\)|throw\s*\([^()]*\)', ' ', head)
    cut = head.find('(', head.find('operator') + 8) if re.search(r'\boperator\s*\(', head) else head.find('(')
    m = QUAL.search(head[:cut] if cut >= 0 else head)
    if not m:
        return ''
    q = re.sub(r'<[^()]*>', '', re.sub(r'\s+', '', m.group(1)))
    return '::'.join(bare(p) for p in q.split('::'))


class Source:
    """One file, split into what the index needs."""

    def __init__(self, raw):
        self.raw = raw.replace('\r\n', '\n').replace('\r', '\n').replace('\\\n', '  ')     # same offsets as code and mask
        self.code, self.mask = clean(raw)
        nopp = re.sub(r'(?m)^[ \t]*#[^\n]*', lambda m: ' ' * len(m.group(0)), self.mask)
        self.types, self.funcs, self.decls = {}, [], {}
        self.macros = {m.group(1): self.code[m.start(2):m.end(2)] for m in DEFINE.finditer(self.mask)}
        self.includes = INCLUDE.findall(self.code)
        segs = [(m.start(), (m.group(1) or '').upper()) for m in SEG.finditer(self.mask)]
        k = 0
        for kind, a, b, e in items(nopp):
            while k + 1 < len(segs) and segs[k + 1][0] < a:
                k += 1
            seg = k if segs and segs[k][0] < a else None
            if kind == 'type':
                m = TYPE_HEAD.match(nopp[a:b].strip())
                name = m.group(1) if m else ''
                if not name:                                   # typedef struct { ... } Name;
                    t = re.search(r'(\w+)\s*;\s*$', nopp[close(nopp, b):e])
                    name = t.group(1) if t else ''
                if name:
                    self.types[name] = ((m.group(2) or '').strip() if m else '',
                                        self.code[b + 1:close(nopp, b) - 1], a, e)
            elif kind == 'func':
                head = nopp[a:b]
                self.funcs.append({'a': a, 'b': b, 'e': e, 'seg': seg, 'qual': qualname(head),
                                   'va': segs[seg][1] if seg is not None else '',
                                   'inline': bool(re.search(r'\b(?:inline|__forceinline)\b|\btemplate\s*<\s*\w', head))})
            else:
                text = self.code[a:e]
                name = decl_name(nopp[a:b if b >= 0 else e - 1])
                if name:
                    self.decls.setdefault(name, text)
        self.placed = {}                                       # address -> spans of the function placed there
        taken = {}
        for f in self.funcs:
            if f['va'] and not f['inline'] and taken.setdefault(f['seg'], f['qual']) == f['qual']:
                self.placed.setdefault(f['va'], []).append(f)
        placed = {id(f) for v in self.placed.values() for f in v}
        self.helpers = {f['qual'].split('::')[-1]: self.code[f['a']:f['e']]
                        for f in self.funcs if id(f) not in placed and f['qual']}

    def text(self, spans):
        return '\n'.join(self.code[f['a']:f['e']] for f in spans)

    def masked(self, spans):
        return '\n'.join(self.mask[f['a']:f['e']] for f in spans)

    def by_name(self, qual):
        """Spans of the function called Class::name: a definition in the file or in the class body."""
        hit = [f for f in self.funcs if f['qual'] == qual]
        if hit or '::' not in qual:
            return hit
        cls, name = qual.rsplit('::', 1)
        for t, (_, _, a, e) in self.types.items():
            if bare(t) == cls:
                b = self.mask.find('{', a)
                return [{'a': i, 'b': j, 'e': k, 'qual': qual} for kind, i, j, k in items(self.mask, b + 1, e)
                        if kind == 'func' and qualname(re.sub(r'\b(?:public|private|protected)\s*:', ' ',
                                                              self.mask[i:j])) == name]
        return []


def decl_name(h):
    h = h.split('=')[0] if 'operator' not in h else h
    h = re.sub(r'__declspec\s*\([^()]*\)', ' ', h).strip()
    m = re.search(r'\(\s*(?:__\w+\s*)?(?:\w+::)?\*+\s*(\w+)', h) if h.startswith('typedef') else None
    m = m or re.search(r'([~\w]+)\s*\(', h) or re.search(r'(\w+)\s*(?:\[[^;]*\]|:\s*\w+)*\s*$', h)
    return m.group(1) if m and m.group(1) not in KEYWORDS else ''


@functools.lru_cache(maxsize=20000)
def members(body):
    """A class body as [(declared name, token tuple)]. Access labels are dropped; a member's inline body stays with it."""
    out, i, n = [], 0, len(body)
    body = re.sub(r'(?m)^[ \t]*#[^\n]*', '', body)
    mask = clean(body)[1]
    stop, n = re.compile(r'[;{]'), len(mask)
    while i < n:
        m = stop.search(mask, i)
        j = m.start() if m else n
        head = re.sub(r'\b(?:public|private|protected)\s*:(?!:)', ' ', mask[i:j])
        e = n if not m else m.end()
        if m and m.group(0) == '{':
            e = close(mask, j)
            if '(' not in head:                                # nested type: up to its semicolon
                q = mask.find(';', e)
                e = n if q < 0 else q + 1
        text = re.sub(r'\b(?:public|private|protected)\s*:(?!:)', ' ', body[i:e])
        if text.strip(' \t\n;'):
            nm = re.match(r'\s*(?:class|struct|union|enum)\s+(\w+)\s*$', head) if m and m.group(0) == '{' else None
            t = tokens(text)
            names = [nm.group(1)] if nm else [decl_name(head).lstrip('~')]
            if not nm and '(' not in head and ',' in head:      # int a, *b, c[2];
                names = re.findall(r'(\w+)\s*(?:\[[^\]]*\]\s*)*(?=,|$)', head.strip())
            out.append((tuple(x for x in names if x), tuple(t)))
        i = max(e, i + 1)
    return out


IDENT = re.compile(r'[A-Za-z_]\w*\Z')


def related(toks, env, limit=300):
    """The declarations a function relies on, as [(where, tokens)], in a fixed order. env.find(name) gives
    ('type', (bases, body)) | ('text', source text) | None."""
    used = dict.fromkeys(t for t in toks if IDENT.match(t) and t not in KEYWORDS)
    queue, types, done, out = list(used), [], set(), []
    emitted = set()

    def scan():
        """Emit members of the reached types that the function mentions; new types they name are reached too."""
        k = 0
        while k < len(types):
            tname, bases, body = types[k]
            k += 1
            by = {}
            for names, t in members(body):
                for x in names:
                    by.setdefault(x, []).append(t)
            for u in list(used):
                for t in by.get(u, ()):
                    if (tname, t) in emitted or len(out) >= limit:
                        continue
                    emitted.add((tname, t))
                    out.append((tname, t))
                    if '{' in t:                               # an inline member: what it mentions counts as used
                        used.update(dict.fromkeys(x for x in t if IDENT.match(x) and x not in KEYWORDS))
                    reach([x for x in t if IDENT.match(x)])
            reach(re.findall(r'\w+', bases))

    def reach(names):
        for n in names:
            if n in done or n in KEYWORDS:
                continue
            done.add(n)
            d = env.find(n)
            if not d:
                continue
            if d[0] == 'type':
                types.append((n,) + d[1])
            elif len(out) < limit:
                t = tuple((['#define', n] if d[2] else []) + tokens(d[1]))
                out.append(('', t))
                more = [x for x in t if IDENT.match(x) and x not in KEYWORDS]
                if '{' in t or d[2]:
                    used.update(dict.fromkeys(more))
                reach(more)
    reach(queue)
    n = -1
    while n != len(out):
        n = len(out)
        scan()
        reach(list(used))
    return out


def anonymise(toks, seen=None):
    seen = {} if seen is None else seen
    out = []
    for t in toks:
        if IDENT.match(t) and t not in KEYWORDS and t not in KNOWN:
            out.append(seen.setdefault(t, '$%d' % len(seen)))
        else:
            out.append(t)
    return out


def facets(toks, rel):
    seen = {}
    body = anonymise(toks, seen)
    extra = [t for _, r in rel for t in r]
    return {'body': digest(body), 'use': digest(body + ['|'] + anonymise(extra, seen)),
            'names': digest([bare(t) for t in toks] + ['|'] + [bare(t) for t in extra])}


def type_tokens(name, bases, body):
    body = re.sub(r'\b(?:public|private|protected)\s*:(?!:)', ' ', body)
    return [name, ':'] + tokens(bases) + ['{'] + tokens(body) + ['}']

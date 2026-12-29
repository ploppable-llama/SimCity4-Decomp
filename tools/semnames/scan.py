"""Which names one source file declares. Built on the preprocessor and class parser of tools/vnames.py.

scan(path) returns plain lists (they are stored as JSON); nothing here judges a name.

  types    [name, kind, bases, members, slots, slots left out, used]
             member  [name, place, type, 'a' if an array of plain numbers + 'r' if the file uses the name]
                                              place: offset as a number, or 'a+k': k-th after the a-th unknown size
             slot    [class that introduced it, slot number or '?k', name, 1 if the file calls or defines it]
                     (placeholders nobody calls are only counted, except in a header: they are nine tenths of all slots)
  funcs    [va or '', Class::name, parameters [[name, type]], locals [[name, type]], helper 0/1, used, virtual 0/1]
  globals  [name, static 0/1, used]      protos: a number      constants [name, enum]      macros [name, used]

Only names written in this file are listed; what a header declares is listed when the header itself is scanned.
"""
import collections
import os
import re

import vnames as v

SEG = re.compile(r'^[ \t]*#[ \t]*pragma[ \t]+code_seg\s*\(\s*(?:"\.text\$([0-9A-Fa-f]{8})[^"]*")?', re.M)
SIZE = {'char': 1, 'bool': 1, 'short': 2, 'int': 4, 'long': 4, 'float': 4, 'unsigned': 4, 'signed': 4, 'double': 8, '__int64': 8, 'wchar_t': 2,
        'uint8_t': 1, 'int8_t': 1, 'uint16_t': 2, 'int16_t': 2, 'uint32_t': 4, 'int32_t': 4, 'int64_t': 8, 'uint64_t': 8, 'size_t': 4, 'uint': 4,
        'u8': 1, 'u16': 2, 'u32': 4, 'i32': 4, 's32': 4, 'uchar': 1, 'ushort': 2, 'ulong': 4, 'byte': 1, 'undefined': 1, 'undefined1': 1, 'undefined2': 2,
        'undefined4': 4, 'undefined8': 8, 'BYTE': 1, 'WORD': 2, 'DWORD': 4, 'BOOL': 4, 'UINT': 4, 'HWND': 4, 'HANDLE': 4, '__m64': 8, 'intptr_t': 4,
        'uint32': 4, 'uint16': 2, 'uint8': 1, 'int32': 4, 'int16': 2, 'dword': 4, 'word': 2, 'HRESULT': 4, 'ptrdiff_t': 4, 'COLORREF': 4}
STD = {'vector': 12, 'string': 12, 'basic_string': 12, 'wstring': 12, 'list': 4, 'map': 12, 'set': 12, 'multimap': 12, 'multiset': 12, 'deque': 40,
       'auto_ptr': 4, 'slist': 4}
SPEC = {'extern', 'static', 'const', 'volatile', 'register', 'inline', '__inline', '__forceinline', 'virtual', 'explicit', 'mutable', 'friend',
        '__cdecl', '__stdcall', '__thiscall', '__fastcall', 'signed', 'unsigned', 'struct', 'class', 'union', 'enum', 'typename', '__w64', 'auto', 'far', 'near',
        'WINAPI', 'CALLBACK', '__restrict', 'STDMETHODCALLTYPE'}
BASIC = {'void', 'int', 'char', 'short', 'long', 'float', 'double', 'bool', '__int64', 'wchar_t', 'signed', 'unsigned', '__m64', '__m128'}
STMT = {'if', 'else', 'for', 'while', 'do', 'return', 'switch', 'case', 'default', 'break', 'continue', 'goto', 'sizeof', 'new', 'delete', 'this', 'throw',
        'try', 'catch', 'using', 'namespace', 'public', 'private', 'protected', 'operator', 'true', 'false', 'template', '__asm', '__try', '__except',
        '__finally', '__leave', 'static_cast', 'reinterpret_cast', 'const_cast', 'dynamic_cast', 'typedef', 'typeid', 'friend'}
CONV = {'__cdecl', '__stdcall', '__thiscall', '__fastcall', 'WINAPI', 'CALLBACK', 'STDMETHODCALLTYPE'}
NOTNAME = SPEC | BASIC | STMT
OPEN, SHUT = {'(': ')', '[': ']', '{': '}'}, {')', ']', '}'}
WORD = re.compile(r'[A-Za-z_]\w*\Z')


def is_name(x):
    return x not in NOTNAME and bool(WORD.match(x))


def after(t, i, n):
    """Index after the bracket that closes the one at i."""
    d = 0
    while i < n:
        c = t[i][0]
        if c in OPEN:
            d += 1
        elif c in SHUT:
            d -= 1
            if d <= 0:
                return i + 1
        i += 1
    return n


def angle(t, i, n):
    """Index after the '>' that closes the '<' at i; i itself when this is a comparison."""
    d, j = 0, i
    while j < n:
        c = t[j][0]
        if c == '<':
            d += 1
        elif c == '>':
            d -= 1
            if d == 0:
                return j + 1
        elif c in (';', '{', '}'):
            return i
        elif c == '(':
            j = after(t, j, n)
            continue
        j += 1
    return i


class Decl:
    """One declaration of a file, class body or statement: names with their types, or a function."""
    __slots__ = ('kind', 'names', 'qual', 'args', 'body', 'end', 'words')

    def __init__(self):
        self.kind, self.names, self.qual, self.args, self.body, self.words = '', [], '', None, None, ()


def declarators(t, i, n):
    """'int *a = 1, b[3]' -> [(name token, type words, array tokens, bits)]. Types are the words written, without the name."""
    out, first = [], None
    while i < n:
        seg, j, arr, bits, init = [], i, [], False, False
        while j < n and t[j][0] != ',':
            c = t[j][0]
            if c == '=':
                init = True
            if c in OPEN:
                e = after(t, j, n)
                if not init and not bits:
                    if c == '[':
                        arr.append([x[0] for x in t[j + 1:e - 1]])
                    elif c == '(':
                        seg.append(('(', t[j + 1:e - 1]))
                j = e
                continue
            if c == '<' and not init and seg and isinstance(seg[-1], tuple) and seg[-1][0] != '(' and WORD.match(seg[-1][0]):
                e = angle(t, j, n)
                if e > j:
                    seg += [('<' + ' '.join(x[0] for x in t[j + 1:e - 1]) + '>', None)]
                    j = e
                    continue
            if c == ':' and not init:
                bits = True
            if not init and not bits:
                seg.append(t[j])
            j += 1
        name, words, fp = None, [], False
        for x in seg:
            if x[0] == '(' and name is None or x[0] == '(' and not fp and not any(w[0] == '*' for w in words[-1:]):
                inner = x[1]
                w = [y[0] for y in inner]
                k = next((k for k, y in enumerate(w) if y in '*&'), None)
                if k is not None and all(y in CONV or y == '::' or WORD.match(y) for y in w[:k]) and (name is None or len(words) == 0 or not fp):
                    q = [y for y in inner[k:] if is_name(y[0])]
                    if name is not None:
                        words.append(name[0])
                    if q and not fp:
                        name, fp = q[0], True
                        words.append('(*)')
                        a = w.index('[') if '[' in w else -1
                        if a > 0:
                            arr.append(w[a + 1:w.index(']')])
                continue
            if x[0] == '(':
                continue
            if fp:
                continue
            if name is not None:
                words.append(name[0])
                name = None
            if is_name(x[0]):
                name = x
            else:
                words.append(x[0])
        if first is None:
            first = [w for w in words if w not in '*&']
            if name is not None and not [w for w in first if w not in SPEC or w in ('unsigned', 'signed')]:
                return []                                      # one word: a macro call, an expression
            out.append((name, words, arr, bits))
        else:
            out.append((name, first + words, arr, bits))
        i = j + 1
    return out


def parse(t, i, n, scope_class=None):
    """The declaration that starts at i (a Decl with .end), for files, namespaces and class bodies."""
    d = Decl()
    if t[i][0] == 'template':
        i += 1
        if i < n and t[i][0] == '<':
            i = max(angle(t, i, n), i + 1)
    k, par, eq, oper = i, -1, False, False
    while k < n:
        c = t[k][0]
        if c == '__declspec':
            k = after(t, k + 1, n)
            continue
        if c == 'operator':
            oper = True
            k += 1
            while k < n and t[k][0] not in ('(', ';', '{') or k < n and t[k][0] == '(' and t[k - 1][0] == 'operator':
                k += 1 if t[k][0] != '(' else 2
            if k < n and t[k][0] == '(' and par < 0:
                par = k
                k = after(t, k, n)
            continue
        if c == '=' and par < 0:
            eq = True
        if c == ';':
            break
        if c == '<' and par < 0 and not eq and k > i and WORD.match(t[k - 1][0]):
            k = max(angle(t, k, n), k + 1)
            continue
        if c == '(' or c == '[':
            if c == '(' and par < 0 and not eq:
                par = k
            k = after(t, k, n)
            continue
        if c == '{':
            if par >= 0 and not eq:
                d.body = (k, after(t, k, n))
                k = d.body[1] - 1
                break
            k = after(t, k, n)
            continue
        if c == '}':
            break
        k += 1
    d.end = k + 1
    head = [x for x in t[i:par] if x[0] != '~'] if par >= 0 else []
    pe = after(t, par, n) if par >= 0 else 0
    inner = [x[0] for x in t[par + 1:pe - 1]] if par >= 0 else []
    star = next((q for q, x in enumerate(inner) if x == '*'), None)
    pointer = par >= 0 and not oper and star is not None and pe < n and t[pe][0] in ('(', '[') and all(x in CONV or x == '::' or WORD.match(x) for x in inner[:star])
    d.words = tuple(x[0] for x in t[i:par if par >= 0 else k])
    if d.words[:1] == ('typedef',):
        d.kind = 'typedef'
        d.names = declarators(t, i + 1, k)
        if len(d.names) == 1 and d.names[0][0] is None and par > 0 and not pointer:      # typedef int Fn(int);
            q = [x for x in t[i + 1:par] if is_name(x[0])]
            d.names = [(q[-1], [], [], False)] if q else []
        return d
    if d.words[:1] in (('friend',), ('using',), ('namespace',)):
        return d
    if par >= 0 and not eq and not pointer and (oper or head and WORD.match(head[-1][0])):
        lit = inner[:1] and (inner[0][:1] in '"\'-&' or inner[0][:1].isdigit())
        if d.body is None and lit and not oper:                # static Lock lock(3);
            d.kind, d.names = 'data', declarators(t, i, par)
            return d
        d.kind = 'func' if d.body else 'proto'
        d.args = (par + 1, pe - 1)
        d.qual = qualified(t, i, par, oper)
        own = [x for x in d.words if x not in SPEC and x not in '*&']
        if d.kind == 'proto' and not oper and '~' not in d.words and '::' not in d.words and len([x for x in d.words if WORD.match(x)]) < 2 \
                and (not own or own[-1] != scope_class):
            d.kind = ''                                        # NAME(args); a macro nobody defined here
        return d
    d.kind, d.names = 'data', declarators(t, i, d.body[0] if d.body else k)
    return d


def qualified(t, i, par, oper):
    j = par - 1
    if oper:
        while t[j][0] != 'operator':
            j -= 1
        name = 'operator' + ''.join(x[0] for x in t[j + 1:par])
    else:
        name = t[j][0]
    if j > i and t[j - 1][0] == '~':
        name, j = '~' + name, j - 1
    out = [name]
    while j - 1 > i and t[j - 1][0] == '::':
        j -= 2
        if t[j][0] == '>':
            d = 0
            while j > i:
                d += (t[j][0] == '>') - (t[j][0] == '<')
                j -= 1
                if d == 0:
                    break
        out.append(t[j][0])
    return '::'.join(reversed(out))


def params(t, a, b):
    out = []
    while a < b:
        k = a
        while k < b and t[k][0] != ',':
            if t[k][0] in OPEN:
                k = after(t, k, b)
            elif t[k][0] == '<':
                k = max(angle(t, k, b), k + 1)
            else:
                k += 1
        seg = t[a:k]
        ds = declarators(seg, 0, len(seg))
        if ds:
            nm, words, arr, _ = ds[0]
            own = [w for w in words if w not in SPEC and w not in '*&']
            if nm is not None and not own and not any(w in ('unsigned', 'signed') for w in words):
                nm, words = None, words + [nm[0]]              # only a type
            out.append([nm[0] if nm else '', ' '.join(words) + '[]' * len(arr)])
        elif [x[0] for x in seg] not in (['void'], ['...'], []):
            out.append(['', ' '.join(x[0] for x in seg)])
        a = k + 1
    return out


def local_names(t, a, b, skip):
    """Declarations in a function body, in order: [[name, type]]. skip: {start: end} of classes declared inside."""
    out, i, start = [], a, True
    while i < b:
        if i in skip:
            e = skip[i]
            q = e
            while q < b and t[q][0] != ';':                    # struct { ... } a, *b;
                q += 1
            for nm, words, arr, _ in declarators([('struct', None, 0, 0), ('{}', None, 0, 0)] + t[e:q], 0, q - e + 2):
                if nm:
                    out.append([nm[0], 'struct'])
            i, start = q, False
            continue
        c = t[i][0]
        if start and c in ('struct', 'union', 'enum') and t[i + 1][0] == '{':
            skip = dict(skip)
            skip[i] = after(t, i + 1, b)
            continue
        if start and (WORD.match(c) or c == '::') and (c not in STMT or c == 'typedef') or c == 'typedef':
            if c == 'typedef':
                while i < b and t[i][0] != ';':
                    i += 1
                continue
            e = declaration(t, i, b)
            if e:
                for nm, words, arr, _ in e[0]:
                    if nm:
                        out.append([nm[0], ' '.join(words) + '[]' * len(arr)])
                i, start = e[1], False
                continue
        start = c in (';', '{', '}', ':', 'else', 'do') or c == '(' and i > a and t[i - 1][0] in ('for', 'if', 'while', 'catch', 'switch')
        if c == '__asm':
            if t[i + 1][0] == '{':
                i = after(t, i + 1, b)
                continue
        i += 1
    return out


def declaration(t, i, b):
    """Is there a local declaration at i: (declarators, index where to go on) or None"""
    j, typ = i, False
    while j < b:
        c = t[j][0]
        if c in BASIC:
            typ = True
        elif c in SPEC:
            pass
        elif not typ and (c == '::' or WORD.match(c) and c not in STMT):
            while j < b and (t[j][0] == '::' or WORD.match(t[j][0])):
                if t[j][0] == '::':
                    j += 1
                    continue
                j += 1
                if j < b and t[j][0] == '<':
                    j = angle(t, j, b)
                if j < b and t[j][0] != '::':
                    break
            typ = True
            continue
        else:
            break
        j += 1
    if not typ:
        return None
    k = j
    while k < b and t[k][0] in ('*', '&', 'const', 'volatile', '__restrict'):
        k += 1
    if k >= b:
        return None
    c = t[k][0]
    if c == '(':
        e = after(t, k, b)
        w = [x[0] for x in t[k + 1:e - 1]]
        s = next((q for q, x in enumerate(w) if x == '*'), None)
        if s is None or not all(x in CONV or x == '::' or WORD.match(x) for x in w[:s]) or e >= b or t[e][0] not in ('(', '[') \
                or not any(is_name(x) for x in w[s:]):
            return None
        if t[e][0] == '(' and not (j > i and (t[j - 1][0] in BASIC or k > j or len(w) > 2 and w[0] in CONV or t[after(t, e, b)][0] in (';', '=', ','))):
            return None
    elif not is_name(c) or k + 1 >= b or t[k + 1][0] not in ('=', ';', ',', '(', '[', ':', ')'):
        return None
    if k + 1 < b and t[k + 1][0] == ')' and c != '(':          # catch (T e)
        return [(t[k], [x[0] for x in t[i:k]], [], False)], k + 1
    e, d = k, 0
    while e < b and not (t[e][0] == ';' or t[e][0] in SHUT):
        e = after(t, e, b) if t[e][0] in OPEN else e + 1
    return declarators(t, i, e), e


class Classes(v.Parser):
    """vnames.Parser that also remembers where each class body is."""

    def cls(self, h, end, *more):
        super().cls(h, end, *more)
        self.where[id(self.order[-1])] = (h[2], end)

    def parse(self, i, n, scope):
        self.where = {}
        super().parse(i, n, scope)


class Layout:
    """Offsets of data members, as far as the sizes of their types are known."""

    def __init__(self, classes):
        self.classes, self.done, self.alias, self.other = classes, {}, {}, set()

    def number(self, words):
        s = ' '.join(words)
        s = re.sub(r'sizeof \( ([^()]*) \)', lambda m: str((self.size(m.group(1).split()) or ('x',))[0]), s)
        s = re.sub(r'\b(0x[0-9a-fA-F]+|\d+)[uUlL]+\b', r'\1', s)
        if not re.match(r'[\s0-9a-fA-Fx+*/()%<>-]+$', s) or len(s) > 80:
            return None
        try:
            return int(eval(s.replace('/', '//').replace('< <', '<<').replace('> >', '>>'), {'__builtins__': {}}))
        except Exception:
            return None

    def size(self, words):
        """(size, alignment) of a type, or None"""
        if '*' in words or '&' in words or '(*)' in words:
            return 4, 4
        w = [x for x in words if x not in SPEC or x in ('unsigned', 'signed')]
        core = [x for x in w if x not in ('unsigned', 'signed')]
        if not core:
            return (4, 4) if w else None
        if 'enum' in words:
            return 4, 4
        core = [x for x in core if x not in ('std', '_STL', '::')] if core[0] in ('std', '_STL', '::') else core
        x = core[0]
        if x == 'long' and core[1:2] == ['double']:
            return 8, 8
        if x in BASIC and len(core) > 1 and 'short' in core:
            x = 'short'
        if len(core) > 1 and core[1][:1] == '<' and x in STD or x in ('string', 'wstring') and len(core) == 1:
            return STD[x], 4
        if x in self.classes and len(core) == 1:
            return self.done.get(x) or None
        if x in self.alias and len(core) == 1:
            return self.alias[x]
        if x in SIZE:
            return SIZE[x], SIZE[x]
        if x in self.other:
            return 4, 4
        return None


def fields(t, a, b, inside, lay, base, union=False):
    """([(name, place, words, array)], (size, alignment) or None) of the data members of one class body.
    base: offset to start from, or None. inside: {start: (end, class or None)} of nested classes."""
    out, pos, al, unknown, top = [], base, 1, 0, 0
    mark = 0 if base is not None else 1
    i = a
    funcs, enums = [], []

    def place(nm, words, arr, size):
        nonlocal pos, al, unknown, top, mark
        if pos is not None and size:
            s, g = size
            al = max(al, g)
            p = 0 if union else (pos + g - 1) // g * g
        else:
            p = pos
            s = None
        if p is None:
            where = '%d+%d' % (mark, unknown)
            unknown += 1
        else:
            where = p
        if nm:
            out.append((nm, where, words, arr))
        if s is None:
            if pos is not None and not union:
                mark += 1
            if not union:
                pos = None
            top = None
            return
        n = s
        for x in arr:
            k = lay.number(x)
            n = None if n is None or k is None else n * k
        if n is None:
            mark += 1
            pos = None if not union else pos
            top = None
        else:
            pos = p + n if not union else 0
            top = None if top is None else max(top, p + n)
    while i < b:
        c = t[i][0]
        if c in ('public', 'private', 'protected') and i + 1 < b and t[i + 1][0] == ':':
            i += 2
            continue
        if c == ';' or c == '}':
            i += 1
            continue
        if i in inside:
            e, cls = inside[i]
            q = e
            while q < b and t[q][0] != ';':
                q += 1
            if q > e:
                size = lay.done.get(cls)
                for nm, words, arr, _ in declarators([('struct', None, 0, 0), (cls or '{}', None, 0, 0)] + t[e:q], 0, q - e + 2):
                    if nm:
                        place(nm[0], ['struct', cls] + [w for w in words if w in '*&'], arr, (4, 4) if '*' in words else size)
            i = q + 1
            continue
        if c in ('struct', 'union', 'class') and i + 1 < b and t[i + 1][0] == '{':
            e = after(t, i + 1, b)
            q = e
            while q < b and t[q][0] != ';':
                q += 1
            names = declarators([('struct', None, 0, 0), ('{}', None, 0, 0)] + t[e:q], 0, q - e + 2) if q > e else []
            inner, size, f2, e2 = fields(t, i + 2, e - 1, inside, lay, 0, c == 'union')
            enums += e2
            if names and names[0][0]:
                for nm, words, arr, _ in names:
                    place(nm[0], ['struct', '{}'], arr, size)
                p0 = out[-1][1]
                out += [(n, p0 + w if isinstance(p0, int) and isinstance(w, int) else '%s.%s' % (p0, w), x, y) for n, w, x, y in inner]
            else:
                p0 = pos if pos is None or not size else (0 if union else (pos + size[1] - 1) // size[1] * size[1])
                out += [(n, p0 + w if p0 is not None and isinstance(w, int) else '%d+%d.%s' % (mark, unknown, w), x, y) for n, w, x, y in inner]
                place(None, [], [], size)
            i = q + 1
            continue
        if c == 'enum':
            q = i + 1
            while q < b and t[q][0] not in ('{', ';'):
                q += 1
            if q < b and t[q][0] == '{':
                nm = t[i + 1][0] if is_name(t[i + 1][0]) else ''
                e = after(t, q, b)
                enums.append((nm, enumerators(t, q + 1, e - 1), i))
                if nm:
                    lay.other.add(nm)
                q = e
                while q < b and t[q][0] != ';':
                    q += 1
                if q > e:
                    for x, words, arr, _ in declarators([('enum', None, 0, 0), (nm or '{}', None, 0, 0)] + t[e:q], 0, q - e + 2):
                        if x:
                            place(x[0], ['enum'], arr, (4, 4))
                i = q + 1
                continue
        d = parse(t, i, b, inside.get('name'))
        if d.kind in ('func', 'proto'):
            funcs.append((d, i))
        elif d.kind == 'typedef':
            enums.append((None, [x[0] for x in d.names if x[0]], i))
        elif d.kind == 'data' and d.names:
            static = 'static' in d.words
            bits = None
            for nm, words, arr, bf in d.names:
                if static:
                    if nm:
                        out.append((nm[0], 's' + nm[0], words, arr))
                    continue
                if bf:                                         # bit-fields: one unit, then the order in it
                    size = lay.size(words)
                    if bits is None or pos is None:
                        n0 = len(out)
                        place(nm[0] if nm else None, words, [], size)
                        bits = 0
                        if nm and out[n0:]:
                            out[-1] = (out[-1][0], '%s:0' % out[-1][1], words, [])
                            lay.bit = out[-1][1].split(':')[0]
                    elif nm:
                        bits += 1
                        out.append((nm[0], '%s:%d' % (lay.bit, bits), words, []))
                    continue
                place(nm[0] if nm else None, words, arr, lay.size(words))
        i = max(d.end, i + 1)
    size = None if top is None or pos is None and not union else (((max(top, pos or 0)) + al - 1) // al * al, al)
    return out, size, funcs, enums


def enumerators(t, a, b):
    out, i = [], a
    while i < b:
        if WORD.match(t[i][0]):
            out.append(t[i])
        while i < b and t[i][0] != ',':
            i = after(t, i, b) if t[i][0] in OPEN else i + 1
        i += 1
    return out


BYTES = {'char', 'unsigned char', 'uint8_t', 'byte', 'u8', 'undefined', 'undefined1', 'int', 'unsigned', 'unsigned int', 'uint32_t', 'undefined4', 'u32', 'short',
         'unsigned short', 'uint', 'BYTE', 'uint16_t', 'void *', 'int8_t', 'signed char'}


class File:
    def __init__(self, path, incs=None, text=None):
        self.path = path
        src = v.Src(path, text)
        pp = v.PP(incs or (v.INC,))
        pp.file(src)
        self.src, self.t = src, pp.out
        self.r = {'types': [], 'funcs': [], 'globals': [], 'protos': 0, 'constants': [], 'macros': []}
        self.header = path.lower().endswith('.h')
        self.count = collections.Counter(x[0] for x in self.t)
        self.called = {b[0] for a, b in zip(self.t, self.t[1:]) if a[0] in ('->', '.', '::', '&')}
        self.declared = collections.Counter()
        self.segs = [(m.start(), (m.group(1) or '').upper()) for m in SEG.finditer(v.CM.sub(v.blank, src.text))]
        self.run()

    def mine(self, tok, near=None):
        return tok[1] == self.path or tok[1] is None and (near is None or near[1] in (self.path, None))

    def run(self):
        t, n = self.t, len(self.t)
        self.p = Classes(t)
        self.lay = Layout(self.p.classes)
        self.bodies = {}                                       # start of the head -> (end, class)
        for c in self.p.order:
            a, e = self.p.where[id(c)]
            i = a
            while i >= 0 and not (t[i][0] in ('class', 'struct') and (i == 0 or t[i - 1][0] not in ('<', ','))):
                i -= 1
            self.bodies[i] = (e + 1, c.name)
        self.starts = {id(c): i for (i, _), c in zip(self.bodies.items(), self.p.order)} if len(self.bodies) == len(self.p.order) else {}
        self.todo = []
        self.in_func = {}
        for c in self.p.order:                                 # nested ones come first
            self.type(c)
        self.top(0, n, '')
        taken = {}
        for f in self.todo:
            self.func(*f, taken)
        for T in self.r['types']:
            T[6] = int(T[6] > 1)
            for m in T[3]:
                m[3] += 'r' if self.count[m[0]] > max(self.declared[m[0]], 1) else ''
        words = collections.Counter(re.findall(r'\w+', self.src.text))
        for off, d, x in self.src.lines:
            m = d and re.match(r'#\s*define\s+(\w+)(\(?)([^\n]*)', d)
            if m and not (m.group(3).strip() == '' and not m.group(2) and re.search(r'#\s*ifndef\s+%s\b' % m.group(1), self.src.text)):
                self.r['macros'].append([m.group(1), int(words[m.group(1)] > 1)])

    def type(self, c):
        t = self.t
        a, e = self.p.where[id(c)]
        novt = not c.tables
        base, bad = 0, False
        for b in c.bases:
            s = self.lay.done.get(b)
            if b in self.p.classes and s:
                base = (base + s[1] - 1) // s[1] * s[1] + (0 if s[0] == 1 and s[1] == 1 else s[0])
            else:
                bad = True
        if not novt and not any(self.p.classes[b].tables for b in c.bases if b in self.p.classes) and not bad:
            base += 4
        inside = {i: x for i, x in self.bodies.items() if a < i < e}
        inside['name'] = c.name
        fs, size, funcs, enums = fields(t, a + 1, e, inside, self.lay, None if bad else base)
        if size and (not novt or base):
            size = (max(size[0], (base + 3) // 4 * 4), max(size[1], 4)) if base >= 4 else size
            size = ((size[0] + size[1] - 1) // size[1] * size[1], size[1])
        elif size and size[0] == 0:
            size = (1, 1)
        self.lay.done[c.name] = size
        if not self.mine(c.tok, t[a]):
            return
        members = []
        for nm, where, words, arr in fs:
            w = ' '.join(x for x in words if x not in ('const', 'volatile', 'static', 'mutable'))
            self.declared[nm] += 1
            members.append([nm, where, w, 'a' if arr and w in BYTES else ''])
        slots, seen, left = [], set(), 0
        for path, sl in c.tables:
            for k, s in enumerate(sl):
                if s.decls[-1][0] == c.name and self.mine(s.decls[-1][1], t[a]):
                    first = s.decls[0][0]
                    lost = any(b not in self.p.classes for b in c.bases)
                    key = (first, '?%d' % k if lost and first == c.name else k, s.name)
                    if key not in seen:
                        seen.add(key)
                        used = s.name in self.called
                        if used or self.header or not v.placeholder(v.plain(s.name)):
                            slots.append(list(key) + [int(used)])
                        else:
                            left += 1
        for d, i in funcs:
            if d.kind == 'func':
                self.todo.append((d, c.name + '::' + d.qual.split('::')[-1], True))
        for nm, consts, i in enums:
            self.enum(nm, consts, c.name)
        self.r['types'].append([c.name, c.kind, list(c.bases), members, slots, left, self.count[c.name]])
        self.in_func[id(c)] = len(self.r['types']) - 1

    def enum(self, nm, consts, scope=''):
        if nm is None:                                         # typedefs
            for x in consts:
                if self.mine(x):
                    self.r['types'].append([x[0], 'typedef', [], [], [], 0, self.count[x[0]]])
            return
        if nm:
            self.r['types'].append([nm, 'enum', [], [], [], 0, self.count[nm]])
        self.r['constants'] += [[x[0], nm] for x in consts if self.mine(x)]

    def top(self, i, n, scope):
        t = self.t
        while i < n:
            tok = t[i]
            c = tok[0]
            if tok[1] is not None and tok[1] != self.path:     # a header: skip to our own text
                i += 1
                continue
            if c in (';', '}'):
                i += 1
                continue
            if c == '__pragma':
                i = after(t, i + 1, n)
                continue
            if i in self.bodies or c == 'typedef' and i + 1 in self.bodies:
                td = c == 'typedef'
                e = self.bodies[i + td][0]
                q = e
                while q < n and t[q][0] != ';':
                    if t[q][0] in OPEN:
                        if t[q][0] == '{' and t[q - 1][0] == ')':
                            break
                        q = after(t, q, n)
                    else:
                        q += 1
                if q > e:
                    head = [('struct', None, 0, 0), ('{}', None, 0, 0)]
                    for nm, words, arr, _ in declarators(head + t[e:q], 0, q - e + 2):
                        if nm:
                            if td:
                                self.r['types'].append([nm[0], 'typedef', [], [], [], 0, self.count[nm[0]]])
                            else:
                                self.r['globals'].append([nm[0], 0, int(self.count[nm[0]] > 1)])
                i = q + 1
                continue
            if c == 'namespace' or c == 'extern' and i + 1 < n and t[i + 1][0][:1] == '"':
                j = i + 1
                while j < n and t[j][0] not in ('{', ';') and not (c == 'extern' and j > i + 1):
                    j += 1
                if j < n and t[j][0] == '{':
                    e = after(t, j, n)
                    self.top(j + 1, e - 1, scope)
                    i = e
                else:
                    i = j
                continue
            if c == 'template' and i + 1 < n and t[i + 1][0] == '<':
                j = max(angle(t, i + 1, n), i + 2)
                if j in self.bodies or j < n and t[j][0] in ('class', 'struct') and j in self.bodies:
                    i = j
                    continue
            elif c == 'template' or c == 'extern' and i + 1 < n and t[i + 1][0] == 'template':       # explicit instantiation
                while i < n and t[i][0] != ';':
                    i += 1
                continue
            j = i + (c == 'typedef')
            if j < n and t[j][0] in ('enum', 'struct', 'union', 'class', 'const', 'static'):
                while j < n and t[j][0] in ('const', 'static'):
                    j += 1
                k = j + 1
                if k < n and is_name(t[k][0]):
                    k += 1
                if k < n and t[k][0] == '{' and t[j][0] in ('enum', 'struct', 'union', 'class'):
                    i = self.loose(i, j, k, n, c == 'typedef')
                    continue
            d = parse(t, i, n)
            if d.kind == 'func':
                self.todo.append((d, d.qual, False))
            elif d.kind == 'proto':
                self.r['protos'] += 1
            elif d.kind == 'typedef':
                self.enum(None, [x[0] for x in d.names if x[0]])
                for nm, words, arr, _ in d.names:
                    if nm and not arr:
                        self.lay.alias.setdefault(nm[0], self.lay.size(words))
            elif d.kind == 'data':
                for nm, words, arr, _ in d.names:
                    if nm:
                        self.r['globals'].append([nm[0], int('static' in d.words), int(self.count[nm[0]] > 1)])
            i = max(d.end, i + 1)

    def loose(self, i, j, k, n, td):
        """enum, or an unnamed struct or union, at file scope"""
        t = self.t
        e = after(t, k, n)
        nm = t[k - 1][0] if k - 1 > j else ''
        q = e
        while q < n and t[q][0] != ';':
            q = after(t, q, n) if t[q][0] in OPEN else q + 1
        names = [x[0] for x in declarators([('struct', None, 0, 0), ('{}', None, 0, 0)] + t[e:q], 0, q - e + 2) if x[0]] if q > e else []
        if td and names and not nm:
            nm = names[0][0]
        if t[j][0] == 'enum':
            self.enum(nm, enumerators(t, k + 1, e - 1))
        else:
            fs, size, funcs, enums = fields(t, k + 1, e - 1, {'name': nm}, self.lay, 0, t[j][0] == 'union')
            if nm:
                self.lay.alias[nm] = size
            self.r['types'].append([nm, t[j][0], [], [[a, w, ' '.join(x), ''] for a, w, x, _ in fs], [], 0, self.count[nm] if nm else 2])
        for x in names:
            if td:
                if x[0] != nm:
                    self.r['types'].append([x[0], 'typedef', [], [], [], 0, self.count[x[0]]])
            else:
                self.r['globals'].append([x[0], 0, int(self.count[x[0]] > 1)])
        return q + 1

    def func(self, d, qual, inclass, taken):
        t = self.t
        a, b = d.body
        tok = next((x for x in t[d.args[0] - 2:d.args[0] - 1]), t[a])
        if not self.mine(tok, t[a]):
            return
        off = t[a][2] if t[a][1] == self.path else tok[2]
        helper = inclass or bool({'inline', '__forceinline', '__inline', 'template'} & set(d.words)) or t[max(0, d.args[0] - 2 - len(d.words))][0] == '>'
        va = ''
        if not helper and self.segs:
            s = [x for x in self.segs if x[0] < off]
            if s and s[-1][1] and taken.setdefault(s[-1], v.plain(qual)) == v.plain(qual):
                va = s[-1][1]
        skip = {i: e for i, (e, _) in self.bodies.items() if a < i < b}
        self.r['funcs'].append([va, qual, params(t, *d.args), local_names(t, a + 1, b - 1, skip), int(helper), int(self.count[qual.split('::')[-1]] > 1 or not re.match(r'\w+$', qual.split('::')[-1])),
                                int('virtual' in d.words)])


def scan(path, incs=None, text=None):
    return File(path, incs, text).r


def closure(path, incs):
    """The headers of the project a file includes, directly or not (their content decides layouts and slots)."""
    seen, todo = set(), [path]
    while todo:
        p = todo.pop()
        for off, d, _ in v.Src.get(p).lines if p != path else v.Src(p).lines:
            m = d and re.match(r'#\s*include\s*["<]([^">]+)[">]', d)
            if m:
                for q in (os.path.dirname(p),) + tuple(incs):
                    f = os.path.normpath(os.path.join(q, m.group(1)))
                    if os.path.isfile(f):
                        if f not in seen:
                            seen.add(f)
                            todo.append(f)
                        break
    return sorted(seen)

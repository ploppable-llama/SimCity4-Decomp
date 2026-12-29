"""Is a name generated, or was it chosen to say something? Rules only; whether a chosen name is right is not asked.

classify(name, kind, type, place, siblings) -> (category, rule)

  generated   made by a tool or by counting: it repeats an address, an offset, a number or a pattern, or is a weak word plus an address
  weak        a letter or a word that fits almost anything: a, p, tmp, data, sub
  chosen      not recognised as generated or weak. That is all it says: the name may be wrong
  excluded    nobody had a choice (operators, constructors, main), there is no name, or it marks a gap

VERSION goes up with every change that can alter an answer; figures of different versions are not comparable.
"""
import re

VERSION = 3                    # 2: a weak stem with an address (F_00412345) is generated, not weak; 3: forwarding functions made by our tools are left out
FORWARDING = re.compile(r'(?:^|/)(?:GTHK|VTD|TK)_thunks_o\d\.cpp$', re.I)      # written by tools/mkthunks.py and work/gx/mkvtd.py

# --- what is not part of the name

ADDRESS = re.compile(r'(?:_+(?:[0-9A-Fa-f]{8}|[0-9a-f]{6}))+(?=_|$)')
GLUED = re.compile(r'_?(?<![0-9A-F])0{0,2}(?=[0-9A-F]*[0-9])(?:[4-9A][0-9A-F]{5}|B[0-7][0-9A-F]{4})(?![0-9A-F])'
                   r'|_?(?<![0-9])0{0,2}[4-9][0-9a-f]{5}(?![0-9a-f])|_?(?<![0-9a-f])0{0,2}(?=[0-9a-f]*[0-9])(?:a[0-9a-f]{5}|b[0-7][0-9a-f]{4})(?![0-9a-f])'
                   r'|_?(?<=[a-z_])B[01][0-9][0-9a-fA-F]{3}(?![0-9a-fA-F])')
BATCH = re.compile(r'^(?![Dd]3[Dd]|u?int\d)(?:[A-Za-z]{1,3}\d{2,}[A-Za-z]?_+(?=[A-Za-z])|(?:GM?|SUB|gm?|[A-Za-z])\d{1,4}[A-Za-z]?(?=[A-Z][a-z])|(?:GM?|gm?)\d{2,4}(?=[a-z]{3}))')
TYPETAG = re.compile(r'_[gG][mM]?\d+[a-z]?$|(?<=[A-Za-z\d])_(?!565|555|4444|1555|8888|888)(?=[0-9A-F]*\d)[0-9A-F]{3,4}$')       # cRZString_881
PREFIX = {'type': re.compile(r'^(?:cI(?=[A-Z][a-z])|[csteg](?=[A-Z])|[ST](?=[A-Z][a-z]))|^[cst]_'), 'global': re.compile(r'^(?:g_|s_|k_|ms_|[gsk](?=[A-Z0-9]))'),
          'constant': re.compile(r'^(?:k_|[ke](?=[A-Z0-9]))'), 'member': re.compile(r'^(?:m_|s_|mp?(?=[A-Z]))'),
          'macro': re.compile(r'^(?:SC4_|m(?=[A-Z][a-z]))')}

# --- generated

LABEL = re.compile(r'^_*(?:thunk_)?(?:FUN|DAT|PTR|LAB|UNK|SUB|[Ss]ub|lib|loc|off|dword|byte|word|qword|flt|dbl|unk|stru|asc|jpt|switchD|caseD|(?:[a-z]{1,4}Ram)'
                   r'|VT|VTBL|vt|vtbl|vtable|VTABLE|vft|vftable|str|STR|TBL|tbl)(?:_\w*?)?_?(?:0x)?[0-9a-fA-F]{6,8}(?:_\w*)?$')
LABEL_ANY = re.compile(r'^_*(?:thunk_)?(?:FUN|DAT|PTR|LAB)(?:_\w*)?$|^[a-z]{1,4}Ram[0-9a-f]{8}$')
DECOMPILER = re.compile(r'^(?:[a-z]{1,4}Var\d+|_?param_\d+|local_[0-9a-f]+(?:_\w+)?|(?:in|unaff|extraout)_\w+|_?[a-z]{1,3}Stack_[0-9a-f]+|uStack\w*|undefined\d?|float10|unkbyte\d+'
                        r'|unkuint\d+|unkint\d+|CONCAT\d+|SUB\d\d+|[SZ]EXT\d\d+|S?CARRY\d|SBORROW\d|POPCOUNT|halt_baddata|swi|[ac]_\d{1,4})$')
PREAMBLE = {'type': {'code', 'uint3', 'uint5', 'uint6', 'uint7', 'int3', 'int5', 'int6', 'int7', 'sbyte', 'wchar16', 'wchar32', 'bool32', 'bool16', 'pointer32', 'longlong',
                     'ulonglong', 'float80', 'uint10', 'ImageBaseOffset32'},
            'macro': {'ROUND', 'NAN', 'LOCK', 'UNLOCK', 'SQRT', 'ABS', 'in', 'out', 'LZCOUNT', 'TZCOUNT', 'ram'}}
REGISTER = re.compile(r'^_*e(?:ax|bx|cx|dx|si|di|bp|sp)_*\d*$', re.I)
SCAFFOLD = {'type': re.compile(r'^(?:Fill\w*|V\d+|W_\w+|VBase\d*|Pad\w*|Filler\w*|VFill\w*|Slots?\d*|VSlots?\d*|VT?able\d*)$'),
            'macro': re.compile(r'^(?:V[PCFSX]?_*\d*_*|VP_?|[VDSPQRUX]\d+[A-Za-z_]*|W_\w+|CAT\d*_*|CONCAT\d*_*|PASTE\d*_*|VSLOT\w*|SLOT\w*|VFN\w*|PAD\w*|FILL\w*|VV+\d*|V\w{0,2}\d+_?|VIRTUALS?_\d+)$'),
            'function': re.compile(r'^W_(?:prmw|addr)\w*$'), 'member': re.compile(r'^_?pad_prm\w*$'), 'local': re.compile(r'^_?pad_prm\w*$'),
            'slot': re.compile(r'^(?!add$|bad$|feed$)(?:[a-z]?[a-h]{2,5}\d?|[a-z]?[XY][A-D]\d|[a-z]\d_\d+)$')}
COUNTED = {'arg', 'param', 'parameter', 'var', 'slot', 'vslot', 'vfn', 'vfunc', 'vf', 'vm', 'virt', 'virtual', 'field', 'fld', 'member', 'mem', 'memb', 'func', 'fn', 'function', 'method',
           'sub', 'unk', 'unknown', 'unnamed', 'undefined', 'unused', 'reserved', 'pad', 'padding', 'gap', 'filler', 'fill', 'skip', 'dummy', 'local', 'stack',
           'off', 'global', 'glob', 'lib', 'gen', 'struct', 'cls', 'obj', 'object', 'thing', 'misc', 'ptr', 'dword', 'word', 'byte', 'int', 'uint',
           'float', 'flt', 'dbl', 'double', 'short', 'ushort', 'char', 'uchar', 'bool', 'ext', 'proc', 'helper', 'callee', 'caller', 'this', 'that', 'lab', 'stub'}
LOST = {'sub', 'fn', 'func', 'function', 'lib', 'unk', 'loc', 'off', 'str', 'call', 'method', 'body', 'proc'}      # with an address behind it
STL = {'value_type', 'pointer', 'const_pointer', 'reference', 'const_reference', 'size_type', 'difference_type', 'iterator', 'const_iterator', 'reverse_iterator',
       'const_reverse_iterator', 'key_type', 'mapped_type', 'data_type', 'key_compare', 'allocator_type', 'iterator_category', 'rebind', 'other', 'argument_type', 'result_type',
       'first_argument_type', 'second_argument_type'}
SAYSNOT = {'unk', 'unknown', 'unnamed', 'undefined', 'field', 'member', 'slot', 'vslot', 'vfn', 'vfunc', 'placeholder', 'filler', 'pad', 'padding', 'gap'}
KINDWORD = {'rect', 'vec', 'vector', 'list', 'map', 'set', 'str', 'string', 'buf', 'arr', 'array', 'flag', 'val', 'value', 'data', 'point', 'pt', 'handle', 'color', 'tree', 'hash', 'iface',
            'node', 'com', 'ref', 'count', 'cnt', 'item', 'time', 'key', 'id', 'size', 'state', 'mat', 'matrix', 'surface', 'num', 'float', 'tbl', 'table'}

# --- weak

WEAK = {'tmp', 'temp', 'data', 'dat', 'sub', 'obj', 'object', 'ptr', 'pointer', 'thing', 'stuff', 'foo', 'bar', 'baz', 'var', 'arg', 'args', 'param', 'params', 'misc', 'any', 'some', 'dummy',
        'unused', 'func', 'fn', 'function', 'method', 'proc', 'helper', 'info', 'something', 'aux', 'local', 'mem', 'memb', 'fld', 'type_', 'call', 'callee', 'do', 'go', 'impl', 'body',
        'cls', 'class', 'struct', 'reserved', 'lib', 'gen', 'ext', 'inner', 'outer', 'par', 'stub', 'entity', 'word', 'dword', 'glob', 'global', 'work', 'user', 'owner'} - {'user', 'owner', 'params', 'args'}
SHORT = {'id', 'it', 'ok', 'hi', 'lo', 'to', 'in', 'on', 'up', 'op', 'no', 'by', 'at', 'hr', 'dt', 'io', 'db', 'ip', 'ui', 'os', 'vt', 'hz', 'ms', 'dc', 'or', 'pi', 'tm', 'mx', 'mn', 'eq', 'ne', 'lt', 'gt', 'le',
         'ge', 'qi', 'is', 'if', 'as', 'of', 'cd', 'ai', 'my', 'fd', 'rh', 'kb', 'mb', 'xy', 'xz', 'uv', 'nb'} - {'my', 'nb'}
ABBREVIATED = {'src', 'dst', 'cnt', 'msg', 'str', 'svc', 'mgr', 'hdr', 'fmt', 'ctx', 'cmp', 'bpp', 'hwnd', 'hdc', 'cfg', 'rgb', 'bgr', 'png', 'gfx', 'tbl', 'vtx', 'btn', 'bmp', 'dbg', 'cmd', 'ctl', 'srv',
               'pct', 'clr', 'grp', 'tgt', 'wnd', 'dlg', 'img', 'txt', 'lvl', 'rnd', 'pts', 'xml', 'url', 'dll', 'tls', 'ptr', 'std', 'gmt', 'mss', 'mpg', 'jpg', 'fps', 'dpi', 'crc', 'tgi', 'gzp',
               'spd', 'dbl', 'flt', 'nxt', 'prv', 'lft', 'rgt', 'len', 'mtx', 'vtbl', 'vptr', 'clsid', 'dbpf', 'html', 'http', 'rtl', 'ltr', 'gdi', 'mhz', 'yyy', 'sys', 'sky', 'try', 'dry', 'fly',
               'hsv', 'mpq', 'sql', 'ftp', 'dns', 'tcp', 'udp', 'wfx', 'pcm', 'midi', 'ddsd', 'lsb', 'msb', 'fwd', 'nth', 'why', 'key', 'chr', 'num', 'bps', 'crt', 'cpp', 'dds', 'bmi', 'rng', 'blk',
               'ddpf', 'gl', 'txs', 'sdk', 'gzb', 'lhs', 'rhs', 'ply', 'hgt', 'bld', 'trk', 'thr', 'drv', 'snd', 'pfn', 'lst', 'chk', 'swp', 'bkt', 'hbr', 'hbm', 'clk', 'strm', 'ctrl', 'scr', 'blt', 'pfd', 'bfh', 'tmr', 'ntf', 'prm', 'cstr', 'wstr', 'strs',
               'cmds', 'msgs', 'ttl', 'pmsg', 'dtor', 'ctor'}
ENTRY = {'main', 'wmain', 'WinMain', 'wWinMain', 'DllMain', 'DllGetClassObject', 'DllCanUnloadNow', 'WinMainCRTStartup', '_main', 'new', 'delete'}
STDTYPE = re.compile(r'^(?:u?int(?:8|16|32|64)(?:_t)?|[usi](?:8|16|32|64)|f(?:32|64)|[us]int(?:8|16|32|64)|intptr_t|size_t|uint|ushort|uchar|ulong|byte|word|dword|qword|bool8|BYTE|WORD|DWORD|BOOL|UINT|ULONG'
                     r'|LONG|HRESULT|WCHAR|TCHAR|wchar_t|ptrdiff_t|schar|llong|ullong)$')
GAP = re.compile(r'^_*(?:m_?)?(?:pad(?:ding)?|gap|fill(?:er)?|unk(?:nown)?|unused|reserved|skip|hole|spare|dummy|_)?_*(?:\w{0,2}\d\w*)?_*$', re.I)
NUMBER = re.compile(r'\b(?:int|unsigned|short|long|char|float|double|bool|u?int\d+(?:_t)?|uint|size_t|[uis]\d+|u(?:short|char|long)|DWORD|WORD|BYTE|UINT|undefined\d|byte|ptrdiff_t)\b')
VOWEL = re.compile(r'[aeiouy]', re.I)
FUNCTIONS = ('function', 'helper', 'slot')


def plain(name):
    """The name without the address suffixes tools add: HasSection_00936707 -> HasSection. FUN_00936707 stays."""
    n = ADDRESS.sub('', name)
    return n if n.strip('_') and not LABEL.match(name) else name


def bare(name, kind=''):
    """plain() that also drops addresses glued to a word, batch tags and outer underscores: G127_Copy -> Copy."""
    n = plain(name)
    if LABEL.match(n):
        return n
    if kind in ('type', 'function', 'helper', 'global'):
        n = TYPETAG.sub('', n)
    g = GLUED.sub('', n)
    n = g if g.strip('_') else n
    b = BATCH.sub('', n)
    n = b if b else n
    return n.strip('_') or n


def number(word):
    """'rect34' -> ('rect', '34'), 'field_0x1c' -> ('field', '1c'), 'node' -> ('node', '')"""
    m = re.match(r'(.*?)_*(?:0x|0X)([0-9a-fA-F]+)[a-z]?$', word) or re.match(r'(.*?[A-Za-z])_*(\d+)[A-Za-z]?$', word)
    m2 = re.match(r'([A-Za-z]+?)_?((?:\d[0-9a-fA-F]*|[A-F][0-9A-F]*\d[0-9A-F]*))$', word)
    if m2 and (not m or len(m2.group(2)) > len(m.group(2))):
        m = m2
    m = m or re.match(r'([A-Za-z]+)_(?=\w*\d)([0-9a-fA-F]{2,3})$', word)
    return (m.group(1).rstrip('_'), m.group(2)) if m else (word, '')


def coordinate(n, sibs):
    """x0 next to y0, u1 next to v1, r2 next to g2"""
    m = re.match(r'([xyzuvrgbwh])_?(\d)$', n.lower())
    o = m and {'x': 'yz', 'y': 'xz', 'z': 'xy', 'u': 'v', 'v': 'u', 'r': 'g', 'g': 'b', 'b': 'g', 'w': 'h', 'h': 'w'}[m.group(1)]
    return bool(m) and any(q.strip('_').lower() in (c + m.group(2), 'm_' + c + m.group(2)) for q in sibs for c in o)


def letter(c, typ, sibs, kind='local'):
    """The rule under which a single letter is conventional, or ''"""
    low = {s.strip('_').lower() for s in sibs}
    low |= {s[2:] for s in low if s[:2] == 'm_'}
    num = not typ or bool(NUMBER.search(typ)) and '*' not in typ
    if c in 'lrtb' and {'l', 'r', 't', 'b'} <= low and num:
        return 'left, top, right, bottom'
    if c in 'ijk':
        if typ and not num:
            return ''
        if c == 'k' and kind != 'local' and not low & {'i', 'j'}:
            return ''
        return 'loop index' if '*' not in typ else ''
    if c == 'n':
        return 'count' if typ and num and not re.search(r'[&*]', typ) else ''
    if c in 'xyz' and '*' not in typ and (num or low & set('xyz') - {c}):
        return 'coordinate'
    if c == 'w' and ({'x', 'y', 'z'} <= low or 'h' in low) or c == 'h' and 'w' in low:
        return 'width/height or x, y, z, w'
    if c in 'uv' and {'u', 'v'} <= low:
        return 'u, v pair'
    if c in 'rgba' and {'r', 'g', 'b'} <= low:
        return 'r, g, b'
    if c == 'c' and re.search(r'\b(?:char|wchar_t|uchar)\b', typ) and '*' not in typ:
        return 'character'
    return ''


def classify(name, kind, typ='', place=None, sibs=(), flags=''):
    cat, rule = by_word(name, kind, typ, place, sibs, flags)
    if cat == 'weak' and kind not in ('member', 'parameter', 'local') and (plain(name) != name or GLUED.search(name)):
        return 'generated', 'address'                          # F_00412345, Obj_00412345: only the address tells it apart
    return cat, rule


def by_word(name, kind, typ, place, sibs, flags):
    if not name:
        return 'excluded', 'unnamed'
    fun = kind in FUNCTIONS
    if fun and (name.startswith('operator') or name[0] == '~' or name in ENTRY):
        return 'excluded', 'imposed'
    if kind == 'macro' and name.startswith(('__', 'WIN32', 'NOMINMAX', '_WIN32', '_STL', '_CRT')):
        return 'excluded', 'imposed'
    if LABEL.match(name) or LABEL_ANY.match(name):
        return 'generated', 'address'
    had = bool(re.search(r'[A-Za-z](?:%s)' % GLUED.pattern.replace('_?', ''), plain(name)))
    if kind == 'global' and bare(name) != name and len(bare(name)) == 1:
        return 'generated', 'address'
    p = plain(name).strip('_') or name
    if kind == 'member' and 'a' in flags and 'r' not in flags and GAP.match(p):
        return 'excluded', 'gap'
    if kind == 'type' and p in STL:
        return 'excluded', 'imposed'
    if kind == 'type' and STDTYPE.match(p):
        return 'excluded', 'basic type'
    if DECOMPILER.match(p) or p in PREAMBLE.get(kind, ()):
        return 'generated', 'decompiler'
    if REGISTER.match(p):
        return 'generated', 'register'
    s = SCAFFOLD.get('function' if fun and kind != 'slot' else kind)
    if s and (s.match(p) or kind == 'macro' and s.match(PREFIX['macro'].sub('', p))):
        return 'generated', 'scaffold'
    n = bare(name, kind)
    x = PREFIX.get(kind)
    if x:
        k = x.sub('', n, 1)
        if k:
            n = k
    if re.search(r'(?i:unk|unknown)_?[0-9A-F]*[0-9][0-9A-F]*$|^(?:unk|Unk)[A-Z]$', n):
        return 'generated', 'placeholder'
    if kind in ('function', 'type', 'helper', 'slot', 'macro') and re.match(r'(?:GM?|gm|SUB)\d{2,}\w{0,3}$', n):
        return 'generated', 'number'
    if re.match(r'(?:vtd?|gthk|thk)[A-Z]{0,2}[0-9A-F]*\d[0-9A-F]*$', n):
        return 'generated', 'scaffold'
    if n[0].isdigit() or re.match(r'[A-Za-z]{1,2}\d[0-9A-F]*(?:_[0-9A-Fa-f]+)+$|(?:[A-Za-z]\d+){2,}[A-Za-z]?$', n) or not re.search('[A-Za-z]', n):
        return 'generated', 'number'
    if kind == 'member' and isinstance(place, int) and place > 0:
        o = '%x' % place
        m = re.match(r'(.*?)_*(?:0x)?0*%s$' % o, n, re.I)
        w = m and m.group(1).lower()
        if m and (len(w) <= 3 or w in COUNTED or w in KINDWORD or w in WEAK) and (
                len(o) > 1 and (re.search(r'\d', o) or len(w) < 2 or w == 'vt') and not coordinate(n, sibs) or w in ('f', 'm', 'p', 'field', 'unk', 'unknown', 'vt', 'pad', 'off', 'm_', 'f_', 'member')
                or len(w) == 1 and o.isdigit() and not coordinate(n, sibs)):
            return 'generated', 'offset'
    word, num = number(n)
    low = word.lower()
    if not num:
        return simple(n, kind, typ, sibs, had)
    if len(num) >= 6 and (low in WEAK or low in COUNTED):
        return 'generated', 'address'
    if low in ('int', 'uint', 'sint', 'float', 'utf') and num in ('8', '16', '32', '64'):
        return 'chosen', 'word'
    if len(word) > 1 and re.search(r'(?:[23]D|565b?|555b?|4444|1555|8888|888|332)$', n):
        return 'chosen', 'word'
    if kind == 'member' and re.match(r'm[0-3][0-3]$', n) and len([s for s in sibs if re.search(r'm_?[0-3][0-3]$', s)]) >= 9:
        return 'chosen', 'matrix element'
    if len(word) == 1:
        if kind in ('member', 'parameter', 'local') and coordinate(n, sibs):
            return 'chosen', 'conventional'
        return 'generated', 'number'
    if low in COUNTED and not (low in ('fill', 'skip', 'call') and kind in FUNCTIONS) or len(word) == 2 and (low not in SHORT or low == 'vt') and not re.match(r'[a-z][xyz]$', low) or re.match(r'p+[a-z]$', word):
        return 'generated', 'number'
    if kind in ('function', 'type') and re.match(r'[A-Z]{1,3}$', word) and len(num) > 1:
        return 'generated', 'number'
    return simple(word, kind, typ, sibs, had)


def simple(n, kind, typ, sibs, had):
    low = n.lower().strip('_')
    if low in SAYSNOT and kind != 'constant' and not (low == 'slot' and kind in ('parameter', 'local')):
        return 'generated', 'placeholder'
    if had and (len(low) <= 2 and low not in SHORT or low in LOST) and kind not in ('parameter', 'local'):
        return 'generated', 'address'
    if low in WEAK or low == 'vt':
        return 'weak', 'generic word'
    if len(low) == 1:
        r = letter(low, typ, sibs, kind) if kind in ('member', 'parameter', 'local') else 'accessor' if kind == 'helper' and n in 'XYZ' else ''
        return ('chosen', 'conventional') if r else ('weak', 'one letter')
    if len(low) == 2:
        if kind == 'global' and re.match(r'[VPN][XYZ]$', n):
            return 'chosen', 'conventional'
        if low in SHORT:
            return 'chosen', 'word'
        if low[1] in 'xyz' and any(s.strip('_').lower() == low[0] + c for s in sibs for c in 'xyz' if c != low[1]):
            return 'chosen', 'conventional'
        if low in ('dx', 'dy', 'dz') or low in ('du', 'dv') and any(s.strip('_').lower() == ('du' if low == 'dv' else 'dv') for s in sibs):
            return 'chosen', 'conventional'
        return 'weak', 'two letters'
    if re.match(r'[A-Za-z]_[A-Za-z]$', n):
        return 'weak', 'two letters'
    if len(low) <= 4 and low not in ABBREVIATED and not re.match(r'(?:%s)[A-Z]$' % '|'.join(ABBREVIATED), n) and not VOWEL.search(low) and not (kind in ('constant', 'macro', 'type') and n.isupper()):
        return 'weak', 'no word'
    if len(low) >= 3 and len(set(low)) == 1:
        return 'weak', 'no word'
    return 'chosen', 'word'


REASON = {
    ('generated', 'address'): 'only an address tells it apart: FUN_00412345, F_00412345, Obj_00412345, Fn8DDFB0',
    ('generated', 'decompiler'): 'made by the decompiler: iVar3, param_1, local_8, undefined4',
    ('generated', 'register'): 'a processor register: _edx',
    ('generated', 'scaffold'): 'made by our tools or macros to fill slots or steer the compiler: Fill, V4, W_prmw',
    ('generated', 'offset'): 'its own offset: field_0x34, f14, rect34',
    ('generated', 'number'): 'counted: arg1, Slot14, vfn_0x30, G107R',
    ('generated', 'placeholder'): 'says that the meaning is unknown: unknown, field',
    ('weak', 'one letter'): 'one letter that is not conventional here',
    ('weak', 'two letters'): 'two letters that are no word or known abbreviation',
    ('weak', 'generic word'): 'a word that fits anything: tmp, data, obj',
    ('weak', 'no word'): 'three or four letters without a vowel, no known abbreviation',
    ('chosen', 'word'): 'not recognised as generated or weak',
    ('chosen', 'conventional'): 'short but conventional: i, x and y, w and h, r g b',
    ('chosen', 'matrix element'): 'row and column: m00 to m33',
    ('excluded', 'imposed'): 'the language, compiler or system fixes the name: operators, constructors, main',
    ('excluded', 'forwarding'): 'a file written by our own tool: functions that only pass a call on',
    ('excluded', 'unnamed'): 'has no name in the source',
    ('excluded', 'gap'): 'bytes nobody reads: marks a gap, not a thing that could be named',
    ('excluded', 'basic type'): 'an alias with a fixed meaning: uint32_t, DWORD, u8',
    ('excluded', 'unused'): 'declared in a source file that never uses it',
}

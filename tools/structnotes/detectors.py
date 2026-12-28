"""Script detectors, from the survey of 28 December 2026 (its patterns and its measured precision).
A detector gets the masked text (comments blanked, strings hidden) and yields spans. What a detector means, how far it
is trusted and whether it counts is in the rule files; this file only says how to find the place."""
import re

A = r'_00[0-9A-Fa-f]{6}'
BT = (r'(?:const\s+)?(?:unsigned\s+(?:int|char|short|long)|signed\s+char|unsigned|int|char|short|long|float|double|'
      r'void\s*\*?|bool|uint|byte|ushort|u8|u16|u32|i32|undefined[1248]?|u?int(?:8|16|32)_t|[A-Za-z_]\w*\s*\*)')
INT = r'(?:int|unsigned(?:\s+int)?|uint32_t|uint|u32|undefined4|int32_t|long|unsigned long)'


def rx(p, flags=re.M):
    r = re.compile(p, flags)
    return lambda text: (m.span() for m in r.finditer(text))


# Run on the text of one function.
FUNCTION = {
    'offset-cast': rx(r'\*\s*\(\s*' + BT + r'(?:\s+volatile|\s+const)?\s*\*+\s*\)\s*\(\s*(?:\(\s*(?:unsigned\s+)?'
                      r'(?:char|int|byte|unsigned|uint8_t|u8)\s*\*?\s*\)\s*)?[\w.>\-\[\]]+(?:\(\))?\s*[+-]\s*'
                      r'(?:0x[0-9a-fA-F]+|\d+|\w+)'),
    'this-adjust': rx(r'\(\s*(?:unsigned\s+)?(?:char|uint8_t|int|u8)\s*\*?\s*\)\s*this\s*[+-]'),
    'vcall-offset': rx(r'\bVC\d\s*\(|\bv?[vV][cC]all\w*\s*<\s*(?:0x)?[0-9a-fA-F]+|\*\s*\(\s*(?:void|int|unsigned|char|'
                       r'undefined4|uint32_t|code)\s*\*\*+\s*\)'),
    'vtable-store': rx(r'(?<![<>=!])=\s*(?:\([^()]*\)\s*)*0x0*(?:a8|a9|aa|ab|ac|ad|ae|af)[0-9a-f]{4}\s*;|'
                       r'(?:\bvt\w*|\bvp\w*|\bvtable\w*)\s*=\s*(?:\([^()]*\)\s*)*&?\s*(?:VT_|V_|vt|PTR_|g?_?vtbl|DAT_00a|kVt)\w*',
                       re.M | re.I),
    'deleting-dtor': rx(r'if\s*\(\s*\(?\s*\w+\s*&\s*1\s*\)?\s*(?:!=\s*0\s*\)?\s*)?\)\s*\{?\s*(?:operator\s+delete|\w+)\s*'
                        r'(?:\[\])?\s*\(\s*(?:\([^()]*\)\s*)?(?:this|p|self|arg1|o|param_1)\s*\)\s*;'),
    'static-guard': rx(r'if\s*\(\s*!?\s*\(\s*(\w+)\s*&\s*1\s*\)(?:\s*==\s*0)?\s*\)\s*\{\s*\1\s*(?:\|=\s*1|=\s*\1\s*\|)|'
                       r'\w*9ef059\w*\s*\(', re.M | re.I),
    'alloc-address': rx(r'\b\w*(?:90cf54|90cf63|5e5620|5e55e0|9133da|5e5630)\w*\s*\(', re.M | re.I),
    'fastcall-member': rx(r'\A[^(){};]*__fastcall\s+[\w:]+\s*\([^,()]*,\s*(?:int|unsigned|void\s*\*|uint32_t|u32|undefined4)'
                          r'\s*(?:_?edx\w*|_+|dummy\w*|unused\w*|e|d|_e|_d|nothing)?\s*[,)]'),
    'goto': rx(r'\bgoto\s+\w+'),
    'generated-local': rx(r'(?<![.>\w])[ca]_\d+\b(?=\s*=[^=])|_pad_prm|\bW_prmw\w*|\bW_addr\w*'),
    'self-assign': rx(r'(?<![\w.>])(\w+)\s*=\s*\1\s*;|!\s*\(\s*!'),
    'bare-block': rx(r'(?<=[;}{])\s*\{(?!\s*\})'),
    'volatile': rx(r'\bvolatile\b'),
    'asm': rx(r'\b__asm\b|\b_emit\b|__declspec\s*\(\s*naked\s*\)'),
    'ghidra-name': rx(r'\b(?:undefined[1248]?|float10|ulonglong|code|[a-z]{1,3}Var\d+|param_\d+|local_[0-9a-f]+|'
                      r'in_[A-Z]{2,3}|unaff_\w+|uStack\w*)\b'),
    'pointer-as-int': rx(r'\(\s*' + INT + r'\s*\)\s*(?:this\b|&\w)'),
    'scalar-pun': rx(r'\*\s*\(\s*(?:const\s+)?(?:float|int|unsigned(?:\s+int)?|uint32_t|undefined4|uint|u32|double|'
                     r'unsigned char|char|__int64|long long)\s*\*\s*\)\s*&'),
    'cast-call': rx(r'\(\s*\(\s*(?:struct\s+|class\s+)?[A-Za-z_]\w*\s*\*\s*\)[^;{}]{1,60}?\)\s*->\s*\w+\s*\('),
    'image-address': rx(r'\(\s*(?:const\s+)?[A-Za-z_][\w:]*(?:\s+[A-Za-z_]\w*)?(?:\s+const)?\s*\*+\s*\)\s*\(?\s*0x0*(?:[4-9a]\w|b[0-6])[0-9a-f]{4}\b', re.I),
    'float-bits': rx(r'\b0x(?:3f800000|bf800000|3f000000|bf000000|3e800000|42c80000|447a0000|41200000|7f7fffff|40490fdb|3fc90fdb)\b', re.I),
    'offset-index': rx(r'\[\s*(?:0x[0-9a-fA-F]+|\d{2,})\s*/\s*(?:4|2|8|sizeof\s*\([^)]*\))\s*\]'),
    'literal-size': rx(r'\b(?:operator\s+new|\w*(?:[Aa]lloc|New|new)\w*)\s*\(\s*(?:0x[0-9a-fA-F]+|\d{2,})\s*\)'),
}

# A macro that adds an offset to an object pointer, F(int, 0x2c): its uses are offset casts too (detector offset-macro).
OFFSET_MACRO = re.compile(r'\(\s*(?:unsigned\s+)?(?:char|uint8_t|u8|byte)\s*\*\s*\)\s*\(?\w+\)?\s*\+\s*\(?\w+\)*\s*\)')

# Run on a whole file; `raw` ones on the text with its comments.
FILE = {
    'false-pad': rx(r'\bpad_0xad\d*\b'),
    'filler-struct': rx(r'struct\s+Fill\w*\s*:\s*Fill\w*\s*<\s*N\s*-\s*1\s*>|^struct\s+V[0-5]\s*\{|'
                        r'^[ \t]*#[ \t]*define[ \t]+\w+(?:\([^)]*\))?[ \t]+virtual\s+(?:void|int)\s'),
    'private-public': rx(r'^[ \t]*#[ \t]*define[ \t]+(?:private|protected)[ \t]+public'),
    'win32-include': rx(r'^[ \t]*#[ \t]*include[ \t]*["<](?:windows|d3d\w*|ddraw|dsound|dinput|winsock2?|mmsystem)\.h', re.M | re.I),
}
FILE_RAW = {'tool-marker': rx(r'^//@@\w+.*|^// submitted:.*|^// merge-(?:into|vas):.*|---- generated vtable types.*')}
HEADER = {'shape-macro': rx(r'^[ \t]*#[ \t]*if(?:n?def)?[ \t]+[^\n]*SC4_MODEL_\w+')}


def unused_declarations(source):
    """Prototypes and types whose name occurs once in the file."""
    seen = {}
    for w in re.findall(r'\w+', source.mask):
        seen[w] = seen.get(w, 0) + 1
    protos = [n for n, t in source.decls.items() if '(' in t and not t.startswith(('typedef', 'template', 'extern template'))]
    return [n for n in protos + list(source.types) if seen.get(n) == 1]


def hits(table, names, text, shown, group=None):
    """{(detector, quote): count} for the detectors `names` of `table`; quotes are cut from `shown`."""
    out = {}
    for n in names:
        for a, b in table[n](text):
            q = ' '.join(shown[a:b].split())[:100]
            out[n, q] = out.get((n, q), 0) + 1
    return out

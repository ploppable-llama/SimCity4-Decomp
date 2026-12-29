"""Generate the shared class models in reconstruction/include/models/ (PROCESS_PLAN item 1).

    python mkmodels.py

The models are cut verbatim from one integrated, matching file (CANON) whose
window-class preamble is shared, in some form, by ~490 dec/src files, so the
inline bodies stay byte-for-byte what those files compiled with. On top of the
verbatim text, UPGRADES name a few placeholder slots with the signature other
copies agree on (tools/classaudit.py finds them); every upgrade asserts its
placeholder is still there and that no class ends up with two slots of the
same name (MSVC groups overloads in the vtable, which would move slots).

Rerun after editing CANON or UPGRADES, then check with tools/modelcheck.py."""
import os
import re

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CANON = 'reconstruction/src/o1/cWinC152/F184_winc152.cpp'
OUT = os.path.join(D, 'reconstruction', 'include', 'models')

# (class, placeholder declaration, replacement declaration)
UPGRADES = [
    ('cIGZGraphicSystem', 'virtual void Unused30() = 0;',
     'virtual uint32_t ShowCursorG(uint32_t show) = 0;   /* slot 30 */'),
    ('cIGZWinDraw', 'virtual void Unused25() = 0;',
     'virtual void SetAlpha(float a) = 0;   /* slot 25 */'),
    # (GZWinF2b and 93 other copies name these surface slots; int32_t in 36
    # copies of other lineages - uint32_t is what the F2 window code compiled with)
    ('cIGZWinSurface', 'virtual void Unused08() = 0; virtual void Unused09() = 0; virtual void Unused10() = 0;',
     'virtual void Unused08() = 0; virtual uint32_t GetWidth() = 0; virtual uint32_t GetHeight() = 0;   /* slots 9-10 */'),
    # (GZWinF2b tests the result and matches: the slot returns bool)
    ('cIGZGraphicSystem', 'virtual void CreateBuffer(cIGZWinSurface **surface) = 0;   // slot 3',
     'virtual bool CreateBuffer(cIGZWinSurface **surface) = 0;   // slot 3'),
    ('cRZRect', 'char Contains(int32_t x, int32_t y) const;   // 0x00664C60',
     'char Contains(int32_t x, int32_t y) const;   // 0x00664C60\n'
     '\tchar ContainsInclusive(int32_t x, int32_t y) const;   // 0x0043FDE0'),
    ('cIGZWinDraw', 'virtual void Blit(cIGZUnknown *bitmap, const cRZRect *src, const cRZRect *dst) = 0;   // slot 38',
     'virtual void Blit(cIGZUnknown *bitmap, const cRZRect *src, const cRZRect *dst) = 0;   // slot 38\n'
     # (five arguments: d15 on cGZWinListBox::GZPaint 0x9CA19A, whose image
     # slot 12 is an argument-less GetRect(); file-browser copies that pass
     # "GetSub12(&r, 0, 0)" push the same bytes - callee cleanup hides it)
     '\tvirtual void Draw39(cIGZUnknown *bitmap, const cRZRect *src, const cRZRect *dst, int32_t a, int32_t b) = 0;   // slot 39'),
    # (GZWinItems.cpp calls slot 41 of the window manager; trailing slots
    # added at the end of the interface move nothing)
    ('cIGZWinMgr', '\tvirtual cIGZKeyboard *GetKeyboard() = 0;   // slot 38\n',
     '\tvirtual cIGZKeyboard *GetKeyboard() = 0;   // slot 38\n'
     '\tvirtual void Unused39() = 0;\n'
     '\tvirtual void Unused40() = 0;\n'
     '\tvirtual int32_t DoModalWin(cIGZWin *win) = 0;   // slot 41\n'),
    # (d16: surface fills - 0x9D0888 matched with slot 18; cGZWinLabel::Layout
    # fills its label surface through slot 20)
    ('cIGZWinSurface', 'virtual void Unused17() = 0; virtual void Unused18() = 0; virtual void Unused19() = 0;\n'
     '\tvirtual void Unused20() = 0;',
     'virtual void Unused17() = 0;\n'
     '\tvirtual void Fill(uint32_t color, int32_t a) = 0;   // slot 18\n'
     '\tvirtual void Unused19() = 0;\n'
     '\tvirtual void FillRect(uint32_t color, const cRZRect *rect, int32_t a) = 0;   // slot 20\n'
     '\t'),
    # (d16 on the scroll bar paint 0x9D86D9: slot 44 fills a polygon given as
    # floats; trailing slots move nothing)
    ('cIGZWinDraw', '\tvirtual void Draw39(cIGZUnknown *bitmap, const cRZRect *src, const cRZRect *dst, int32_t a, int32_t b) = 0;   // slot 39\n',
     '\tvirtual void Draw39(cIGZUnknown *bitmap, const cRZRect *src, const cRZRect *dst, int32_t a, int32_t b) = 0;   // slot 39\n'
     '\tvirtual void Unused40() = 0; virtual void Unused41() = 0; virtual void Unused42() = 0; virtual void Unused43() = 0;\n'
     '\tvirtual void FillPolygon(int32_t floatCount, float *points, int32_t pointCount) = 0;   // slot 44\n'),
    ('cRZRect', '\tchar Unknown7C1870();   // 0x007C1870\n',
     '\tchar Unknown7C1870();   // 0x007C1870 (an emptiness test, d16)\n'
     '\tvoid Unite(const cRZRect *a, const cRZRect *b);   // 0x005DC980\n'),
    # out-of-line cRZString members the window code calls (d15); non-virtual,
    # so the layout is unchanged. Assign is the out-of-line operator=.
    ('cRZString', '\tvoid MakeLower();\n',
     '\tvoid MakeLower();\n'
     '\tcRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)\n'
     '\tcRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57\n'
     '\tbool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443\n'
     '\tcRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)\n'),
]

# Free declarations added to the core after a class: (class, text). The
# window drawing helpers (cdecl, bound by address) - used by d15/d16 and by
# integrated files with identical prototypes.
CORE_EXTRA = [
    ('cIGZWinDraw',
     'void RZDrawRectangleOutline(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, int32_t width);   // 0x008D9360\n'
     'void RZDrawBevel(cIGZWinDraw *draw, const cRZRect *rect, uint32_t colorA, uint32_t colorB);   // 0x008D9470\n'
     'void RZDrawBevelRect(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, bool raised, int32_t width);   // 0x008D9900\n'),
]

# Lineage switches: real codegen differences between the copies, selected by
# a macro defined before the include. (old text, replacement) on the span.
# Game-code (/O2) files inline cRZString's constructor and derive cIGZString
# from a no-vtable cIGZUnknownNV; framework files call the constructor by
# address (tools/modelcheck.py found this on F152_g79d8).
SWITCHES = [
    ('class __declspec(novtable) cIGZString : public cIGZUnknown\n',
     '#ifdef SC4_MODEL_RZSTRING_NV\n'
     '// (game-code lineage: the interface\'s base has no vtable store either)\n'
     'class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;'
     ' virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };\n'
     'class __declspec(novtable) cIGZString : public cIGZUnknownNV\n'
     '#else\n'
     'class __declspec(novtable) cIGZString : public cIGZUnknown\n'
     '#endif\n'),
    ('\tcRZString();\n',
     '#ifdef SC4_MODEL_RZSTRING_INLINE_CTOR\n'
     '\tcRZString() : refCount(0) {}   // (game code inlines it)\n'
     '#else\n'
     '\tcRZString();\n'
     '#endif\n'),
]

# header -> (start marker, end marker (exclusive), includes, description)
# Markers are line prefixes in CANON; pieces are taken in file order.
PIECES = [
    ('RZString.h', '#ifdef SC4_MODEL_RZSTRING_NV', 'struct cGZMessage',
     ['<string>', '"gzcom.h"'],
     'cIGZString (GZCOM string interface, Scion order, overload groups reversed)\n'
     '// and cRZString (cIGZString + std::string + refcount; ctors/dtor bound by address).'),
    ('GZGeometry.h', 'struct cGZMessage', 'class cIGZKeyboard;',
     ['"gzcom.h"'],
     'cGZMessage, cRZColor32, cRZPoint, cRZRect (game-side helpers bound by address).'),
    ('RZVariant.h', '// (the value slots used here', '// (the fade effect',
     ['"gzcom.h"'],
     'cIGZVariant (only the slots used so far are named) and cRZVariant.'),
    ('RZSysServPtr.h', '// (cRZSysServPtr, under', 'class cIGZWinSurfaceFactory',
     ['"gzcom.h"'],
     'cRZSysServPtrGame<T, iid, srvid>: the system-service smart pointer whose\n'
     '// ctor/dtor calls bind to the game-code copies (0x004495C0 dtor).'),
]
CORE = 'GZWinCore.h'


def class_span(text, name):
    m = re.search(r'^(?:class|struct)\s+(?:__declspec\([^)]*\)\s*)?%s\b[^;{]*\{' % name, text, re.M)
    assert m, name
    depth = 0
    for j in range(m.end() - 1, len(text)):
        if text[j] == '{':
            depth += 1
        elif text[j] == '}':
            depth -= 1
            if depth == 0:
                return m.start(), j + 1
    raise AssertionError(name)


# Per-class models (2026-10-29): (header, canonical file, classes in file
# order, includes, description). Each class is cut verbatim with the comment
# lines directly above it; the canonical file carries the dominant variant of
# every class (tools/classaudit.py --show). tools/modelcheck.py --model <header>
# swaps them into every integrated file with the same variants and recompiles.
CLASS_MODELS = [
    ('RZCriticalSection.h', 'reconstruction/src/o1/cGZDBSegmentPackedFile/DB97f_pack.cpp',
     ['cIGZCriticalSection', 'cRZCriticalSection', 'cRZCriticalSectionHolder'], ['"gzcom.h"'],
     'cIGZCriticalSection (6 slots, no cIGZUnknown base), cRZCriticalSection\n'
     '// (ctor/dtor/methods bound by address) and cRZCriticalSectionHolder (lock\n'
     '// guard: ctor bound by address, inline virtual dtor that unlocks).'),
    ('GZPersistResourceKey.h', 'reconstruction/src/o1/cGZDBSegmentPackedFile/DB97f_pack.cpp',
     ['cGZPersistResourceKey'], ['"gzcom.h"'],
     'cGZPersistResourceKey {type, group, instance}: the resource key as a PLAIN\n'
     '// AGGREGATE (the majority lineage). Code that copies keys through a user\n'
     '// copy ctor / operator= (element-wise copies, by-value keys built in place)\n'
     '// needs its own variant: see F155_deq.cpp, GZPersistDBRecord2.cpp,\n'
     '// GZPropertyArray.cpp (modelcheck --any shows the codegen changes).'),
    ('RZFile.h', 'reconstruction/src/o1/cGZDBSegmentPackedFile/DB97f_pack.cpp',
     ['cIGZFile', 'tRZFileBuffer', 'cRZFile'], ['<vector>', '"cRZString.h"'],
     'cIGZFile (GZCOM file interface) and cRZFile (the framework file,\n'
     '// methods bound by address). Uses reconstruction/include/cRZString.h for cIGZString:\n'
     '// do not combine with models/RZString.h / GZWinCore.h in one file.'),
    # (builds on GZWinCore.h: tools/modelcheck.py swaps the window span too)
    ('GZWinF2.h', 'reconstruction/src/o1/cGZWinF2/GZWinF2_126.cpp',
     ['line:class cIGZSliderImage;', 'line:class cIGZWinSlider;', 'cIGZWinScrollbarX',
      'cIGZObjF2', 'cLIText', 'cIGZScrollF2', 'cIGZSizedF2', 'cItemF2', 'cRecF2', 'cIGZPoolServiceF',
      'cPoolPtrF', 'line:extern cIGZPoolServiceF *g_poolF;', 'line:cIGZPoolServiceF *GetPoolF();',
      'region:namespace _STL {', 'line:typedef std::list<int32_t, _STL::cPoolAllocF<int32_t> > ChildIdList;',
      'cItemInfoF2', 'cAddArgF2', 'cIGZWinF2', 'cGZWinF2'],
     ['<math.h>', '"models/GZWinCore.h"'],
     'cGZWinF2, the framework\'s list/tree window (cIGZWinF2 + cGZWin;\n'
     '// items cItemF2 with child id lists in a pool allocator, item records\n'
     '// cItemInfoF2/cAddArgF2, scroll and sizing interfaces, cIGZWinScrollbarX).\n'
     '// Includes GZWinCore.h. GetPoolF (0x009D0747) is declared only.'),
    ('GZWinItems.h', 'reconstruction/src/o1/cGZWinItems/GZWinItems.cpp',
     ['cIGZIcon', 'cIVoiceI', 'cIGZService22C2EB1F', 'line:typedef cRZSysServPtrGame<cIGZService22C2EB1F',
      'cAutoRefV', 'cIGZItemsI', 'cAutoRefI', 'cItemI', 'cGZWinItems'],
     ['"models/GZWinCore.h"'],
     'cGZWinItems, the popup-menu-like items window (cGZWin + cIGZItemsI at\n'
     '// +0xD8, Layout is its slot 9; items cItemI in a vector at +0x18C).\n'
     '// cIVoiceI is a placeholder: d15 found the object at +0xF0 is a surface\n'
     '// (GetWidth slot 9, GetHeight slot 10). Includes GZWinCore.h.'),
    ('GZWinListBox.h', 'reconstruction/src/o1/cGZWinListBox/GZWinListBox2.cpp',
     ['cIGZLineFont', 'cIGZLineInputService', 'line:cIGZLineInputService *RZGetLineInputService();',
      'line:int32_t RZGetEncoding();', 'cLBItem', 'line:struct cLBItem;', 'cIGZLBFilter', 'cLBNode',
      'cIGZSliderImage', 'cIGZLBSB', 'cIGZWinNotify', 'cIGZAsWinObj', 'cIGZLBMeasureA', 'cIGZLBMeasureB',
      'line:#define LB_MAX(', 'cSpinTimer', 'cLBMember', 'cIGZWinListBox', 'cGZWinListBox'],
     ['"models/GZWinCore.h"'],
     'cGZWinListBox (cGZWin + the 66-slot cIGZWinListBox at +0xD8, 18 own\n'
     '// virtuals after the cGZWin ones; items cLBItem in a list of cLBNode).\n'
     '// Defines cIGZSliderImage: do not combine with GZWinF2.h. Includes GZWinCore.h.'),
]
CORE_BASED = {'GZWinF2.h', 'GZWinItems.h', 'GZWinListBox.h'}

# Additions to the per-class models (header, old text, new text), applied to
# the cut text; non-virtual members only, so the layout stays the canonical one.
CLASS_UPGRADES = [
    ('GZWinF2.h', '\tvoid Setup0888();   // 0x009D0888\n',
     '\tvoid Setup0888();   // 0x009D0888\n'
     '\tvoid DrawCell(cIGZWinSurface *surface, cItemF2 *item, int32_t x, int32_t y);   // 0x009D0CB1 (d15/d16)\n'),
]

# Call-site renames tools/modelcheck.py applies to a file's own code when it
# swaps in a CORE_BASED model: the file named a core slot differently (cIGZWin
# slot 6 is GetWinMgr in the core; GZWinListBox2.cpp calls it Slot006 and
# uses the result as a cIGZWinNotify - a pointer cast, no codegen change).
CALL_RENAMES = {
    'GZWinListBox.h': [('Slot006()', '((cIGZWinNotify *)GetWinMgr())')],
}


def item_span(text, item):
    """(start, end) of one CLASS_MODELS item in text, or None: a class name
    (with the comment lines and a template<> line just above, and its ';'),
    'line:<text>' (one line starting with text), 'region:<first line>' (from
    that line to the next line that is just '}')"""
    if item.startswith('line:'):
        m = re.search(r'^' + re.escape(item[5:]) + r'[^\n]*\n', text, re.M)
        return (m.start(), m.end()) if m else None
    if item.startswith('region:'):
        m = re.search(r'^' + re.escape(item[7:]) + r'[^\n]*\n', text, re.M)
        if not m:
            return None
        e = re.search(r'^\}[ \t]*\n', text[m.end():], re.M)
        return (m.start(), m.end() + e.end()) if e else None
    try:
        a, b = class_span(text, item)
    except AssertionError:
        return None
    if text[b:b + 1] == ';':
        b += 1
    if text[b:b + 1] == '\n':
        b += 1
    lines = text[:a].split('\n')[:-1]
    k = len(lines)
    if k and lines[k - 1].strip().startswith('template'):
        k -= 1
    while k > 0 and lines[k - 1].strip().startswith('//'):
        k -= 1
    return a - sum(len(l) + 1 for l in lines[k:]), b


def cut_classes(text, names):
    """the items' text (see item_span), in the given order"""
    out = []
    for n in names:
        sp = item_span(text, n)
        assert sp, n
        out.append(text[sp[0]:sp[1]].rstrip('\n'))
    return '\n\n'.join(out)


def class_models():
    for fn, canon, names, incs, desc in CLASS_MODELS:
        raw = open(os.path.join(D, canon), 'rb').read().decode('utf-8')
        nl = '\r\n' if '\r\n' in raw else '\n'
        piece = cut_classes(raw.replace('\r\n', '\n'), names)
        for h, old, new in CLASS_UPGRADES:
            if h == fn:
                assert piece.count(old) == 1, (h, old)
                piece = piece.replace(old, new)
        guard = 'SC4_MODEL_' + re.sub(r'\W', '_', fn).upper()
        out = ['// GENERATED by tools/mkmodels.py from %s - do not edit by hand;' % canon,
               '// change the source file or the CLASS_MODELS list and regenerate.',
               '// Shared class model: ' + desc,
               '// Declarations whose calls bind by address; include, never copy.',
               '#ifndef ' + guard, '#define ' + guard]
        out += ['#include %s' % i for i in incs]
        out += ['', piece.strip('\n'), '', '#endif']
        open(os.path.join(OUT, fn), 'wb').write((('\n'.join(out) + '\n').replace('\n', nl)).encode('utf-8'))
        print('%-24s %5d lines  (%s)' % (fn, piece.count('\n'), ', '.join(names)))


def check_unique(body, name):
    names = re.findall(r'\bvirtual\b[^;{]*?\b(~?\w+)\s*\(', re.sub(r'//[^\n]*|/\*.*?\*/', '', body, flags=re.S))
    dup = sorted(set(n for n in names if names.count(n) > 1))
    # overload groups that the canonical file already has are deliberate
    return dup


def main():
    raw = open(os.path.join(D, CANON), 'rb').read().decode('utf-8')
    nl = '\r\n' if '\r\n' in raw else '\n'
    text = raw.replace('\r\n', '\n')
    # the shared span: from cIGZString to the end of cGZWin
    lo = text.index('// cIGZString: the GZCOM string interface')
    hi = class_span(text, 'cGZWin')[1] + 1
    span = text[lo:hi]
    for cls, old, new in UPGRADES:
        a, b = class_span(span, cls)
        body = span[a:b]
        before = check_unique(body, cls)
        assert body.count(old) == 1, (cls, old)
        body2 = body.replace(old, new)
        after = check_unique(body2, cls)
        assert after == before, ('upgrade creates a duplicate slot name', cls, set(after) - set(before))
        span = span[:a] + body2 + span[b:]
    for cls, extra in CORE_EXTRA:
        b = class_span(span, cls)[1]
        b = span.index('\n', b) + 1
        span = span[:b] + extra + span[b:]
    for old, new in SWITCHES:
        assert span.count(old) == 1, old
        span = span.replace(old, new)
    os.makedirs(OUT, exist_ok=True)
    rest = span
    made = []
    for fn, start, end, incs, desc in PIECES:
        a = rest.index('\n' + start) + 1 if not rest.startswith(start) else 0
        b = rest.index('\n' + end, a) + 1
        piece, rest = rest[a:b], rest[:a] + rest[b:]
        made.append((fn, piece, incs, desc))
    core_incs = ['<stddef.h>', '<time.h>', '<string>', '<list>', '<map>', '<algorithm>', '<vector>',
                 '"gzcom.h"', '"cRZAutoRefCount.h"'] + ['"models/%s"' % fn for fn, _, _, _ in made]
    made.append((CORE, rest, core_incs,
                 'the window framework as the game and framework code see it: cIGZWin (151\n'
                 '// slots) and cGZWin (the window base class, ctor 0x0099D938, vtable\n'
                 '// 0x00ADC8D8), cIGZWinMgr, cIGZGraphicSystem, cIGZWinDraw, cIGZBuffer,\n'
                 '// surfaces, cursors, key accelerators. Includes the other models.'))
    for fn, piece, incs, desc in made:
        guard = 'SC4_MODEL_' + re.sub(r'\W', '_', fn).upper()
        out = ['// GENERATED by tools/mkmodels.py from %s - do not edit by hand;' % CANON,
               '// change the source file or the UPGRADES list and regenerate.',
               '// Shared class model: ' + desc,
               '// Declarations whose calls bind by address; include, never copy.',
               '#ifndef ' + guard, '#define ' + guard]
        out += ['#include %s' % i for i in incs]
        out += ['', piece.strip('\n'), '', '#endif']
        open(os.path.join(OUT, fn), 'wb').write((('\n'.join(out) + '\n').replace('\n', nl)).encode('utf-8'))
        print('%-16s %5d lines' % (fn, piece.count('\n')))
    class_models()


if __name__ == '__main__':
    main()

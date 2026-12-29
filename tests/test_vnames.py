"""Tests of tools/vnames.py, the choice between the vtables of a class: python tests/test_vnames.py [-v]. Small made-up tables."""
import os
import sys
import unittest

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools'))
import vnames as v                                             # noqa: E402

ROOT_SLOTS = 'virtual bool QueryInterface(int, void **); virtual int AddRef(); virtual int Release();'
UNKNOWN = 'class cIGZUnknown { public: %s };\n' % ROOT_SLOTS


def table(va, cls, offset, names, base=''):
    """one vtable: names[i] is 'Method' or 'Method@ADDRESS' of the function in slot 3 + i"""
    own = {}
    for i, n in enumerate(names):
        method, _, at = n.partition('@')
        own[3 + i] = {'method': '', 'mac_name': '%s::%s()' % (cls, method), 'evidence': 'anchor', 'function': at, 'fix': ''}
    return va, {'va': va, 'class': cls, 'offset': str(offset), 'slots': str(3 + len(names)), 'base_vftable': base}, own


class Fixture(v.Tables):
    def __init__(self, tables, placed=''):
        super().__init__()
        self.iface, self.winmac, self.kept, self.text = {}, v.collections.defaultdict(set), set(), placed
        self.vt = {va: r for va, r, _ in tables}
        self.own = v.collections.defaultdict(dict, {va: own for va, _, own in tables})
        self.by = v.collections.defaultdict(list)
        for va, r, _ in tables:
            self.by[r['class']].append(va)


def findings(text, T, cls='cBox'):
    p = v.parse_file('box.cpp', text=UNKNOWN + text)
    c = next(c for c in p.order if v.plain(c.name) == cls)
    chosen = T.describes(cls, c.tables[0][1], c.tables[0][0] or c.bases[:1], 0)
    return chosen, {(f.slot, f.name): (f.kind, f.target) for f in v.compare(p, T) if f.cls == cls and f.slot > 2}


def box(bases, *methods):
    return 'class cBox%s { public: %s %s };\n' % (bases and ' : public ' + bases, '' if bases else ROOT_SLOTS,
                                               ' '.join('virtual void %s();' % m for m in methods))


FIRST = table('00A00000', 'cBox', 0, ['Open@00401000', 'Close@00401010', 'Resize@00401020', 'Repaint@00401030'])
SECOND = table('00A00100', 'cBox', 8, ['Load@00402000', 'Save@00402010', 'Erase@00402020', 'Rename@00402030'])


class Choice(unittest.TestCase):
    def test_function_addresses(self):
        placed = ('00402000 10 text  # ?Load@cBox@@UAEXXZ  src/a.cpp\n00402010 10 text  # ?Save_00402010@cBox_00402010@@UAEXXZ  src/a.cpp\n'
                  '00402020 D ?Wipe@cBox@@UAEXXZ\n')
        chosen, got = findings(box('', 'Load', 'Save', 'Wipe'), Fixture([FIRST, SECOND], placed))
        self.assertEqual(chosen, ('00A00100', 'function addresses'))
        self.assertEqual(got[3, 'Load'], ('ok', 'Load'))
        self.assertEqual(got[5, 'Wipe'], ('name', 'Erase'))

    def test_inherited_function_is_evidence(self):
        base = table('00A00200', 'cPart', 0, ['Load@00402000', 'Save@00402010'])
        part = table('00A00300', 'cBox', 8, [], '00A00200')
        part[1]['slots'] = '5'
        chosen, _ = findings(box('', 'Load', 'Save'), Fixture([FIRST, base, part], '00402000 10 text  # ?Load@cBox@@UAEXXZ  src/a.cpp\n'))
        self.assertEqual(chosen, ('00A00300', 'function addresses'))

    def test_base_class(self):
        base = table('00A00200', 'cPart', 0, ['Load', 'Save'])
        part = table('00A00300', 'cBox', 8, ['Load', 'Save', 'Erase'], '00A00200')
        text = 'class cPart : public cIGZUnknown { public: virtual void Load(); virtual void Save(); };\n' + box('cPart', 'Erase')
        self.assertEqual(findings(text, Fixture([FIRST, base, part]))[0], ('00A00300', 'base class'))

    def test_offset_of_the_first_table(self):
        text = 'class cOther : public cIGZUnknown { public: virtual void Open(); };\n' + box('cOther', 'Close')
        self.assertEqual(findings(text, Fixture([FIRST, SECOND]))[0], ('00A00000', 'offset'))

    def test_slot_count(self):
        short = table('00A00400', 'cBox', 0, ['Open'])
        self.assertEqual(findings(box('', 'Load', 'Save', 'Erase'), Fixture([short, SECOND]))[0], ('00A00100', 'slot count'))

    def test_undecided_is_never_the_better_looking_table(self):
        """all but one name agree with the second table: that is no evidence"""
        chosen, got = findings(box('', 'Load', 'Save', 'Erase', 'Wipe'), Fixture([FIRST, SECOND]))
        self.assertEqual(chosen, (None, ''))
        self.assertEqual(got[6, 'Wipe'][0], 'ambiguous')


class Slots(unittest.TestCase):
    def test_filler_base_template(self):
        """template <int N> struct Fill: the base adds N slots, each specialisation its own number"""
        text = ('template <int N> struct Fill : Fill<N - 1> { virtual void Slot(char (*)[N]); };\n'
                'template <> struct Fill<0> { };\nstruct cBox : Fill<4> { virtual void Close(); };\n')
        p = v.parse_file('box.cpp', text=text)
        slots = p.order[-1].tables[0][1]
        self.assertEqual([len(slots), slots[4].name], [5, 'Close'])

    def test_layout(self):
        """Close is declared one slot early, its function is where the tables have it"""
        placed = '00401010 10 text  # ?Close@cBox@@UAEXXZ  src/a.cpp\n'
        self.assertEqual(findings(box('', 'Close'), Fixture([FIRST], placed))[1][3, 'Close'], ('layout', 'Open'))


if __name__ == '__main__':
    unittest.main()

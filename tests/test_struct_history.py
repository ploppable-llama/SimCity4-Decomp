"""Tests of the issue history: python tests/test_struct_history.py [-v]. Everything happens in temporary folders."""
import os
import shutil
import sys
import tempfile
import unittest

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools'))
import mkreadme                                                # noqa: E402
import struct_history as h                                     # noqa: E402

FN = '''#pragma code_seg(".text$%s")
int F_%s(int %s) { return *(int *)(%s + 8) + *(int *)(%s + 12); }
#pragma code_seg()
'''


def fn(va, name='p'):
    return FN % (va, va, name, name, name)


class History(unittest.TestCase):
    def setUp(self):
        self.dir = tempfile.mkdtemp()
        self.rules = h.rulefiles.load(h.STORE)

    def tearDown(self):
        shutil.rmtree(self.dir)

    def snap(self, files):
        d = tempfile.mkdtemp(dir=self.dir)
        for p, text in files.items():
            p = os.path.join(d, 'reconstruction', 'src', 'game', p)
            os.makedirs(os.path.dirname(p), exist_ok=True)
            with open(p, 'w', newline='\n') as f:
                f.write(text)
        return h.snapshot(d, self.rules, os.path.join(d, 'i.sqlite'))

    def change(self, a, b):
        r = h.make_row('2026-01-02', 'x', 'r', self.snap(b), self.snap(a))
        return [int(r[k]) for k in ('issues', 'added_new', 'added_existing', 'resolved')]

    def test_counts_each_place(self):
        self.assertEqual(self.snap({'a.cpp': fn('00401000')})[0]['issues'], 2)

    def test_move_and_rename_change_nothing(self):
        self.assertEqual(self.change({'a.cpp': fn('00401000', 'param_1')}, {'x/b.cpp': fn('00401000', 'arg1')})[1:3], [0, 0])

    def test_new_function(self):
        self.assertEqual(self.change({'a.cpp': fn('00401000')}, {'a.cpp': fn('00401000'), 'b.cpp': fn('00402000')}), [4, 2, 0, 0])

    def test_repair_and_regression(self):
        good = fn('00401000').replace('*(int *)(p + 8)', 'p')
        self.assertEqual(self.change({'a.cpp': fn('00401000')}, {'a.cpp': good}), [1, 0, 0, 1])
        self.assertEqual(self.change({'a.cpp': good}, {'a.cpp': fn('00401000')}), [2, 0, 1, 0])

    def test_rule_set_changes_with_a_rule(self):
        a = h.rule_set(self.rules)
        self.rules['hard-asm']['version'] += 1
        self.assertNotEqual(a, h.rule_set(self.rules))

    def test_table_and_charts(self):
        rows = h.read()
        self.assertEqual(len({r['rules'] for r in rows}), 1)
        for a, b in zip(rows, rows[1:]):
            self.assertEqual(int(b['issues']), int(a['issues']) + int(b['added_new']) + int(b['added_existing']) - int(b['resolved']))
        rows = mkreadme.load_struct()
        for chart in (mkreadme.chart_issues, mkreadme.chart_changes):
            self.assertTrue(chart(rows).startswith('<svg'))
            self.assertTrue(chart(rows[:2]).startswith('<svg'))


if __name__ == '__main__':
    unittest.main()

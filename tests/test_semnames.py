"""Tests of the name counts: python tests/test_semnames.py [-v]. Everything happens in temporary folders."""
import os
import shutil
import stat
import subprocess
import sys
import tempfile
import unittest

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', 'tools'))
import mkreadme                                                # noqa: E402
from semnames import history, rules, store                     # noqa: E402

SOURCE = '''struct %(type)s { char pad_0x00[4]; int %(member)s; int never; };
#pragma code_seg(".text$00401000")
int __cdecl %(fn)s(%(type)s *%(param)s, int count)
{
    int %(local)s = %(param)s->%(member)s;
    for (int i = 0; i < count; ++i) %(local)s += i;
    return %(local)s;
}
#pragma code_seg()
'''
BEFORE = dict(type='G107R_00401000', member='field_0x4', fn='FUN_00401000', param='param_1', local='iVar1')
AFTER = dict(type='cLot_00401000', member='mWidth', fn='GetTotal_00401000', param='lot', local='total')


class Rules(unittest.TestCase):
    def check(self, kind, **groups):
        for cat, names in groups.items():
            for n in names.split():
                self.assertEqual(rules.classify(n, kind)[0], cat, (kind, n, rules.classify(n, kind)))

    def test_functions(self):
        self.check('function', generated='FUN_00412345 Fn8DDFB0 G107R F_00412345 M_005066B0 Do_00412345', weak='F Do',
                   chosen='HasSection_00936707 Init_005066B0 HasSection GetU16',
                   excluded='operator== ~cLot main')

    def test_locals(self):
        self.check('local', generated='iVar3 param_1 local_8 v12 arg1 _edx', weak='p tmp q', chosen='count node dst it srcStride')

    def test_types_and_globals(self):
        self.check('type', generated='G107R_00401000 V4 undefined4 Obj_00401000 T_00401000', weak='Obj T', chosen='cSC4Lot_00401000 cS3DVector3 cTV3D', excluded='uint32_t iterator')
        self.check('global', generated='DAT_00b4685c PTR_FUN_00a80810', chosen='gClipMask_00B16130')

    def test_members_use_their_offset(self):
        self.assertEqual(rules.classify('f34', 'member', 'int', 0x34)[0], 'generated')
        self.assertEqual(rules.classify('field_0x34', 'member', 'int', 0x34)[0], 'generated')
        self.assertEqual(rules.classify('pad_0x10', 'member', 'char', 0x10, (), 'a'), ('excluded', 'gap'))

    def test_short_names_depend_on_their_use(self):
        self.assertEqual(rules.classify('i', 'local', 'int')[0], 'chosen')
        self.assertEqual(rules.classify('i', 'local', 'cLot *')[0], 'weak')
        self.assertEqual(rules.classify('x0', 'local', 'int', None, ('x0', 'y0'))[0], 'chosen')
        self.assertEqual(rules.classify('x0', 'local', 'int', None, ('x0', 'k'))[0], 'generated')

    def test_files_of_forwarding_functions(self):
        for path, there in (('src/game/x/GTHK_Thunks_O2.cpp', True), ('src/o1/x/TK_thunks_o1.cpp', True), ('src/game/x/SCLuaThunksAsm.cpp', False)):
            self.assertEqual(bool(rules.FORWARDING.search(path)), there, path)

    def test_every_rule_has_a_reason(self):
        for n in 'FUN_00412345 iVar3 _edx arg1 unknown p qx tmp blk2 count'.split():
            self.assertIn(rules.classify(n, 'local'), rules.REASON)


class Repo(unittest.TestCase):
    def setUp(self):
        self.dir = tempfile.mkdtemp()
        self.addCleanup(shutil.rmtree, self.dir, onerror=lambda f, p, e: (os.chmod(p, stat.S_IWRITE), f(p)))
        for d in ('reconstruction/src/game/a', 'reconstruction/include', 'work/gx/classtables'):
            os.makedirs(os.path.join(self.dir, d))
        self.put('.gitattributes', '* -text\n')
        self.put('.gitignore', '.local/\n')
        self.put('reconstruction/symbols.txt', '')
        self.put('reconstruction/decompiled.txt', '')
        self.put('work/gx/classtables/vtables.tsv', 'va\tclass\n')
        self.git('init', '-q')

    def put(self, path, text):
        p = os.path.join(self.dir, *path.split('/'))
        os.makedirs(os.path.dirname(p), exist_ok=True)
        with open(p, 'w', newline='\n') as f:
            f.write(text)

    def git(self, *args, day=None):
        env = dict(os.environ, GIT_CONFIG_GLOBAL=os.devnull, GIT_CONFIG_NOSYSTEM='1')
        if day:
            env.update(GIT_COMMITTER_DATE=day + 'T12:00:00Z', GIT_AUTHOR_DATE=day + 'T12:00:00Z')
        subprocess.run(['git', '-C', self.dir, '-c', 'user.name=t', '-c', 'user.email=t@example.invalid'] + list(args), check=True, env=env, stdout=subprocess.DEVNULL)

    def commit(self, day):
        self.git('add', '-A')
        self.git('commit', '-q', '-m', day, day=day)

    def names(self):
        n = store.Names(self.dir)
        self.addCleanup(n.db.close)
        n.refresh(1)
        return n

    def two_days(self):
        self.put('reconstruction/src/game/a/one.cpp', SOURCE % BEFORE)
        self.commit('2026-01-01')
        os.remove(os.path.join(self.dir, 'reconstruction', 'src', 'game', 'a', 'one.cpp'))
        self.put('reconstruction/src/game/b/two.cpp', SOURCE % AFTER)
        self.commit('2026-01-02')

    def test_symbols_and_reasons(self):
        self.put('reconstruction/src/game/a/one.cpp', SOURCE % BEFORE)
        n = self.names()
        got = dict(n.db.execute('select id,category from symbol'))
        self.assertEqual(got['fn:00401000'], 'generated')
        self.assertEqual(got['fn:00401000/param:0'], 'generated')
        self.assertEqual(got['fn:00401000/param:1'], 'chosen')
        self.assertEqual(sorted(x for i, x in got.items() if '/local:' in i), ['chosen', 'generated'])
        members = [i for i in got if i.startswith('member:')]
        self.assertEqual(len(members), 1, members)              # neither the gap nor the member nobody uses
        self.assertTrue(members[0].endswith(':0x4'))
        self.assertEqual(n.resolve('0x401000'), ['fn:00401000'])

    def test_copies_count_once(self):
        for k in '123':
            self.put('reconstruction/src/game/a/%s.cpp' % k, (SOURCE % AFTER).replace('00401000', '0040%s000' % k))
        n = self.names()
        self.assertEqual(n.db.execute("select id,decls from symbol where kind='type'").fetchall(), [('type:cLot', 3)])
        self.assertEqual([(x[0], x[1], len(x[2])) for x in n.names_of('member:cLot:0x4')], [('mWidth', 3, 3)])

    def test_rename_and_move_keep_the_symbol(self):
        self.two_days()
        self.assertTrue(history.rebuild(1, self.dir))
        r = {x['kind']: x for x in history.read(self.dir) if x['date'] == '2026-01-02'}
        self.assertEqual([r[k]['named'] for k in ('function', 'type', 'member', 'parameter', 'local', 'all')], ['1', '1', '1', '1', '1', '5'])
        self.assertEqual((r['all']['lost'], r['all']['gone'], r['all']['new_chosen']), ('0', '0', '0'))
        n = store.Names(self.dir)
        self.addCleanup(n.db.close)
        self.assertEqual(n.db.execute("select old_name,new_name from event where id='fn:00401000'").fetchall(), [('FUN_00401000', 'GetTotal')])

    def test_update_equals_rebuild(self):
        self.two_days()
        history.rebuild(1, self.dir)
        self.assertFalse(history.update(1, self.dir))
        self.put('reconstruction/src/game/b/two.cpp', SOURCE % dict(AFTER, local='tmp'))
        self.commit('2026-01-03')
        self.assertTrue(history.update(1, self.dir))
        a = history.read(self.dir)
        self.assertEqual([x['lost'] for x in a if x['kind'] == 'local' and x['date'] == '2026-01-03'], ['1'])
        shutil.rmtree(os.path.join(self.dir, '.local', 'semnames', 'snap'))
        history.rebuild(1, self.dir)
        self.assertEqual(history.read(self.dir), a)

    def test_other_rules_are_refused(self):
        self.two_days()
        history.rebuild(1, self.dir)
        rows = history.read(self.dir)
        rows[0]['rules'] = '0.old'
        history.write(rows, self.dir)
        with self.assertRaises(history.Refused):
            history.update(1, self.dir)

    def test_chart_and_text(self):
        self.two_days()
        history.rebuild(1, self.dir)
        old, mkreadme.NAMES = mkreadme.NAMES, os.path.join(self.dir, *history.TABLE.split('/'))
        try:
            names = mkreadme.load_names()
            self.assertIn('Chosen 100%', mkreadme.chart_names(names['all']))
            text = mkreadme.sec_names(names, None, 'img')
            self.assertIn('Chosen does not mean right', text)
            self.assertNotIn('Original names', text)
        finally:
            mkreadme.NAMES = old


class Original(unittest.TestCase):
    HEAD = 'date commit functions available used other generated weak missing estimated'
    ROW = '2026-01-01 abc 100 40 10 5 15 4 6 7'

    def load(self, *lines):
        d = tempfile.mkdtemp()
        self.addCleanup(shutil.rmtree, d)
        old, mkreadme.ORIGINAL = mkreadme.ORIGINAL, os.path.join(d, 'x.tsv')
        self.addCleanup(setattr, mkreadme, 'ORIGINAL', old)
        if lines:
            with open(mkreadme.ORIGINAL, 'w') as f:
                f.write(''.join(l.replace(' ', '\t') + '\n' for l in lines))
        return mkreadme.load_original()

    def test_no_data_no_text(self):
        self.assertIsNone(self.load())
        self.assertIsNone(self.load(self.HEAD))
        self.assertEqual(mkreadme.sec_names({}, None, 'img'), '')

    def test_table(self):
        text = mkreadme.sec_names({}, self.load(self.HEAD, self.ROW), 'img')
        for part in ('40 of the 100 functions', '| Our source uses it | 10 |', 'another 7 functions', 'not proof'):
            self.assertIn(part, text)

    def test_names_to_look_at_again_only_when_there_are_some(self):
        for k, there in (('', False), ('0', False), ('3', True)):
            text = mkreadme.sec_names({}, self.load(self.HEAD + ' recheck', self.ROW + ' ' + k), 'img')
            self.assertEqual('should be looked at again' in text, there, k)

    def test_forwarding_functions_have_their_own_row(self):
        text = mkreadme.sec_names({}, self.load(self.HEAD + ' recheck forwarding', self.ROW.replace(' 15 4 ', ' 12 4 ') + ' 0 3'), 'img')
        self.assertIn('gets no name | 3 |', text)
        self.assertNotIn('gets no name', mkreadme.sec_names({}, self.load(self.HEAD, self.ROW), 'img'))

    def test_bad_figures_are_refused(self):
        with self.assertRaises(ValueError):
            self.load(self.HEAD, self.ROW.replace(' 10 ', ' 11 '))
        with self.assertRaises(KeyError):
            self.load('date commit', '2026-01-01 abc')


if __name__ == '__main__':
    unittest.main()

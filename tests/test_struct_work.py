"""Tests of the patch gate and the ledger check (tools/structwork). `python tests/test_struct_work.py`
The object check is tested by tests/struct_objects.py, which needs the build container."""
import os
import shutil
import subprocess
import sys
import tempfile
import unittest

sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'tools'))
from structwork import gate, trees  # noqa: E402

P = 'reconstruction/src/game/cFoo/Foo.cpp'
OLD = ('// flags: o1\n#include "gzcom.h"\n#pragma intrinsic(memcpy)\nstruct T { int a; };\n#pragma code_seg(".text$00401000")\n'
       'int F(T *t)\n{\n\treturn t->a;\n}\n#pragma code_seg()\n// @place 00402000 ?G@@YAXXZ\n')


class Content(unittest.TestCase):
    def refused(self, new, word, old=OLD, shard=None):
        got = gate.content(P, old.encode(), new.encode('latin-1'), shard or {})
        self.assertTrue(any(word in g for g in got), (word, got))

    def test_good(self):
        for new in (OLD.replace('return t->a;', 'return t->a + 1;'), OLD.replace('struct T { int a; };\n', ''),
                    OLD.replace('F(', 'Get('), OLD + '// volatile and __asm in a comment\n'):
            self.assertEqual(gate.content(P, OLD.encode(), new.encode(), {}), [])
        self.assertEqual(gate.content(P, OLD.encode(), OLD.replace('gzcom.h"', 'gzcom.h"\n#include "cRZRect.h"').encode(),
                                      {'includes': ['cRZRect.h']}), [])

    def test_refused(self):
        body = lambda s: OLD.replace('\treturn', '\t%s\n\treturn' % s)
        top = lambda s: OLD.replace('struct T', '%s\nstruct T' % s)
        self.refused(OLD.replace('flags: o1', 'flags: o1 eh'), 'flags')
        self.refused(OLD[OLD.index('\n') + 1:], 'flags')
        self.refused(body('__asm nop'), 'assembly')
        self.refused(body('__as\\\nm nop'), 'assembly')
        self.refused(body('_emit 0x90'), 'assembly')
        self.refused(body('volatile int x;'), 'volatile')
        self.refused(body('vola\\\ntile int x;'), 'volatile')
        self.refused(top('#define V(a) vola##a'), 'pasting')
        self.refused(top('#pragma comment(linker, "/x")'), 'pragma')
        self.refused(top('# \\\npragma optimize("", off)'), 'pragma')
        self.refused(top('??=pragma optimize("", off)'), 'trigraph')
        self.refused(top('#include "../../../x.h"'), 'include')
        self.refused(top('#include <windows.h>'), 'include')
        self.refused(top('#import "x.tlb"'), '#import')
        self.refused(top('#define _STLP_NO_EXCEPTIONS'), 'STLport')
        self.refused(top('#undef SC4_SUPPORTS_MMX'), 'reserved')
        self.refused(top('#define private public'), 'reserved')
        self.refused(top('#define H <x.h>\n#include H'), 'macro in #include')
        self.refused(body('__declspec(noinline) int g();'), '__declspec')
        self.refused(OLD.replace('00401000', '00401010'), 'code_seg')
        self.refused(OLD.replace('#pragma code_seg()\n', ''), 'code_seg')
        self.refused(OLD.replace('// @place', '//'), '@place')
        self.refused(OLD + '// @place 00403000 ?H@@YAXXZ\n', '@place')
        self.refused(OLD.replace('\n', '\r\n'), 'line endings')
        self.refused(OLD.replace('return', 'return\r', 1), 'line endings')
        self.refused(OLD.replace('\n', '\r\n').replace('return t->a;\r\n', 'return t->a;\n'), 'line endings', OLD.replace('\n', '\r\n'))
        self.refused(body('// \xe9'), 'ASCII')
        self.refused(OLD, 'origin', '// origin: zlib 1.1.3\n' + OLD)


class Patch(unittest.TestCase):
    def setUp(self):
        self.root, self.was = tempfile.mkdtemp(prefix='struct_'), trees.ROOT
        trees.ROOT = self.root
        self.git('init', '-q')
        for k, v in (('user.name', 'x'), ('user.email', 'x@localhost'), ('core.autocrlf', 'false')):
            self.git('config', k, v)
        self.write(P, OLD)
        self.write('reconstruction/symbols.txt', 'x\n')
        self.base = self.commit()

    def tearDown(self):
        trees.ROOT = self.was
        shutil.rmtree(self.root, ignore_errors=True)

    def git(self, *a):
        return subprocess.run(['git', '-C', self.root] + list(a), capture_output=True, check=True).stdout.decode().strip()

    def write(self, p, t):
        os.makedirs(os.path.dirname(os.path.join(self.root, p)), exist_ok=True)
        with open(os.path.join(self.root, p), 'w', newline='') as f:
            f.write(t)

    def commit(self):
        self.git('add', '-A')
        self.git('commit', '-qm', 'x')
        return self.git('rev-parse', 'HEAD')

    def test_paths(self):
        shard = {'files': [P]}
        self.write(P, OLD.replace('->a;', '->a + 1;'))
        self.assertEqual(gate.gate(self.base, None, shard), ([P], []))
        self.assertEqual(gate.gate(self.base, self.commit(), shard), ([P], []))
        self.assertEqual(gate.gate(self.base, None, {'files': []})[1], [(P, 'not in the shard')])
        self.write('reconstruction/symbols.txt', 'y\n')
        self.write('reconstruction/src/game/cFoo/New.cpp', 'int x;\n')
        for head in (None, self.commit()):
            self.assertEqual({w for _, w in gate.gate(self.base, head, shard)[1]},
                             {'not in the shard', 'new file, not allowed by the shard'})
        os.remove(os.path.join(self.root, P))
        self.assertIn((P, 'removed'), gate.gate(self.base, self.commit(), shard)[1])

    def test_mode(self):
        self.git('update-index', '--chmod=+x', P)
        self.git('commit', '-qm', 'x')
        self.assertIn('file mode', gate.gate(self.base, 'HEAD', {'files': [P]})[1][0][1])


class Ledger(unittest.TestCase):
    def test_rows(self):
        a = gate.ledger_rows('00401000 10 text  # ?F  src/a.cpp\n00401000 10 text  # ?F  src/b.cpp\n00402000 4 rdata  # x  src/a.cpp\n# c\n')
        self.assertEqual((a['text'], a['data']), ({('00401000', '10')}, {('00402000', '4')}))
        self.assertNotEqual(a['text'], gate.ledger_rows('00401000 11 text  # ?F  src/a.cpp\n')['text'])


if __name__ == '__main__':
    unittest.main()

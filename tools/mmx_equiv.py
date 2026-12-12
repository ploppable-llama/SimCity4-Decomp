"""Equivalence test for the shared MMX kernels of reconstruction/include/sc4_mmx.h.

    python tools/mmx_equiv.py          Python model of the asm, instruction by instruction,
                                       against the portable formula: every byte pair on every
                                       lane, plus random packed 4-channel values
    python tools/mmx_equiv.py --cpp    also builds tools/mmx_equiv.cpp in the build container
                                       (exact flags, /DSC4_SUPPORTS_MMX) and runs it there: the
                                       header's asm MulColor against Sc4MulColorPortable on the CPU

Proving a new kernel the same way: write a model function below that executes the original
instructions on 64-bit values with the MMX lane semantics (the helpers here: unpack, pmullw,
paddw, psrlw, packuswb wrap or saturate exactly like the CPU), a Python copy of the portable
C++ (Sc4<Name>Portable), compare them exhaustively per lane (lanes are independent, so 256x256
per channel covers every case when each output byte depends on one byte of each input) plus
random packed inputs, and add a loop to mmx_equiv.cpp that runs the asm against the portable
C++ on the real CPU. Exit 0 when everything agrees.
"""
import os
import random
import subprocess
import sys

M64 = (1 << 64) - 1
ROUND = 0x0080008000800080          # the qword at 0xAC1B80


def words(x):
    return [(x >> (16 * i)) & 0xFFFF for i in range(4)]


def from_words(w):
    return sum((v & 0xFFFF) << (16 * i) for i, v in enumerate(w))


def punpcklbw(a, b):        # interleave the low 4 bytes of a (low) and b (high)
    r = 0
    for i in range(4):
        r |= ((a >> (8 * i)) & 0xFF) << (16 * i)
        r |= ((b >> (8 * i)) & 0xFF) << (16 * i + 8)
    return r


def pmullw(a, b):
    return from_words([(x * y) & 0xFFFF for x, y in zip(words(a), words(b))])


def paddw(a, b):
    return from_words([(x + y) & 0xFFFF for x, y in zip(words(a), words(b))])


def psrlw(a, n):
    return from_words([x >> n for x in words(a)])


def packuswb(a, b):         # signed words -> unsigned saturated bytes, a low, b high
    def sat(w):
        s = w - 0x10000 if w & 0x8000 else w
        return 0 if s < 0 else 255 if s > 255 else s
    bs = [sat(w) for w in words(a)] + [sat(w) for w in words(b)]
    return sum(v << (8 * i) for i, v in enumerate(bs))


def mulcolor_asm(src, color):
    """The original 11 instructions (movd zero-extends a dword into the mm register)."""
    mm0 = src & 0xFFFFFFFF
    mm7 = 0                             # pxor mm7,mm7
    mm1 = color & 0xFFFFFFFF
    mm0 = punpcklbw(mm0, mm7)
    mm2 = ROUND                         # dead load, as in the original
    mm1 = punpcklbw(mm1, mm7)
    mm0 = pmullw(mm0, mm1)
    mm0 = paddw(mm0, ROUND)
    mm0 = psrlw(mm0, 8)
    mm0 = packuswb(mm0, mm0)
    return mm0 & 0xFFFFFFFF             # movd eax,mm0


def mulcolor_portable(src, color):
    """Python copy of Sc4MulColorPortable (sc4_mmx.h)."""
    r = 0
    for sh in range(0, 32, 8):
        p = ((src >> sh) & 0xFF) * ((color >> sh) & 0xFF) + 0x80
        r |= (p >> 8) << sh
    return r & 0xFFFFFFFF


def test_mulcolor():
    bad = 0
    for lane in range(4):
        for s in range(256):
            for c in range(256):
                # other lanes hold unrelated bytes, to show they do not leak into this one
                fill = 0x5A3C96F1 & ~(0xFF << (8 * lane))
                a, b = fill | (s << (8 * lane)), (fill ^ 0xFFFFFFFF) & ~(0xFF << (8 * lane)) | (c << (8 * lane))
                if mulcolor_asm(a, b) != mulcolor_portable(a, b):
                    bad += 1
    rnd = random.Random(1)
    for _ in range(200000):
        a, b = rnd.getrandbits(32), rnd.getrandbits(32)
        if mulcolor_asm(a, b) != mulcolor_portable(a, b):
            bad += 1
    print('MulColor: 4 lanes x 65536 byte pairs + 200000 packed: %s' % ('OK' if not bad else '%d MISMATCHES' % bad))
    return bad == 0


def run_cpp():
    """Build and run tools/mmx_equiv.cpp in the build container (exact flags)."""
    d = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
    sh = os.environ.get('SC4_SH', r'C:\Program Files\Git\bin\sh.exe')
    try_dir = os.path.join(d, 'buildroot', 'try')
    os.makedirs(os.path.join(try_dir, 'include'), exist_ok=True)
    import shutil
    shutil.copy(os.path.join(d, 'tools', 'mmx_equiv.cpp'), os.path.join(try_dir, 'mmx_equiv.cpp'))
    shutil.copy(os.path.join(d, 'reconstruction', 'include', 'sc4_mmx.h'), os.path.join(try_dir, 'include', 'sc4_mmx.h'))
    bat = os.path.join(try_dir, 'job_mmx_equiv.bat')
    # compile with the exact flags, then link separately: STLport's headers ask for its
    # library (#pragma comment(lib)), which the test does not need
    with open(bat, 'w', newline='\r\n') as f:
        f.write('@echo off\n'
                'call "C:\\Program Files\\Microsoft Visual Studio .NET 2003\\Common7\\Tools\\vsvars32.bat" >nul\n'
                'cd /d C:\\SimCity4\\SC4000Projects\\Ep1\n'
                'cl /nologo /c /IC:\\SimCity4\\try\\include @flags.rsp /FoC:\\SimCity4\\try\\mmx_equiv.obj '
                'C:\\SimCity4\\try\\mmx_equiv.cpp || exit 1\n'
                'cd /d C:\\SimCity4\\try\n'
                'link /nologo /INCREMENTAL:NO /NODEFAULTLIB:stlport_vc7_static.lib /OUT:mmx_equiv.exe '
                'mmx_equiv.obj libcmt.lib kernel32.lib >nul || exit 1\n'
                'mmx_equiv.exe\n')
    p = subprocess.run([sh, os.path.join(d, 'tools', 'cbox.sh'), 'run', 'cmd', '/c',
                        'C:\\SimCity4\\try\\job_mmx_equiv.bat'], capture_output=True, text=True,
                       stdin=subprocess.DEVNULL, timeout=300)
    print(p.stdout.strip() or p.stderr.strip())
    return 'ALL OK' in p.stdout


if __name__ == '__main__':
    ok = test_mulcolor()
    if '--cpp' in sys.argv:
        ok = run_cpp() and ok
    sys.exit(0 if ok else 1)

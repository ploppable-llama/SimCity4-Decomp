"""Framework coverage: how much of 0x864B60-0x9E0000 (incl. the sound code) comes from source or library placement.

    python fwcov.py [lo hi] [--gaps N]

Function extents are the distance to the next known function start
(work/functions_all.tsv), with trailing int3/nop padding not counted. A function
counts as covered when its start is a text range in reconstruction/decompiled.txt or
reconstruction/place/libs/ranges.txt; explicit sizes there are used as given. --gaps N
lists the N largest uncovered functions."""
import os
import sys

sys.path.insert(0, os.path.dirname(__file__))
from gen_scaffold import load_pe, read_ranges  # noqa: E402

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    args = [a for a in sys.argv[1:]]
    gaps = 0
    if '--gaps' in args:
        i = args.index('--gaps')
        gaps = int(args[i + 1])
        del args[i:i + 2]
    lo, hi = (int(args[0], 16), int(args[1], 16)) if len(args) >= 2 else (0x864B60, 0x9E0000)
    secs = load_pe(os.path.join(D, 'work', 'reference.exe'))
    text_va, text_size, text = secs['.text']
    starts = sorted(int(l.split('\t')[0], 16) for l in open(os.path.join(D, 'work', 'functions_all.tsv'))
                    if l[:1].isalnum())
    ranges = read_ranges([os.path.join(D, 'reconstruction', 'decompiled.txt'), os.path.join(D, 'reconstruction', 'place', 'libs', 'ranges.txt')])
    src = {}
    lib = {}
    for va, size, kind, label in ranges:
        if kind == 'text':
            (src if label and 'src/' in label else lib)[va] = size
    covered = {}
    for a, b in zip(starts, starts[1:] + [text_va + text_size]):
        if a < lo or a >= hi:
            continue
        end = min(b, hi)
        while end > a and text[end - 1 - text_va] in (0xCC, 0x90):
            end -= 1
        covered[a] = end - a
    total = sum(covered.values())
    # a covered start counts up to its recorded size, not to the next known
    # start: a short function followed by undecoded code would otherwise count
    # that code too (no size recorded means the whole extent)
    def done(a, s, d):
        return s if d[a] is None else min(s, d[a])
    n_src = sum(done(a, s, src) for a, s in covered.items() if a in src)
    n_lib = sum(done(a, s, lib) for a, s in covered.items() if a in lib and a not in src)
    print('%08X-%08X: %d bytes in %d functions' % (lo, hi, total, len(covered)))
    print('  source  %8d bytes %6.2f%%  (%d functions)' % (n_src, 100.0 * n_src / total, sum(1 for a in covered if a in src)))
    print('  library %8d bytes %6.2f%%' % (n_lib, 100.0 * n_lib / total))
    print('  total   %8d bytes %6.2f%%' % (n_src + n_lib, 100.0 * (n_src + n_lib) / total))
    if gaps:
        rest = sorted(((s - (done(a, s, src if a in src else lib) if (a in src or a in lib) else 0), a)
                       for a, s in covered.items()), reverse=True)
        rest = [r for r in rest if r[0] > 0]
        for s, a in rest[:gaps]:
            print('  gap %08X %6d' % (a, s))
    # per 64 KB block
    for b in range(lo, hi, 0x10000):
        t = sum(s for a, s in covered.items() if b <= a < b + 0x10000)
        c = sum(done(a, s, src if a in src else lib) for a, s in covered.items()
                if b <= a < b + 0x10000 and (a in src or a in lib))
        if t:
            print('  %08X %7d bytes %6.2f%%' % (b, t, 100.0 * c / t))


if __name__ == '__main__':
    main()

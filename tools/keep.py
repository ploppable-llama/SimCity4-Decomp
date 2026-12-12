"""Write a match-only file from a worker file and verify it.

    python tools/keep.py [--no-list] <src.cpp> <out.cpp> <VA> [VA ...]
    python tools/keep.py --equiv <src.cpp> <out.cpp> <VA> [VA ...]

Keeps the preamble and the listed code_seg blocks of src.cpp; every other
block is dropped up to its closing "}" line (declarations after it are kept).
Then runs tools/dec.sh on out.cpp and prints READY (all MATCH, no
TAKEN/WRONG/EXTRA) or NOT READY with the offending lines. On READY it
appends "out.cpp" to work/ready.txt for the integrator.

--equiv: the functionally-identical tier. The listed VAs may be DIFF, but each
must be proven by tools/equiv.py (or MATCH), and there must be no
TAKEN/WRONG/EXTRA or compile error. Prints EQUIV-READY and appends
"out.cpp <VAs>" to work/equiv_ready.txt (not ready.txt: these files can't go
into the byte-identical build).
"""
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from shell import SH  # noqa: E402

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    args = sys.argv[1:]
    nolist = '--no-list' in args          # ./sc4 submit: submissions/ is the queue, not work/ready.txt
    args = [x for x in args if x != '--no-list']
    equiv = args[:1] == ['--equiv']
    if equiv:
        args = args[1:]
    src, out = args[:2]
    keep = set(a.upper().zfill(8) for a in args[2:])
    s = open(os.path.join(D, src), encoding='utf-8', errors='replace', newline='').read().replace('\r\n', '\n')
    parts = re.split(r'(?m)^(?=#pragma code_seg\()', s)
    res = [parts[0]]
    for p in parts[1:]:
        m = re.match(r'#pragma code_seg\("\.text\$([0-9A-Fa-f]+)"\)', p)
        if not m or m.group(1).upper() in keep:
            res.append(p)
            continue
        k = p.find('\n}\n')
        if k >= 0:
            res.append(p[k + 3:])
    open(os.path.join(D, out), 'w', encoding='utf-8', newline='\n').write(''.join(res))
    r = subprocess.run([SH, 'tools/dec.sh', out], cwd=D, capture_output=True)
    o = (r.stdout + r.stderr).decode(errors='replace')
    bad = [l for l in o.splitlines() if re.match(r'(DIFF|WRONG|TAKEN|EXTRA)\b', l) or ' error ' in l]
    # placement decisions are not failures, but they explain a NOT READY (a vtable slot or a call
    # that points somewhere else): shown with it
    info = [l for l in o.splitlines() if re.match(r'(CONFLICT|BINDING CONFLICT)\b', l)]
    tot = re.findall(r'== (\d+) matched, (\d+) different', o)
    if equiv:
        bad = [l for l in bad if not l.startswith('DIFF')]
        obj = 'work/%s.obj' % os.path.splitext(os.path.basename(out))[0]
        e = subprocess.run([sys.executable, 'tools/equiv.py', obj] + sorted(keep), cwd=D, capture_output=True)
        eo = (e.stdout + e.stderr).decode(errors='replace')
        diffs = set(m.group(1) for m in re.finditer(r'^DIFF\s+([0-9A-F]{8})', o, re.M))
        proven = set(m.group(1) for m in re.finditer(r'^EQUIV\s+([0-9A-F]{8})', eo, re.M))
        bad += [l for l in eo.splitlines() if l.startswith('NOPROOF') and l.split()[1] in diffs]
        matched = set(m.group(1) for m in re.finditer(r'^MATCH\s+([0-9A-F]{8})', o, re.M))
        bad += ['MISSING %s (not compiled into the file, or dropped)' % v for v in sorted(keep - matched - proven)]
        if tot and not bad and diffs <= proven:
            print('EQUIV-READY %s (%s matched, %d proven equivalent)' % (out, tot[-1][0], len(diffs)))
            with open(os.path.join(D, 'work', 'equiv_ready.txt'), 'a', newline='\n') as f:
                f.write('%s %s\n' % (out, ' '.join(sorted(keep))))
        else:
            print('NOT READY %s' % out)
            print('\n'.join(bad[:20]) or eo[-600:])
        return
    # every listed VA must come out MATCH in the kept file itself: a file-static helper
    # whose caller was dropped is never emitted, and "0 matched, 0 different" is not ready
    matched = set(m.group(1) for m in re.finditer(r'^MATCH\s+([0-9A-F]{8})', o, re.M))
    bad += ['MISSING %s: not emitted by the match-only copy: it needs code the copy dropped (the caller of a '
            'file-static helper: submit with --with-caller <caller VA>; or an integrated function whose body must be in '
            'the same file: submit with --merge)' % v
            for v in sorted(keep - matched)]
    if tot and tot[-1][1] == '0' and not bad:
        print('READY %s (%s matched)' % (out, tot[-1][0]))
        if nolist:
            return
        with open(os.path.join(D, 'work', 'ready.txt'), 'a', newline='\n') as f:
            f.write(out + '\n')
    else:
        print('NOT READY %s %s (matched, different)' % (out, tot[-1] if tot else '(no summary)'))
        print('\n'.join(bad[:20] + info[:10]))


if __name__ == '__main__':
    main()

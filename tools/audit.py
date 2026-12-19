"""Integration audits (PROCESS_PLAN item 7), run by intq2.py's finalize.

    python audit.py              print every finding
    python audit.py --check      exit 1 if there is a finding not in the baseline
    python audit.py --baseline   accept the current findings (work/audit_baseline.txt)

Two checks over reconstruction/decompiled.txt + place/libs/ranges.txt:

  overcount  a covered function start whose extent (to the next known function
             start, padding stripped) exceeds its recorded size by > 64 bytes in
             the framework: coverage would be overstated (work/fwcov_strict.py).
  vtable     a placed vtable (??_7...@@6B@) whose range contains, past its first
             slot, an address the code stores as a vptr (mov [reg+disp], imm32):
             the range swallowed the next vtable (the Cls5B94 28-slot error).

Findings already in the baseline are tolerated so a heuristic false positive
cannot block every later integration; anything new fails the integration."""
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from gen_scaffold import load_pe, read_ranges  # noqa: E402

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
RANGES = [os.path.join(D, 'reconstruction', 'decompiled.txt'), os.path.join(D, 'reconstruction', 'place', 'libs', 'ranges.txt')]
BASELINE = os.path.join(D, 'work', 'audit_baseline.txt')
FW = (0x864B60, 0x9E0000)        # framework region incl. the sound code (fndb.REGIONS)


def overcounts(secs, ranges):
    tva, tsz, text = secs['.text']
    starts = sorted(int(l.split('\t')[0], 16) for l in open(os.path.join(D, 'work', 'functions_all.tsv'))
                    if l[:1].isalnum())
    size = {}
    for va, sz, kind, label in ranges:
        if kind == 'text':
            size[va] = None if (sz is None or size.get(va, 1) is None) else max(size.get(va, 0), sz)
    out = []
    for a, b in zip(starts, starts[1:] + [tva + tsz]):
        if not FW[0] <= a < FW[1] or a not in size or not size[a]:
            continue
        end = min(b, FW[1])
        while end > a and text[end - 1 - tva] in (0xCC, 0x90):
            end -= 1
        if end - a - size[a] > 64:
            out.append('overcount %08X size %d extent %d' % (a, size[a], end - a))
    return out


def vptr_stores(secs):
    """{imm32: first code VA} for mov dword [reg(+disp)], imm32 (C7 /0) whose
    immediate points into .rdata"""
    tva, tsz, text = secs['.text']
    rva, rsz, _ = secs['.rdata']
    found = {}
    for m in re.finditer(b'\xC7', text):
        i = m.start()
        if i + 2 > len(text):
            break
        modrm = text[i + 1]
        mod, reg, rm = modrm >> 6, (modrm >> 3) & 7, modrm & 7
        if reg != 0 or mod == 3:
            continue
        n = 2
        if rm == 4:
            n += 1      # SIB
        if mod == 1:
            n += 1
        elif mod == 2 or (mod == 0 and rm == 5):
            n += 4
        if i + n + 4 > len(text):
            continue
        imm = struct.unpack_from('<I', text, i + n)[0]
        if rva <= imm < rva + rsz and imm % 4 == 0:
            found.setdefault(imm, tva + i)
    return found


def vtables(secs, ranges):
    stores = vptr_stores(secs)
    tva, tsz, _ = secs['.text']
    rva, _, rdata = secs['.rdata']
    out = []
    for va, sz, kind, label in ranges:
        if kind != 'rdata' or not sz or '??_7' not in (label or ''):
            continue
        # (library objects built with RTTI: the range starts with the complete
        # object locator pointer and the vptr is the range's second dword)
        first = struct.unpack_from('<I', rdata, va - rva)[0] if va - rva + 4 <= len(rdata) else 0
        rtti = not tva <= first < tva + tsz
        inner = sorted(v for v in stores if va < v < va + sz and not (rtti and v == va + 4))
        for v in inner:
            out.append('vtable %08X %d slots (%s) contains vptr %08X stored at %08X'
                       % (va, sz // 4, label.split()[0], v, stores[v]))
    return out


def findings():
    secs = load_pe(os.path.join(D, 'work', 'reference.exe'))
    ranges = read_ranges(RANGES)
    return overcounts(secs, ranges) + vtables(secs, ranges)


def main():
    f = findings()
    if '--baseline' in sys.argv:
        open(BASELINE, 'w').write(''.join(x + '\n' for x in f))
        print('audit: baseline written, %d findings' % len(f))
        return 0
    base = set(open(BASELINE).read().splitlines()) if os.path.exists(BASELINE) else set()
    new = [x for x in f if x not in base]
    if '--check' in sys.argv:
        for x in new:
            print('audit: NEW ' + x)
        print('audit: %d findings, %d new' % (len(f), len(new)))
        return 1 if new else 0
    for x in f:
        print(('NEW  ' if x in new else '     ') + x)
    print('== %d findings, %d not in the baseline' % (len(f), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())

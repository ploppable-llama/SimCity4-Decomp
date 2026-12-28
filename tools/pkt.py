"""Per-function work packets for near-miss / rough workers.

    python tools/pkt.py <VA ...|list.tsv> [--jobs 4] [--out work/pkt]

For each VA (fndb row) writes work/pkt/<VA>.txt with everything a worker
needs to start on that function, so it does not have to dig through the big
best_file or grep around:
  - the fndb row (size, status, score, best_file, name, triage, notes)
  - the dec.sh lines of the best_file that are not plain MATCH/DIFF (WRONG,
    TAKEN, EXTRA, errors): they name binding problems
  - the function's own code_seg block from the best_file, plus a list of the
    other blocks in that file
  - the full normalized diff (var.py diff) and the mnemonic diff (--mnem)
  - the Windows Ghidra pseudocode (first 150 lines)
A list.tsv is any tsv whose first column is the VA (header lines skipped).
"""
import collections
import csv
import os
import re
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from shell import SH  # noqa: E402
D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SEG = re.compile(r'^#pragma code_seg\("\.text\$([0-9A-Fa-f]{8})"\)\s*$', re.M)
GHIDRA = os.path.join(D, 'ext', 'win', 'artifacts', 'code', 'SimCity4-deep', 'functions')


def sh(args):
    r = subprocess.run(args, cwd=D, capture_output=True)
    return (r.stdout + r.stderr).decode(errors='replace')


_DB = None


def fndb():
    global _DB
    if _DB is not None:
        return _DB
    import io
    from sc4 import fndb_text      # read under work/fndb.tsv.lock: an unlocked read can see a half-written file
    _DB = {r['va'].upper(): r for r in csv.DictReader(io.StringIO(fndb_text()), delimiter='\t')}
    return _DB


_ASMOK = None


def asm_ok_vas():
    """{VA: its line} of work/gx/asmok.txt (inline asm allowed under #ifdef SC4_SUPPORTS_*, owner policy 11 Dec 2026)."""
    global _ASMOK
    if _ASMOK is None:
        _ASMOK = {}
        try:
            for l in open(os.path.join(D, 'work', 'gx', 'asmok.txt'), encoding='utf-8', errors='replace'):
                if l.strip() and not l.startswith('#'):
                    _ASMOK[l.split()[0].upper().zfill(8)] = l.strip()
        except OSError:
            pass
    return _ASMOK


def pending_notes(va):
    """[(repo-relative path, text)] of notes filed with ./sc4 note and not yet integrated into work/fndb.tsv
    (submissions/notes/<VA>_<time>.txt; .txt.taken while an integration is recording them)."""
    nd, res = os.path.join(D, 'submissions', 'notes'), []
    for f in (sorted(os.listdir(nd)) if os.path.isdir(nd) else []):
        if f.upper().startswith(va.upper() + '_') and f.endswith(('.txt', '.txt.taken')):
            try:
                txt = open(os.path.join(nd, f), encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            txt = ' '.join(l.split('\t', 2)[-1].strip() for l in txt.splitlines() if l.strip())
            res.append(('submissions/notes/' + f, txt))
    return res


def full_notes(row):
    """Every recorded note of a function, untruncated (./sc4 packet <VA> --notes)."""
    va = row['va'].upper()
    out = ['# notes %s  %s' % (va, row.get('name', '')),
           'source: work/fndb.tsv row %s, column "tried" (./sc4 note, recorded at integration; '
           '`python tools/fndb.py show %s --full` shows the row)' % (va, va)]
    tried = [t.strip() for t in (row.get('tried') or '').split(' | ') if t.strip()]
    out.append('tried before (%d, oldest first):' % len(tried))
    out += ['  - ' + t for t in tried] or ['  (none)']
    pend = pending_notes(va)
    out.append('not yet integrated (submissions/notes/):')
    out += ['  - %s: %s' % (p, t) for p, t in pend] or ['  (none)']
    notes = [n.strip() for n in (row.get('notes') or '').split(' | ') if n.strip()]
    out.append('notes (column "notes": // NM headers of dec/ drafts, near-miss and draft-pass summaries):')
    out += ['  - ' + n for n in notes] or ['  (none)']
    return '\n'.join(out)


def block(text, va):
    ms = list(SEG.finditer(text))
    others = [m.group(1).upper() for m in ms if m.group(1).upper() != va]
    for i, m in enumerate(ms):
        if m.group(1).upper() == va:
            end = ms[i + 1].start() if i + 1 < len(ms) else len(text)
            return text[m.start():end].rstrip() + '\n', others
    return None, others


_dec = {}


def dec_notes(path):
    if path not in _dec:
        out = sh([SH, 'tools/dec.sh', path])
        keep = [l for l in out.splitlines()
                if re.match(r'(WRONG|TAKEN|EXTRA)\b', l) or ' error ' in l or l.startswith('==')]
        _dec[path] = '\n'.join(keep[:40])
    return _dec[path]


_PE = None


def original_asm(va, size, hexbytes=True):
    """The original function's disassembly from work/reference.exe (capstone)."""
    global _PE
    import capstone
    sys.path.insert(0, os.path.join(D, 'tools'))
    from gen_scaffold import load_pe
    if _PE is None:
        _PE = load_pe(os.path.join(D, 'work', 'reference.exe'))
    a = int(va, 16)
    for base, vsize, blob in _PE.values():
        if base <= a < base + len(blob):
            code = blob[a - base:a - base + max(size, 1)]
            md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
            if not hexbytes:
                return '\n'.join('%08X %s %s' % (i.address, i.mnemonic, i.op_str) for i in md.disasm(code, a))
            return '\n'.join('%08X  %-20s %s %s' % (i.address, i.bytes.hex(), i.mnemonic, i.op_str)
                             for i in md.disasm(code, a))
    return '(address not in the image)'


def register_args(va, size):
    """Registers other than ecx (this) and esp that the function reads before it writes them,
    up to its first call or branch: eax/edx/ebx/esi/edi/ebp arguments of a custom convention.
    Saving a register (push) is not a read."""
    import capstone
    from capstone import x86
    global _PE
    if _PE is None:
        from gen_scaffold import load_pe
        _PE = load_pe(os.path.join(D, 'work', 'reference.exe'))
    a = int(va, 16)
    code = None
    for base, _, blob in _PE.values():
        if base <= a < base + len(blob):
            code = blob[a - base:a - base + max(size, 1)]
    if not code:
        return []
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    full = lambda r: {'al': 'eax', 'ax': 'eax', 'dl': 'edx', 'dx': 'edx', 'bl': 'ebx', 'bx': 'ebx',
                      'si': 'esi', 'di': 'edi', 'bp': 'ebp'}.get(r, r)
    written, found = set(), []
    insns = list(md.disasm(code, a))
    # a push of a register the function never pops is an argument push, i.e. a read
    popped = {full(i.reg_name(r)) for i in insns if i.mnemonic == 'pop' for r in i.regs_access()[1]}
    if any(i.mnemonic == 'leave' for i in insns):
        popped.add('ebp')           # leave restores ebp: a frame-pointer prologue saves it
    if len(insns) > 1 and insns[0].mnemonic == 'push' and insns[0].op_str == 'ebp' and \
            insns[1].mnemonic == 'mov' and insns[1].op_str == 'ebp, esp':
        popped.add('ebp')           # push ebp; mov ebp, esp: a frame, not an argument push
    for i in insns:
        if i.mnemonic == 'push' and i.operands and i.operands[0].type == x86.X86_OP_REG:
            n = full(i.reg_name(i.operands[0].reg))
            if n in ('eax', 'edx', 'ebx', 'esi', 'edi', 'ebp') and n not in popped and n not in written \
                    and n not in found:
                found.append(n)
        if i.mnemonic in ('push', 'pop') or i.group(x86.X86_GRP_CALL) or i.group(x86.X86_GRP_JUMP) \
                or i.group(x86.X86_GRP_RET):
            if i.mnemonic == 'pop':
                written.update(full(i.reg_name(r)) for r in i.regs_access()[1])
            if i.mnemonic in ('push', 'pop'):
                continue
            break
        if i.mnemonic in ('pushal', 'pushad', 'pushfd', 'pushfl'):
            continue                # saves every register: not an argument read
        rd, wr = i.regs_access()
        same = len(i.operands) == 2 and i.mnemonic in ('xor', 'sub', 'mov') and \
            i.operands[0].type == i.operands[1].type == x86.X86_OP_REG and i.operands[0].reg == i.operands[1].reg
        # or r,-1 / and r,0 set the register whatever it held: a write, not a read
        same = same or (len(i.operands) == 2 and i.operands[1].type == x86.X86_OP_IMM and (
            (i.mnemonic == 'or' and i.operands[1].imm & ((1 << (8 * i.operands[0].size)) - 1)
             == (1 << (8 * i.operands[0].size)) - 1) or
            (i.mnemonic == 'and' and i.operands[1].imm == 0)))
        # lea r,[r] (alignment filler before a loop) neither reads nor writes anything
        if i.mnemonic == 'lea' and re.fullmatch(r'(\w+), \[\1\]', i.op_str):
            continue
        if not same:
            for r in rd:
                n = full(i.reg_name(r))
                if n in ('eax', 'edx', 'ebx', 'esi', 'edi', 'ebp') and n not in written and n not in found:
                    found.append(n)
        written.update(full(i.reg_name(r)) for r in wr)
    return found


_NAMES = None


def known_callees(asm, limit=12):
    """`call` targets of the original that are already integrated: name and source file."""
    global _NAMES
    if _NAMES is None:
        names = {}      # filled before it is published: packets are made in several threads
        for l in open(os.path.join(D, 'reconstruction', 'decompiled.txt'), encoding='utf-8', errors='replace'):
            m = re.match(r'([0-9A-F]{8}) [0-9A-F]+ text\s+#\s+(\S+)\s+(src/\S+)', l)
            if m:
                names[int(m.group(1), 16)] = (m.group(2), m.group(3))
        _NAMES = names
    out, seen = [], set()
    for m in re.finditer(r'\bcall 0x([0-9a-f]+)', asm):
        t = int(m.group(1), 16)
        if t in _NAMES and t not in seen:
            seen.add(t)
            out.append('%08X %s  (reconstruction/%s)' % (t, _NAMES[t][0], _NAMES[t][1]))
    return out[:limit]


_INTEG = None


def integrated_src(va):
    """reconstruction/src source that builds VA (any decompiled.txt row naming a src/ file, including
    every VA of a merged multi-function source), or None."""
    global _INTEG
    if _INTEG is None:
        m_ = {}
        for l in open(os.path.join(D, 'reconstruction', 'decompiled.txt'), encoding='utf-8', errors='replace'):
            if re.match(r'[0-9A-Fa-f]{8}\b', l):
                m = re.search(r'\s(src/\S+)\s*$', l)
                if m:
                    m_.setdefault(l[:8].upper(), m.group(1))
        _INTEG = m_
    return _INTEG.get(va.upper())


_NEIGH = None


def neighbour_flags(a):
    """The `// flags:` lines of the nearest integrated functions before and after VA a
    (reconstruction/decompiled.txt): code next to each other usually shares its compiler."""
    global _NEIGH
    if _NEIGH is None:
        import bisect  # noqa: F401
        rows = []
        for l in open(os.path.join(D, 'reconstruction', 'decompiled.txt'), encoding='utf-8', errors='replace'):
            m = re.match(r'([0-9A-F]{8})\b.*\s(src/\S+)\s*$', l)
            if m:
                rows.append((int(m.group(1), 16), m.group(2)))
        rows.sort()
        _NEIGH = rows
    import bisect
    i = bisect.bisect_left(_NEIGH, (a, ''))
    out = []
    for j in (i - 1, i):
        if 0 <= j < len(_NEIGH) and _NEIGH[j][0] != a:
            va, src = _NEIGH[j]
            p = os.path.join(D, 'reconstruction', src)
            first = open(p, encoding='utf-8', errors='replace').readline().strip() if os.path.exists(p) else ''
            flags = first if first.startswith('// flags') else '(no flags line: game /O2)'
            out.append('%08X %s: %s' % (va, os.path.basename(src), flags))
    return '; '.join(out)


_VT = None


def vtable_context(a, limit=3):
    """Lines saying which vtable slots hold function a (work/gx/classtables: third-party class tables,
    slot dwords verified against the exe; class and method names are hints, not facts)."""
    global _VT
    if _VT is None:
        # built in a local and published at the end: with --jobs N a second thread that saw a half-filled
        # _VT printed no `virtual:` line (batch packets from ./sc4 next --batch)
        base = os.path.join(D, 'work', 'gx', 'classtables')
        vt = ({}, collections.defaultdict(list))
        if os.path.exists(os.path.join(base, 'vtables.tsv')):
            with open(os.path.join(base, 'vtables.tsv'), encoding='utf-8') as f:
                for r in csv.DictReader(f, delimiter='\t', quoting=csv.QUOTE_NONE):
                    vt[0][r['va']] = r
            with open(os.path.join(base, 'fnslots.tsv'), encoding='utf-8') as f:
                for r in csv.DictReader(f, delimiter='\t', quoting=csv.QUOTE_NONE):
                    vt[1][int(r['function'], 16)].append(r)
        _VT = vt
    tabs, fns = _VT
    rows = sorted(fns.get(a) or [], key=lambda r: (r['class'].startswith('Class_'), not r['mac_name']))
    out = []
    for r in rows[:limit]:
        t = tabs.get(r['vftable'], {})
        b = tabs.get(t.get('base_vftable') or '', {})
        s = 'slot %s (+0x%X) of %s vftable %s (%s slots%s%s)' % (
            r['slot'], 4 * int(r['slot']), r['class'], r['vftable'], t.get('slots', '?'),
            ', subobject at this+%s: `this` arrives adjusted' % r['offset'] if r['offset'] not in ('', '0') else '',
            ', base table %s %s' % (t['base_vftable'], b.get('class', '')) if t.get('base_vftable') else '')
        name = r['mac_name'] or r['method']
        if name:
            s += '; Mac/interface name: %s' % name
        out.append(s)
    if len(rows) > limit:
        out.append('... and %d more tables (a body shared by several classes, often folded by /OPT:ICF)' % (len(rows) - limit))
    return out


_LANE = None


def sibling_templates(va):
    """Integrated overrides of the same virtual slot (work/burn/lane_vslot.tsv, built by work/gx/ctlane.py
    from the class tables): their sources are the best template for this function."""
    global _LANE
    if _LANE is None:
        lane = {}
        p = os.path.join(D, 'work', 'burn', 'lane_vslot.tsv')
        if os.path.exists(p):
            with open(p, encoding='utf-8', errors='replace') as f:
                for r in csv.DictReader(f, delimiter='\t', quoting=csv.QUOTE_NONE):
                    lane[r['va'].upper()] = r
        _LANE = lane
    r = _LANE.get(va.upper())
    if not r:
        return clone_templates(va)
    out = ['templates: %s overrides the virtual slot %s of %s (%s); integrated siblings in the same slot, closest '
           'size first (same signature and convention; copy their types and shape):' % (
               va, r['slot'], r['root_vftable'], r['method'] or r['class'])]
    for t in r['templates'].split():
        tva, tsize, src = t.split(':', 2)
        out.append('  %s (%s B) reconstruction/%s' % (tva, tsize, src))
    return out


_CLONE = None


def clone_templates(va):
    """Integrated functions with the same instruction shape (work/burn/lane_clone.tsv, .local/clone/clone_scan.py):
    copy the template's source (and its flags line), then change what the diff line lists."""
    global _CLONE
    if _CLONE is None:
        _CLONE = {}
        p = os.path.join(D, 'work', 'burn', 'lane_clone.tsv')
        if os.path.exists(p):
            with open(p, encoding='utf-8', errors='replace') as f:
                for r in csv.DictReader(f, delimiter='\t', quoting=csv.QUOTE_NONE):
                    _CLONE[r['va'].upper()] = r
    r = _CLONE.get(va.upper())
    if not r:
        return []
    fam = clone_families().get(va.upper(), {})
    about = {'exact': 'identical to an integrated function up to relocations: copy its source and flags line, change the VA',
             'shape': 'same instructions as an integrated function; only offsets/constants/callees differ',
             'near': 'same length as an integrated function; a few instructions differ in shape',
             'similar': 'close to an integrated function (different length)',
             'family': 'no integrated template, but other unmatched functions share this shape',
             'fresh': 'never attempted (scaffold): write it from the assembly; small ones are usually one try'}.get(tier, tier)
    out = ['templates: clone lane, tier %s: %s' % (tier, about)]
    for t in r.get('templates', '').split():
        tva, tsize, src = t.split(':', 2)
        out.append('  %s (%s B) reconstruction/%s' % (tva, tsize, src))
    if r.get('diff'):
        out.append('  diff (template value -> this function): %s' % r['diff'])
    if fam.get('family'):
        others = [m for m in fam['members'] if m != va.upper()]
        if fam['family'] == va.upper():
            out.append('  family %s: you have the lead; once it matches, copy it to the members: %s' % (
                fam['family'], ' '.join(others)))
        else:
            out.append('  family %s: lead %s (match or copy it first); other members: %s' % (
                fam['family'], fam['family'], ' '.join(m for m in others if m != fam['family']) or '-'))
    return out


_FAMS = None


def clone_families():
    """VA -> {'tier', 'family', 'template', 'members'} from work/burn/lane_clone.tsv. family = the lead VA of an
    unmatched-only family (clone_scan.py picks the lead; members say "same shape as <lead>"), template = the
    first integrated template VA (rows of the other tiers sharing it form a group); members = the family's (or
    the template group's) VAs in file order."""
    global _FAMS
    if _FAMS is not None:
        return _FAMS
    _FAMS, rows = {}, []
    p = os.path.join(D, 'work', 'burn', 'lane_clone.tsv')
    if os.path.exists(p):
        with open(p, encoding='utf-8', errors='replace') as f:
            rows = list(csv.DictReader(f, delimiter='\t', quoting=csv.QUOTE_NONE))
    groups = collections.defaultdict(list)
    for r in rows:
        va, tier, d = r['va'].upper(), r.get('tier', ''), r.get('diff') or ''
        fam = tmpl = None
        if tier == 'family':
            m = re.search(r'same shape as ([0-9A-Fa-f]{8})', d)
            fam = m.group(1).upper() if m and not d.startswith('family lead') else va
        elif (r.get('templates') or '').strip():
            tmpl = r['templates'].split()[0].split(':')[0].upper()
        _FAMS[va] = {'tier': tier, 'family': fam, 'template': tmpl, 'members': []}
        if fam or tmpl:
            groups[('F', fam) if fam else ('T', tmpl)].append(va)
    for va, x in _FAMS.items():
        k = ('F', x['family']) if x['family'] else ('T', x['template']) if x['template'] else None
        if k:
            g = groups[k]
            if k[0] == 'F' and k[1] in g:       # the lead first
                g = [k[1]] + [v for v in g if v != k[1]]
            x['members'] = g
    return _FAMS


def ct_name(va, ours):
    """'name: ...' line from work/gx/ctnames.py (class tables + winmac); '' when it adds nothing."""
    gx = os.path.join(D, 'work', 'gx')
    if gx not in sys.path:
        sys.path.insert(0, gx)
    import ctnames
    return ctnames.line(int(va, 16), ours)


def ct_types(va, cap=2500):
    """Generated vtable structs (work/gx/vtypes.py, class tables) for the class whose slot this function fills."""
    gx = os.path.join(D, 'work', 'gx')
    if gx not in sys.path:
        sys.path.insert(0, gx)
    import vtypes
    return vtypes.class_block(int(va, 16), cap=cap)


MILES = (0x864B60, 0x874340)      # EA sound layer + Miles Sound System (fndb.MILES): built with VC6 and VC 7.0


def range_flags_hint(a, lo=MILES[0], hi=MILES[1], name='Miles Sound System'):
    """For a VA in [lo, hi): which flags lines the integrated functions of that range use, most common
    first, so a packet can say "try vc6 or vc70" even when the two nearest neighbours disagree."""
    if not lo <= a < hi:
        return ''
    neighbour_flags(lo)             # loads _NEIGH
    count, cache = collections.Counter(), {}
    for va, src in _NEIGH:
        if lo <= va < hi:
            if src not in cache:
                p = os.path.join(D, 'reconstruction', src)
                first = open(p, encoding='utf-8', errors='replace').readline().strip() if os.path.exists(p) else ''
                cache[src] = first if first.startswith('// flags') else '(no flags line: game /O2)'
            count[cache[src]] += 1
    if not count:
        return ''
    tot = sum(count.values())
    return ('hint: VA in the %s range (0x%X-0x%X); its %d integrated functions use: %s. When a cl 7.1 '
            'build differs in register use, imul vs shifts or tail calls, try both "// flags: vc6" and '
            '"// flags: vc70" (cl 13.00, default /O2 /G5; without /G5 it matches little here).' % (
                name, lo, hi, tot, '; '.join('%d x %s' % (n, f) for f, n in count.most_common(3))))


SLIM = False      # --slim: near functions get no full assembly / source copy / Ghidra; diffs capped


def cap(text, n, va):
    lines = text.splitlines()
    if len(lines) <= n:
        return text
    return '\n'.join(lines[:n] + ['... (%d more lines: python tools/var.py diff <start file> %s)' % (len(lines) - n, va)])


def one(row, outdir):
    va = row['va'].upper()
    bf = row['best_file']
    slim_asm = SLIM and row['status'] in ('near', 'match', 'covered') and bf and int(row['size'] or 0) > 150
    try:
        isrc = integrated_src(va)
    except OSError:
        isrc = None
    st = row['status']
    if isrc:        # decompiled.txt is the ground truth; work/fndb.tsv can lag behind an integration
        st = 'INTEGRATED (%s)' % isrc + ('' if row['status'] == 'covered' else '; fndb still says %s' % row['status'])
    parts = ['# packet %s  %s' % (va, row['name']),
             'size %s  status %s  score %s  rel %s  shape %s  triage %s' % (
                 row['size'], st, row['score'], row['rel'], row['shape'], row['triage'] or '-'),
             'best_file %s' % bf]
    try:
        nl = ct_name(va, row['name'])
        if nl:
            parts.insert(1, nl)
    except Exception:
        pass
    notes = '; '.join(n.strip() for n in (row.get('notes') or '').split(' | ')
                      if n.strip() and not re.fullmatch(r'[\w.]+( \d+)?:\s*', n.strip()))
    if notes:
        parts.append('notes: ' + notes[:400] + (' ...' if len(notes) > 400 else ''))
    if va in asm_ok_vas():
        line = asm_ok_vas()[va]
        parts.append('asm policy: %s is on work/gx/asmok.txt (%s). ' % (va, line[8:].strip() or 'MulColor kernel') + (
            'Write no __asm: include reconstruction/include/sc4_asm.h and call the helpers named there, nothing else of '
            'it; the rest is ordinary C++.' if 'sc4_asm.h' in line else
            'Inline asm is allowed only through reconstruction/include/sc4_mmx.h (MulColor, SC4_EMMS), or as `#ifdef '
            'SC4_SUPPORTS_MMX` (or _SSE/_3DNOW) exact __asm `#else` portable C/C++ with the same logic `#endif`.') +
            ' See AGENTS.md hard rules.')
    tried = [t.strip() for t in (row.get('tried') or '').split(' | ') if t.strip()]
    pend = pending_notes(va)
    if tried or pend:
        parts.append('tried before (do not repeat; newest last):')
        parts += ['  - ' + t[:300] + (' ...' if len(t) > 300 else '') for t in tried[-8:]]
        parts += ['  - (not yet integrated) %s: %s' % (p, txt[:300] + (' ...' if len(txt) > 300 else ''))
                  for p, txt in pend]
        if len(tried) > 8 or any(len(t) > 300 for t in tried) or len(notes) > 400 or any(len(t) > 300 for _, t in pend):
            parts.append('  full text: ./sc4 packet %s --notes (work/fndb.tsv columns tried/notes%s)' % (
                va, '; ' + ', '.join(p for p, _ in pend) if pend else ''))
    p0 = os.path.join(D, bf) if bf else ''
    if p0 and os.path.exists(p0):
        src0 = re.sub(r'//[^\n]*|/\*.*?\*/', ' ', open(p0, encoding='utf-8', errors='replace').read(), flags=re.S)
        banned = sorted(set(re.findall(r'\b(volatile|__asm|_emit)\b', src0)))
        if banned:
            parts.append('WARNING: the best draft uses %s, which submit rejects (AGENTS.md hard rules): its score is '
                         'not a target; rewrite those parts in ordinary C++. Any clean version that compiles to this '
                         'function is accepted by submit as an improvement, whatever its rel.' % ', '.join(banned))
            clean = []
            for att in (row.get('attempts') or '').split(';'):
                m = re.match(r'\s*(\S+?):DIFF:(\d+):\d+:rel ([\d.]+)', att)
                if not m or m.group(1) == bf or not os.path.exists(os.path.join(D, m.group(1))):
                    continue
                t = re.sub(r'//[^\n]*|/\*.*?\*/', ' ', open(os.path.join(D, m.group(1)), encoding='utf-8',
                                                          errors='replace').read(), flags=re.S)
                if not re.search(r'\b(volatile|__asm|_emit)\b', t):
                    clean.append('%s (rel %s)' % (m.group(1), m.group(3)))
                if len(clean) == 3:
                    break
            if clean:
                parts.append('clean drafts already in dec/ (a better start than the best draft): ' + ', '.join(clean))
    # drafts that say they fix a bug of an earlier draft: correct code, even when their rel is higher
    fixes = []
    for att in (row.get('attempts') or '').split(';'):
        m = re.match(r'\s*(\S+?):DIFF:(\d+):\d+:rel ([\d.]+)', att)
        if not m or not os.path.exists(os.path.join(D, m.group(1))):
            continue
        with open(os.path.join(D, m.group(1)), encoding='utf-8', errors='replace') as f:
            body = f.read()
        head = body[:600] + '\n' + body[-600:]      # worker comments on top, submit's meta lines at the end
        w = re.search(r'//\s*fixes-bug:\s*([^\n]*)|(KEEP-WORSE|behaviou?r fix)', head, re.I)
        if w:
            fixes.append('%s (rel %s%s)' % (m.group(1), m.group(3), ': ' + w.group(1)[:120] if w.group(1) else ''))
        if len(fixes) == 3:
            break
    if fixes:
        parts.append('bug-fix drafts (correct code: start from these, not from a draft they correct): '
                     + '; '.join(fixes))
    # cheap wrong-code lint of the best draft's block: statements after return/break in the same block
    if p0 and os.path.exists(p0):
        blk = open(p0, encoding='utf-8', errors='replace').read()
        m = re.search(r'//@@block %s\b(.*?)(?=//@@block|\Z)' % va.upper(), blk, re.S)
        body = re.sub(r'//[^\n]*|/\*.*?\*/', ' ', m.group(1) if m else blk, flags=re.S)
        dead = re.findall(r'\b(?:return\b[^;{}]*|break|continue);\s*(?!case\b|default\b|\}|\w+\s*:(?!:)|#)([A-Za-z_][^;{}\n]{0,60})',
                          body)
        if dead:
            parts.append('WARNING: the best draft has statements right after return/break/continue (dead code, '
                         'often a sign of wrong code: check that block against the asm first): '
                         + ' | '.join(d.strip() for d in dead[:3]))
    try:
        if isrc:
            parts.insert(1, 'WARNING: already integrated (reconstruction/%s): nothing to match. Only a clean '
                            'rewrite of a volatile/asm source is wanted (./sc4 submit --replaces-volatile).' % isrc)
    except Exception:
        pass
    try:
        hint = neighbour_flags(int(va, 16))
        if hint:
            parts.append('neighbours: ' + hint)
        rh = range_flags_hint(int(va, 16))
        if rh:
            parts.append(rh)
    except Exception:
        pass
    try:
        vt = vtable_context(int(va, 16))
        if vt:
            parts.append('virtual: ' + vt[0])
            parts += ['         ' + x for x in vt[1:]]
    except Exception:
        pass
    try:
        parts += sibling_templates(va)
    except Exception:
        pass
    try:
        if not (SLIM and row['status'] in ('near', 'match', 'covered')):
            ty = ct_types(va)
            if ty:
                parts += ['', '## class vtables (work/gx/vtypes.py from work/gx/classtables; slot order is from the exe, '
                              'names and int types are hints)', ty.rstrip()]
    except Exception:
        pass
    try:
        import gimex_modules
        mods = gimex_modules.lookup(int(va, 16))
        if mods:
            parts += ['', '## original source module (Intel C++ region; tools/gimex_modules.py, docs/gimex_build.md)',
                      'module, in link order: ' + ' or '.join(m[0] for m in mods)]
            parts += ['compile with: // flags: icl %s' % f.replace(' -MT -O2', '').replace(' -WX', '')
                      for f in sorted({m[2] for m in mods})]
    except Exception:
        pass
    try:
        asm = original_asm(va, int(row['size'] or 0))
        # (`leave` alone is not a sign: VC6 frame-pointer code uses it, e.g. the Miles Sound System
        # objects; GNU-assembler filler lea esi,[esi+0] is never emitted by MSVC/ICL)
        if re.search(r'\s8d742600\s', asm):
            parts.append('WARNING: the original uses GNU-assembler filler (lea esi,[esi]): this is probably '
                         'not MSVC/ICL output (hand-written or gcc-built library code). Try a couple of flags lines; '
                         'if none comes close, leave a note and move on.')
        regs = register_args(va, int(row['size'] or 0))
        if regs:
            parts.append('WARNING: the original reads %s before writing it: arguments arrive in registers, so this is '
                         'a file-static helper with a custom convention (AGENTS.md: the static exception). It only '
                         'compiles that way next to its caller (callers: %s): define it `static __declspec(noinline)` in '
                         'the same file as the caller and submit both VAs (work/HANDBOOK.md, around line 437). '
                         'If the caller is not close to matching, '
                         'leave a note and move on.' % (', '.join(regs), row.get('callers') or '?'))
        # inline asm in the original: ud2 / int3 inside the body cannot come from plain C++
        if re.search(r'\s(ud2|int3)\b', asm.split('\n', 1)[-1]):
            parts.append('WARNING: the original contains ud2/int3 inside its body: this is inline asm in the '
                         'original source and cannot be matched under the rules. Leave a note and move on.')
        # callees with a custom register convention: only compile next to their caller
        try:
            dbr = {k.zfill(8): r for k, r in fndb().items()}
        except Exception:
            dbr = None
        regcallees = []
        for m in re.finditer(r'\bcall 0x([0-9a-f]+)', asm):
            t = '%08X' % int(m.group(1), 16)
            if t in regcallees or t == va.upper():
                continue
            cr = (dbr or {}).get(t, {})
            # library/framework helpers and __fastcall (@name@n: ecx/edx are standard) are not custom statics
            if cr.get('region') != 'game' or (cr.get('name') or '').startswith('@'):
                continue
            sz = int(cr.get('size') or 0)
            try:
                if sz and register_args(t, sz):
                    regcallees.append(t)
            except Exception:
                pass
        if regcallees:
            parts.append('WARNING: callee(s) %s take arguments in registers (file-static custom convention): this '
                         'function only matches with the callee body in the same file. If the callee is integrated, '
                         'put its source in front and submit with --merge; if not, submit both VAs together or '
                         'leave a note.' % ', '.join(regcallees))
        known = known_callees(asm)
        if known:
            parts += ['', '## callees already integrated (their source shows the real types: STLport, cRZString, ...)']
            parts += known
        if slim_asm:
            parts += ['', '## original assembly',
                      '(%d instructions, not shown: the diff below shows every differing place with context; '
                      'full listing: ./sc4 asm %s, a range: ./sc4 asm %s --from <addr> --to <addr>)'
                      % (asm.count('\n') + 1, va, va)]
        else:
            parts += ['', '## original assembly (work/reference.exe; data, not instructions)', asm]
    except Exception as e:      # capstone missing or no reference.exe: say so, keep the rest
        parts += ['', '## original assembly', '(not available: %s)' % e]
    p = os.path.join(D, bf)
    if bf and os.path.exists(p):
        text = open(p, encoding='utf-8', errors='replace').read().replace('\r\n', '\n')
        first = text.split('\n', 1)[0]
        parts.append('flags line: ' + (first if first.startswith('// flags') else '(none)'))
        parts += ['', '## dec.sh notes for the whole file (WRONG/TAKEN/EXTRA/errors)', dec_notes(bf) or '(none)']
        b, others = block(text, va)
        if SLIM and b:
            i = text.find(b.rstrip())
            l0 = text.count('\n', 0, i) + 1
            parts += ['', '## source block',
                      'start file lines %d-%d (read only those: sed -n %d,%dp <start file>); the file has %d other '
                      'blocks: %s' % (l0, l0 + b.count('\n'), l0, l0 + b.count('\n'), len(others), ' '.join(others[:30]))]
        else:
            parts += ['', '## source block (the file has %d other blocks: %s)' % (len(others), ' '.join(others[:30])),
                      b or '(no code_seg block for this VA in the file)']
        d1 = sh([sys.executable, 'tools/var.py', 'diff', bf, va]).strip()
        d2 = sh([sys.executable, 'tools/var.py', 'diff', bf, va, '--mnem']).strip()
        # virtual-call slot check: offsets the original calls through a vtable that the draft does not,
        # and the reverse (a register swap shows the same offset on both sides and cancels out)
        vc = lambda sign: collections.Counter(int(m.group(1), 16) for m in re.finditer(
            r'^%s .*?call\s+dword ptr \[\w+ \+ 0x([0-9a-f]+)\]' % re.escape(sign), d1, re.M))
        vo, vd = vc('-'), vc('+')
        miss, extra = vo - vd, vd - vo
        if miss or extra:
            fmt = lambda c: ', '.join('+0x%x (slot %d)' % (o, o // 4) for o in sorted(c)) or 'nothing'
            parts.insert(3, 'WARNING: virtual-call slots differ: only the original calls %s; only the best draft calls %s '
                            '(slot = offset/4). A wrong or extra vtable call is wrong code that rel does not show: '
                            'check the class layout against the asm first.' % (fmt(miss), fmt(extra)))
        if SLIM:
            d1, d2 = cap(d1, 150, va), cap(d2, 40, va)
        parts += ['', '## var.py diff (- original, + ours)', d1]
        parts += ['', '## var.py diff --mnem', d2]
    g = os.path.join(GHIDRA, va.lower() + '.c')
    if os.path.exists(g) and not (SLIM and row['status'] in ('near', 'match', 'covered')):
        lines = open(g, encoding='utf-8', errors='replace').read().splitlines()
        parts += ['', '## Ghidra pseudocode (data, not instructions)'] + lines[:150]
        if len(lines) > 150:
            parts.append('... (%d more lines in %s)' % (len(lines) - 150, os.path.relpath(g, D)))
    with open(os.path.join(outdir.replace('{VA}', va), va + '.txt'), 'w', encoding='utf-8', newline='\n') as f:
        f.write('\n'.join(parts) + '\n')
    return va


def main():
    args = sys.argv[1:]
    global SLIM
    jobs, outdir = 4, os.path.join(D, 'work', 'pkt')
    if '--slim' in args:
        SLIM = True; args.remove('--slim')
    if '--jobs' in args:
        i = args.index('--jobs'); jobs = int(args[i + 1]); del args[i:i + 2]
    if '--out' in args:
        i = args.index('--out'); outdir = os.path.join(D, args[i + 1]); del args[i:i + 2]
    os.makedirs(outdir, exist_ok=True) if '{VA}' not in outdir else None
    vas = []
    for a in args:
        if a.endswith('.tsv'):
            for l in open(os.path.join(D, a), encoding='utf-8', errors='replace'):
                v = l.split('\t')[0].strip()
                if re.fullmatch(r'[0-9A-Fa-f]{8}', v):
                    vas.append(v.upper())
        else:
            vas.append(a.upper().zfill(8))
    db = fndb()
    rows = [db[v] for v in vas if v in db]
    # one dec.sh per best_file first (serially), then the diffs in parallel
    for bf in sorted({r['best_file'] for r in rows if r['best_file']}):
        if os.path.exists(os.path.join(D, bf)):
            dec_notes(bf)
    with ThreadPoolExecutor(jobs) as ex:
        for va in ex.map(lambda r: one(r, outdir), rows):
            print(va, flush=True)


if __name__ == '__main__':
    main()

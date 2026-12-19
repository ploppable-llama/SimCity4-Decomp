"""Per-function knowledge base for the framework (PROCESS_PLAN item 3).

    python fndb.py scan [--new] [--jobs N] [--slow]   refresh work/fndb_scan (tools/scanb.py; --slow: var.py status per file)
    python fndb.py build                       (re)seed work/fndb.tsv from it
    python fndb.py show <VA> [--full]          what is known about one function (compact)
    python fndb.py next [--status near|draft] [--kind code] [--order rel|shape|score|size|gain] [--unclaimed]
                                               [--structural] [--region game|framework|library] [-n N]   (--structural: no triage flag)
    python fndb.py claim <VA> <worker>         mark it taken (next --unclaimed skips it)
    python fndb.py release <VA>
    python fndb.py record <VA> [--status S] [--file F] [--score N] --note "lever=result"

One row per function start in .text (work/functions_all.tsv), with its region:
game 0x407000-0x864B60, framework 0x864B60-0x9E0000 (the VC6-built sound code,
EA SNDSYS/AEMS and the Miles Sound System, 0x864B60-0x874340, counts with the
framework), library elsewhere
(next --region picks one):

  status      covered  placed by source or library (reconstruction/decompiled.txt, ranges.txt)
              match    some dec file compiles it to MATCH but it is not integrated
              near     best attempt: rel <= 0.15 (or strict <= 8), see status_of
              draft    instruction sequence right (shape <= 0.10), registers,
                       slots or operands not: a finishing-pass candidate
              rough    attempted, worse than that, or compiles to nothing usable
              skip     the draft pass skipped it (work/nosrc_progress.tsv SKIP)
              scaffold never attempted
  score       var.py strict distance of the best attempt (0 = match), from
              work/fndb_scan/*.txt (tools/var.py status over every dec file
              naming an uncovered VA) and the objects it left in work/
  rel/shape   size-relative strict / mnemonic-only distances (var.measures):
              0 = identical, 1 = nothing in common; attempts rank by rel
  attempts    file:verdict:diffs:our size, every dec file that defines it
  tried       lever=result notes recorded with `record` (kept across builds)
  notes       the // NM header lines, near-miss summaries and draft-pass notes
              that mention the VA
  callers / callees   from a capstone pass over .text (call rel32)

Workers: `show` before starting a function (do not repeat a tried lever),
`claim` it, and `record` every lever tried with its result, matched or not.
`build` keeps tried/claimed_by/recorded status; rerun it after integrations."""
import bisect
import collections
import csv
import datetime
import os
import re
import sys

import capstone

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from gen_scaffold import load_pe, read_ranges  # noqa: E402

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DB = os.path.join(D, 'work', 'fndb.tsv')
SCAN = os.path.join(D, 'work', 'fndb_scan')
FW = (0x401000, 0xA80000)            # all of .text (was the framework only)
# 0x864B60 is the first sound-system function (SNDSYS globals at 0xB50A78..): everything from there to
# 0x874340 is EA's sound layer and the Miles Sound System, much of it built with VC6.
MILES = (0x864B60, 0x874340)
REGIONS = [(0x407000, MILES[0], 'game'), (MILES[0], 0x9E0000, 'framework')]


def region_of(va):
    return next((n for a, b, n in REGIONS if a <= va < b), 'library')
COLS = ['va', 'name', 'size', 'kind', 'status', 'score', 'rel', 'shape', 'best_file', 'best_size', 'attempts',
        'tried', 'notes', 'callers', 'callees', 'claimed_by', 'updated', 'triage', 'region']
# Status from SIZE-RELATIVE distances (var.measures): a fixed strict cutoff
# called every giant "rough" and every 20-byte stub with 60 wrong lines
# "near". rel = strict / (ref + our lines); shape = the same on mnemonics only.
REL_NEAR = 0.15      # near: at most ~15 % of the instruction lines differ
TINY_NEAR = 8        # (or a strict distance this small, for tiny functions)
SHAPE_DRAFT = 0.10   # draft: the instruction sequence is right (<= 10 % of
                     # mnemonics differ) but registers/slots/operands are not


# Regions whose code cl 7.1 cannot reproduce (HANDBOOK region table): an
# older compiler (Miles: xor/mov-byte loads, unfolded shifts) and the T2K
# scaler (16-bit idioms; its Type 1 part is /GL + /LTCG). d30 spent ~10 turns
# rediscovering this on functions it had been handed as "rough".
OLD_REGIONS = [(MILES[0], MILES[1], 'old-compiler'), (0x89A578, 0x8A1A4A, 't2k')]
_USERCALL = re.compile(r'register.arg|usercall|LTCG|/GL\b|in e[a-ds][xi] in the original|this in e[sd]i', re.I)


def triage_of(va, status, shape, core, notes):
    """Comma-separated flags for planning work on a non-covered function:
    old-compiler / t2k (region, see OLD_REGIONS), usercall (notes say it takes
    register arguments or is LTCG-built), regalloc (rough by shape, but the
    mnemonic distance without mov/push/pop/xchg is under the draft line: what
    is left is register allocation, which no source-shape fix reaches)."""
    flags = [f for a, b, f in OLD_REGIONS if a <= va < b]
    if _USERCALL.search(notes):
        flags.append('usercall')
    if status == 'rough' and shape is not None and core is not None and core <= SHAPE_DRAFT:
        flags.append('regalloc')
    return ','.join(flags)


def status_of(strict, rel, shape):
    if rel <= REL_NEAR or strict <= TINY_NEAR:
        return 'near'
    if shape <= SHAPE_DRAFT:
        return 'draft'
    return 'rough'


def load(lock=True):
    """The rows. Readers take the lock too: writers rewrite fndb.tsv in place
    (Windows refuses a rename over a file another process has open, which
    lost every record of a worker whose neighbours were running `show`)."""
    def read():
        if not os.path.exists(DB):
            return collections.OrderedDict()
        with open(DB, newline='', encoding='utf-8') as f:
            return collections.OrderedDict((r['va'], r) for r in csv.DictReader(f, delimiter='\t'))
    return locked(read) if lock else read()


def save(rows):
    """Rewrite fndb.tsv in place; call with the lock held (see locked)."""
    import io
    buf = io.StringIO()
    w = csv.DictWriter(buf, COLS, delimiter='\t', lineterminator='\n')
    w.writeheader()
    for r in rows.values():
        w.writerow({k: (r.get(k) or '').replace('\t', ' ').replace('\n', ' | ') for k in COLS})
    with open(DB, 'w', newline='', encoding='utf-8') as f:
        f.write(buf.getvalue())


def vakey(s):
    return '%08X' % int(s, 16)


def today():
    return datetime.date.today().isoformat()


# ---------------------------------------------------------------- build
def extents(secs):
    tva, tsz, text = secs['.text']
    starts = sorted(int(l.split('\t')[0], 16) for l in open(os.path.join(D, 'work', 'functions_all.tsv'))
                    if l[:1].isalnum())
    names = {}
    for l in open(os.path.join(D, 'work', 'functions_all.tsv'), encoding='utf-8', errors='replace'):
        p = l.rstrip('\n').split('\t')
        if p[0][:1].isalnum() and len(p) > 1:
            names[int(p[0], 16)] = p[1]
    ext = {}
    for a, b in zip(starts, starts[1:] + [tva + tsz]):
        if not FW[0] <= a < min(FW[1], tva + tsz):
            continue
        end = min(b, FW[1], tva + tsz)
        while end > a and text[end - 1 - tva] in (0xCC, 0x90):
            end -= 1
        ext[a] = end - a
    return starts, ext, names


def calls(secs, ext, starts):
    """callee VA -> set(caller start), over the functions in FW"""
    tva, tsz, text = secs['.text']
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    callers = collections.defaultdict(set)
    callees = collections.defaultdict(set)
    for a, n in ext.items():
        code = text[a - tva:a - tva + n]
        for addr, size, mn, op in md.disasm_lite(code, a):
            if mn == 'call' and op.startswith('0x'):
                t = int(op, 16)
                i = bisect.bisect_right(starts, t) - 1
                if i >= 0 and starts[i] == t:
                    callees[a].add(t)
                    callers[t].add(a)
    return callers, callees


# measures cache; bump MCACHE_VER whenever tools/var.py changes how lines are normalized or measured
MCACHE = os.path.join(D, 'work', 'fndb_measures.pkl')
MCACHE_VER = 'v2-reloc'


RCACHE = os.path.join(D, 'work', 'fndb_readcache.pkl')
_rcache = {}


def _rc_load():
    import pickle
    global _rcache
    try:
        _rcache = pickle.load(open(RCACHE, 'rb'))
    except Exception:
        _rcache = {}


def _rc_save():
    import pickle
    tmp = RCACHE + '.tmp'
    pickle.dump(_rcache, open(tmp, 'wb'))
    os.replace(tmp, RCACHE)


def cached(path, kind, fn):
    """fn(open(path).read()) remembered by (mtime, size). A build opened ~125,000 files
    (each open costs ~14 ms on this machine, 30 min in all); only changed files are read now."""
    st = os.stat(path)
    key = (kind, path)
    hit = _rcache.get(key)
    if hit and hit[0] == st.st_mtime_ns and hit[1] == st.st_size:
        return hit[2]
    with open(path, encoding='utf-8', errors='replace') as f:
        val = fn(f.read())
    _rcache[key] = (st.st_mtime_ns, st.st_size, val)
    return val


def scan_results():
    """VA -> [(file, verdict, score, our size, mangled)] from work/fndb_scan.
    The score of a DIFF is var.py's strict distance, computed from the object
    the scan left in work/<stem>.obj (var.py status's own count stops at the
    truncated check.py diff, ~37 lines); the truncated count if no object."""
    import var
    import pickle
    out = collections.defaultdict(list)
    if not os.path.isdir(SCAN):
        return out
    try:
        mcache = pickle.load(open(MCACHE, 'rb'))
    except Exception:
        mcache = {}
    mnew = [0]
    for fn in os.listdir(SCAN):
        if not fn.endswith('.txt') or fn.startswith('list'):
            continue
        src = 'dec/' + fn[:-4]
        text = cached(os.path.join(SCAN, fn), 'scan', lambda t: t)
        if not re.search(r'^== \d+ matched', text, re.M) and os.path.exists(os.path.join(D, src)):
            # (a file that does not compile still is an attempt: list its VAs
            # so nobody redoes them blind — d9 found 14 such in near_miss_*.cpp)
            try:
                body = open(os.path.join(D, src), encoding='utf-8', errors='replace').read()
            except FileNotFoundError:
                continue
            for v in re.findall(r'#pragma\s+code_seg\("\.text\$([0-9A-Fa-f]{8})"\)', body):
                out[int(v, 16)].append((src, 'NOCOMPILE', 1 << 20, 0, '', 1.0, 1.0, 1.0))
            continue
        for line in text.splitlines():
            m = re.match(r'(MATCH|DIFF|TAKEN|SHORT|WRONG|DUPLICATE|UNPLACED)\s+([0-9A-F]{8})\s+(\d+)\s+diffs\s+(\d+)\s+(\S+)',
                         line)
            if m:
                va, verdict, diffs, size, sym = int(m.group(2), 16), m.group(1), int(m.group(4)), int(m.group(3)), m.group(5)
                rel = shape = core = 0.0 if verdict == 'MATCH' else 1.0
                if verdict == 'DIFF':
                    _src = fn[:-4]   # 24 Nov: .c objects are work/<stem>.c.obj (scanb), so x.c and x.cpp no longer collide
                    obj = os.path.join(D, 'work', os.path.splitext(_src)[0] + ('.c.obj' if _src.lower().endswith('.c') else '.obj'))
                    ms = None
                    if os.path.exists(obj):
                        # cached by object mtime/size (13 Nov): a build recomputed every DIFF's measures
                        # from its object each time, ~15 min; only changed objects are measured now
                        st = os.stat(obj)
                        key = '%s|%s|%x|%d|%d|%s' % (obj, sym, va, int(st.st_mtime), st.st_size, MCACHE_VER)
                        ms = mcache.get(key)
                        if ms is None:
                            try:
                                ms = var.measures(obj, re.escape(sym) + '$', va)
                            except Exception:
                                ms = None
                            if ms:
                                mcache[key] = ms
                                mnew[0] += 1
                    if ms:
                        diffs, rel, shape, core = ms['strict'], ms['rel'], ms['shape_rel'], ms['core_rel']
                out[va].append((src, verdict, diffs, size, sym, rel, shape, core))
    if mnew[0]:
        tmp = MCACHE + '.tmp'
        pickle.dump(mcache, open(tmp, 'wb'))
        os.replace(tmp, MCACHE)
    return out


def notes_by_va():
    """VA -> [note lines] from // NM headers and near-miss summaries in dec/,
    plus work/nosrc_progress.tsv (last row per VA wins for its status)"""
    notes = collections.defaultdict(list)
    va_re = re.compile(r'(?:0x)?(00[4-9Aa][0-9A-Fa-f]{5})\b')
    dec = os.path.join(D, 'dec')
    for fn in sorted(os.listdir(dec)):
        if not fn.endswith(('.cpp', '.c')) or fn.startswith('varq_'):
            continue
        try:    # (a worker's temporary file can vanish between listdir and open, 13 Nov)
            lines = cached(os.path.join(dec, fn), 'nm', lambda t: [l for l in t.splitlines()
                           if l.lstrip().startswith('//') and ('// NM' in l or 'NEAR MISS' in l.upper() or 'near miss' in l)])
        except FileNotFoundError:
            continue
        for line in lines:
            s = line.strip()
            if not s.startswith('//'):
                continue
            if not (s.startswith('// NM') or 'NEAR MISS' in s.upper() or 'near miss' in s):
                continue
            for v in set(va_re.findall(s)) | set('00' + x for x in re.findall(r'0x([4-9Aa][0-9A-Fa-f]{5})\b', s)):
                notes[int(v, 16)].append('%s: %s' % (fn, s[2:].strip()))
    nosrc = {}
    p = os.path.join(D, 'work', 'nosrc_progress.tsv')
    if os.path.exists(p):
        for line in open(p, encoding='utf-8', errors='replace'):
            w = line.rstrip('\n').split('\t')
            if len(w) >= 5 and re.match(r'[0-9A-Fa-f]{8}$', w[0]):
                nosrc[int(w[0], 16)] = w
    for va, w in nosrc.items():
        notes[va].append('draft pass %s (%s, orig %s B, ours %s B): %s' % (w[4], w[1], w[2], w[3],
                                                                         w[5] if len(w) > 5 else ''))
    import glob
    # game worker logs (work/gmNN_log.tsv: va size before after status file note)
    for p in sorted(glob.glob(os.path.join(D, 'work', 'gm*_log.tsv'))):
        for line in open(p, encoding='utf-8', errors='replace'):
            w = line.rstrip('\n').split('\t')
            if len(w) >= 6 and re.match(r'[0-9A-Fa-f]{8}$', w[0]) and w[4] != 'match':
                notes[int(w[0], 16)].append('%s %s: %s' % (os.path.basename(p)[:-8], w[4],
                                                           w[6] if len(w) > 6 else ''))
    return notes, nosrc


def scan(jobs=4, only_new=False, slow=False):
    """Run tools/var.py status over every dec file that defines an uncovered
    VA in FW (asm-transcription h3_ files excluded), into work/fndb_scan/.
    ~10 min for ~1,050 files at 4 jobs; only_new skips files already scanned
    and not modified since."""
    import concurrent.futures
    import subprocess
    covered = set(va for va, sz, kind, label in read_ranges(
        [os.path.join(D, 'reconstruction', 'decompiled.txt'), os.path.join(D, 'reconstruction', 'place', 'libs', 'ranges.txt')])
        if kind == 'text')
    # (code_seg pragmas, or @place hints for files that place template/COMDAT
    # instances by name)
    seg = re.compile(r'#pragma\s+code_seg\("\.text\$([0-9A-Fa-f]{8})"\)|^// @place ([0-9A-Fa-f]{8}) ', re.M)
    os.makedirs(SCAN, exist_ok=True)
    todo = []
    for fn in sorted(os.listdir(os.path.join(D, 'dec'))):
        if not fn.endswith(('.cpp', '.c')):
            continue
        path = os.path.join(D, 'dec', fn)
        try:
            t = open(path, encoding='utf-8', errors='replace').read()
        except OSError:                  # (a worker's variant file, gone again)
            continue
        if fn.startswith('h3_') and re.search(r'__asm|_emit|naked', t):
            continue
        if not any(FW[0] <= int(v, 16) < FW[1] and int(v, 16) not in covered for v in (a or b for a, b in seg.findall(t))):
            continue
        out = os.path.join(SCAN, fn + '.txt')
        if only_new and os.path.exists(out) and os.path.getmtime(out) >= os.path.getmtime(path):
            continue
        todo.append((path, out))
    print('fndb scan: %d files' % len(todo), flush=True)
    if not slow:
        # (tools/scanb.py: one cl call per batch and shared check processes, ~80x faster, same output)
        import scanb
        print('batched %d, fell back to one-file for %d' % scanb.run(todo, jobs), flush=True)
        return

    def one(po):
        r = subprocess.run([sys.executable, os.path.join(D, 'tools', 'var.py'), 'status', po[0]],
                           cwd=D, capture_output=True)
        open(po[1], 'wb').write(r.stdout + r.stderr)
    with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
        list(ex.map(one, todo))


def build():
    # (computed without the lock: a build takes minutes and other writers
    # break a lock older than 60 s; only the final merge + save holds it)
    _build()


# first bytes that use an ebp frame nobody set up: a piece of another function
# (EH funclet body / tail), not something with a source form of its own
_FRAME_USE = tuple(bytes.fromhex(h) for h in ('834dfcff', '8b4d', '8d4d', '8b45', '8d45', '8b55', '8b75',
                                             '8b8d', '8d8d', 'c745', '8945', 'ff75', '8b85'))


def kind_of(code, name):
    """thunk (sub/add ecx,N; jmp: adjustor or forwarding thunk), jmp (a bare
    jmp), funclet (Catch@/Unwind@, or mov eax,<resume>; ret), fragment (starts
    inside an ebp frame), else code. Several workers lost turns finding out
    that list entries were thunks, funclets or mid-function pieces."""
    n = len(code)
    if n >= 6 and code[0] == 0x83 and code[1] in (0xE9, 0xC1) and code[3] == 0xE9:
        return 'thunk'
    if n >= 11 and code[0] == 0x81 and code[1] in (0xE9, 0xC1) and code[6] == 0xE9:
        return 'thunk'
    if n == 5 and code[0] == 0xE9:
        return 'jmp'
    if 'Catch@' in name or 'Unwind@' in name or (n <= 8 and code[0] == 0xB8 and code[5:6] == bytes([0xC3])):
        return 'funclet'
    if code.startswith(_FRAME_USE):
        return 'fragment'
    return 'code'


def _build():
    _rc_load()
    old = load()
    secs = load_pe(os.path.join(D, 'work', 'reference.exe'))
    starts, ext, names = extents(secs)
    covered = set()
    for va, sz, kind, label in read_ranges([os.path.join(D, 'reconstruction', 'decompiled.txt'),
                                           os.path.join(D, 'reconstruction', 'place', 'libs', 'ranges.txt')]):
        if kind == 'text':
            covered.add(va)
    callers, callees = calls(secs, ext, starts)
    tva, _, text = secs['.text']
    scans = scan_results()
    # drafts replaced by an accepted improvement (wrong code, volatile, or less clean source):
    # work/gx/superseded.tsv, "VA<TAB>old dec file<TAB>new dec file", written by ./sc4 integrate
    # The newest accepted improvement for a VA is its best draft unless a MATCH exists: copies
    # of the replaced draft elsewhere in dec/ (same bug, same volatile) must not win on rel.
    superseded, preferred = set(), {}
    sp = os.path.join(D, 'work', 'gx', 'superseded.tsv')
    if os.path.exists(sp):
        for l in open(sp, encoding='utf-8', errors='replace'):
            c = l.rstrip('\n').split('\t')
            if len(c) >= 2:
                superseded.add((c[0].upper(), c[1]))
            if len(c) >= 3:
                preferred[c[0].upper()] = c[2]
    # work/gx/cluster_only.txt: VAs whose only MATCH needs non-matching same-file callees (capped at near)
    cp = os.path.join(D, 'work', 'gx', 'cluster_only.txt')
    cluster_only = {l.split()[0].upper() for l in open(cp, encoding='utf-8')
                    if l.strip() and not l.startswith('#')} if os.path.exists(cp) else set()
    notes, nosrc = notes_by_va()
    nm = lambda v: names.get(v, 'FUN_%08X' % v)
    rows = collections.OrderedDict()
    for va in sorted(ext):
        key = '%08X' % va
        prev = old.get(key, {})
        att = sorted(scans.get(va, []), key=lambda x: (x[1] != 'MATCH', x[5], x[2]))
        att = [a for a in att if a[1] != 'TAKEN' and (key, a[0]) not in superseded]
        pref = preferred.get(key)
        if pref and att and att[0][1] != 'MATCH':
            att.sort(key=lambda x: x[0] != pref or x[1] != 'DIFF')     # stable: the rest keeps its order
        best = att[0] if att else None
        name = best[4] if best and best[4] else nm(va)
        if va in covered:
            status = 'covered'
        elif best and best[1] == 'MATCH':
            status = 'match'
        elif best and best[1] == 'DIFF':
            status = status_of(best[2], best[5], min(a[6] for a in att if a[1] == 'DIFF'))
        elif best:
            status = 'rough'
        elif va in nosrc and nosrc[va][4].upper() == 'SKIP':
            status = 'skip'
        else:
            status = 'scaffold'
        # a status a worker recorded by hand wins until the evidence changes
        # it (a compiled attempt is evidence: d17's drafts stayed "skip")
        if prev.get('status') in ('skip',) and status == 'scaffold' and not best:
            status = prev['status']
        rows[key] = {
            'va': key, 'name': name, 'size': str(ext[va]), 'status': status,
            'kind': kind_of(text[va - tva:va - tva + ext[va]], name),
            'score': str(best[2]) if best and best[1] != 'NOCOMPILE' else '',
            'rel': '%.3f' % best[5] if best and best[1] == 'DIFF' else ('0' if best and best[1] == 'MATCH' else ''),
            'shape': ('%.3f' % min(a[6] for a in att if a[1] == 'DIFF')) if any(a[1] == 'DIFF' for a in att) else '',
            'best_file': best[0] if best else '',
            'best_size': str(best[3]) if best else '',
            'attempts': '; '.join(('%s:%s:%d:%d:rel %.2f' % (a[:4] + (a[5],))) if a[1] == 'DIFF'
                                  else '%s:%s' % a[:2] for a in att),
            'tried': prev.get('tried', ''),
            'notes': ' | '.join(dict.fromkeys(notes.get(va, []))),
            'callers': ' '.join('%08X' % c for c in sorted(callers.get(va, ()))[:12]),
            'callees': ' '.join('%08X' % c for c in sorted(callees.get(va, ()))[:12]),
            'claimed_by': prev.get('claimed_by', ''),
            'updated': prev.get('updated', '') or today(),
            'region': region_of(va),
        }
        if status == 'match' and key in cluster_only:
            status = rows[key]['status'] = 'near'
            rows[key]['rel'] = '0.001'
        dif = [a for a in att if a[1] == 'DIFF']
        rows[key]['triage'] = '' if status == 'covered' else triage_of(
            va, status, min(a[6] for a in dif) if dif else None, min(a[7] for a in dif) if dif else None,
            rows[key]['notes'] + ' ' + rows[key]['tried'])
    def merge():
        # keep what workers recorded while this build was running
        for k, cur in load(lock=False).items():
            r = rows.get(k)
            if r is not None and cur.get('updated', '') >= r.get('updated', ''):
                for c in ('tried', 'claimed_by', 'updated'):
                    r[c] = cur.get(c, '')
        save(rows)
    locked(merge)
    _rc_save()
    c = collections.Counter(r['status'] for r in rows.values())
    by = collections.defaultdict(int)
    for r in rows.values():
        by[r['status']] += int(r['size'])
    print('fndb: %d functions: %s' % (len(rows), ', '.join('%s %d (%d B)' % (k, c[k], by[k]) for k in
                                                          ('covered', 'match', 'near', 'draft', 'rough', 'skip',
                                                           'scaffold'))))


# ---------------------------------------------------------------- queries
# compact by default: everything `show` prints stays in a worker's context for
# the rest of its session (introspect.py: ~4 KB per call, more than dec.sh)
SHOW_KEEP = {'attempts': 3, 'tried': 8, 'notes': 4}


def show(va, full=False):
    rows = load()
    r = rows.get(vakey(va))
    if not r:
        sys.exit('fndb: %s is not a function start' % va)
    for k in COLS:
        v = r.get(k, '')
        if not full and (not v or k in ('callers', 'callees', 'claimed_by', 'updated', 'region', 'kind')):
            continue
        if k in ('attempts', 'notes', 'tried') and v:
            parts = v.split('; ') if k == 'attempts' else v.split(' | ')
            n = len(parts)
            if not full:            # best attempts first; newest tried/notes last
                parts = parts[:SHOW_KEEP[k]] if k == 'attempts' else parts[-SHOW_KEEP[k]:]
            print('%-11s%s' % (k, '' if len(parts) == n else ' (%d of %d; --full for all)' % (len(parts), n)))
            for part in parts:
                print('    ' + part[:200])
        else:
            print('%-11s %s' % (k, v))
    if not full:
        return
    names = {}
    for l in open(os.path.join(D, 'work', 'functions_all.tsv'), encoding='utf-8', errors='replace'):
        p = l.rstrip('\n').split('\t')
        if p[0][:1].isalnum() and len(p) > 1:
            names[p[0].upper()] = p[1]
    names.update((k, x['name']) for k, x in rows.items())
    for k in ('callers', 'callees'):
        if r[k]:
            print('%-11s %s' % (k + ':', ', '.join('%s %s' % (v, names.get(v, '')[:40]) for v in r[k].split())))


def nxt(args):
    status = args[args.index('--status') + 1] if '--status' in args else 'near'
    order = args[args.index('--order') + 1] if '--order' in args else 'rel'
    n = int(args[args.index('-n') + 1]) if '-n' in args else 25
    rows = [r for r in load().values() if r['status'] == status]
    if '--region' in args:
        rows = [r for r in rows if r.get('region') == args[args.index('--region') + 1]]
    if '--kind' in args:
        rows = [r for r in rows if r.get('kind') == args[args.index('--kind') + 1]]
    if '--unclaimed' in args:
        rows = [r for r in rows if not r['claimed_by']]
    if '--structural' in args:
        # only what a source-shape fix can move (no triage flag)
        rows = [r for r in rows if not r.get('triage')]
    f = lambda r, k: float(r.get(k) or 9)
    key = {
        'rel': lambda r: (f(r, 'rel'), -int(r['size'])),        # closest relative to size
        'shape': lambda r: (f(r, 'shape'), -int(r['size'])),    # best instruction sequence
        'score': lambda r: (int(r['score'] or 1e9), -int(r['size'])),
        'size': lambda r: -int(r['size']),
        # bytes per diff line: big functions that are almost there first
        'gain': lambda r: -int(r['size']) / (1 + int(r['score'] or 1e9)),
    }[order]
    rows.sort(key=key)
    print('%-8s %5s %5s %5s %5s %-5s %-10s %-14s %-24s %s' % ('va', 'size', 'score', 'rel', 'shape', 'tried',
                                                             'claimed', 'triage', 'best file', 'name'))
    for r in rows[:n]:
        print('%-8s %5s %5s %5s %5s %-5s %-10s %-14s %-24s %s' % (r['va'], r['size'], r['score'],
                                                                 (r.get('rel') or '')[:5], (r.get('shape') or '')[:5],
                                                                 len([t for t in r['tried'].split(' | ') if t]),
                                                                 r['claimed_by'][:10], (r.get('triage') or '')[:14],
                                                                 r['best_file'][4:28], r['name'][:55]))
    print('== %d %s functions, %d bytes' % (len(rows), status, sum(int(r['size']) for r in rows)))


LOCK = DB + '.lock'


def locked(fn):
    """Run fn under work/fndb.tsv.lock (parallel workers record at once; save
    rewrites the whole file). A lock older than 60 s is a dead writer's."""
    import time
    for _ in range(600):
        try:
            fd = os.open(LOCK, os.O_CREAT | os.O_EXCL | os.O_WRONLY)
            break
        except FileExistsError:
            try:
                if time.time() - os.path.getmtime(LOCK) > 60:
                    os.remove(LOCK)
                    continue
            except OSError:
                pass
            time.sleep(0.1)
    else:
        sys.exit('fndb: %s stays locked' % LOCK)
    try:
        os.close(fd)
        return fn()
    finally:
        os.remove(LOCK)


def mutate(va, fn):
    def go():
        rows = load(lock=False)
        k = vakey(va)
        if k not in rows:
            sys.exit('fndb: %s is not a function start' % va)
        fn(rows[k])
        rows[k]['updated'] = today()
        save(rows)
    locked(go)


def main():
    a = sys.argv[1:]
    if not a or a[0] in ('-h', '--help'):
        print(__doc__)
    elif a[0] == 'scan':
        scan(int(a[a.index('--jobs') + 1]) if '--jobs' in a else 4, '--new' in a, '--slow' in a)
    elif a[0] == 'build':
        build()
    elif a[0] == 'show':
        show(a[1], '--full' in a)
    elif a[0] == 'next':
        nxt(a[1:])
    elif a[0] == 'claim':
        def f(r):
            if r['claimed_by'] and r['claimed_by'] != a[2]:
                sys.exit('fndb: %s is claimed by %s' % (r['va'], r['claimed_by']))
            r['claimed_by'] = a[2]
        mutate(a[1], f)
    elif a[0] == 'release':
        mutate(a[1], lambda r: r.update(claimed_by=''))
    elif a[0] == 'record':
        opts = a[2:]
        get = lambda o: opts[opts.index(o) + 1] if o in opts else None

        def f(r):
            note = get('--note')
            if note:
                r['tried'] = ' | '.join(x for x in (r['tried'], '%s %s' % (today(), note)) if x)
            if get('--status'):
                r['status'] = get('--status')
            if get('--score') is not None:
                r['score'] = get('--score')
            if get('--file'):
                r['best_file'] = get('--file')
        mutate(a[1], f)
    else:
        sys.exit(__doc__)


if __name__ == '__main__':
    main()

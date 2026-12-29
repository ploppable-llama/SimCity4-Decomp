"""sc4: the contributor command line for the SimCity 4 decompilation.

    ./sc4 doctor [--json]               what is installed and what is missing
    ./sc4 setup [--game FOLDER]         everything: Python, the target exe and icons from your SimCity 4
                                        install, Docker, compilers, STLport, scaffold, build tree
    ./sc4 next [--queue Q] [--seed N]   pick a function to work on and prepare its folder
               [--batch N] [--lane L [--tier T]] [--from FILE] [--full]   several functions at once / full packets
    ./sc4 asm <VA> [--from A] [--to B]  the original assembly of a function (or part of it)
    ./sc4 bytes <ADDR> [N] [--dwords]   raw bytes of the original exe (jump tables, constants)
    ./sc4 queues                        the queues `next` picks from, with sizes
    ./sc4 packet <VA> [VA ...] [--notes]  packet + start file for any function (a caller, a sibling);
                                        --notes prints every recorded note in full
    ./sc4 status-of <VA ...|FILE|->     status, size, rel, best file, integrated source of many VAs at once
    ./sc4 note <VA> "<text>"            leave what you learned for the next contributor (shown in packets)
    ./sc4 claims [status|list|busy|check|claim|done|abandon|prune]  optional advisory work claims (see AGENTS.md)
    ./sc4 release <VA> [VA ...]         give back a function `next` reserved that you will not work on
                                        (`next` leaves released/noted functions out for 12 h)
    ./sc4 check <file.cpp> [--json]     compile in the container and grade every function in the file
    ./sc4 submit <file.cpp> <VA> [VA ...] [--author NAME] [--model MODEL] [--fixes-bug WHAT] [--merge]
                 [--replaces-volatile WHY] [--with-caller VA] [--dry-run]
                                        file a match (or an improved near miss) under submissions/
    ./sc4 names <command>               generated, weak and chosen names: status, show, list, worst, check, history (docs/semantic-names.md)
    ./sc4 names evidence <command>      evidence for original names: show, worst, recheck, choose, stats, propose, dispute, record (docs/name-evidence.md)
    ./sc4 struct <command>              structural work on many files: check, ratchet, gate, verify, ledger, register, deal (docs/structural-review.md)
    ./sc4 review <command>              structural review: next, record, status, list, progress, history (docs/structural-review.md)
    ./sc4 status                        headline progress numbers
    ./sc4 readme                        regenerate README.md and its charts
    ./sc4 integrate [--dry-run]         integrator only: merge submissions into the build

On Windows use `sc4.cmd`. Every command that agents use also takes --json and
then prints one JSON object with a "next" hint. Exit codes: 0 ok, 1 check
failed (DIFF / not ready), 2 usage, 3 compile or binding error, 5 input
missing (run `./sc4 doctor`), 6 nothing to do.
"""
import csv
import hashlib
import json
import os
import random
import re
import shutil
import struct
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TOOLS = os.path.join(ROOT, 'tools')
WORK = os.path.join(ROOT, 'work')
LOCAL = os.path.join(ROOT, '.local')            # per-contributor scratch, gitignored
SUBM = os.path.join(ROOT, 'submissions')
PY = sys.executable
REF_SHA = 'ac4b612d44dd3f39a31993bf03cae43d1118ed09ab00e85e5839e7b29d98c0d1'
sys.path.insert(0, TOOLS)
import submodules  # noqa: E402  (tools/submodules.py: git submodules cloned on first run)

OK, FAILED, USAGE, BUILD_ERR, MISSING, NOTHING = 0, 1, 2, 3, 5, 6


def out(obj, as_json, text):
    if as_json:
        print(json.dumps(obj, indent=1))
    else:
        print(text)


def run(args, **kw):
    return subprocess.run(args, cwd=ROOT, capture_output=True, text=True, errors='replace', **kw)


def bash():
    """sh on Windows hosts lives in Git for Windows; elsewhere it is on PATH (tools/shell.py)."""
    from shell import sh_exe
    return sh_exe()


# ----------------------------------------------------------------- data
def fndb_text(path=None):
    """work/fndb.tsv as text, read whole. tools/fndb.py rewrites the file in place (truncate, then write
    10 MB) under work/fndb.tsv.lock, so an unlocked read during an integration or regrade saw a cut-off file
    and reported real functions as "not a function start" (I-27). Read under the same lock (waits at most
    ~20 s; a lock older than 60 s is a dead writer's), and retry while the text looks cut off."""
    import time
    path = path or os.path.join(WORK, 'fndb.tsv')
    lock = path + '.lock'
    for attempt in range(40):
        fd = None
        for _ in range(200):
            try:
                fd = os.open(lock, os.O_CREAT | os.O_EXCL | os.O_WRONLY)
                break
            except FileExistsError:
                try:
                    if time.time() - os.path.getmtime(lock) > 60:
                        os.remove(lock)
                        continue
                except OSError:
                    pass
                time.sleep(0.1)
            except OSError:
                break           # read-only checkout or similar: read without the lock
        try:
            n0 = os.path.getsize(path)
            with open(path, encoding='utf-8', errors='replace', newline='') as f:
                text = f.read()
            whole = text.endswith('\n') and os.path.getsize(path) == n0
        finally:
            if fd is not None:
                os.close(fd)
                try:
                    os.remove(lock)
                except OSError:
                    pass
        if whole or attempt == 39:
            return text
        time.sleep(0.5)


def fndb():
    import io
    return {r['va'].upper().zfill(8): r for r in csv.DictReader(io.StringIO(fndb_text()), delimiter='\t')}


def va_list(path):
    try:
        return {l.split()[0].upper().zfill(8) for l in open(path) if l.strip() and not l.startswith('#')}
    except OSError:
        return set()


def submitted():
    s = set()
    for sub in ('match', 'improved', 'merge'):
        d = os.path.join(SUBM, sub)
        if os.path.isdir(d):
            for f in os.listdir(d):
                m = re.match(r'([0-9A-Fa-f]{8})', f)
                if m:
                    s.add(m.group(1).upper())
    return s


# ----------------------------------------------------------------- queues
# Each queue is one kind of work. `next` picks a queue at random, weighted by
# how much work it holds, then a random function among the easiest few in it,
# so contributors working at the same time rarely pick the same function.
QUEUES = [
    # name, statuses, min size, max size, description
    ('near-small', ('near',), 1, 149, 'near misses under 150 B: a few instructions differ'),
    ('near-medium', ('near',), 150, 700, 'near misses of 150-700 B'),
    ('near-large', ('near',), 701, 10 ** 9, 'near misses over 700 B'),
    ('draft', ('draft',), 1, 2000, 'drafts: right instruction sequence, wrong registers/operands'),
    ('rough-small', ('rough',), 1, 300, 'rough functions under 300 B: write from the assembly'),
]
POOL = 40          # random choice among the easiest POOL functions of a queue


_IMG = None


def is_fragment(va, size):
    """Catch-block bodies and other fragments that end by returning a continuation
    address (`mov eax, imm32; ret` back into the parent) cannot be matched alone."""
    global _IMG
    if _IMG is None:
        from gen_scaffold import load_pe
        try:
            _IMG = load_pe(os.path.join(WORK, 'reference.exe'))
        except OSError:
            _IMG = {}
    a = int(va, 16)
    for base, _, blob in _IMG.values():
        if base <= a < base + len(blob):
            code = blob[a - base:a - base + size]
            if code[:1] == b'\xb8' and code[5:6] == b'\xc3' and abs(int.from_bytes(code[1:5], 'little') - a) < 0x1000:
                return True                  # catch block: `mov eax, continuation; ret` (+ a jump table after it)
            if b'\x0f\x31' in code and has_rdtsc(code, a):
                return True                   # rdtsc: cl 13.10 has no intrinsic; parked (docs/STATE.md)
            if size > 24:
                return False
            if code[:2] == b'\xff\x25':       # import thunk (jmp [IAT]): made by the linker, not from C
                return True
            for i in range(len(code) - 5):
                if code[i] == 0xB8 and code[i + 5] == 0xC3:
                    target = int.from_bytes(code[i + 1:i + 5], 'little')
                    if abs(target - a) < 0x1000:      # returns a continuation address next to itself
                        return True
            return False
    return False


SOUND = (0x864B60, 0x874340)          # fndb.MILES: VC6 sound code, region 'framework' but dealt like game code
PARKED = {'007479B0', '0081EA30'}     # inline-asm functions parked by the owner (docs/STATE.md)


def has_rdtsc(code, a):
    """True when the code really contains rdtsc (not just the bytes 0f 31 inside an operand)."""
    try:
        import capstone
    except ImportError:
        return True
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    return any(i.mnemonic == 'rdtsc' for i in md.disasm(code, a))


def queue_rows(db, exclude):
    rows = {q[0]: [] for q in QUEUES}
    for va, r in db.items():
        # the sound code (fndb.MILES, counted with the framework since 17 Dec) is still dealt as before
        if (r.get('region') != 'game' and not SOUND[0] <= int(va, 16) < SOUND[1]) \
                or r.get('kind') != 'code' or va in exclude:
            continue
        try:
            size, score = int(r['size'] or 0), float(r['score'] or 999)
        except ValueError:
            continue
        if r.get('best_size'):
            bs = int(r['best_size'] or 0)
            if r['status'] in ('near', 'draft') and not 0.85 * size <= bs <= 1.15 * size:
                continue        # compile artifacts that only look close
        if va in PARKED or (r['status'] in ('rough', 'draft', 'near') and is_fragment(va, size)):
            continue
        for name, sts, lo, hi, _ in QUEUES:
            if r['status'] in sts and lo <= size <= hi:
                rows[name].append((score, size, va))
    for name in rows:
        rows[name].sort()
    return rows


def integrated_map():
    """VA -> reconstruction/src source that builds it (reconstruction/decompiled.txt rows naming a src/ file,
    including every VA of a multi-function merged source)."""
    p = os.path.join(ROOT, 'reconstruction', 'decompiled.txt')
    m_ = {}
    if os.path.exists(p):
        for l in open(p, encoding='utf-8', errors='replace'):
            if re.match(r'[0-9A-Fa-f]{8}\b', l):
                m = re.search(r'\s(src/\S+)\s*$', l)
                if m:
                    m_.setdefault(l[:8].upper(), m.group(1))
    return m_


def integrated_vas():
    """VAs already built from source (reconstruction/decompiled.txt rows that name a src/ file): the
    ground truth for "done", even when work/fndb.tsv has not been regraded since (merges, renames)."""
    return set(integrated_map())


def file_sha(p):
    with open(p, 'rb') as f:
        return hashlib.sha256(f.read()).hexdigest()


def place_start(va, best):
    """Make .local/work/<VA>/<VA>.cpp the recorded best draft (`best`, repo-relative). A start file left
    by an earlier deal is kept only while it is the worker's edit of the same best draft (marker
    .local/work/<VA>/.start = best path + sha of the copy); when the best draft changed since (or the
    folder predates the marker and the file differs), the old file is kept as <VA>_old<N>.cpp and the
    current best is copied in. A C best draft (.c) gives <VA>.c: the extension selects the C compiler.
    Returns (start path, note or None)."""
    wd = os.path.join(LOCAL, 'work', va)
    os.makedirs(wd, exist_ok=True)
    ext = '.c' if best.lower().endswith('.c') else '.cpp'
    start, mark = os.path.join(wd, va + ext), os.path.join(wd, '.start')
    bp = os.path.join(ROOT, best) if best else ''
    if not bp or not os.path.exists(bp):
        return os.path.join(wd, va + '.cpp'), None
    bsha = file_sha(bp)
    want = '%s\t%s' % (best, bsha)
    notes = []
    try:
        have = open(mark, encoding='utf-8').read().strip()
    except OSError:
        have = None
    for cand in (start, os.path.join(wd, va + ('.cpp' if ext == '.c' else '.c'))):
        if not os.path.exists(cand):
            continue
        if cand == start and (file_sha(cand) == bsha or have == want):
            if have != want:
                open(mark, 'w', encoding='utf-8', newline='\n').write(want + '\n')
            return start, None
        # stale: from an older best draft (or of the other language): move aside, never delete
        cext = os.path.splitext(cand)[1]
        n = 1
        while os.path.exists(os.path.join(wd, '%s_old%d%s' % (va, n, cext))):
            n += 1
        old = os.path.join(wd, '%s_old%d%s' % (va, n, cext))
        os.replace(cand, old)
        notes.append(os.path.relpath(old, ROOT).replace(os.sep, '/'))
    note = ('start file was stale (not the current best draft %s): kept as %s' % (best, ', '.join(notes))
            if notes else None)
    shutil.copyfile(bp, start)
    open(mark, 'w', encoding='utf-8', newline='\n').write(want + '\n')
    return start, note


RELEASE_COOLDOWN = 12 * 3600      # seconds a released or noted function stays out of `next`


def recently_given_up(now=None):
    """VAs released here (.local/released.txt: VA and time) or noted (submissions/notes/<VA>_<time>.txt,
    not yet integrated into the packets' "tried before") in the last RELEASE_COOLDOWN seconds."""
    import time
    now = now or time.time()
    vas = set()
    p = os.path.join(LOCAL, 'released.txt')
    if os.path.exists(p):
        for l in open(p, encoding='utf-8', errors='replace'):
            w = l.split()
            if len(w) >= 2 and now - float(w[1]) < RELEASE_COOLDOWN:
                vas.add(w[0].upper())
    nd = os.path.join(SUBM, 'notes')
    for f in (os.listdir(nd) if os.path.isdir(nd) else []):
        m = re.match(r'([0-9A-Fa-f]{8})_(\d{14})\.txt', f)
        if m:
            try:
                t = time.mktime(time.strptime(m.group(2), '%Y%m%d%H%M%S'))
            except ValueError:
                continue
            if now - t < RELEASE_COOLDOWN:
                vas.add(m.group(1).upper())
    return vas


def excluded(include_released=False, asm_too=True):
    """VAs `next` does not deal. asm_too=False (--from: an explicit list) keeps the asm-allowed functions
    (work/gx/mmx.txt, asmok.txt) dealable; held, submitted, issued and integrated ones stay out."""
    ex = va_list(os.path.join(WORK, 'gx', 'hold.txt'))
    if asm_too:
        ex |= va_list(os.path.join(WORK, 'gx', 'mmx.txt'))
    ex |= submitted()
    ex |= va_list(os.path.join(LOCAL, 'issued.txt'))
    ex |= integrated_vas()
    if not include_released:
        ex |= recently_given_up()
    return ex


# ----------------------------------------------------------------- advisory claims (tools/claims.py)
# Optional: one GitHub discussion thread tells workers which functions others started. Everything here fails
# open: any problem turns claims off for the rest of the run and never prints a traceback.
_CL = {'dead': False, 'busy': None, 'me': None, 'claimed': []}


def claims_enabled(a=()):
    return not (_CL['dead'] or '--no-claims' in a or os.environ.get('SC4_CLAIMS') == '0')


def claims_off(why):
    _CL['dead'] = True
    print('claims: skipped (%s)' % str(why)[:120], file=sys.stderr)


def claims_busy(a=()):
    """{VA: claim} of live claims by others, read once per run; {} when claims are off or unavailable."""
    if not claims_enabled(a):
        return {}
    if _CL['busy'] is None:
        try:
            import claims
            _CL['me'] = claims.handle_default()
            _CL['busy'] = {v: c for v, c in claims.busy(_CL['me']).items()}
        except Exception as e:
            claims_off(e)
            return {}
    return _CL['busy']


def claims_claim(vas, a=(), check=False):
    """Post a claim for each VA; returns (kept, taken): VAs somebody else holds are in `taken`."""
    if not claims_enabled(a) or _CL['busy'] is None:
        return list(vas), []
    try:
        import claims
        posted, other = claims.claim_many(list(vas), _CL['me'], check=check)   # one read (cached) + one post
    except Exception as e:
        claims_off(e)
        return list(vas), []
    for v, c in other.items():
        _CL['busy'][v] = c
    _CL['claimed'].extend(posted)
    return [v for v in vas if claims.norm(v) not in other], [v for v in vas if claims.norm(v) in other]


def claims_end(vas, how, a=()):
    """claims.done / claims.abandon for each VA (best effort, silent)."""
    if not claims_enabled(a):
        return
    if not vas:
        return
    try:
        import claims
        getattr(claims, how + '_many')(list(vas))      # one edit/delete per claim comment
    except Exception as e:
        claims_off(e)


def cmd_claims(a):
    """Advisory work claims (tools/claims.py): status | list | busy | check VA.. | claim VA.. | done VA.. | abandon VA.. | prune [--dry-run]"""
    import claims
    return claims.main(list(a))


def cmd_review(a):
    """Structural review notes (tools/struct_notes.py): next | record | verdict | status | list | progress | check | rules
    Issues over time (tools/struct_history.py): history [show | update | rebuild]; sample estimate (tools/lint_estimate.py): estimate"""
    if a[:1] == ['history']:
        import struct_history
        return struct_history.main(list(a[1:]))
    if a[:1] == ['estimate']:
        import lint_estimate
        return lint_estimate.main(list(a[1:]))
    import struct_notes
    return struct_notes.main(list(a))


def cmd_struct(a):
    """Structural work on many files at once (tools/struct_work.py): check | ratchet | gate | verify | ledger | register | deal"""
    import struct_work
    try:
        return struct_work.main(list(a))
    except struct_work.trees.Fail as e:
        print('error: %s' % e)
        return 1


def cmd_names(a):
    """How many names are generated, weak or chosen (tools/names.py): status | show | list | worst | check | classify | rules | history
    Which names are the developers' own (tools/name_evidence.py): evidence <command>"""
    if a[:1] == ['evidence']:
        import name_evidence
        return name_evidence.main(list(a[1:]))
    import names
    return names.main(list(a))


def cmd_note(a):
    """Leave what you learned about a function for the next contributor (what you tried, what
    is left, a wrong best draft, an unusual frame): filed under submissions/notes/, recorded in
    work/fndb.tsv at integration, and shown in every later packet under "tried before"."""
    pos = [x for x in a if not x.startswith('--')]
    author = a[a.index('--author') + 1] if '--author' in a else 'anonymous'
    if '--author' in a:
        pos = [x for x in pos if x != author]
    if len(pos) < 2:
        print('usage: ./sc4 note <VA> "<what you found or tried>" [--author NAME]')
        return USAGE
    va, text = pos[0].upper().replace('0X', '').zfill(8), ' '.join(pos[1:]).replace('\n', ' ').strip()
    if va not in fndb():
        print('%s is not a function start' % va)
        return USAGE
    if len(text) < 10:
        print('the note is empty or too short: say what you tried and what is left')
        return USAGE
    d = os.path.join(SUBM, 'notes')
    os.makedirs(d, exist_ok=True)
    p = os.path.join(d, '%s_%s.txt' % (va, __import__('time').strftime('%Y%m%d%H%M%S')))
    open(p, 'w', encoding='utf-8', newline='\n').write('%s\t%s\t%s\n' % (va, author, text))
    rel = os.path.relpath(p, ROOT).replace(os.sep, '/')
    out({'note': rel, 'next': 'commit it with your submissions'}, '--json' in a, 'Noted in %s' % rel)
    claims_end([va], 'abandon', a)
    return OK


def cmd_packet(a):
    """Prepare .local/work/<VA>/ for any function (a caller, a sibling) without taking it from the queues.
    --notes  print every recorded note of the function in full (the packet's "tried before" is cut short)
             instead of preparing the packet"""
    vas = [x.upper().replace('0X', '').zfill(8) for x in a if not x.startswith('--')]
    if not vas:
        print('usage: ./sc4 packet <VA> [VA ...] [--full] [--notes]')
        return USAGE
    db, im = fndb(), integrated_map()
    if '--notes' in a:
        import pkt
        for va in vas:
            print(pkt.full_notes(db[va]) if va in db else '%s: not a function start in work/fndb.tsv' % va)
        return OK if all(v in db for v in vas) else USAGE
    for va in vas:
        r = db.get(va)
        if not r:
            print('%s: not a function start in work/fndb.tsv' % va)
            continue
        wd = os.path.join(LOCAL, 'work', va)
        start, note = place_start(va, r.get('best_file') or '')
        run([PY, os.path.join(TOOLS, 'pkt.py'), va, '--out', wd] + ([] if '--full' in a else ['--slim']))
        st = 'INTEGRATED in %s' % im[va] if va in im else r['status']
        print('%s (%s, %s B): packet .local/work/%s/%s.txt%s' % (
            va, st, r['size'], va, va, ', start file %s' % os.path.relpath(start, ROOT).replace(os.sep, '/')
            if os.path.exists(start) else ''))
        if note:
            print('  note: ' + note)
    return OK


def cmd_status_of(a):
    """Status of many functions in one fast call (no packets, no compiling), from work/fndb.tsv and
    reconstruction/decompiled.txt: status (INTEGRATED when a src/ file builds it, even inside a merged
    multi-function source), size, rel, best file and integrated source, whether inline asm is allowed
    (work/gx/asmok.txt) and the clone-lane tier/family (work/burn/lane_clone.tsv). VAs come from the arguments, from
    a TSV/list file given as an argument (first column; e.g. a wave ledger or batch index), or from stdin
    (`-`, or when nothing else is given)."""
    as_json = '--json' in a
    vas, seen = [], set()

    def add(tok):
        v = tok.strip().upper().replace('0X', '')
        if re.fullmatch(r'[0-9A-F]{6,8}', v):
            v = v.zfill(8)
            if v not in seen:
                seen.add(v)
                vas.append(v)

    def add_lines(lines):
        for l in lines:
            if l.strip() and not l.lstrip().startswith('#'):
                add(re.split(r'[\s,]+', l.strip())[0])
    args = [x for x in a if x != '--json']
    for x in args:
        if x == '-':
            add_lines(sys.stdin)
        elif os.path.isfile(x) or os.path.isfile(os.path.join(ROOT, x)):
            add_lines(open(x if os.path.isfile(x) else os.path.join(ROOT, x), encoding='utf-8', errors='replace'))
        else:
            add(x)
    if not args and not sys.stdin.isatty():
        add_lines(sys.stdin)
    if not vas:
        print('usage: ./sc4 status-of <VA> [VA ...] | <ledger.tsv> | - (VAs on stdin)')
        return USAGE
    db, im = fndb(), integrated_map()
    import pkt
    aok, fams = asm_ok_vas(), pkt.clone_families()
    res = []
    for v in vas:
        r = db.get(v) or {}
        cf = fams.get(v) or {}
        res.append({'va': v, 'status': 'INTEGRATED' if v in im else (r.get('status') or 'unknown'),
                    'fndb_status': r.get('status') or None, 'size': int(r.get('size') or 0) if r else None,
                    'rel': r.get('rel') or None, 'best_file': r.get('best_file') or None,
                    'integrated': im.get(v), 'name': r.get('name') or '', 'asmok': v in aok,
                    'clone_tier': cf.get('tier'), 'family': cf.get('family'), 'template': cf.get('template')})
    cnt = {}
    for x in res:
        cnt[x['status']] = cnt.get(x['status'], 0) + 1
    text = '\n'.join('%s  %-10s %6s B  rel %-6s %s%s%s' % (
        x['va'], x['status'], x['size'] if x['size'] is not None else '-', x['rel'] or '-',
        x['integrated'] or x['best_file'] or '-', '  asmok' if x['asmok'] else '',
        '  clone %s%s' % (x['clone_tier'], ' ' + x['family'] if x['family'] else
                          ' template ' + x['template'] if x['template'] else '') if x['clone_tier'] else '') for x in res)
    text += '\n%d VAs: %s' % (len(res), ', '.join('%s %d' % kv for kv in sorted(cnt.items())))
    out({'functions': res, 'counts': cnt, 'next': './sc4 packet <VA> for one you will work on'}, as_json, text)
    return OK


def cmd_queues(a):
    db, ex = fndb(), excluded()
    rows = queue_rows(db, ex)
    as_json = '--json' in a
    data = [{'queue': n, 'functions': len(rows[n]), 'bytes': sum(s for _, s, _ in rows[n]), 'about': d}
            for n, _, _, _, d in QUEUES]
    lanes = lane_counts(db, ex, rows)
    out({'queues': data, 'lanes': lanes}, as_json, '\n'.join('%-12s %5d functions %8d B  %s' % (
        d['queue'], d['functions'], d['bytes'], d['about']) for d in data) + ''.join(
        '\nlane %-8s%5d functions %8d B  ./sc4 next --lane %s%s' % (
            l['lane'], l['functions'], l['bytes'], l['lane'], ': ' + l['about'] if l['about'] else '') for l in lanes))
    return OK


LANE_ABOUT = {'vslot': 'vtable slots whose sibling overrides are integrated (templates in the packet; work/gx/ctlane.py)',
              'clone': 'clones of integrated functions (template + offset/callee diff in the packet) and never-attempted scaffold functions; .local/clone/clone_scan.py'}


def lane_extra(db, ex, li, lane, allq):
    """Members of a lane outside the queues' size windows or regions (the vslot lane lists large rough and
    framework functions): VA -> (score, size) for near/draft/rough functions that are not excluded."""
    extra = {}
    for v, info in li.items():
        r = db.get(v)
        if info[0] != lane or v in allq or v in ex or v in PARKED or not r or r.get('kind') != 'code' \
                or r.get('status') not in (('near', 'draft', 'rough', 'scaffold') if lane == 'clone' else ('near', 'draft', 'rough')):
            continue
        try:
            size, score = int(r['size'] or 0), float(r['score'] or 999)
        except ValueError:
            continue
        if not is_fragment(v, size):
            extra[v] = (score, size)
    return extra


def lane_counts(db, ex, rows):
    """Functions and bytes `./sc4 next --lane L` can deal now, per lane table work/burn/lane_L.tsv."""
    import glob
    allq = {va: (sc, sz) for n in rows for sc, sz, va in rows[n]}
    out_ = []
    for p in sorted(glob.glob(os.path.join(WORK, 'burn', 'lane_*.tsv'))):
        lane = os.path.basename(p)[5:-4]
        li = lane_info(lane)
        pool = {v: allq[v] for v in allq if li.get(v, ('',))[0] == lane}
        pool.update(lane_extra(db, ex, li, lane, allq))
        out_.append({'lane': lane, 'functions': len(pool), 'bytes': sum(sz for _, sz in pool.values()),
                     'about': LANE_ABOUT.get(lane, '')})
    return out_


def lane_info(first=None):
    """VA -> (lane, primary diff kind, diff lines) from the lane tables in work/burn/lane_*.tsv
    (a VA in several lanes gets the lane named `first`, else the alphabetically first)."""
    info = {}
    for p in sorted(__import__('glob').glob(os.path.join(WORK, 'burn', 'lane_*.tsv')),
                    key=lambda p: (os.path.basename(p) != 'lane_%s.tsv' % first, p)):
        lane = os.path.basename(p)[5:-4]
        with open(p, encoding='utf-8', errors='replace') as f:
            for r in csv.DictReader(f, delimiter='\t'):
                info.setdefault(r['va'].upper(), (lane, r.get('primary', ''), r.get('diff_lines', '')))
    return info


def prepare(va, r, slim, packet=True):
    """Make .local/work/<VA>/ with the start file and the packet; record the VA as issued."""
    wd = os.path.join(LOCAL, 'work', va)
    best = r.get('best_file') or ''
    start, note = place_start(va, best)
    p = run([PY, os.path.join(TOOLS, 'pkt.py'), va, '--out', wd] + (['--slim'] if slim else [])) if packet else None
    with open(os.path.join(LOCAL, 'issued.txt'), 'a') as f:
        f.write(va + '\n')
    rel = lambda p_: os.path.relpath(p_, ROOT).replace(os.sep, '/')
    return {'va': va, 'size': int(r['size'] or 0), 'status': r['status'], 'name': r.get('name', ''),
            'packet': rel(os.path.join(wd, va + '.txt')), 'start_file': rel(start) if os.path.exists(start) else None,
            'packet_error': (p.stdout + p.stderr)[-400:] if p and p.returncode else None,
            'start_missing': best if best and not os.path.exists(os.path.join(ROOT, best)) else None,
            'start_note': note}


def share_order(a, db):
    """Advisory work sharing between contributors (tools/share.py): a function whose home (rendezvous
    hash over the handles active in this clone's git history) is another contributor goes to the back of
    the queue, so two contributors dealing at the same time rarely get the same function. Nothing is
    withheld: when your share of a queue runs out you get the others'. Returns (reorder function or None,
    info dict). Off with --no-share or SC4_SHARE=0; handle from --handle, $SC4_HANDLE or git user.name."""
    if '--no-share' in a or os.environ.get('SC4_SHARE') == '0':
        return None, {}
    import share
    explicit = a[a.index('--handle') + 1] if '--handle' in a and a.index('--handle') + 1 < len(a) else None
    me = share.my_handle(ROOT, explicit)
    hs = share.handles_for(ROOT, me) if me else []
    if not me or len(hs) < 2:
        return None, {}
    mf = share.multi_files(db)
    return (lambda vas: share.prefer(vas, db, me, hs, mf)[0]), {'handle': me, 'active_handles': hs}


def stale_hint():
    """Hint (stderr, never blocks) when this clone has not fetched for a while: functions others
    finished since then are dealt again (local file times only; no network)."""
    import time
    fh = os.path.join(ROOT, '.git', 'FETCH_HEAD')
    if os.path.isdir(os.path.join(ROOT, '.git')):
        age = time.time() - os.path.getmtime(fh) if os.path.exists(fh) else None
        if age is None or age > 2 * 3600:
            print('hint: no git pull for %s: run `git pull` so `next` skips functions others have finished'
                  % ('a long time' if age is None else '%d hours' % (age // 3600)), file=sys.stderr)


def cmd_next(a):
    """Pick a function (or, with --batch N, N functions) and prepare .local/work/<VA>/.
    --full       full packets (whole original assembly, source block, Ghidra); by default near misses get a
                 short packet: the diff with context, the start-file line range, and ./sc4 asm for the listing
    --batch N    deal N functions at once; writes an index .local/batch_<time>.txt to work through
    --lane L     only functions of lane L (work/burn/lane_L.tsv: spill, sched, cond, small, stl, mix, regframe,
                 vslot = vtable-slot siblings of integrated overrides, clone = clones of integrated functions,
                 unmatched families and never-attempted `fresh` scaffold functions),
                 easiest first; with --batch the index groups them by diff kind
    --tier T     with --lane clone: only tier T (exact, shape, near, similar, family, fresh)
    --from FILE  deal from a list of VAs (first column), in order, skipping ones already dealt
    --include-released  also deal functions released (./sc4 release) or noted (./sc4 note) in the last
                 12 hours; by default they stay out so `next` does not hand them straight back
    --handle H   your handle for work sharing (default $SC4_HANDLE or git user.name; use your GitHub login):
                 functions whose home is another recently active contributor are dealt last
    --no-share   deal without work sharing (also SC4_SHARE=0)
    --no-claims  do not read or post advisory work claims (also SC4_CLAIMS=0; see ./sc4 claims)"""
    as_json = '--json' in a
    opt = lambda k, d=None: a[a.index(k) + 1] if k in a and a.index(k) + 1 < len(a) else d
    slim, nb = '--full' not in a, int(opt('--batch', 1))
    stale_hint()
    db = fndb()
    ex = excluded('--include-released' in a)
    rows = queue_rows(db, ex)
    pref, share_info = share_order(a, db)
    pref = pref or (lambda vas: vas)
    busy_now = claims_busy(a)          # {} when claims are off or unavailable
    if busy_now:
        pref0, skipped = pref, set()

        def pref(vas):
            r = pref0(vas)
            skipped.update(v for v in r if v in busy_now)
            return [v for v in r if v not in busy_now]
    rnd =random.Random(int(opt('--seed')) if opt('--seed') else None)
    li = lane_info(opt('--lane')) if (opt('--lane') or nb > 1) else {}
    if opt('--from'):
        # an explicit list may name asm-allowed (MMX) functions: those are left out of the queues only
        exf = excluded('--include-released' in a, asm_too=False)
        cand = pref([v for v in va_list_ordered(opt('--from')) if v in db and v not in exf])[:nb]
        name = 'list ' + opt('--from')
    elif opt('--lane'):
        lane = opt('--lane')
        allq = {va: (sc, sz) for n in rows for sc, sz, va in rows[n]}
        allq.update(lane_extra(db, ex, li, lane, allq))
        pool = sorted((allq[v][0], int(li[v][2] or 99), v) for v in allq if li.get(v, ('',))[0] == lane)
        if not pool:
            out({'next': 'lane %s is empty or unknown' % lane}, as_json, 'Lane %s has nothing left.' % lane)
            return NOTHING
        if lane == 'clone':
            cand = clone_deal(pref, pool, db, nb, rnd, opt('--tier'))
            if not cand:
                out({'next': 'lane clone has nothing left in tier %s' % opt('--tier')}, as_json,
                    'Lane clone has nothing left in tier %s.' % opt('--tier'))
                return NOTHING
        else:
            cand = pref([v for _, _, v in pool])[:max(POOL, nb)]
            rnd.shuffle(cand)
            cand = sorted(cand[:nb], key=lambda v: (li[v][1], int(db[v]['size'] or 0)))
        name = 'lane ' + lane + (' tier ' + opt('--tier') if lane == 'clone' and opt('--tier') else '')
    else:
        if '--queue' in a:
            name = opt('--queue')
            if name not in rows:
                print('unknown queue %s; see ./sc4 queues' % name)
                return USAGE
        else:
            names = [n for n in rows if rows[n]]
            if not names:
                out({'next': 'nothing left to deal'}, as_json, 'Nothing left in any queue.')
                return NOTHING
            name = rnd.choices(names, weights=[len(rows[n]) for n in names])[0]
        pool = pref([va for _, _, va in rows[name]])[:max(POOL, nb)]
        cand = rnd.sample(pool, min(nb, len(pool)))
    if not cand:
        out({'queue': name, 'next': 'nothing left to deal here, try another queue'}, as_json, '%s is empty.' % name)
        return NOTHING
    cl_info = {}
    if claims_enabled(a) and _CL['busy'] is not None:
        cand, taken = claims_claim(cand, a, check=(nb == 1))
        skipped_n = len(skipped | set(taken)) if busy_now else len(taken)
        if skipped_n:
            print('claims: skipped %d function(s) other contributors are working on' % skipped_n, file=sys.stderr)
        cl_info = {'on': True, 'skipped': skipped_n, 'claimed': list(cand) if claims_enabled(a) else []}
        if not cand:
            if taken and _CL.get('retry', 0) < 3:       # someone claimed it a moment ago: deal again
                _CL['retry'] = _CL.get('retry', 0) + 1
                return cmd_next(a)
            out({'queue': name, 'next': 'all candidates are claimed by others, try again later', 'claims': cl_info},
                as_json, 'All candidates are claimed by others; try again later.')
            return NOTHING
    infos = [prepare(va, db[va], slim, packet=len(cand) == 1) for va in cand]
    if len(cand) > 1:       # all packets in one parallel run
        run([PY, os.path.join(TOOLS, 'pkt.py')] + cand + ['--out', os.path.join('.local', 'work', '{VA}'), '--jobs', '6']
            + (['--slim'] if slim else []))
    for i in infos:
        i['queue'] = name
        if share_info:
            i['share'] = share_info
        if i['va'] in li:
            i['lane'], i['kind'], i['diff_lines'] = li[i['va']]
    chk = lambda i: './sc4 check %s, edit until every function you keep is MATCH, then ./sc4 submit %s %s' % (
        (i['start_file'] or '.local/work/%s/%s.cpp' % (i['va'], i['va']),) * 2 + (i['va'],))
    if nb == 1:
        info = dict(infos[0], next=chk(infos[0]))
        if cl_info:
            info['claims'] = cl_info
        out(info, as_json, '\n'.join([
            'Function %s (%s, %d B, %s) from %s' % (info['va'], info['name'][:60], info['size'], info['status'], name),
            'Packet:     %s' % info['packet'],
            'Start file: %s' % (info['start_file'] or (
                '(the best draft, %s, is not in this checkout: git pull, or write one from the packet)' % info['start_missing']
                if info.get('start_missing') else '(no draft yet: write one from the packet)'))] + (
            ['Note:       ' + info['start_note']] if info.get('start_note') else []) + [
            'Then:       ' + info['next']] + (
            ['Sharing:    dealt as %s among %s (--no-share to turn off)' % (
                share_info['handle'], ', '.join(share_info['active_handles']))] if share_info else [])))
        return OK
    idx = os.path.join(LOCAL, 'batch_%s_%d.txt' % (__import__('time').strftime('%m%d%H%M%S'), os.getpid()))
    with open(idx, 'w', encoding='utf-8', newline='\n') as f:
        f.write('# batch from %s: %d functions. Work them in order; one packet at a time.\n' % (name, len(infos)))
        f.write('# va\tsize\tstatus\tkind\tdiff_lines\ttried\tpacket\tstart_file\n')
        for i in infos:
            tried = len([t for t in (db[i['va']].get('tried') or '').split(' | ') if t.strip()])
            f.write('%s\t%d\t%s\t%s\t%s\t%d\t%s\t%s\n' % (i['va'], i['size'], i['status'], i.get('kind', '-'),
                                                       i.get('diff_lines', '-'), tried, i['packet'], i['start_file']))
    r_ = os.path.relpath(idx, ROOT).replace(os.sep, '/')
    out(dict({'batch': r_, 'functions': infos, 'next': 'work through %s in order' % r_}, **({'claims': cl_info} if cl_info else {})), as_json,
        open(idx, encoding='utf-8').read() + ''.join('%s: %s\n' % (i['va'], i['start_note'])
                                                    for i in infos if i.get('start_note')) + 'Index: %s' % r_)
    return OK


CLONE_TIERS = ('exact', 'shape', 'near', 'similar', 'family', 'fresh')


def clone_deal(pref, pool, db, nb, rnd, tier=None):
    """Deal order of the clone lane (work/burn/lane_clone.tsv). The batch is split over the tiers in proportion
    to what each holds (so the `fresh` tier, never-attempted scaffold functions without a score, is dealt too;
    --tier T deals one tier only). Within a tier: fresh smallest first; the others easiest first by groups,
    a family (or the rows sharing one integrated template) dealt together, its lead first."""
    import pkt
    fams = pkt.clone_families()
    tiers = {}
    for sc, _, v in pool:                       # pool: (score, diff_lines, va), easiest first
        tiers.setdefault(fams.get(v, {}).get('tier') or 'fresh', []).append((sc, v))
    if tier:
        tiers = {tier: tiers.get(tier, [])}
    order = {}
    for t, xs in tiers.items():
        if t == 'fresh':
            vs = [v for _, v in sorted(xs, key=lambda x: (int(db[x[1]]['size'] or 0), x[1]))]
            order[t] = pref(vs)
            continue
        vs, inpool = pref([v for _, v in xs]), {v for _, v in xs}
        seen, res = set(), []
        for v in vs:
            if v in seen:
                continue
            f = fams.get(v, {})
            grp = [m for m in f.get('members') or [v] if m in inpool and m not in seen] or [v]
            res += grp
            seen.update(grp)
        order[t] = res
    names = [t for t in CLONE_TIERS if order.get(t)] + [t for t in order if order[t] and t not in CLONE_TIERS]
    if not names:
        return []
    total = sum(len(order[t]) for t in names)
    if nb == 1:
        t = rnd.choices(names, weights=[len(order[t]) for t in names])[0]
        return order[t][:1]
    quota = {t: min(len(order[t]), nb * len(order[t]) // total) for t in names}
    for t in names:                                              # at least one of each tier while room is left
        if quota[t] == 0 and sum(quota.values()) < nb:
            quota[t] = 1
    for t in sorted(names, key=lambda t: -len(order[t])):       # the rest from the largest tiers
        while sum(quota.values()) < nb and quota[t] < len(order[t]):
            quota[t] += 1
    return [v for t in names for v in order[t][:quota[t]]]


def va_list_ordered(path):
    vs = []
    for l in open(os.path.join(ROOT, path) if not os.path.isabs(path) else path, encoding='utf-8', errors='replace'):
        v = l.split('\t')[0].strip().upper()
        if re.fullmatch(r'[0-9A-F]{8}', v):
            vs.append(v)
    return vs


def strip_comments(text):
    """C/C++ source without // and /* */ comments (string literals kept), for the banned-word checks."""
    return re.sub(r'//[^\n]*|/\*.*?\*/|("(?:\\.|[^"\\])*")', lambda m: m.group(1) or ' ', text, flags=re.S)


DIRECT_GUARDS = ('SC4_SUPPORTS_MMX', 'SC4_SUPPORTS_SSE', 'SC4_SUPPORTS_3DNOW')   # a source may write guarded __asm itself
ASM_GUARDS = DIRECT_GUARDS + ('SC4_SUPPORTS_X86', 'SC4_SUPPORTS_RDTSC')    # all defined by flags*.rsp; the last two: sc4_asm.h only
ASM_OK = os.path.join(WORK, 'gx', 'asmok.txt')
ASM_HEADER = os.path.join(ROOT, 'reconstruction', 'include', 'sc4_asm.h')


def asm_ok():
    """{VA: helpers} of work/gx/asmok.txt, the functions the owner allows inline asm for. helpers: the set of
    sc4_asm.h helpers the line names ("<VA> sc4_asm.h: Helper, Helper (instructions)"), or None for a line without
    them (MMX kernels and guarded __asm in the source)."""
    ok = {}
    if os.path.exists(ASM_OK):
        for l in open(ASM_OK, encoding='utf-8', errors='replace'):
            if l.strip() and not l.lstrip().startswith('#'):
                m = re.match(r'\s*\S+\s+sc4_asm\.h:([^(]*)', l)
                ok[l.split()[0].upper()] = set(re.findall(r'\w+', m.group(1))) if m else None
    return ok


def asm_ok_vas():
    return set(asm_ok())


def asm_helpers():
    """Names of the functions and macros reconstruction/include/sc4_asm.h defines."""
    text = strip_comments(open(ASM_HEADER, encoding='utf-8', errors='replace').read())
    return {f or m for f, m in re.findall(r'^(?:__force)?inline\s[^(\n]*?(\w+)\(|^#define\s+(\w+)\(', text, re.M)}


def asm_policy(code, vas):
    """(why refused or None, uses asm) for comment-stripped source `code` submitted for `vas`. Two forms are allowed:
    - the helpers of reconstruction/include/sc4_asm.h: each one used must be named in the work/gx/asmok.txt line of a
      submitted VA, and every VA needs a line naming one that is used;
    - for the other VAs of asmok.txt: sc4_mmx.h (alone or through sc4_asm.h), or __asm in the first branch of
      `#ifdef SC4_SUPPORTS_<MMX|SSE|3DNOW>` (or `#if defined(...)`) that has an `#else` branch, never under any #else.
    _emit is never allowed."""
    lines = re.sub(r'\\\r?\n', ' ', code).split('\n')      # join continued #define lines
    if re.search(r'\b_?_emit\b', code):
        return '_emit is never allowed', True
    stack = []      # [guard?, part ('if'/'else'), has asm in the if part]
    header = bool(re.search(r'\bsc4_asm\b', code))
    used = {h for h in asm_helpers() if re.search(r'\b%s\b' % h, code)} if header else set()
    direct = bool(re.search(r'\bsc4_mmx\b', code) or header and re.search(r'\b(MulColor|SC4_EMMS)\b', code))
    for line in lines:
        s = line.strip()
        m = re.match(r'#\s*(\w+)\s*(.*)', s)
        d = m.group(1) if m else ''
        if d in ('if', 'ifdef', 'ifndef'):
            arg = m.group(2).strip()
            df = re.fullmatch(r'defined\s*(?:\(\s*(\w+)\s*\)|\s(\w+))', arg) if d == 'if' else None
            g = (d == 'ifdef' and arg in DIRECT_GUARDS) or bool(df and (df.group(1) or df.group(2)) in DIRECT_GUARDS)
            stack.append([g, 'if', False])
            continue
        if d == 'elif':
            if stack and stack[-1][0]:
                return 'no #elif in a SC4_SUPPORTS_* guard', True
            continue
        if d == 'else':
            if stack:
                stack[-1][1] = 'else'
            continue
        if d == 'endif':
            if stack:
                g, part, had = stack.pop()
                if g and had and part != 'else':
                    return '__asm under #ifdef SC4_SUPPORTS_* needs an #else branch with portable C/C++', True
            continue
        if not re.search(r'\b__?asm\b', s):
            continue
        direct = True
        if any(f[0] and f[1] == 'else' for f in stack):
            return '__asm in the #else (portable) branch of a SC4_SUPPORTS_* guard', True
        guards = [f for f in stack if f[0] and f[1] == 'if']
        if not guards:
            return '__asm outside #ifdef SC4_SUPPORTS_<MMX|SSE|3DNOW> ... #else ... #endif (other asm: only the helpers ' \
                   'of sc4_asm.h)', True
        guards[-1][2] = True
    ok = asm_ok()
    if direct:
        off = [v for v in vas if ok.get(v, 0) is not None]
        if off:
            return 'inline asm (or sc4_mmx.h) is allowed only for VAs on work/gx/asmok.txt, without a sc4_asm.h entry ' \
                   'there, not %s' % ' '.join(off), True
    elif header:
        off = [v for v in vas if not (ok.get(v) or set()) & used]
        if off:
            return 'sc4_asm.h is allowed only for VAs whose work/gx/asmok.txt line names a helper the file uses, not %s' % (
                ' '.join(off)), True
    extra = used - set().union(*[ok.get(v) or set() for v in vas])
    if extra:
        return 'no work/gx/asmok.txt line of the submitted VAs names %s' % ', '.join(sorted(extra)), True
    return None, direct or header


def portable_problem(src):
    """Compile a copy of `src` without the SC4_SUPPORTS_* defines: the error, or None."""
    path = os.path.join(ROOT, src) if not os.path.isabs(src) else src
    lines = open(path, encoding='utf-8', errors='replace').read().split('\n')
    undef = ''.join('#undef %s\n' % g for g in ASM_GUARDS)
    at = 1 if lines and lines[0].lstrip().startswith('//') else 0
    stem = os.path.splitext(os.path.basename(path))[0]
    tmp = os.path.join(LOCAL, '%s_portable.cpp' % stem)
    with open(tmp, 'w', encoding='utf-8', newline='\n') as f:
        f.write('\n'.join(lines[:at] + [undef.rstrip('\n')] + lines[at:]))
    res, errors, text = grade(os.path.relpath(tmp, ROOT).replace(os.sep, '/'))
    errs = [l for l in text.splitlines() if re.search(r'\berror [CL]\d+|fatal error', l)]
    if errs or not res:
        return (errs or errors or ['no functions compiled'])[0][:300]
    return None


def cmd_bytes(a):
    """Raw bytes of the original exe at an address (jump tables, constants): ./sc4 bytes <ADDR> [N] [--dwords]"""
    pos = [x for x in a if not x.startswith('--')]
    if not pos:
        print('usage: ./sc4 bytes <ADDR> [N, default 64] [--dwords]')
        return USAGE
    try:
        addr = int(pos[0].replace('0x', '').replace('0X', ''), 16)
        n = int(pos[1], 0) if len(pos) > 1 else 64
    except ValueError:
        print('usage: ./sc4 bytes <ADDR> [N, default 64] [--dwords]  (ADDR in hex)')
        return USAGE
    sys.path.insert(0, TOOLS)
    from gen_scaffold import load_pe
    ref = os.path.join(WORK, 'reference.exe')
    if not os.path.exists(ref):
        print('work/reference.exe is missing: run ./sc4 doctor')
        return MISSING
    for base, _, blob in load_pe(ref).values():
        if base <= addr < base + len(blob):
            data = blob[addr - base:addr - base + n]
            if '--dwords' in a:
                for i in range(0, len(data) - 3, 4):
                    print('%08X  %08X' % (addr + i, struct.unpack_from('<I', data, i)[0]))
            else:
                for i in range(0, len(data), 16):
                    print('%08X  %s' % (addr + i, ' '.join('%02x' % b for b in data[i:i + 16])))
            return OK
    print('%08X is not inside the image' % addr)
    return USAGE


def cmd_asm(a):
    """The original assembly of a function: ./sc4 asm <VA> [--from ADDR] [--to ADDR] [--bytes] (--bytes adds the instruction bytes)"""
    pos = [x for x in a if not x.startswith('--')]
    opt = lambda k: a[a.index(k) + 1] if k in a and a.index(k) + 1 < len(a) else None
    if not pos:
        print('usage: ./sc4 asm <VA> [--from ADDR] [--to ADDR]')
        return USAGE
    va = pos[0].upper().replace('0X', '').zfill(8)
    r = fndb().get(va)
    if not r:
        print('%s is not a function start' % va)
        return USAGE
    sys.path.insert(0, TOOLS)
    import pkt
    lo = int(opt('--from'), 16) if opt('--from') else 0
    hi = int(opt('--to'), 16) if opt('--to') else 1 << 32
    for l in pkt.original_asm(va, int(r["size"] or 0), hexbytes="--bytes" in a).splitlines():
        try:
            ad = int(l[:8], 16)
        except ValueError:
            ad = lo
        if lo <= ad <= hi:
            try:
                print(l)
            except OSError:         # stdout piped into head and closed: not an error
                return OK
    return OK


# ----------------------------------------------------------------- check
LINE = re.compile(r'(MATCH|DIFF|TAKEN|SHORT|WRONG|DUPLICATE|UNPLACED|EXTRA)\s+([0-9A-F]{8})\s+(\d+)\s+diffs\s+(\d+)\s+(\S+)')


# what tools/build_stlport.py --only <name> builds: (name, path from the root, what)
STLPORT_BUILDS = [('453', 'buildroot/ThirdParty/stlport453', 'STLport 4.5.3 objects'),
                  ('453_vc70', 'buildroot/ThirdParty/stlport453_vc70', 'STLport 4.5.3 objects from Visual C++ .NET 2002'),
                  ('460', 'buildroot/ThirdParty/STLport-4.6.0/lib/stlport_vc7_static.lib', 'STLport 4.6.0 static library')]


def vc70_ready():
    return os.path.isfile(os.path.join(ROOT, 'buildroot', 'ThirdParty', 'VC70', 'Vc7', 'bin', 'cl.exe'))


def grade(path):
    """Compile `path` in the container and grade each function: list of dicts."""
    import fndb as F
    import var as V
    import flagcheck
    why = flagcheck.problem(path) if os.path.exists(path) else None
    if why:     # tools/dec.sh refuses it too; say why instead of "no output from the checker"
        return [], ['error: refused %s: %s' % (path, why)], ''
    import layout
    if os.path.exists(path) and layout.set_for_file(path) == 'vc70' and not vc70_ready():
        return [], ['error: buildroot/ThirdParty/VC70 (Visual C++ .NET 2002) is missing: run ./sc4 setup'], ''
    p = run([PY, os.path.join(TOOLS, 'var.py'), 'status', path])
    text = p.stdout + p.stderr
    res = []
    for line in p.stdout.splitlines():
        m = LINE.match(line)
        if not m:
            continue
        verdict, va, size, sym = m.group(1), m.group(2), int(m.group(3)), m.group(5)
        d = {'va': va, 'size': size, 'verdict': verdict, 'symbol': sym}
        if verdict == 'DIFF':
            obj = os.path.join(WORK, os.path.splitext(os.path.basename(path))[0] + '.obj')
            ms = V.measures(obj, re.escape(sym) + '$', int(va, 16)) if os.path.exists(obj) else None
            if ms:
                d.update(strict=ms['strict'], rel=round(ms['rel'], 3), shape=round(ms['shape_rel'], 3),
                         grade=F.status_of(ms['strict'], ms['rel'], ms['shape_rel']))
                if ms['strict'] == 0:
                    # the normalized lines hide jump targets and long constants: show the bytes
                    bd = V.byte_diffs(obj, re.escape(sym) + '$', int(va, 16), limit=8) or []
                    d['byte_diffs'] = ['%08X original: %s | ours: %s' % (int(va, 16) + o, x, y) for o, x, y in bd]
        res.append(d)
    errors = [l for l in text.splitlines() if re.search(r'\berror\b|cannot (open|stat|find)|No such file|not find the path', l)
              or l.startswith(('WRONG', 'EXTRA', 'TAKEN'))]
    if not res and not errors:
        errors = [l for l in text.splitlines() if l.strip()][-8:] or ['no output from the checker: run ./sc4 doctor']
    return res, errors, text


def cmd_check(a):
    files = [x for x in a if not x.startswith('--')]
    if not files:
        return USAGE
    as_json = '--json' in a
    db = fndb()
    res, errors, text = grade(files[0])
    for d in res:
        was = db.get(d['va'], {})
        d['was'] = was.get('status', '?')
        if was.get('rel'):
            d['was_rel'] = float(was['rel'])
    # a function already integrated (status covered) is context here, not something to submit
    for d in res:
        if d['was'] == 'covered' and d['verdict'] in ('MATCH', 'TAKEN'):
            d['verdict'] = 'INTEGRATED'
    integ = [d['va'] for d in res if d['verdict'] == 'INTEGRATED']
    matched = [d['va'] for d in res if d['verdict'] == 'MATCH']
    # (the checker's TAKEN line of an integrated function is context, not a build error)
    errors = [e for e in errors if not (e.startswith('TAKEN') and any(v in e for v in integ))]
    code = OK if res and len(matched) + len(integ) == len(res) and not errors else (
        BUILD_ERR if errors or not res else FAILED)
    if matched:
        hint = './sc4 submit %s %s%s' % (files[0], ' '.join(matched), ' --merge' if integ else '')
        if integ:
            hint += '  (try it without --merge first; --merge if submit says it needs the integrated code in this file)'
    else:
        hint = 'keep editing; read docs/agent-guide.md for the matching levers'
        dirty_integ = [v for v in integ if integrated_source_of(v) and source_is_dirty(integrated_source_of(v))]
        if dirty_integ and len(integ) == len(res):
            hint = ('./sc4 submit %s %s  (replaces the volatile/__asm source if this file MATCHes in its place; '
                    'the TAKEN verdict only says the VA is integrated, submit runs the real check)' % (
                        files[0], ' '.join(dirty_integ)))
    if any(d['verdict'] == 'UNPLACED' for d in res):
        # same code bytes, but a referenced COMDAT (string literal, float constant, vtable) differs
        # from the original's: tools/check.py names it
        obj = os.path.join(WORK, os.path.splitext(os.path.basename(files[0]))[0] + '.obj')
        if os.path.exists(obj):
            p = run([PY, os.path.join(TOOLS, 'check.py'), obj])
            why = [l.strip() for l in (p.stdout + p.stderr).splitlines()
                   if re.search(r'does not match|not found|differ|conflict|refus|UNPLACED', l)]
            errors += ['UNPLACED: ' + w for w in why[:6]] or [
                'UNPLACED: code bytes match but a referenced constant, string or vtable does not; '
                'python tools/check.py %s shows which' % os.path.relpath(obj, ROOT).replace(os.sep, '/')]
    if matched and not errors:
        # run submit's integration pre-check now, so a name clash (a helper named like an
        # integrated function, a duplicate class name) shows here and not only at submit
        tmp = os.path.join(LOCAL, 'precheck_%d.cpp' % os.getpid())
        try:
            p = run([PY, os.path.join(TOOLS, 'keep.py'), '--no-list', files[0], tmp] + matched)
            if p.stdout.startswith('READY'):
                import intq2
                why = intq2.precheck(intq2.Item('%s:SUBCHECK_%s.cpp' % (os.path.relpath(tmp, ROOT).replace(os.sep, '/'),
                                                                        matched[0])))
                if why:
                    errors.append('would not integrate (submit will refuse it): %s' % why)
                    hint = 'rename or fix what the pre-check names (e.g. a helper whose name is already bound ' \
                           'elsewhere: give it a unique name), then check again'
                    code = FAILED
        except Exception:
            pass
        finally:
            if os.path.exists(tmp):
                os.remove(tmp)
    lines = []
    for d in res:
        if d['verdict'] == 'DIFF' and 'rel' in d:
            lines.append('%s %5d B DIFF  rel %.3f shape %.3f -> %s (was %s%s)' % (
                d['va'], d['size'], d['rel'], d['shape'], d['grade'], d['was'],
                ', rel %.3f' % d['was_rel'] if 'was_rel' in d else ''))
            if d.get('byte_diffs'):
                lines.append('   rel 0 but the bytes differ (jump targets or constants):')
                lines += ['   ' + x for x in d['byte_diffs']]
        elif d['verdict'] == 'INTEGRATED':
            own = integrated_source_of(d['va'])
            if own and source_is_dirty(own) and not matched:
                d['integrated_from'] = own
                lines.append('%s %5d B already integrated, from a source that uses volatile/__asm/_emit (%s): '
                             'if this file is clean, `./sc4 submit %s %s` files it as a replacement (submit '
                             'checks that it MATCHes in place of that source)' % (d['va'], d['size'], own,
                                                                                 files[0], d['va']))
            else:
                lines.append('%s %5d B already integrated (context in this file; do not list it in submit)' % (
                    d['va'], d['size']))
        else:
            lines.append('%s %5d B %s (was %s)' % (d['va'], d['size'], d['verdict'], d['was']))
    if not res:
        lines.append(text[-1500:])
        # compiled, but no symbol bound to a VA: list what the object holds so an `// @place VA <mangled>`
        # line (template instances, operators) can be written without guessing the name
        obj = os.path.join(WORK, os.path.splitext(os.path.basename(files[0]))[0] + '.obj')
        try:
            from objmatch import load_obj
            syms = sorted({n for s in load_obj(obj) if s['chars'] & 0x20 for _, n in s['syms']})
        except Exception:
            syms = []
        if syms:
            hint = ('no function was bound to a VA; bind one with a line `// @place <VA> <mangled name>` '
                    '(docs/agent-guide.md); copy the name, do not build it by hand. Functions in the object: '
                    + ' '.join(syms[:300]) + (' ... (%d more)' % (len(syms) - 300) if len(syms) > 300 else ''))
    lines += errors[:10] + ['next: ' + hint]
    out({'file': files[0], 'functions': res, 'errors': errors[:20], 'next': hint}, as_json, '\n'.join(lines))
    return code


# ----------------------------------------------------------------- submit
def integrated_source_of(va):
    """reconstruction/src path that owns VA (decompiled.txt), or None."""
    for l in open(os.path.join(ROOT, 'reconstruction', 'decompiled.txt'), encoding='utf-8', errors='replace'):
        if l.startswith(va):
            m = re.search(r'\s(src/\S+)\s*$', l)
            if m:
                return m.group(1)
    return None


def submit_merge(src, vas, meta, as_json):
    """A match that needs a function already integrated in its file (a callee whose body must be
    visible, a file-static helper's caller): file the whole source under submissions/merge/; the
    integrator merges it into that source (tools/tumerge.py)."""
    res, errors, _ = grade(src)
    by = {d['va']: d for d in res}
    if not all(by.get(v, {}).get('verdict') == 'MATCH' for v in vas):
        out({'error': 'not all listed functions match', 'functions': [by.get(v) for v in vas]}, as_json,
            'Not all listed functions MATCH in the file.')
        return FAILED
    owners = sorted({integrated_source_of(d['va']) for d in res if d['verdict'] == 'TAKEN'} - {None})
    if len(owners) != 1:
        out({'error': 'cannot tell which integrated source to merge into', 'owners': owners}, as_json,
            'A merge needs the TAKEN functions in the file to come from one integrated source; found: %s'
            % (', '.join(owners) or 'none'))
        return FAILED
    os.makedirs(os.path.join(SUBM, 'merge'), exist_ok=True)
    dst = 'submissions/merge/%s.cpp' % vas[0]
    shutil.copyfile(os.path.join(ROOT, src) if not os.path.isabs(src) else src, os.path.join(ROOT, dst))
    with open(os.path.join(ROOT, dst), 'a', newline='\n') as f:
        f.write(meta + '// merge-into: %s\n// merge-vas: %s\n' % (owners[0], ' '.join(vas)))
    hint = 'git add %s && git commit, then open a pull request' % dst
    out({'submitted': dst, 'kind': 'merge', 'into': owners[0], 'vas': vas, 'next': hint}, as_json,
        'Filed %s (merge into %s: %s)\nnext: %s' % (dst, owners[0], ' '.join(vas), hint))
    return OK


BANNED_RE = r'\b(volatile|__asm|_emit)\b'


def source_is_dirty(owner):
    """True when the integrated source reconstruction/<owner> uses volatile, __asm or _emit (outside
    comments): a clean match of its functions may replace it."""
    p = os.path.join(ROOT, 'reconstruction', owner)
    if not os.path.exists(p):
        return False
    return bool(re.search(BANNED_RE, strip_comments(open(p, encoding='utf-8', errors='replace').read())))


def submit_replace(src, vas, opts, as_json):
    """--replaces-volatile: a clean match for functions whose integrated source uses volatile, __asm or
    _emit. Accepted only when that source really does, and when this file matches every function
    the source holds (the whole integrated file is replaced). Filed under submissions/match/ with a
    `// replaces: src/...` line; ./sc4 integrate queues it as "dec/x.cpp:!Old.cpp" (intq2 replace)."""
    owners = {v: integrated_source_of(v) for v in vas}
    if not all(owners.values()) or len(set(owners.values())) != 1:
        hint = 'list only VAs that are integrated (decompiled.txt names their src/ file), one source per file'
        out({'error': 'not one integrated source', 'owners': owners, 'next': hint}, as_json,
            '--replaces-volatile: every listed VA must be integrated, from one source file; found %s\nnext: %s'
            % (', '.join('%s: %s' % kv for kv in sorted(owners.items())), hint))
        return FAILED
    owner = owners[vas[0]]
    old = open(os.path.join(ROOT, 'reconstruction', owner), encoding='utf-8', errors='replace').read()
    if not re.search(BANNED_RE, strip_comments(old)):
        hint = 'nothing to do for these VAs: git pull, then ./sc4 next --json for another function'
        out({'error': 'integrated source is clean', 'source': owner, 'next': hint}, as_json,
            'Not accepted: reconstruction/%s uses no volatile/__asm/_emit; nothing to replace.\nnext: %s'
            % (owner, hint))
        return FAILED
    body = open(os.path.join(ROOT, src) if not os.path.isabs(src) else src, encoding='utf-8', errors='replace').read()
    if re.search(BANNED_RE, strip_comments(body)):
        out({'error': 'forbidden construct'}, as_json, 'Not accepted: the replacement itself uses volatile/__asm/_emit.')
        return FAILED
    why = asm_policy(strip_comments(body), vas)[0]
    if why:
        out({'error': 'forbidden construct', 'detail': why}, as_json, 'Not accepted: %s (AGENTS.md, hard rules).' % why)
        return FAILED
    held = sorted({l[:8].upper() for l in open(os.path.join(ROOT, 'reconstruction', 'decompiled.txt'),
                                                 encoding='utf-8', errors='replace')
                   if re.search(r'\s%s\s*$' % re.escape(owner), l) and re.match(r'[0-9A-Fa-f]{8}\s', l)})
    missing = [v for v in held if v not in vas]
    if missing:
        out({'error': 'replacement must cover the whole integrated file', 'missing': missing}, as_json,
            'reconstruction/%s also holds %s: put those functions in your file too (copy them from that '
            'source) and list them, so the whole file can be replaced.' % (owner, ' '.join(missing)))
        return FAILED
    dst = 'submissions/match/%s.cpp' % vas[0]
    if os.path.exists(os.path.join(ROOT, dst)):
        hint = 'a submission for %s is already waiting (%s): git pull, or remove yours if it is stale' % (vas[0], dst)
        out({'error': 'exists', 'file': dst, 'next': hint}, as_json, '%s exists already\nnext: %s' % (dst, hint))
        return FAILED
    os.makedirs(os.path.join(SUBM, 'match'), exist_ok=True)
    shutil.copyfile(os.path.join(ROOT, src) if not os.path.isabs(src) else src, os.path.join(ROOT, dst))
    why = None
    try:        # the integrator's own check, as a replacement of the integrated file
        import intq2
        it = intq2.Item('%s:!%s' % (dst, os.path.basename(owner)))
        why = intq2.precheck(it)
        log = open(it.logpath(), encoding='utf-8', errors='replace').read() if os.path.exists(it.logpath()) else ''
        unmatched = [v for v in vas if not re.search(r'^MATCH\s+%s\b' % v, log, re.M)]
        if not why and unmatched:
            why = 'does not MATCH as a replacement: %s' % ' '.join(unmatched)
    except Exception as e:
        why = 'integration pre-check could not run: %s' % e
    if why or opts.get('--dry-run'):
        os.remove(os.path.join(ROOT, dst))
    if why:
        hint = ('check it as a replacement: sh tools/dec.sh %s --src %s (every function must MATCH there, '
                'without TAKEN/DIFF/UNPLACED); see work/intq_%s.log' % (
                    src, owner, os.path.splitext(os.path.basename(dst))[0]))
        out({'error': 'would not integrate', 'detail': why, 'next': hint}, as_json,
            'Would not replace %s: %s\nnext: %s' % (owner, why, hint))
        return FAILED
    meta = '// submitted: %s%s\n// replaces: %s\n// replaces-volatile: %s\n' % (
        opts.get('--author', 'anonymous'), ('; model ' + opts['--model']) if '--model' in opts else '',
        owner, opts['--replaces-volatile'].replace('\n', ' '))
    if opts.get('--dry-run'):
        out({'dry_run': True, 'kind': 'replace', 'replaces': owner, 'vas': vas,
             'next': 'run the same submit without --dry-run'}, as_json,
            'dry run: would file %s replacing %s (%s)' % (dst, owner, ' '.join(vas)))
        return OK
    with open(os.path.join(ROOT, dst), 'a', newline='\n') as f:
        f.write(meta)
    hint = 'git add %s && git commit, then open a pull request' % dst
    out({'submitted': dst, 'kind': 'replace', 'replaces': owner, 'vas': vas, 'next': hint}, as_json,
        'Filed %s (replaces %s: %s)\nnext: %s' % (dst, owner, ' '.join(vas), hint))
    return OK


def cmd_submit(a):
    rc = _cmd_submit(a)
    if rc == OK and '--dry-run' not in a:
        claims_end([x.upper() for x in a if re.fullmatch(r'(?:0[xX])?[0-9A-Fa-f]{8}', x)], 'done', a)
    return rc


def _cmd_submit(a):
    """File your work under submissions/ for a pull request. List the VAs of the functions you
    worked on (not ones that are already integrated; those are dropped).
      all listed VAs MATCH   -> submissions/match/<VA>.cpp, a match-only copy, after the
                                integrator's own pre-check
      better rel than the current best draft (or a best draft that uses volatile/asm)
                             -> submissions/improved/<VA>.cpp
      --fixes-bug "<what>"   the recorded best draft is wrong code: your correct version is
                                filed as an improvement even with a higher rel
      --cleaner "<what>"     same rel as the best draft, but cleaner source (real types and
                                classes, no generator junk): filed as an improvement
      --merge                the match needs a function that is already integrated in the same
                                file (a callee whose body must be visible, the caller of a
                                file-static helper): the whole file goes to submissions/merge/
                                and the integrator merges it into that source
      --replaces-volatile "<why>"  the listed VAs are integrated, but from a source that uses
                                volatile/__asm/_emit: a clean match of every function of that
                                source replaces it (submissions/match/, `// replaces:` line);
                                chosen automatically when every listed VA is integrated from
                                one such source
      --with-caller <VA>     the listed VAs are file-static helpers (register arguments) that
                                MATCH while their caller <VA> in the same file does not yet: the
                                file is filed as an improvement recording the helpers' matches
                                (and the caller's, if its rel improved); the helpers are
                                integrated together with the caller once it matches
      --dry-run              grade and decide, print where it would be filed, write nothing
    --author and --model are recorded with the submission."""
    opts = {}
    pos = []
    i = 0
    while i < len(a):
        if a[i] in ('--author', '--model', '--fixes-bug', '--cleaner', '--replaces-volatile', '--with-caller'):
            if i + 1 >= len(a) or a[i + 1].startswith('--'):
                print('%s needs a value, e.g. %s "<what>" (./sc4 submit --help)' % (a[i], a[i]))
                return USAGE
            opts[a[i]] = a[i + 1]
            i += 2
        elif a[i] in ('--json', '--merge', '--dry-run'):
            opts[a[i]] = True
            i += 1
        else:
            pos.append(a[i])
            i += 1
    if len(pos) < 2:
        print('usage: ./sc4 submit <file.cpp> <VA> [VA ...] [--author NAME] [--model MODEL]')
        return USAGE
    src, vas = pos[0], [v.upper().replace('0X', '').zfill(8) for v in pos[1:]]
    as_json = '--json' in opts
    if opts.get('--replaces-volatile'):
        return submit_replace(src, vas, opts, as_json)
    caller = opts['--with-caller'].upper().replace('0X', '').zfill(8) if opts.get('--with-caller') else None
    if caller and caller not in vas:
        vas.append(caller)
    db = fndb()
    done = integrated_vas()
    dropped = [v for v in vas if db.get(v, {}).get('status') == 'covered' or v in done]
    vas = [v for v in vas if v not in dropped]
    # integrated from a source that relies on volatile/__asm/_emit: a clean match of it is a
    # replacement, not a duplicate (the same route as --replaces-volatile)
    owners = {v: integrated_source_of(v) for v in dropped}
    dirty = {o for o in set(owners.values()) if o and source_is_dirty(o)}
    if dropped and not vas and len(set(owners.values())) == 1 and dirty and not opts.get('--merge'):
        owner = owners[dropped[0]]
        if not as_json:
            print('%s: integrated from reconstruction/%s, which uses volatile/__asm/_emit; a clean match '
                  'replaces it' % (' '.join(dropped), owner))
        opts['--replaces-volatile'] = 'clean match of a source that uses volatile/__asm/_emit (%s)' % owner
        return submit_replace(src, dropped, opts, as_json)
    if dropped and not as_json:
        print('left out (already integrated): %s' % ' '.join(dropped))
    if dropped and dirty and not as_json:
        print('note: %s %s integrated from a source that uses volatile/__asm/_emit (%s). A clean match of '
              'it is welcome as a replacement: put it (with every other function of that source) in a file '
              'of its own and submit that file with only those VAs.' % (
                  ' '.join(v for v in dropped if owners[v] in dirty),
                  'is' if sum(owners[v] in dirty for v in dropped) == 1 else 'are', ', '.join(sorted(dirty))))
    if not vas:
        clean = sorted({o for o in owners.values() if o} - dirty)
        hint = ('git pull (your checkout may be stale), then ./sc4 next --json for another function; '
                './sc4 check marks integrated functions as INTEGRATED, list only the others in submit')
        if len(set(owners.values())) > 1 and dirty:
            hint = ('the listed VAs come from several integrated sources (%s): submit one file per source '
                    'that uses volatile, listing every function of that source' % ', '.join(sorted(
                        {o for o in owners.values() if o})))
        out({'error': 'every listed function is already integrated', 'integrated_from': owners,
             'clean_sources': clean, 'next': hint}, as_json,
            'Every listed function is already integrated%s: nothing to submit.\nnext: %s' % (
                (' from clean source (%s); a byte-identical rewrite does not replace it' % ', '.join(clean))
                if clean and not dirty else '', hint))
        return FAILED
    body = open(os.path.join(ROOT, src) if not os.path.isabs(src) else src, encoding='utf-8', errors='replace').read()
    code = strip_comments(body)
    banned = [w for w in ('_emit', 'volatile') if re.search(r'\b%s\b' % w, code)]
    if banned:
        out({'error': 'forbidden construct', 'found': banned, 'next': 'remove them (AGENTS.md hard rules)'}, as_json,
            'Not accepted: the file uses %s (AGENTS.md, hard rules).' % ', '.join(banned))
        return FAILED
    why, uses_asm = asm_policy(code, vas)
    if why:
        out({'error': 'forbidden construct', 'found': ['__asm'], 'detail': why,
             'next': 'remove it, or see work/gx/asmok.txt and reconstruction/include/sc4_asm.h (AGENTS.md hard rules)'},
            as_json, 'Not accepted: %s (AGENTS.md, hard rules).' % why)
        return FAILED
    if uses_asm:
        why = portable_problem(src)
        if why:
            out({'error': 'portable path does not compile', 'detail': why,
                 'next': 'the #else branch (built without SC4_SUPPORTS_*) must compile'}, as_json,
                'Not accepted: the portable path (without SC4_SUPPORTS_*) does not compile: %s' % why)
            return FAILED
    res, errors, _ = grade(src)
    by = {d['va']: d for d in res}
    missing = [v for v in vas if v not in by]
    if missing:
        out({'error': 'not compiled from this file', 'vas': missing}, as_json,
            'Not in the file (or not compiled): %s' % ' '.join(missing))
        return FAILED
    meta = '// submitted: %s%s\n' % (opts.get('--author', 'anonymous'),
                                     ('; model ' + opts['--model']) if '--model' in opts else '')
    if opts.get('--fixes-bug'):
        meta += '// fixes-bug: %s\n' % opts['--fixes-bug'].replace('\n', ' ')
    if all(by[v]['verdict'] == 'MATCH' for v in vas):
        os.makedirs(os.path.join(SUBM, 'match'), exist_ok=True)
        dst = 'submissions/match/%s.cpp' % vas[0]
        _prev = open(os.path.join(ROOT, dst), 'rb').read() if os.path.exists(os.path.join(ROOT, dst)) else None
        def _unfile():      # drop the trial copy, but keep a file that was already filed
            if _prev is None:
                if os.path.exists(os.path.join(ROOT, dst)):
                    os.remove(os.path.join(ROOT, dst))
            else:
                open(os.path.join(ROOT, dst), 'wb').write(_prev)
        p = run([PY, os.path.join(TOOLS, 'keep.py'), '--no-list', src, dst] + vas)
        ready = p.stdout.startswith('READY')
        if not ready and opts.get('--merge'):
            _unfile()
            if opts.get('--dry-run'):
                print('dry run: not ready alone; would try a merge (submissions/merge/)')
                return OK
            return submit_merge(src, vas, meta, as_json)
        if not ready:
            _unfile()
            hint = ('if it matches only next to a function that is already integrated (TAKEN in check), '
                    'submit with --merge; if the listed VAs are file-static helpers whose caller does not '
                    'match yet, submit with --with-caller <caller VA>' if 'MISSING' in p.stdout else '')
            out({'error': 'not ready', 'detail': p.stdout[-800:], 'next': hint}, as_json,
                p.stdout + ('\nnext: ' + hint if hint else ''))
            return FAILED
        # the integrator's own pre-check (no extra out-of-line code, no name clash with
        # an integrated source): catches files that match alone but cannot be merged
        try:
            import intq2
            why = intq2.precheck(intq2.Item('%s:SUBCHECK_%s.cpp' % (dst, vas[0])))
        except Exception as e:      # pragma: no cover - report, do not block on a tool problem
            why, warn = None, 'integration pre-check could not run: %s' % e
            print(warn)
        if why:
            _unfile()
            hint = 'fix it, e.g. make out-of-line helpers plain __forceinline or macros, then submit again'
            out({'error': 'would not integrate', 'detail': why, 'next': hint}, as_json,
                'Matches, but would not integrate: %s\nnext: %s' % (why, hint))
            return FAILED
        if opts.get('--dry-run'):
            _unfile()
            out({'dry_run': True, 'kind': 'match', 'vas': vas}, as_json,
                'dry run: READY and passes the integration pre-check; would file %s' % dst)
            return OK
        with open(os.path.join(ROOT, dst), 'a', newline='\n') as f:
            f.write(meta)           # trailing comment: cannot change the code
        kind = 'match'
    else:
        # baseline: the current best draft graded now (a recorded score can be stale, e.g.
        # when shared headers changed); a best draft that relies on volatile/asm does not count
        base = {}
        for bf in {db.get(v, {}).get('best_file') for v in vas} - {None, ''}:
            if not os.path.exists(os.path.join(ROOT, bf)):
                continue
            btext = open(os.path.join(ROOT, bf), encoding='utf-8', errors='replace').read()
            if re.search(r'\b(__asm|_emit|volatile)\b', strip_comments(btext)):
                continue
            for d in grade(bf)[0]:
                if 'rel' in d:
                    base[d['va']] = d['rel']
        better = []
        for v in vas:
            d = by[v]
            if d['verdict'] == 'MATCH':
                better.append(v)
            elif 'rel' in d and d['rel'] < base.get(v, 1.0) - 1e-6:
                better.append(v)
        if caller:
            helpers = [v for v in vas if v != caller]
            if not helpers or not all(by[v]['verdict'] == 'MATCH' for v in helpers):
                out({'error': '--with-caller needs every other listed VA to MATCH',
                     'functions': [by[v] for v in vas]}, as_json,
                    '--with-caller %s: every other listed VA (the helpers) must MATCH.' % caller)
                return FAILED
            # (the caller only when its rel improved: superseding a better draft of it would lose work)
            meta += '// helpers-match: %s (file-static; integrated with their caller %s once it matches)\n' % (
                ' '.join(helpers), caller)
        if not better and opts.get('--fixes-bug'):
            better = [v for v in vas if 'rel' in by[v]]      # correct code beats a wrong best draft
        if not better and opts.get('--cleaner'):
            # same score, cleaner source (real types, no junk): closer to the original source
            better = [v for v in vas if 'rel' in by[v] and by[v]['rel'] <= base.get(v, 1.0) + 1e-6]
        if not better and any(d['verdict'] == 'DUPLICATE' for d in res):
            msg = ('check reports DUPLICATE: two functions in this file land on the same address (often a '
                   'compiler-made deleting destructor next to your own). Call the destructor fully qualified '
                   '(this->X::~X()) or drop the extra definition, then submit again.')
            out({'error': 'duplicate', 'functions': res, 'next': msg}, as_json, msg)
            return FAILED
        if not better:
            out({'error': 'no improvement', 'functions': [by[v] for v in vas],
                 'next': 'if the current best draft is wrong code, submit with --fixes-bug "<what is wrong>"'}, as_json,
                'Nothing improved on the current best draft (compare rel with ./sc4 check).\n'
                'If the best draft is wrong code (and yours is correct), use --fixes-bug "<what is wrong>";\n'
                'if yours scores the same but is cleaner source, use --cleaner "<what is cleaner>".')
            return FAILED
        meta += '// improves: %s\n' % ' '.join(better)
        if opts.get('--cleaner'):
            meta += '// cleaner: %s\n' % opts['--cleaner'].replace('\n', ' ')
        # (an improvement that needs an integrated function in the same file stays an improvement:
        # submissions/merge/ is for matches only, the integrator turns it into a replacement build)
        taken = sorted({integrated_source_of(d['va']) for d in res if d['verdict'] in ('TAKEN', 'INTEGRATED')} - {None})
        if taken:
            meta += '// needs-merge-with: %s\n' % ' '.join(taken)
        if opts.get('--dry-run'):
            out({'dry_run': True, 'kind': 'improved', 'vas': better, 'meta': meta}, as_json,
                'dry run: would file submissions/improved/%s.cpp (improves %s)\n%s' % (vas[0], ' '.join(better), meta))
            return OK
        os.makedirs(os.path.join(SUBM, 'improved'), exist_ok=True)
        dst = 'submissions/improved/%s.cpp' % vas[0]
        shutil.copyfile(os.path.join(ROOT, src) if not os.path.isabs(src) else src, os.path.join(ROOT, dst))
        with open(os.path.join(ROOT, dst), 'a', newline='\n') as f:
            f.write(meta)
        vas, kind = better, 'improved'
    hint = 'git add %s && git commit -m "%s %s" and open a pull request (one or many submissions per PR)' % (
        dst, kind, ' '.join(vas))
    # names of virtual methods that differ from the class tables: a hint only, never a reason to refuse
    try:
        import vnames
        names = vnames.warnings(os.path.join(ROOT, dst))
    except Exception:
        names = []
    text = 'Filed %s (%s: %s)' % (dst, kind, ' '.join(vas))
    if names:
        text += '\nwarning, method names (the submission is filed; bytes do not depend on names):\n  ' + '\n  '.join(names)
    out(dict({'submitted': dst, 'kind': kind, 'vas': vas, 'next': hint}, **({'name_warnings': names} if names else {})), as_json,
        text + '\nnext: ' + hint)
    return OK


# ----------------------------------------------------------------- doctor / setup
def checks():
    c = []

    def add(name, ok, fix, required=True):
        c.append({'check': name, 'ok': bool(ok), 'required': required, 'fix': '' if ok else fix})

    if os.path.isfile(os.path.join(ROOT, '.gitmodules')):
        sub_bad = submodules.ensure(quiet=True) or [f for f, p in (submodules.status() or []) if f != ' ']
        add('git submodules (' + ', '.join(p for n, p, u in submodules.declared()) + ')', not sub_bad,
            'git submodule update --init --recursive (./sc4 does it at every start; check the network): '
            + '; '.join(str(x) for x in sub_bad)[:200])
    add('python environment (venv/, made by uv)', os.path.exists(os.path.join(ROOT, 'venv')), './sc4 setup creates it')
    try:
        import capstone  # noqa: F401
        cap = True
    except ImportError:
        cap = False
    add('capstone (python)', cap, './sc4 setup (installs requirements.txt with uv)')
    st = docker_state()
    add('docker', st != 'missing', './sc4 setup offers to install it (one Y/N question)')
    if st != 'missing':
        add('docker engine running in Windows-container mode', st == 'ok',
            './sc4 setup offers to fix it (one Y/N question): ' + DOCKER_FIX.get(st, ''))
    dk = st == 'ok'
    if dk:
        img = run(['docker', 'image', 'inspect', 'icl-vs2003:latest'])
        add('build image icl-vs2003:latest', img.returncode == 0,
            './sc4 setup builds it (copies the two compiler zips from the prerequisites submodule into buildenv/ first)')
    ref = os.path.join(WORK, 'reference.exe')
    sha = hashlib.sha256(open(ref, 'rb').read()).hexdigest() if os.path.exists(ref) else None
    add('work/reference.exe (target, SHA-256 %s...)' % REF_SHA[:12], sha == REF_SHA,
        './sc4 setup derives it from your SimCity 4 install (Steam 1.1.641; --game <folder> to point at it)')
    for name, what in TOOLCHAIN:
        z = toolchain_zip(name)
        add('%s (%s)' % (os.path.relpath(z, ROOT).replace(os.sep, '/') if z else name, what), z,
            'git submodule update --init --recursive (./sc4 does it at every start; the zip is searched in %s)'
            % ', '.join(ZIP_DIRS))
    zp = zip_problems() if zip_pins() else []
    add('compiler zips match buildenv/zips.sha256', not zp,
        'WARNING (not blocking): ' + '; '.join(zp)[:300] + ' -> git submodule update --init --recursive', required=False)
    add('buildroot/ThirdParty/VC6 (Visual C++ 6 for the Miles code)',
        os.path.exists(os.path.join(ROOT, 'buildroot', 'ThirdParty', 'VC6')), './sc4 setup unpacks vc6.zip')
    add('buildroot/ThirdParty/VC70 (Visual C++ .NET 2002 for part of the sound code)',
        vc70_ready(),
        './sc4 setup unpacks vs2002_vc70.zip')
    for _only, p, what in STLPORT_BUILDS:
        add('%s (%s)' % (p, what), os.path.exists(os.path.join(ROOT, p)),
            './sc4 setup builds it in the container (tools/build_stlport.py)')
    for p, what in [('reconstruction/scaffold/res', 'icons from the original exe')]:
        add('%s (%s)' % (p, what), os.path.exists(os.path.join(ROOT, p)),
            './sc4 setup extracts them from work/reference.exe')
    add('reconstruction/scaffold/text (generated)', os.path.isdir(os.path.join(ROOT, 'reconstruction', 'scaffold', 'text')),
        './sc4 setup regenerates it from work/reference.exe')
    add('buildroot/SC4000Projects/Ep1 (build tree, synced)',
        os.path.exists(os.path.join(ROOT, 'buildroot', 'SC4000Projects', 'Ep1', 'flags.rsp')),
        './sc4 setup (runs tools/sync.py)')
    try:
        import claims
        tr, num = claims.thread()
        r = subprocess.run([claims.GH, 'auth', 'status'], capture_output=True, text=True, timeout=15)
        add('claims thread %s#%d (gh logged in)' % (tr, num), r.returncode == 0,
            'optional, recommended: install the GitHub CLI and run `gh auth login` so `next` can skip functions others are working on (SC4_CLAIMS=0 turns it off)', required=False)
    except Exception as e:
        add('claims (gh installed and logged in, thread set)', False,
            'optional, recommended: install the GitHub CLI and run `gh auth login` (%s)' % str(e)[:80], required=False)
    add('ext/win (Ghidra pseudocode for packets)', os.path.isdir(os.path.join(ROOT, 'ext', 'win')),
        'optional: copy ext/ from an existing machine; packets then lack pseudocode', required=False)
    add('external/ (community RE data)', os.path.isdir(os.path.join(ROOT, 'external')),
        'optional: see docs/external_sources.md', required=False)
    return c


def cmd_doctor(a):
    c = checks()
    bad = [x for x in c if not x['ok'] and x['required']]
    hint = 'all set: ./sc4 next' if not bad else 'fix the items marked MISSING (docs/setup.md)'
    out({'checks': c, 'ready': not bad, 'next': hint}, '--json' in a,
        '\n'.join('%-8s %s%s' % ('ok' if x['ok'] else ('MISSING' if x['required'] else 'optional'),
                                 x['check'], '' if x['ok'] else '\n         -> ' + x['fix']) for x in c)
        + '\n' + hint)
    return OK if not bad else MISSING


# ----------------------------------------------------------------- the installed game
GAME_EXE = 'SimCity 4.exe'
STEAM_APP_DIR = 'SimCity 4 Deluxe'


def steam_libraries():
    """Steam library folders on this machine (registry + steamapps/libraryfolders.vdf)."""
    roots = []
    try:
        import winreg
        for hive, key, value in ((winreg.HKEY_CURRENT_USER, r'Software\Valve\Steam', 'SteamPath'),
                                 (winreg.HKEY_LOCAL_MACHINE, r'SOFTWARE\WOW6432Node\Valve\Steam', 'InstallPath'),
                                 (winreg.HKEY_LOCAL_MACHINE, r'SOFTWARE\Valve\Steam', 'InstallPath')):
            try:
                with winreg.OpenKey(hive, key) as k:
                    roots.append(os.path.normpath(winreg.QueryValueEx(k, value)[0]))
            except OSError:
                pass
    except ImportError:
        pass
    libs = []
    for r in roots:
        libs.append(r)
        vdf = os.path.join(r, 'steamapps', 'libraryfolders.vdf')
        if os.path.exists(vdf):
            for m in re.finditer(r'"path"\s+"([^"]+)"', open(vdf, encoding='utf-8', errors='replace').read()):
                libs.append(os.path.normpath(m.group(1).replace('\\\\', '\\')))
    seen, out = set(), []
    for p in libs:
        if p.lower() not in seen:
            seen.add(p.lower())
            out.append(p)
    return out


def game_exe(path):
    """The SimCity 4 executable for a folder the user named (install folder, Apps, or the exe)."""
    path = os.path.expandvars(os.path.expanduser(path.strip().strip('"')))
    for c in (path, os.path.join(path, 'Apps', GAME_EXE), os.path.join(path, GAME_EXE)):
        if os.path.isfile(c) and c.lower().endswith('.exe'):
            return c
    return None


def gog_installs():
    """SimCity 4 install folders GOG Galaxy / the GOG installer registered."""
    out = []
    try:
        import winreg
        for base in (r'SOFTWARE\WOW6432Node\GOG.com\Games', r'SOFTWARE\GOG.com\Games'):
            try:
                root = winreg.OpenKey(winreg.HKEY_LOCAL_MACHINE, base)
            except OSError:
                continue
            with root:
                for i in range(winreg.QueryInfoKey(root)[0]):
                    try:
                        with winreg.OpenKey(root, winreg.EnumKey(root, i)) as k:
                            name = winreg.QueryValueEx(k, 'gameName')[0]
                            if 'simcity 4' in name.lower():
                                out.append(os.path.normpath(winreg.QueryValueEx(k, 'path')[0]))
                    except OSError:
                        pass
    except ImportError:
        pass
    return out


def find_game():
    """Install folders that hold the game, best first."""
    cands = [os.path.join(lib, 'steamapps', 'common', STEAM_APP_DIR) for lib in steam_libraries()]
    cands += gog_installs()
    pf = os.environ.get('ProgramFiles(x86)', r'C:\Program Files (x86)')
    cands += [os.path.join(pf, 'Steam', 'steamapps', 'common', STEAM_APP_DIR),
              r'C:\GOG Games\SimCity 4 Deluxe Edition', os.path.join(pf, 'GOG Galaxy', 'Games', 'SimCity 4 Deluxe Edition'),
              os.path.join(pf, 'Maxis', 'SimCity 4 Deluxe'), os.path.join(pf, 'Maxis', 'SimCity 4')]
    return [c for c in dict.fromkeys(cands) if game_exe(c)]


def derive_from_game(a):
    """work/reference.exe and the icons, from the user's installed game. Returns True when both exist."""
    import make_reference
    ref = os.path.join(WORK, 'reference.exe')
    have = os.path.exists(ref) and hashlib.sha256(open(ref, 'rb').read()).hexdigest() == REF_SHA
    if not have:
        found = find_game()
        default = found[0] if found else ''
        if '--game' in a:
            answer = a[a.index('--game') + 1]
        elif sys.stdin.isatty():
            print('sc4 needs your SimCity 4 install (version 1.1.641: Steam, GOG or a patched disc install)')
            print('to derive the target executable.')
            try:
                answer = input('SimCity 4 folder%s: ' % (' [%s]' % default if default else '')).strip() or default
            except EOFError:
                answer = default
        else:
            answer = default
            if answer:
                print('using the SimCity 4 install found at %s (pass --game <folder> to choose another)' % answer)
        exe = game_exe(answer) if answer else None
        if not exe:
            print('No %s found%s. Run ./sc4 setup --game "<SimCity 4 folder>".' % (GAME_EXE, ' in ' + answer if answer else ''))
            return False
        try:
            blob = open(exe, 'rb').read()
            data, how = make_reference.to_reference(blob)     # Steam: unwrap; GOG/retail: as is
        except (ValueError, struct.error) as e:
            print('%s: %s' % (exe, e))
            return False
        if hashlib.sha256(data).hexdigest() != REF_SHA:
            ver = make_reference.file_version(blob) or 'unknown'
            print('%s (file version %s; %s)\n'
                  'does not match the executable this project rebuilds: SimCity 4 1.1.641 (SHA-256 %s...).\n'
                  'Compared with the target: %s.\n'
                  'Update the game to 1.1.641 or point --game at another copy (Steam, GOG or a patched disc install).\n'
                  'If this is a 1.1.641 copy, please report this line (and where the copy came from) in an issue.'
                  % (exe, ver, how, REF_SHA[:12], make_reference.diagnose(data)))
            return False
        open(ref, 'wb').write(data)
        print('wrote work/reference.exe from %s (%s; SHA-256 verified)' % (exe, how))
    res = os.path.join(ROOT, 'reconstruction', 'scaffold', 'res')
    if not all(os.path.exists(os.path.join(res, 'icon_%d.ico' % i)) for i in (1000, 1001, 1002)):
        import extract_icons
        os.makedirs(res, exist_ok=True)
        for rid, ico in extract_icons.icons(ref):
            open(os.path.join(res, 'icon_%d.ico' % rid), 'wb').write(ico)
        print('extracted the icons into reconstruction/scaffold/res')
    return True


# ----------------------------------------------------------------- toolchain zips (in git)
# The prepared zips live in the prerequisites submodule (tools/submodules.py clones it) at
# prereq/buildenv/<zip>.
ZIP_DIRS = ['prereq/buildenv']


def toolchain_zip(name):
    """Path of a prepared toolchain zip (icl60_ia32.zip, vs2003_vc71.zip, vc6.zip, vs2002_vc70.zip) or None."""
    for d in ZIP_DIRS:
        p = os.path.join(ROOT, d, name)
        if os.path.isfile(p):
            return p
    return None


ZIP_PIN = os.path.join(ROOT, 'buildenv', 'zips.sha256')
_zip_warned = set()


def zip_pins():
    """{zip name: expected SHA-256} from buildenv/zips.sha256 ({} when the file is missing)."""
    pins = {}
    try:
        for ln in open(ZIP_PIN, encoding='utf-8'):
            ln = ln.strip()
            m = re.match(r'^([0-9a-fA-F]{64})\s+\*?(\S+)$', ln)
            if m and not ln.startswith('#'):
                pins[m.group(2)] = m.group(1).lower()
    except OSError:
        pass
    return pins


def file_sha256(path):
    """SHA-256 of a (large) file, cached by size and mtime in .local/zip_sha_cache.json."""
    cp = os.path.join(ROOT, '.local', 'zip_sha_cache.json')
    st = os.stat(path)
    key = os.path.relpath(path, ROOT).replace(os.sep, '/')
    try:
        cache = json.load(open(cp))
    except (OSError, ValueError):
        cache = {}
    e = cache.get(key)
    if e and e.get('size') == st.st_size and e.get('mtime') == st.st_mtime_ns:
        return e['sha']
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        for blk in iter(lambda: f.read(1 << 20), b''):
            h.update(blk)
    cache[key] = {'size': st.st_size, 'mtime': st.st_mtime_ns, 'sha': h.hexdigest()}
    try:
        os.makedirs(os.path.dirname(cp), exist_ok=True)
        json.dump(cache, open(cp + '.tmp', 'w'))
        os.replace(cp + '.tmp', cp)
    except OSError:
        pass
    return cache[key]['sha']


def zip_problems():
    """[message] for every compiler zip present on this machine (the submodule copy and the one in
    buildenv/) whose SHA-256 differs from buildenv/zips.sha256. Missing zips are not reported here."""
    out = []
    for name, want in sorted(zip_pins().items()):
        for d in ZIP_DIRS + ['buildenv']:
            p = os.path.join(ROOT, d, name)
            if os.path.isfile(p):
                got = file_sha256(p)
                if got != want:
                    out.append('%s/%s has SHA-256 %s... but %s... is expected (buildenv/zips.sha256)'
                               % (d, name, got[:12], want[:12]))
    return out


def warn_zips():
    """Print a WARNING for each zip whose hash does not match the pinned value (once per run).
    Never blocks: the build may still work, but its output can differ from the reference."""
    probs = zip_problems()
    for m in probs:
        if m not in _zip_warned:
            _zip_warned.add(m)
            print('WARNING: ' + m + '\n  The container would be built from a compiler package that is not the one the project '
                  'was matched with; matches may fail or differ. Re-fetch it: git submodule update --init --recursive')
    return probs


def stage_zips():
    """Copy the zips the image build needs into buildenv/ (the docker build context; the Dockerfile
    COPYs them from there). They are gitignored there when they come from the submodule.
    A copy whose content differs from the source is replaced (not just one whose size differs)."""
    for name in ('icl60_ia32.zip', 'vs2003_vc71.zip'):
        src = toolchain_zip(name)
        dst = os.path.join(ROOT, 'buildenv', name)
        if src and os.path.abspath(src) != os.path.abspath(dst) and \
                (not os.path.exists(dst) or os.path.getsize(dst) != os.path.getsize(src)
                 or file_sha256(dst) != file_sha256(src)):
            shutil.copyfile(src, dst)
    warn_zips()


TOOLCHAIN = [
    ('icl60_ia32.zip', 'Intel C++ 6.0, in the prerequisites submodule'),
    ('vs2003_vc71.zip', 'VS .NET 2003 C++, in the prerequisites submodule'),
    ('vc6.zip', 'Visual C++ 6, in the prerequisites submodule'),
    ('vs2002_vc70.zip', 'Visual C++ .NET 2002, in the prerequisites submodule'),
]


# compilers the container runs from the mounted buildroot/ThirdParty (not part of the image)
MOUNTED_COMPILERS = [('vc6.zip', 'VC6'), ('vs2002_vc70.zip', 'VC70')]


def unpack_compiler(name, folder):
    """Unpack prereq/buildenv/<name> as buildroot/ThirdParty/<folder>, without the zip's single top
    folder. It is extracted under a temporary name and renamed when complete, so an interrupted run
    is not taken for a finished one. Returns True when the folder is there."""
    third = os.path.join(ROOT, 'buildroot', 'ThirdParty')
    dst = os.path.join(third, folder)
    if os.path.isdir(dst):
        return True
    z = toolchain_zip(name)
    if not z:
        print('%s/%s is missing, so buildroot/ThirdParty/%s was not unpacked: run '
              'git submodule update --init --recursive, then ./sc4 setup' % (ZIP_DIRS[0], name, folder))
        return False
    import time
    import zipfile
    print('unpacking %s into buildroot/ThirdParty/%s ...' % (os.path.relpath(z, ROOT).replace(os.sep, '/'), folder))
    tmp = dst + '.unpacking'
    try:
        if os.path.isdir(tmp):
            shutil.rmtree(tmp)
        with zipfile.ZipFile(z) as f:
            infos = f.infolist()
            tops = {i.filename.split('/', 1)[0] for i in infos}
            if len(tops) != 1:
                raise ValueError('expected one top folder, found %s' % sorted(tops)[:5])
            for i in infos:
                i.filename = i.filename.split('/', 1)[1] if '/' in i.filename else ''
                if i.filename:
                    f.extract(i, tmp)
        for attempt in range(5):
            try:
                os.rename(tmp, dst)
                break
            except PermissionError:     # (a virus scanner can still hold a new file open)
                if attempt == 4:
                    raise
                time.sleep(2)
    except (OSError, ValueError, zipfile.BadZipFile) as e:
        shutil.rmtree(tmp, ignore_errors=True)
        print('unpacking %s failed: %s' % (name, e))
        return False
    return True


def unpack_compilers():
    for name, folder in MOUNTED_COMPILERS:
        unpack_compiler(name, folder)


# ----------------------------------------------------------------- docker
DESKTOP_CLI = os.path.join(os.environ.get('ProgramFiles', r'C:\Program Files'), 'Docker', 'Docker', 'DockerCli.exe')
DOCKER_FIX = {'linux': 'Docker Desktop is in Linux-container mode; switch it to Windows containers',
              'down': 'the Docker engine is installed but not running or not reachable',
              'missing': 'no Docker engine on this machine',
              'denied': 'Docker answers "permission denied": your account joined the docker-users group, '
                        'which only applies after you sign out of Windows and back in (or restart); '
                        'if it still happens, add yourself with: net localgroup docker-users %USERNAME% /add'}


def docker_state():
    """'ok' (engine up, Windows containers), 'linux', 'down' or 'missing'."""
    if not shutil.which('docker'):
        return 'missing'
    r = run(['docker', 'info', '--format', '{{.OSType}}'], timeout=60)
    os_type = r.stdout.strip()
    if os_type == 'windows':
        return 'ok'
    if os_type == 'linux':
        return 'linux'
    if re.search(r'permission denied|access is denied', r.stderr or '', re.I):
        return 'denied'
    return 'down'


def offer_docker():
    """Ask once, then set Docker up for Windows containers. Returns True if it is ready."""
    st = docker_state()
    if st == 'ok':
        return True
    if st == 'denied':      # installed and running: the installer cannot help, only a new login
        print('Docker is installed but not usable yet: ' + DOCKER_FIX[st])
        return False
    desktop = os.path.exists(DESKTOP_CLI)
    if st == 'linux' and desktop:
        plan = ['switch Docker Desktop to Windows containers (DockerCli.exe -SwitchWindowsEngine)']
    else:
        plan = ['enable the Windows features Containers and Hyper-V',
                'install the Docker engine (no Docker Desktop) and register it as a service',
                'add you to the docker-users group',
                'restart the computer if Windows needs it (setup resumes after you log in)',
                'run hello-world as a test']
    print('The build runs in a Windows container, and Docker is not ready (%s).' % DOCKER_FIX[st])
    print('sc4 can set it up now. It will:')
    for x in plan:
        print('  - ' + x)
    if not desktop or st != 'linux':
        print('This needs administrator rights (Windows will ask) and may restart the computer.')
    if not sys.stdin.isatty():
        print('Not asking: no interactive terminal. Run ./sc4 setup yourself to answer.')
        return False
    try:
        yes = input('Set up Docker for Windows containers now? [Y/n] ').strip().lower() in ('', 'y', 'yes')
    except EOFError:
        yes = False
    if not yes:
        print('Skipped. buildenv/Install-DockerWindowsContainers.ps1 does the same when you are ready.')
        return False
    if st == 'linux' and desktop:
        subprocess.run([DESKTOP_CLI, '-SwitchWindowsEngine'])
    else:
        script = os.path.join(ROOT, 'buildenv', 'Install-DockerWindowsContainers.ps1')
        # one elevated, unattended run: the user's single "y" covers its own confirmations
        ps = ("$p = Start-Process powershell -Verb RunAs -Wait -PassThru -ArgumentList "
              "'-NoProfile','-ExecutionPolicy','Bypass','-File','\"%s\"','-Unattended'; exit $p.ExitCode" % script)
        r = subprocess.run(['powershell', '-NoProfile', '-Command', ps])
        if r.returncode == 3010:
            print('Windows needs a restart to finish; the installer resumes after you log in. Then run ./sc4 setup again.')
            return False
    st = docker_state()
    print('Docker: ' + ('ready (Windows containers)' if st == 'ok' else 'still not ready (%s); open a new terminal and run ./sc4 doctor' % DOCKER_FIX[st]))
    return st == 'ok'


def cmd_setup(a):
    # the project's Python environment: uv, pinned and checksummed, with its own Python (tools/bootstrap.ps1)
    r = subprocess.run(['powershell', '-NoProfile', '-ExecutionPolicy', 'Bypass', '-File',
                        os.path.join(TOOLS, 'bootstrap.ps1'), '-EnsureOnly'], cwd=ROOT)
    if r.returncode:
        print('setting up the Python environment failed (see above)')
        return MISSING
    derive_from_game(a)
    offer_docker()
    warn_zips()
    unpack_compilers()
    c = {x['check'].split(' (')[0]: x['ok'] for x in checks()}
    if c.get('docker') and not c.get('build image icl-vs2003:latest') and \
            toolchain_zip('vs2003_vc71.zip') and toolchain_zip('icl60_ia32.zip'):
        stage_zips()
        print('building the build image (a few minutes) ...')
        subprocess.run(['docker', 'build', '-t', 'icl-vs2003:latest', '.'], cwd=os.path.join(ROOT, 'buildenv'))
    if os.path.exists(os.path.join(WORK, 'reference.exe')) and \
            not os.path.isdir(os.path.join(ROOT, 'reconstruction', 'scaffold', 'text')):
        print('generating the scaffold ...')
        R = os.path.join(ROOT, 'reconstruction')
        subprocess.run([PY, os.path.join(TOOLS, 'gen_scaffold.py'), os.path.join(WORK, 'reference.exe'),
                        os.path.join(WORK, 'functions_all.tsv'), os.path.join(R, 'scaffold'),
                        os.path.join(R, 'decompiled.txt'), os.path.join(R, 'place', 'libs', 'ranges.txt')], cwd=ROOT)
    if docker_state() == 'ok':
        subprocess.run([bash(), 'tools/cbox.sh', 'ensure'], cwd=ROOT)
        for only, p, what in STLPORT_BUILDS:
            if not os.path.exists(os.path.join(ROOT, p)):
                print('building the %s in the container ...' % what)
                subprocess.run([PY, os.path.join(TOOLS, 'build_stlport.py'), '--only', only], cwd=ROOT)
    print('copying reconstruction/ into buildroot/ (the first time takes a few minutes) ...')
    subprocess.run([PY, os.path.join(TOOLS, 'sync.py')], cwd=ROOT)
    return cmd_doctor(a)


# ----------------------------------------------------------------- status / readme
def cmd_status(a):
    p = run([PY, os.path.join(WORK, 'gx', 'gstat.py')])
    print(p.stdout.strip() or p.stderr.strip())
    return OK


def history_row(tool, what, limit=150):
    """Today's rows of work/struct_history.tsv (tools/struct_history.py) or work/names_history.tsv (tools/names.py). Never fails:
    on any trouble, or after `limit` seconds, it warns and the table, and with it the README's figures, stay as they were."""
    log = os.path.join(LOCAL, tool + '_update.log')          # a file: a pipe could be held open by a child process
    try:
        with open(log, 'w', encoding='utf-8') as f:
            r = subprocess.run([PY, os.path.join(TOOLS, tool + '.py'), 'update'], cwd=ROOT, stdin=subprocess.DEVNULL,
                               stdout=f, stderr=subprocess.STDOUT, timeout=limit)
        with open(log, encoding='utf-8', errors='replace') as f:
            text = f.read().strip()
        text = text.splitlines()[-1] if text else ''
        print(text if r.returncode == 0 else 'WARNING: %s are the old ones: %s' % (what, text[-300:]))
    except (OSError, subprocess.SubprocessError) as e:
        print('WARNING: %s are the old ones: %s' % (what, str(e)[-300:]))


def cmd_readme(a):
    """One step for README.md and every progress graph: refresh the burndown data
    (work/burn/daily.tsv, the trend chart's source: integrated bytes by the day each
    source file last changed) the structural issues of today (work/struct_history.tsv) and the names of today (work/names_history.tsv,
    work/name_evidence_history.tsv), then
    regenerate README.md plus docs/img/progress_*.svg, structure_*.svg and semantic_names.svg."""
    q = subprocess.run([PY, os.path.join(WORK, 'burn', 'mk.py')], cwd=ROOT, capture_output=True, text=True)
    if q.returncode != 0:
        print('burndown data not refreshed (work/burn/mk.py failed): ' + (q.stdout + q.stderr).strip()[-300:])
    else:
        print((q.stdout or '').strip().splitlines()[-1] if (q.stdout or '').strip() else '')
    history_row('struct_history', 'structural figures')
    history_row('names', 'figures about names')
    if os.path.exists(os.path.join(TOOLS, 'name_evidence.py')):
        history_row('name_evidence', 'figures about original names', 60)
    p = run([PY, os.path.join(TOOLS, 'mkreadme.py')] + a)
    print((p.stdout + p.stderr).strip())
    return OK if p.returncode == 0 else FAILED


# ----------------------------------------------------------------- integrate (integrator)
def cmd_integrate(a):
    """Merge submissions: matches through intq2 (byte-identical build), improved
    near misses into dec/ as candidates; then regrade, restage dec drafts and
    regenerate the README. One integrator at a time."""
    dry = '--dry-run' in a
    md, imp = os.path.join(SUBM, 'match'), os.path.join(SUBM, 'improved')
    matches = sorted(f for f in os.listdir(md) if f.endswith(('.cpp', '.c'))) if os.path.isdir(md) else []
    improved = sorted(f for f in os.listdir(imp) if f.endswith(('.cpp', '.c'))) if os.path.isdir(imp) else []
    # contributors' notes go into work/fndb.tsv ("tried"), which every packet shows
    nd = os.path.join(SUBM, 'notes')
    for f in (sorted(os.listdir(nd)) if os.path.isdir(nd) and not dry else []):
        if f.endswith('.txt'):
            # claim the file first: a note a contributor is still writing stays for the next run
            src, taken = os.path.join(nd, f), os.path.join(nd, f + '.taken')
            try:
                os.replace(src, taken)
            except OSError:
                continue
            with open(taken, encoding='utf-8', errors='replace') as fh:
                lines = fh.readlines()
            for line in lines:
                w = line.rstrip('\n').split('\t', 2)
                if len(w) == 3:
                    run([PY, os.path.join(TOOLS, 'fndb.py'), 'record', w[0], '--note', '%s: %s' % (w[1], w[2])])
            try:
                os.remove(taken)
            except OSError:
                pass
    mg = os.path.join(SUBM, 'merge')
    merges = sorted(f for f in os.listdir(mg) if f.endswith(('.cpp', '.c'))) if os.path.isdir(mg) else []
    print('%d matches, %d merges, %d improved near misses waiting' % (len(matches), len(merges), len(improved)))
    if dry or not (matches or improved or merges):
        return OK if (matches or improved or merges) else NOTHING
    if os.path.exists(os.path.join(WORK, '.intq2.lock')):
        print('an integration is running (work/.intq2.lock); try later')
        return FAILED
    stamp = __import__('time').strftime('%m%d%H%M')
    # improved near misses: copy into dec/ (the next regrade takes the better one as best_file)
    db_now = fndb()
    for f in improved:
        dst = os.path.join(ROOT, 'dec', 'sub%s_%s_nm.cpp' % (stamp, f[:8]))
        shutil.move(os.path.join(imp, f), dst)
        body = open(dst, encoding='utf-8', errors='replace').read()
        bug = re.findall(r'^// fixes-bug: (.*)$', body, re.M)
        # an accepted improvement replaces the recorded best draft for its VAs even when its rel is
        # not lower (wrong code, volatile, cleaner source): fndb build skips the superseded draft
        imp_vas = (re.findall(r'^// improves: (.*)$', body, re.M) or [f[:8]])[0].split()
        with open(os.path.join(WORK, 'gx', 'superseded.tsv'), 'a', newline='\n') as sf:
            for v in imp_vas:
                old_best = db_now.get(v, {}).get('best_file', '')
                if old_best and old_best != 'dec/' + os.path.basename(dst):
                    sf.write('%s\t%s\t%s\n' % (v, old_best, 'dec/' + os.path.basename(dst)))
        if bug:     # tell later contributors that the recorded best draft is wrong code
            run([PY, os.path.join(TOOLS, 'fndb.py'), 'record', f[:8], '--note',
                 'best draft is wrong code (%s); correct version: dec/%s' % (bug[0], os.path.basename(dst))])
    # merges: build the combined source with tools/tumerge.py; it goes through intq2 as a
    # replacement of the integrated file ("dec/x:!Name.cpp", added after uniqify/namefix,
    # which would drop the "!"); one that does not verify stays for a manual merge
    merge_lines, manual = [], []
    for f in merges:
        text = open(os.path.join(mg, f), encoding='utf-8', errors='replace').read()
        # (submit appends its lines at the end; a file built from an earlier submission carries that
        # one's lines too: the last pair is this submission's)
        into = re.findall(r'^// merge-into: (\S+)', text, re.M)[-1:]
        # only the listed functions come in (a merge file often carries near-miss callers too)
        mvas = (re.findall(r'^// merge-vas: (.*)$', text, re.M) or [''])[-1].split()
        out_file = 'dec/mg%s_%s_m.cpp' % (stamp, os.path.splitext(f)[0])
        r = run([PY, os.path.join(TOOLS, 'tumerge.py'), os.path.basename(into[0]) if into else '?',
                 'submissions/merge/' + f + ('@' + ','.join(mvas) if mvas else ''),
                 '--out', out_file]) if into else None
        if (r is None or not re.search(r'^READY', r.stdout, re.M)) and os.path.exists(os.path.join(ROOT, out_file)):
            os.remove(os.path.join(ROOT, out_file))     # (a failed merge leaves no dec/mg* file behind)
        if r is not None and re.search(r'^READY', r.stdout, re.M):
            merge_lines.append('%s:!%s' % (out_file, os.path.basename(into[0])))
            os.makedirs(os.path.join(ROOT, 'dec'), exist_ok=True)
            shutil.move(os.path.join(mg, f), os.path.join(ROOT, 'dec', 'sub%s_%s_merge_src.cpp' % (stamp, f[:8])))
        else:
            manual.append((f, (r.stdout + r.stderr)[-300:] if r else 'no merge-into line'))
    for f, why in manual:
        print('needs a manual merge: submissions/merge/%s\n  %s' % (f, why.strip().replace('\n', '\n  ')))
    if matches or merge_lines:
        name = 'sub' + stamp
        q = os.path.join(WORK, 'gx', 'q_%s.txt' % name)
        staged = []
        for f in matches:
            d = 'dec/sub%s_%s_m.cpp' % (stamp, os.path.splitext(f)[0])
            shutil.move(os.path.join(md, f), os.path.join(ROOT, d))
            rp = re.findall(r'^// replaces: (src/\S+)', open(os.path.join(ROOT, d), encoding='utf-8',
                                                               errors='replace').read(), re.M)
            if rp:      # --replaces-volatile: replace the integrated file (intq2 "!"), no uniqify/namefix
                merge_lines.append('%s:!%s' % (d, os.path.basename(rp[0])))
            else:
                staged.append(d)
        open(q, 'w', newline='\n').write(''.join(s + '\n' for s in staged))
        if staged:
            for step in ([PY, 'work/gx/uniqify.py', 'work/gx/q_%s.txt' % name, '--jobs', '6'],
                         [PY, 'work/burn/namefix.py', 'work/gx/q_%s.txt' % name]):
                print(run(step).stdout[-300:])
        if merge_lines:
            with open(q, 'a', newline='\n') as fq:
                fq.write(''.join(l + '\n' for l in merge_lines))
        print('integrating (one build per batch; this takes a while) ...')
        subprocess.run([bash(), 'work/burn/job.sh', name], cwd=ROOT)
        res = open(os.path.join(WORK, 'burn', 'jobs.log')).read().splitlines()[-1]
        print(res)
        if 'CMP-IDENTICAL' not in res:
            print('build not identical: stop and investigate (work/gx/intq2_%s.log)' % name)
            return BUILD_ERR
    if improved:
        # grade the new dec/ drafts first: fndb build only reads scan results
        print(run([PY, os.path.join(TOOLS, 'fndb.py'), 'scan', '--new', '--jobs', '4']).stdout[-300:])
    subprocess.run([bash(), 'work/burn/regrade.sh'], cwd=ROOT)
    subprocess.run([PY, os.path.join(TOOLS, 'git_dec.py')], cwd=ROOT)
    cmd_readme([])
    print('done: review `git status`, then commit')
    return OK


def cmd_release(a):
    """Give back functions that `next` reserved for you but you will not work on."""
    vas = {x.upper().replace('0X', '').zfill(8) for x in a if not x.startswith('--')}
    if not vas:
        print('usage: ./sc4 release <VA> [VA ...]')
        return USAGE
    p = os.path.join(LOCAL, 'issued.txt')
    lines = open(p).read().splitlines() if os.path.exists(p) else []
    keep = [l for l in lines if l.strip().upper()[:8] not in vas]
    with open(p, 'w') as f:
        f.write(''.join(l + '\n' for l in keep))
    # remember when: `next` leaves a released function out for RELEASE_COOLDOWN (--include-released overrides)
    with open(os.path.join(LOCAL, 'released.txt'), 'a') as f:
        f.write(''.join('%s\t%d\n' % (v, __import__('time').time()) for v in sorted(vas)))
    out({'released': sorted(vas), 'next': './sc4 next'}, '--json' in a,
        'Released %d (back in the queues after %d hours; ./sc4 next --include-released deals them now).'
        % (len(lines) - len(keep), RELEASE_COOLDOWN // 3600))
    claims_end(sorted(vas), 'abandon', a)
    return OK


cmd_submit.__doc__ = _cmd_submit.__doc__

COMMANDS = {'review': cmd_review, 'struct': cmd_struct, 'names': cmd_names, 'claims': cmd_claims, 'asm': cmd_asm, 'bytes': cmd_bytes, 'doctor': cmd_doctor, 'setup': cmd_setup, 'next': cmd_next, 'queues': cmd_queues, 'packet': cmd_packet,
            'note': cmd_note, 'release': cmd_release, 'status-of': cmd_status_of,
            'check': cmd_check, 'submit': cmd_submit, 'status': cmd_status, 'readme': cmd_readme,
            'integrate': cmd_integrate}

if __name__ == '__main__':
    if len(sys.argv) < 2 or sys.argv[1] not in COMMANDS:
        print(__doc__)
        sys.exit(USAGE)
    if any(x in ('-h', '--help') for x in sys.argv[2:]):
        cmd = sys.argv[1]
        print('\n'.join(l for l in __doc__.splitlines() if l.strip().startswith('./sc4 ' + cmd)) or __doc__)
        if COMMANDS[cmd].__doc__:
            print(COMMANDS[cmd].__doc__)
        sys.exit(OK)
    os.chdir(ROOT)
    for d in ('dec', os.path.join('buildroot', 'try'), '.local', 'work'):    # scratch folders a fresh clone lacks
        os.makedirs(d, exist_ok=True)
    sys.stdout.reconfigure(line_buffering=True)     # progress lines in order with child output
    # git submodules the project declares: cloned on the first run, moved after a `git pull`
    # (tools/submodules.py; messages go to stderr so --json output stays clean)
    for _e in submodules.ensure():
        print('WARNING: ' + _e, file=sys.stderr)
    sys.exit(COMMANDS[sys.argv[1]](sys.argv[2:]))

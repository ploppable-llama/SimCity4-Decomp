"""struct_history: structural issues over time, for the README (docs/structural-review.md, "Progress over time").

    update               add or refresh the row for the source as it is now (./sc4 readme does this)
    rebuild [--jobs 3]   recompute every row from git, with today's rules: one row per day on which source was committed
    show                 print the table

The table is work/struct_history.tsv. Only what scripts count is computed here; the readers' estimate is copied from
structural/surveys/<date>.json into the row of that day and is empty everywhere else.

  issues          places that break a script rule which counts (`gate = true`), minus accepted exceptions
  candidates      hits of weaker detectors; a reader has to judge them, so they are not issues
  added_new       issues that came with functions (or files) that were not there in the row before
  added_existing  issues that are new in functions that were there
  resolved        issues of the row before that are gone, also because the function is gone
  ok1_*, ok2_*    functions and bytes without a script issue of level S1, or of S1 and S2; file-level issues not included
  reader_*        estimated issues that only a reader sees, all functions, with a 95% range

An issue is the same one while its function (by address), rule and quote are the same, wherever the file moves and however
the variables in the quote are renamed. A row holds the net change since the row before: what came and went on one day is not seen. `rules` identifies the counting rules and the
scanner: rows with different values cannot be compared, so `update` refuses to add to a table made with other rules
until `rebuild` has run. `ids` is a hash of the issues, to check that a row can be reproduced.
A commit with `+` means: the tree that was committed next after this commit, together with the row.
"""
import argparse
import collections
import datetime
import glob
import gzip
import hashlib
import inspect
import io
import json
import os
import shutil
import subprocess
import sys
import tarfile
import tempfile
from concurrent.futures import ThreadPoolExecutor

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from structnotes import cxx, detectors, index, rules as rulefiles, status        # noqa: E402

ROOT = os.path.dirname(HERE)
STORE = os.path.join(ROOT, 'structural')
TABLE = os.path.join(ROOT, 'work', 'struct_history.tsv')
CACHE = os.path.join(ROOT, '.local', 'structural', 'history')
SOURCE = ['reconstruction/src', 'reconstruction/include', 'reconstruction/decompiled.txt']
COLS = ['date', 'commit', 'rules', 'functions', 'bytes', 'issues', 'candidates', 'added_new', 'added_existing', 'resolved',
        'ok1_functions', 'ok1_bytes', 'ok2_functions', 'ok2_bytes', 'reader_issues', 'reader_low', 'reader_high', 'ids']


class Refused(Exception):
    pass


def git(*args):
    r = subprocess.run(['git', '-C', ROOT] + list(args), capture_output=True)
    if r.returncode:
        raise Refused('git %s: %s' % (args[0], r.stderr.decode(errors='replace').strip()[:200]))
    return r.stdout


def counting(rules):
    return {i: r for i, r in rules.items() if r.check == 'script' and r.gate}


def rule_set(rules):
    """What the numbers depend on: the counting rules and the code that finds the places, without its comments."""
    h = hashlib.sha1(json.dumps([[i, r['version'], r.detector, r.level, r.fingerprint()] for i, r in sorted(rules.items())
                                 if r.check == 'script']).encode())
    texts = [inspect.getsource(x) for x in (cxx, detectors, index, status.Status._scripts, snapshot)]
    for t in texts:
        h.update('\n'.join(l.rstrip() for l in t.splitlines() if l.strip() and not l.lstrip().startswith('#')).encode())
    return h.hexdigest()[:6]


def snapshot(root, rules, db=None):
    """What the scripts say about the source below `root`: figures, issue ids and function addresses."""
    ix = index.Index(root, db)
    try:
        ix.refresh()
        st = status.Status(ix, STORE, rules, config())
        count = counting(rules)
        first = {}                                      # a file is known by its lowest address, so a move changes nothing
        for s in st.subjects.values():
            if s.kind == 'fn':
                first[s.path] = min(first.get(s.path, 'fn:~'), s.id)
        issues, other, seen = {}, 0, collections.Counter()
        for sid, hits in st.hits.items():
            s = st.subjects[sid]
            if s.third:
                continue
            for rule, quote, n, fid in hits:
                if rule not in count:
                    other += 1
                elif not st.script_state(fid):
                    where = 'file:' + first.get(s.path, s.path) if s.kind == 'file' else sid
                    words = [cxx.bare(t) for t in cxx.tokens(quote)]
                    if rule == 'decl-unused':           # one issue per file, whatever declaration comes first
                        words = []
                    elif len(words) > 1:                # `param_1 + 4` and `arg1 + 4` are the same issue
                        words = cxx.anonymise(words)
                    key = '\x1f'.join([where, rule] + words)
                    seen[key] += 1                      # equal ones in one function are told apart by number
                    issues[hashlib.sha1(('%s %d' % (key, seen[key])).encode()).hexdigest()[:12]] = where
        own = [s for s in st.subjects.values() if s.kind == 'fn' and not s.third]
        d = {'functions': len(own), 'bytes': sum(s.size for s in own), 'issues': len(issues), 'candidates': other}
        for n in ('1', '2'):
            good = [s for s in own if not st.script_faults(s, 'S' + n)]
            d['ok%s_functions' % n], d['ok%s_bytes' % n] = len(good), sum(s.size for s in good)
        fns = sorted([s.id for s in own] + ['file:' + v for v in first.values()] +
                     [s.id for s in st.subjects.values() if s.kind == 'file' or s.kind == 'helper'])
        d['ids'] = hashlib.sha1('\n'.join(sorted(issues) + fns).encode()).hexdigest()[:10]
        return d, issues, fns
    finally:
        ix.db.close()


def config():
    try:
        with open(os.path.join(STORE, 'config.json'), encoding='utf-8') as f:
            return json.load(f).get('maintainers', [])
    except OSError:
        return []


def at_commit(commit, rules, jobs_dir=None):
    """The snapshot of a commit: its source is unpacked in a temporary folder and removed afterwards."""
    d = tempfile.mkdtemp(prefix='struct_', dir=jobs_dir)
    try:
        have = [p for p in SOURCE + ['work/fndb.tsv'] if git('ls-tree', commit, '--', p)]
        with tarfile.open(fileobj=io.BytesIO(git('archive', '--format=tar', commit, '--', *have))) as t:
            t.extractall(d, filter='data')
        return snapshot(d, rules, os.path.join(d, 'index.sqlite'))
    finally:
        shutil.rmtree(d, ignore_errors=True)


def keep(snap):
    """Cache a snapshot, so that the next row need not unpack this one again."""
    os.makedirs(CACHE, exist_ok=True)
    p = os.path.join(CACHE, snap[0]['ids'] + '.json.gz')
    if not os.path.exists(p):
        with gzip.open(p + '.new', 'wt', encoding='utf-8', compresslevel=3) as f:
            json.dump(snap, f)
        os.replace(p + '.new', p)
    old = sorted(glob.glob(os.path.join(CACHE, '*.json.gz')), key=os.path.getmtime)[:-4]
    for p in old:
        os.remove(p)


def cached(ids):
    p = os.path.join(CACHE, ids + '.json.gz')
    try:
        with gzip.open(p, 'rt', encoding='utf-8') as f:
            snap = json.load(f)
        os.utime(p)                                     # still in use: `keep` removes the ones not used for longest
        return snap
    except (OSError, ValueError, EOFError):
        return None


def make_row(date, commit, rs, snap, before):
    d, issues, fns = snap
    row = dict(d, date=date, commit=commit, rules=rs)
    if before:
        _, was, had = before
        had = set(had)
        new = [s for f, s in issues.items() if f not in was]
        row['added_existing'] = sum(s in had for s in new)
        row['added_new'] = len(new) - row['added_existing']
        row['resolved'] = sum(f not in issues for f in was)
    return {c: str(row.get(c, '')) for c in COLS}


# --- the table

def read(text=None):
    if text is None:
        try:
            with open(TABLE, encoding='utf-8') as f:
                text = f.read()
        except OSError:
            return []
    lines = text.splitlines()
    if not lines or lines[0].split('\t') != COLS:
        raise Refused('work/struct_history.tsv has other columns: run rebuild')
    return [dict(zip(COLS, l.split('\t'))) for l in lines[1:]]


def surveys():
    out = []
    for p in sorted(glob.glob(os.path.join(STORE, 'surveys', '*.json'))):
        with open(p, encoding='utf-8') as f:
            out.append(json.load(f))
    return out


def write(rows):
    for r in rows:
        r.update(reader_issues='', reader_low='', reader_high='')
    for s in surveys():
        e = s['estimate']['all_functions']
        r = [r for r in rows if r['date'] <= s['date']][-1:]
        if r and r[0]['date'] == s['date']:
            r[0].update(reader_issues=str(e['issues']), reader_low=str(e['low']), reader_high=str(e['high']))
    text = ''.join('\t'.join(x) + '\n' for x in [COLS] + [[r[c] for c in COLS] for r in rows])
    try:
        with open(TABLE, encoding='utf-8') as f:
            if f.read() == text:
                return False
    except OSError:
        pass
    with open(TABLE + '.new', 'w', encoding='utf-8', newline='\n') as f:
        f.write(text)
    os.replace(TABLE + '.new', TABLE)
    return True


def days():
    """The last commit of each day (UTC) that changed the source, oldest first."""
    out = {}
    for line in git('log', '--first-parent', '--reverse', '--abbrev=9', '--format=%h %ct', 'HEAD', '--', *SOURCE).decode().splitlines():
        h, t = line.split(' ')
        out[datetime.datetime.fromtimestamp(int(t), datetime.timezone.utc).date().isoformat()] = h
    return [(d, h) for d, h in out.items() if git('ls-tree', h, '--', SOURCE[0])]


def now():
    """(date, commit) of the tree as it is: today and `HEAD+` while source changes are uncommitted."""
    if git('status', '--porcelain', '--', *SOURCE).strip():
        return datetime.datetime.now(datetime.timezone.utc).date().isoformat(), git('rev-parse', '--short=9', 'HEAD').decode().strip() + '+'
    return days()[-1]


def settle(rows, i):
    """Replace `<commit>+` in row i by the commit that brought this row."""
    r = rows[i]
    if not r['commit'].endswith('+'):
        return
    found = ''
    for c in git('log', '-20', '--abbrev=9', '--format=%h', '--', 'work/struct_history.tsv').decode().split():
        try:
            last = read(git('show', c + ':work/struct_history.tsv').decode())
        except Refused:
            break
        if last and last[-1]['ids'] == r['ids'] and last[-1]['date'] == r['date']:
            found = c                                   # the oldest commit whose table ends with this row
        elif found:
            break
    r['commit'] = found or r['commit']


def update():
    rows, rules = read(), rulefiles.load(STORE)
    rs = rule_set(rules)
    if not rows:
        raise Refused('there is no table yet: run rebuild')
    if any(r['rules'] != rs for r in rows):
        raise Refused('the rules or the scanner changed since the table was made: run `python tools/struct_history.py rebuild`')
    date, commit = now()
    snap = snapshot(ROOT, rules)
    if snap[0]['ids'] == rows[-1]['ids']:
        keep(snap)
        return write(rows)
    if date < rows[-1]['date']:
        raise Refused('this source is older than the last row of the table')
    if date == rows[-1]['date']:
        rows.pop()
    before = None
    if rows:
        settle(rows, -1)
        last = rows[-1]
        before = cached(last['ids'])
        if not before:
            if last['commit'].endswith('+'):
                raise Refused('the source of the row of %s is not known any more: run rebuild' % last['date'])
            before = at_commit(last['commit'], rules)
            if before[0]['ids'] != last['ids']:
                raise Refused('the row of %s cannot be reproduced from %s: run rebuild' % (last['date'], last['commit']))
            keep(before)
    rows.append(make_row(date, commit, rs, snap, before))
    keep(snap)
    return write(rows)


def rebuild(jobs, folder=None):
    rules = rulefiles.load(STORE)
    rs, todo = rule_set(rules), days()

    def one(x):
        s = at_commit(x[1], rules, folder)
        print('%s %s %d functions, %d issues' % (x[0], x[1], s[0]['functions'], s[0]['issues']), flush=True)
        return s
    rows, before = [], None
    with ThreadPoolExecutor(jobs) as pool:
        for (date, commit), snap in zip(todo, pool.map(one, todo)):
            rows.append(make_row(date, commit, rs, snap, before))
            if (date, commit) in todo[-2:]:
                keep(snap)
            before = snap
    write(rows)
    return True


def main(argv=None):
    p = argparse.ArgumentParser(prog='struct_history', description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('cmd', nargs='?', default='show', choices=['show', 'update', 'rebuild'])
    p.add_argument('--jobs', type=int, default=3, help='commits read at the same time by rebuild')
    p.add_argument('--tmp', help='folder for the unpacked sources (default: the system one)')
    a = p.parse_args(argv)
    try:
        if a.cmd == 'show':
            print('\n'.join('\t'.join(r[c] for c in COLS) for r in [dict(zip(COLS, COLS))] + read()))
        else:
            print('structure history: %s' % ('written' if (update() if a.cmd == 'update' else rebuild(a.jobs, a.tmp)) else 'up to date'))
    except Refused as e:
        print('structure history not changed: %s' % e, file=sys.stderr)
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())

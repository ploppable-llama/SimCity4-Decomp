"""Names over time: work/names_history.tsv, one row per day on which source was committed and kind of symbol.

  kind             function, helper, type, ...; `all` is their sum without third-party code; `third-party` stands apart
  generated, weak, chosen, excluded     symbols, each counted once however many files declare it
  d_generated, d_weak, d_chosen         declarations: every copy counts
  named            symbols whose name was generated or weak the day before and is chosen now
  lost             the other way round
  renamed          chosen before and after, but another name
  new_generated, new_weak, new_chosen   symbols that were not there the day before
  gone             symbols that are not there any more (also when several types became one)
  rules            version of the rules and of the code that reads the source. Rows with different versions cannot be compared,
                   so `update` refuses until `rebuild` has computed all rows again
  ids              hash of all symbols, names and categories, to check that a row can be reproduced (row `all`)

A commit with `+` means: the tree that was committed next after this commit, together with the row.
"""
import collections
import datetime
import hashlib
import os
import shutil
import subprocess
import tempfile
from concurrent.futures import ProcessPoolExecutor

from . import model, store

TABLE = 'work/names_history.tsv'
COLS = ['date', 'commit', 'rules', 'kind', 'generated', 'weak', 'chosen', 'excluded', 'd_generated', 'd_weak', 'd_chosen',
        'named', 'lost', 'renamed', 'new_generated', 'new_weak', 'new_chosen', 'gone', 'ids']
CHANGE = COLS[COLS.index('named'):COLS.index('ids')]
SOURCE = ['reconstruction/src', 'reconstruction/include', 'reconstruction/decompiled.txt']
LOW = ('generated', 'weak')


class Refused(Exception):
    pass


def git(*args, root=None):
    r = subprocess.run(['git', '-C', root or store.ROOT] + list(args), capture_output=True)
    if r.returncode:
        raise Refused('git %s: %s' % (args[0], r.stderr.decode(errors='replace').strip()[:200]))
    return r.stdout


# --- what changed between two days

def link(a, b):
    """{id in a: id in b, or '' when it is gone} for symbols whose id holds a name or a count that changed"""
    out, new = {}, {}
    for anchor, old in a['types'].items():                     # a type at the same address with the same shape
        now = b['types'].get(anchor)
        if not now or now == old:
            continue
        had, has = {t for t, _ in old}, {t for t, _ in now}
        free = [x for x in now if x[0] not in had]
        for t, s in old:
            k = next((x for x in free if x[1] == s), None) if t not in has else None
            if k:
                free.remove(k)
                new[t] = k[0]
    if new:
        for i in a['sym']:
            k = i.partition(':')[0]
            if k == 'type' and i[5:] in new:
                out[i] = 'type:' + new[i[5:]]
            elif k in ('member', 'slot'):
                t = store.owner(i)[5:]
                if t in new:
                    out[i] = '%s:%s%s' % (k, new[t], i[len(k) + 1 + len(t):])
    groups = [{}, {}]                                          # locals: the same name first, then the next one of the same type
    for g, s in zip(groups, (a, b)):
        for i, x in s['sym'].items():
            if x[0] == 'local':
                f, k = i.rsplit(':', 1)
                g.setdefault(f, []).append((int(k), x[2], s['ltype'].get(i)))
    for f, old in groups[0].items():
        now = groups[1].get(f)
        if not now or now == old:
            continue
        old, now = sorted(old), sorted(now)
        for same in (lambda x, y: x[1:] == y[1:], lambda x, y: x[1] == y[1], lambda x, y: x[2] == y[2]):
            for x in list(old):
                y = next((y for y in now if same(x, y)), None)
                if y:
                    old.remove(x)
                    now.remove(y)
                    out['%s:%d' % (f, x[0])] = '%s:%d' % (f, y[0])
        for x in old:
            out['%s:%d' % (f, x[0])] = ''                      # although another local may have its number now
    return out


def changes(a, b):
    """[(id, what, old (kind, category, name, third) or None, new or None)]; ids are those of the later day where there is one"""
    old, new, moved = a['sym'], b['sym'], link(a, b)
    out, reached = [], set()
    for i, x in old.items():
        j = moved.get(i, i)
        y = new.get(j) if j else None
        if y is None:
            out.append((i, 'gone', x, None))
            continue
        reached.add(j)
        if x[1:3] == y[1:3]:
            continue
        if x[1] in LOW and y[1] == 'chosen':
            w = 'named'
        elif x[1] == 'chosen' and y[1] in LOW:
            w = 'lost'
        elif x[1] == y[1] == 'chosen':
            w = 'renamed'
        else:
            w = 'changed'
        out.append((j, w, x, y))
    return out + [(j, 'new', None, y) for j, y in new.items() if j not in reached]


def rows_of(date, commit, snap, diff):
    c = collections.defaultdict(collections.Counter)

    def add(kind, third, col, n=1):
        for k in ('third-party',) if third else (kind, 'all'):
            c[k][col] += n
    for kind, cat, _, third in snap['sym'].values():
        add(kind, third, cat)
    for (third, kind, cat), n in snap['decl'].items():
        if cat != 'excluded':
            add(kind, third, 'd_' + cat, n)
    for i, what, x, y in diff or ():
        kind, cat, _, third = y or x
        if what == 'new':
            if cat != 'excluded':
                add(kind, third, 'new_' + cat)
        elif what != 'changed':
            add(kind, third, what)
    out = []
    for k in ('all',) + model.KINDS + ('third-party',):
        r = {x: str(c[k][x]) for x in COLS}
        if diff is None:
            r.update({x: '' for x in CHANGE})
        r.update(date=date, commit=commit, rules=store.VERSION, kind=k, ids=snap['ids'] if k == 'all' else '')
        out.append(r)
    return out


# --- the table

def read(root=None, text=None):
    if text is None:
        try:
            with open(os.path.join(root or store.ROOT, TABLE), encoding='utf-8') as f:
                text = f.read()
        except OSError:
            return []
    lines = text.splitlines()
    if not lines or lines[0].split('\t') != COLS:
        raise Refused('%s has other columns: run `./sc4 names rebuild`' % TABLE)
    return [dict(zip(COLS, l.split('\t'))) for l in lines[1:]]


def write(rows, root=None):
    p = os.path.join(root or store.ROOT, TABLE)
    text = ''.join('\t'.join(x) + '\n' for x in [COLS] + [[r[c] for c in COLS] for r in rows])
    try:
        with open(p, encoding='utf-8') as f:
            if f.read() == text:
                return False
    except OSError:
        pass
    os.makedirs(os.path.dirname(p), exist_ok=True)
    with open(p + '.new', 'w', encoding='utf-8', newline='\n') as f:
        f.write(text)
    os.replace(p + '.new', p)
    return True


def events(names, date, diff):
    """What changed that day, for the history of one symbol. New and gone symbols are only counted, in the table."""
    names.db.execute('delete from event where date>=?', (date,))
    names.db.executemany('insert into event values(?,?,?,?,?,?,?)', ((date, i, w, x[2], x[1], y[2], y[1]) for i, w, x, y in diff if x and y))
    names.db.commit()


# --- from git

def days(root=None):
    """The last commit of each day (UTC) that changed the source, oldest first"""
    out = {}
    for line in git('log', '--first-parent', '--reverse', '--abbrev=9', '--format=%h %ct', 'HEAD', '--', *SOURCE, root=root).decode().splitlines():
        h, t = line.split(' ')
        out[datetime.datetime.fromtimestamp(int(t), datetime.timezone.utc).date().isoformat()] = h
    return [(d, h) for d, h in out.items() if git('ls-tree', h, '--', SOURCE[0], root=root)]


def now(root=None):
    """(date, commit) of the tree as it is: today and `HEAD+` while source changes are uncommitted"""
    if git('status', '--porcelain', '--', *SOURCE, root=root).strip():
        return (datetime.datetime.now(datetime.timezone.utc).date().isoformat(),
                git('rev-parse', '--short=9', 'HEAD', root=root).decode().strip() + '+')
    return days(root)[-1]


class Blobs:
    """git cat-file --batch"""

    def __init__(self, root):
        self.p = subprocess.Popen(['git', '-C', root, 'cat-file', '--batch'], stdin=subprocess.PIPE, stdout=subprocess.PIPE)

    def get(self, sha):
        self.p.stdin.write(sha.encode() + b'\n')
        self.p.stdin.flush()
        n = int(self.p.stdout.readline().split()[2])
        d = self.p.stdout.read(n)
        self.p.stdout.read(1)
        return d

    def close(self):
        self.p.stdin.close()
        self.p.stdout.close()
        self.p.wait()


def read_commits(commits, facts, jobs, tmp, root, say):
    """{commit: {path: key}}; every version of a file is read once, however many commits hold it."""
    blobs, trees, heads = Blobs(root), {}, {}
    try:
        for c in commits:
            t = {}
            for l in git('ls-tree', '-r', '-z', c, '--', *SOURCE[:2], root=root).decode().split('\0'):
                if l:
                    info, p = l.split('\t', 1)
                    t[p] = info.split()[2]
            hs = [(p, blobs.get(b)) for p, b in t.items() if p.lower().endswith('.h') and '/stl/' not in p]
            h = hashlib.sha1(''.join(sorted(p + store.content(d)[1] for p, d in hs)).encode()).hexdigest()[:10]
            if h not in heads:                                 # the headers of this commit, for the preprocessor
                heads[h] = os.path.join(tmp, h)
                for p, d in hs:
                    f = os.path.join(heads[h], *p.split('/'))
                    os.makedirs(os.path.dirname(f), exist_ok=True)
                    with open(f, 'wb') as o:
                        o.write(d)
            trees[c] = h, {p: b for p, b in t.items() if store.wanted(p)}
        have = {(b, h): k for b, h, k in facts.db.execute('select blob,heads,key from blobs')}

        def key(b, h):
            return have.get((b, '')) or have.get((b, h))
        while True:                                            # a file that includes headers is read once per set of headers
            todo, seen = [], set()
            for h, t in trees.values():
                for p, b in t.items():
                    if b not in seen and not key(b, h):
                        seen.add(b)
                        todo.append((b, h, p))
            if not todo:
                break
            say('reading %d versions of files' % len(todo))
            for i in range(0, len(todo), 4000):
                work = [((b, h), p, heads[h], blobs.get(b)) for b, h, p in todo[i:i + 4000]]
                for (b, h), sha, dep, third, data in store.run(jobs, work):
                    k = facts.add(sha, dep, h, third, data)
                    have[b, h if dep else ''] = k
                    facts.db.execute('insert or replace into blobs values(?,?,?)', (b, h if dep else '', k))
                facts.db.commit()
        return {c: {p: key(b, h) for p, b in t.items()} for c, (h, t) in trees.items()}
    finally:
        blobs.close()


def count_one(job):
    """Worker: the snapshot of one commit, written to a file"""
    keys, commit, out, root = job
    facts = store.Facts(os.path.join(store.home(root), 'facts.sqlite'))
    try:
        led, data = (git('show', '%s:%s' % (commit, p), root=root).decode('latin-1').replace('\r\n', '\n') for p in (store.LEDGER, store.SYMBOLS))
        snap = store.snapshot(store.symbols(keys, facts, led, data))
    finally:
        facts.db.close()
    with open(out, 'wb') as f:
        store.pickle.dump(snap, f, 4)
    return out


def at_commits(todo, jobs, root=None, say=lambda s: None):
    """Yields (date, commit, snapshot) for [(date, commit)]"""
    root = root or store.ROOT
    tmp = tempfile.mkdtemp(prefix='names_')
    facts = store.Facts(os.path.join(store.home(root), 'facts.sqlite'))
    pool = None
    try:
        trees = read_commits([c for _, c in todo], facts, jobs, tmp, root, say)
        work = [(trees[c], c, os.path.join(tmp, c + '.pkl'), root) for _, c in todo]
        if len(work) > 1 and jobs > 1:
            pool = ProcessPoolExecutor(min(jobs, len(work)))
        for (date, c), f in zip(todo, (pool.map if pool else map)(count_one, work)):
            with open(f, 'rb') as g:
                snap = store.pickle.load(g)
            os.remove(f)
            yield date, c, snap
    finally:
        if pool:
            pool.shutdown()
        facts.db.close()
        shutil.rmtree(tmp, ignore_errors=True)


def rebuild(jobs=3, root=None, say=lambda s: None):
    """Compute every row again with today's rules"""
    todo, rows, before = days(root), [], None
    names = store.Names(root)
    names.db.execute('delete from event')
    for date, c, snap in at_commits(todo, jobs, root, say):
        diff = changes(before, snap) if before else None
        if diff:
            events(names, date, diff)
        new = rows_of(date, c, snap, diff)
        rows += new
        say('%s %s  generated %s, weak %s, chosen %s' % (date, c, new[0]['generated'], new[0]['weak'], new[0]['chosen']))
        if (date, c) in todo[-2:]:
            store.keep(snap, date, root)
        before = snap
    names.db.close()
    return write(rows, root)


def settle(rows, root=None):
    """Replace `<commit>+` in the rows of the last day by the commit that brought them."""
    last = [r for r in rows if r['date'] == rows[-1]['date']]
    if not last[0]['commit'].endswith('+'):
        return
    found = ''
    for c in git('log', '-20', '--abbrev=9', '--format=%h', '--', TABLE, root=root).decode().split():
        try:
            old = [r for r in read(root, git('show', '%s:%s' % (c, TABLE), root=root).decode()) if r['kind'] == 'all'][-1:]
        except Refused:
            break
        if old and old[0]['ids'] == last[0]['ids'] and old[0]['date'] == last[0]['date']:
            found = c                                          # the oldest commit whose table ends with these rows
        elif found:
            break
    for r in last:
        r['commit'] = found or r['commit']


def update(jobs=3, root=None, say=lambda s: None):
    """Add or refresh the rows of today. True if the table changed."""
    rows = read(root)
    if not rows:
        raise Refused('there is no table yet: run `./sc4 names rebuild`')
    if any(r['rules'] != store.VERSION for r in rows):
        raise Refused('the rules or the scanner changed since the table was made: run `./sc4 names rebuild`')
    names = store.Names(root)
    try:
        snap = names.refresh(jobs, say)
        ids = names.meta('ids')
        last = [r for r in rows if r['kind'] == 'all'][-1]
        if ids == last['ids']:
            if snap:
                store.keep(snap, last['date'], root)
            return False
        date, commit = now(root)
        if date < last['date']:
            raise Refused('this source is older than the last row of the table')
        snap = snap or store.kept(ids, root) or names.refresh(jobs, say, True)
        if date == last['date']:
            rows = [r for r in rows if r['date'] != date]
        diff = None
        if rows:
            settle(rows, root)
            last = [r for r in rows if r['kind'] == 'all'][-1]
            before = store.kept(last['ids'], root)
            if not before:
                if last['commit'].endswith('+'):
                    raise Refused('the source of the rows of %s is not known any more: run `./sc4 names rebuild`' % last['date'])
                before = next(at_commits([(last['date'], last['commit'])], jobs, root, say))[2]
                if before['ids'] != last['ids']:
                    raise Refused('the rows of %s cannot be reproduced from %s: run `./sc4 names rebuild`' % (last['date'], last['commit']))
                store.keep(before, last['date'], root)
            diff = changes(before, snap)
            events(names, date, diff)
        store.keep(snap, date, root)
        return write(rows + rows_of(date, commit, snap, diff), root)
    finally:
        names.db.close()

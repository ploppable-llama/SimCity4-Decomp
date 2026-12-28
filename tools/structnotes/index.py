"""The index: what every function, type and helper looks like now. Computed from the source, kept in
.local/structural/index.sqlite, never committed. Refreshing reads only files that changed."""
import csv
import hashlib
import io
import os
import re
import sqlite3
import sys
from concurrent.futures import ProcessPoolExecutor

from . import cxx, detectors



def _format():
    """The index is rebuilt when the scanner or a detector changes."""
    h = hashlib.sha1()
    for m in (cxx.__file__, detectors.__file__, __file__):
        with open(m, 'rb') as f:
            h.update(f.read())
    return h.hexdigest()[:12]


FORMAT = _format()
THIRD = re.compile(r'(?im)^\s*(//|/?\*).*\borigin:.*(stlport|libpng|zlib|jpeg|giflib|lua|t2k|type solutions|freetype|gimex|'
                   r'miles|directx|sdk|unzip|minizip|mpeg)')
SRC_EXT = ('.c', '.cpp', '.cc')
ROW = re.compile(r'([0-9A-F]{8}) (\S+) text\s+#\s+(\S+)\s+(src/\S+)')

SCHEMA = '''
create table files(path text primary key, size int, mtime int, header int, third int, includes text);
create table fns(va text, path text, qual text, ntok int, body text, use text, names text, how text, main int);
create table types(name text, path text, header int, ntok int, body text, names text);
create table uses(kind text, va text, path text, name text, local int);
create table hits(kind text, subject text, path text, detector text, quote text, n int);
create table meta(key text primary key, value text);
create table sizes(va text primary key, size int, region text);
create index f1 on fns(va); create index f2 on fns(path); create index f3 on types(path); create index f4 on types(name);
create index f5 on hits(path); create index f6 on uses(path);
'''


def demangle(sym):
    """Class::name of a simple mangled name; '' for template instances, thunks and what the compiler generates."""
    m = re.match(r'\?(\?[01]|[A-Za-z_]\w*)@?((?:[A-Za-z_]\w*@)*)@', sym)
    if not m:
        return ''
    scope = [cxx.bare(s) for s in reversed(m.group(2).split('@')) if s]
    if m.group(1) in ('?0', '?1'):
        return '::'.join(scope + [('~' if m.group(1) == '?1' else '') + scope[-1]]) if scope else ''
    return '::'.join(scope + [cxx.bare(m.group(1))])


class Env:
    """Finds declarations by name: in the file, then in the project headers it includes."""

    def __init__(self, src, headers, incdir):
        self.levels = [src] + headers

    def is_type(self, name):
        return any(name in s.types for s in self.levels)

    def find(self, name):
        for s in self.levels:
            if name in s.types:
                return ('type', s.types[name][:2])
            if name in s.macros:
                return ('text', s.macros[name], True)
            if name in s.helpers:
                return ('text', s.helpers[name], False)
            if name in s.decls:
                return ('text', s.decls[name], False)
        return None


class Tree:
    """Reads sources below a root and works out what a file sees through its includes."""

    def __init__(self, root):
        self.root, self.cache = root, {}
        self.inc = os.path.join(root, 'reconstruction', 'include')

    def read(self, path):
        with open(os.path.join(self.root, path), encoding='latin-1', newline='') as f:
            return f.read()

    def header(self, path):
        if path not in self.cache:
            self.cache[path] = cxx.Source(self.read(path))
        return self.cache[path]

    def closure(self, path, src):
        out, todo = [], [(os.path.dirname(path), i) for i in src.includes]
        while todo:
            d, name = todo.pop(0)
            for c in (d + '/' + name, 'reconstruction/include/' + name):
                c = os.path.normpath(c).replace('\\', '/')
                if c.startswith('reconstruction/') and os.path.isfile(os.path.join(self.root, c)):
                    if c not in out and c != path:
                        out.append(c)
                        todo += [(os.path.dirname(c), i) for i in self.header(c).includes]
                    break
        return out

    def view(self, path):
        src = cxx.Source(self.read(path))
        inc = self.closure(path, src)
        return src, inc, Env(src, [self.header(h) for h in inc], self.inc)


def subject_view(tree, path, va, qual=''):
    """(spans, tokens, related declarations, source) of one function, for packets and checks."""
    src, _, env = tree.view(path)
    spans = src.placed.get(va) or (src.by_name(qual) if qual else [])
    toks = cxx.tokens(src.text(spans))
    return spans, toks, cxx.related(toks, env), src


_tree = None


def _start(root):
    global _tree
    _tree = Tree(root)


def scan(job):
    """Index rows of one file. job = (path, [(va, symbol)]) from decompiled.txt."""
    path, rows = job
    header = path.startswith('reconstruction/include/')
    raw = _tree.read(path)
    third = bool(THIRD.search(raw))
    src, inc, env = _tree.view(path)
    r = {'path': path, 'header': header, 'third': third, 'inc': inc, 'fns': [], 'types': [], 'uses': [], 'hits': []}

    macros = {n for s in env.levels for n, t in s.macros.items() if detectors.OFFSET_MACRO.search(t)}

    def add(va, spans, how):
        kind = 'helper' if how == 'helper' else 'fn'
        qual = spans[0]['qual']
        toks = cxx.tokens(src.text(spans))
        rel = cxx.related(toks, env)
        f = cxx.facets(toks, rel)
        r['fns'].append((va, path, qual, len(toks), f['body'], f['use'], f['names'], how))
        reached = {}
        for n in [n for n, _ in rel if n] + [t for t in toks if env.is_type(t)]:
            reached[cxx.bare(n)] = int(n in src.types)
        r['uses'] += [(kind, va, path, n, x) for n, x in sorted(reached.items())]
        if not third:
            code = src.text(spans)
            for (d, q), n in detectors.hits(detectors.FUNCTION, detectors.FUNCTION, src.masked(spans), code).items():
                r['hits'].append((kind, va, path, d, q, n))
            for name in {t for t in toks if t in macros}:
                r['hits'].append((kind, va, path, 'offset-macro', name, toks.count(name)))
    for va, spans in src.placed.items():
        add(va, spans, 'placed')
    for va, sym in rows:                                      # no address in the source: found by name
        if va not in src.placed:
            q = demangle(sym)
            spans = src.by_name(q) if q else []
            if spans:
                add(va, spans, 'named')
    if header:                                                # inline functions written outside a class
        placed = {id(f) for v in src.placed.values() for f in v}
        for f in src.funcs:
            if id(f) not in placed and re.match(r'[A-Za-z_~][\w:~]*\Z', f['qual']):
                add(f['qual'], [f], 'helper')
    for name, (bases, body, a, e) in src.types.items():
        t = cxx.type_tokens(name, bases, body)
        r['types'].append((cxx.bare(name), path, int(header), len(t), cxx.digest(cxx.anonymise(t)),
                           cxx.digest([cxx.bare(x) for x in t])))
    if not third:
        found = detectors.hits(detectors.FILE, detectors.FILE, src.mask, src.code)
        found.update(detectors.hits(detectors.FILE_RAW, detectors.FILE_RAW, raw.replace('\r', ''), raw.replace('\r', '')))
        if header:
            found.update(detectors.hits(detectors.HEADER, detectors.HEADER, src.mask, src.code))
        dead = detectors.unused_declarations(src) if not header else []
        if dead:
            found['unused-decl', dead[0]] = len(dead)
        r['hits'] += [('file', path, path, d, q, n) for (d, q), n in found.items()]
    return r


def walk(root):
    out = {}
    for base in ('reconstruction/src', 'reconstruction/include'):
        todo = [base]
        while todo:
            d = todo.pop()
            try:
                entries = list(os.scandir(os.path.join(root, d)))
            except FileNotFoundError:
                continue
            for e in entries:
                p = d + '/' + e.name
                if e.is_dir(follow_symlinks=False):
                    if e.name != 'stl':
                        todo.append(p)
                elif e.is_file(follow_symlinks=False) and (e.name.lower().endswith(SRC_EXT) or
                                                           (base.endswith('include') and e.name.lower().endswith('.h'))):
                    s = e.stat()
                    out[p] = (s.st_size, s.st_mtime_ns)
    return out


def stamp(path):
    try:
        s = os.stat(path)
        return '%d %d' % (s.st_size, s.st_mtime_ns)
    except OSError:
        return ''


class Index:
    def __init__(self, root, path=None):
        self.root = os.path.abspath(root)
        self.path = path or os.path.join(self.root, '.local', 'structural', 'index.sqlite')
        os.makedirs(os.path.dirname(self.path), exist_ok=True)
        self.db = sqlite3.connect(self.path)
        try:
            ok = self.get('format') == FORMAT
        except sqlite3.DatabaseError:
            ok = False
        if not ok:
            self.db.close()
            if os.path.exists(self.path):
                os.remove(self.path)
            self.db = sqlite3.connect(self.path)
            self.db.executescript(SCHEMA)
            self.put('format', FORMAT)
            self.db.commit()

    def get(self, key):
        r = self.db.execute('select value from meta where key=?', (key,)).fetchone()
        return r[0] if r else ''

    def put(self, key, value):
        self.db.execute('insert or replace into meta values(?,?)', (key, value))

    def ledger(self):
        """{source path: [(address, symbol)]} from reconstruction/decompiled.txt."""
        out = {}
        try:
            with open(os.path.join(self.root, 'reconstruction', 'decompiled.txt'), encoding='latin-1') as f:
                for line in f:
                    m = ROW.match(line)
                    if m:
                        out.setdefault('reconstruction/' + m.group(4), []).append((m.group(1), m.group(3)))
        except OSError:
            pass
        return out

    def refresh(self, force=False, jobs=6, say=lambda s: None):
        """Bring the index up to date. Returns the number of files read again."""
        now = walk(self.root)
        old = {p: (s, m) for p, s, m in self.db.execute('select path,size,mtime from files')}
        gone = [p for p in old if p not in now]
        if old and len(gone) > max(20, len(old) // 20) and not force:
            raise SystemExit('%d of %d indexed files are missing (a build or a checkout in progress?). '
                             'Try again later, or refresh --force if they were really removed.' % (len(gone), len(old)))
        changed = [p for p, s in now.items() if old.get(p) != s]
        led_stamp = stamp(os.path.join(self.root, 'reconstruction', 'decompiled.txt'))
        led_new = led_stamp != self.get('ledger')
        ledger = self.ledger() if changed or led_new else {}
        if led_new:                                            # files whose rows changed
            keys = {p: hashlib.sha1(repr(sorted(r)).encode()).hexdigest()[:12] for p, r in ledger.items()}
            before = dict(x.split(' ') for x in self.get('ledger_rows').split('\n') if x)
            changed += [p for p in set(keys) | set(before) if keys.get(p) != before.get(p) and p in now]
            self.put('ledger_rows', '\n'.join('%s %s' % x for x in sorted(keys.items())))
        dirty = set(changed)
        heads = [p for p in dirty | set(gone) if p.startswith('reconstruction/include/')]
        if heads:                                              # what includes a changed header is read again
            hs = set(heads)
            for p, inc in self.db.execute('select path,includes from files'):
                if p in now and hs.intersection(inc.split('\n')):
                    dirty.add(p)
        for p in dirty | set(gone):
            for t in ('files', 'fns', 'types', 'uses', 'hits'):
                self.db.execute('delete from %s where path=?' % t, (p,))
        work = [(p, ledger.get(p, [])) for p in sorted(dirty)]
        if len(work) > 300 and jobs > 1:
            say('reading %d files' % len(work))
            with ProcessPoolExecutor(jobs, initializer=_start, initargs=(self.root,)) as pool:
                rows = list(pool.map(scan, work, chunksize=40))
        else:
            _start(self.root)
            rows = [scan(w) for w in work]
        for r in rows:
            p = r['path']
            self.db.execute('insert into files values(?,?,?,?,?,?)', (p,) + now[p] + (r['header'], r['third'], '\n'.join(r['inc'])))
            self.db.executemany('insert into fns values(?,?,?,?,?,?,?,?,0)', r['fns'])
            self.db.executemany('insert into types values(?,?,?,?,?,?)', r['types'])
            self.db.executemany('insert into uses values(?,?,?,?,?)', r['uses'])
            self.db.executemany('insert into hits values(?,?,?,?,?,?)', r['hits'])
        if dirty or gone or led_new:
            self.choose()
            self.put('ledger', led_stamp)
        self.sizes()
        self.db.commit()
        return len(dirty) + len(gone)

    def choose(self):
        """One text per address: the file named by decompiled.txt, else the first that places it."""
        owner = {va: p for p, rows in self.ledger().items() for va, _ in rows}
        best = {}
        for rid, va, p, how in self.db.execute('select rowid,va,path,how from fns'):
            k = (owner.get(va) != p, how != 'placed', p, rid)
            if va not in best or k < best[va]:
                best[va] = k
        self.db.execute('update fns set main=0')
        self.db.executemany('update fns set main=1 where rowid=?', [(k[3],) for k in best.values()])
        self.put('rows', str(len(owner)))

    def sizes(self):
        p = os.path.join(self.root, 'work', 'fndb.tsv')
        s = stamp(p)
        if s == self.get('fndb'):
            return
        self.db.execute('delete from sizes')
        if s:
            with open(p, encoding='utf-8', errors='replace', newline='') as f:
                rows = [(r['va'], int(r['size'] or 0), r.get('region') or '') for r in
                        csv.DictReader(io.StringIO(f.read()), delimiter='\t')]
            self.db.executemany('insert or replace into sizes values(?,?,?)', rows)
        self.put('fndb', s)

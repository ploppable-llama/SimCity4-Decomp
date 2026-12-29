"""Where the figures live. Everything is computed from the source; nothing here is worth keeping when it is lost.

.local/semnames/facts.sqlite   what scan.py found in each version of each file, by content: no version is read twice
.local/semnames/names.sqlite   the symbols as they are now, all their names, and what changed on which day (docs/semantic-names.md)
.local/semnames/snap/          the symbols of the last days, to compute the next day's changes
work/names_history.tsv         the only file in git: per day and kind, the counts (tools/semnames/history.py)
"""
import collections
import hashlib
import inspect
import json
import os
import pickle
import re
import sqlite3
import zlib
from concurrent.futures import ProcessPoolExecutor

import vnames
from structnotes import index

from . import model, rules, scan

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
BASE = 'reconstruction/'
SYMBOLS, LEDGER = BASE + 'symbols.txt', BASE + 'decompiled.txt'
QUOTED = re.compile(r'^[ \t]*#[ \t]*include[ \t]*"', re.M)


def home(root=None):
    d = os.path.join(root or ROOT, '.local', 'semnames')
    os.makedirs(d, exist_ok=True)
    return d


def code(*parts):
    """A hash of source text without comments and blank lines"""
    h = hashlib.sha1()
    for x in parts:
        t = x if isinstance(x, str) else inspect.getsource(x)
        h.update('\n'.join(l.rstrip() for l in t.splitlines() if l.strip() and not l.lstrip().startswith('#')).encode())
    return h.hexdigest()


SCANNER = code(scan, vnames.Src, vnames.PP, vnames.Parser, vnames.Cls, vnames.Slot, vnames.split_args, vnames.argtype, vnames.plain, vnames.placeholder,
               vnames.blank, vnames.toks, vnames.TK.pattern + vnames.CM.pattern + vnames.PLACEHOLDER.pattern + repr(sorted(vnames.DEFS)))[:10]
VERSION = '%d.%s' % (rules.VERSION, code(SCANNER, rules, model, index.THIRD.pattern)[:6])


def wanted(path):
    """Is this file read? Sources, and the shared headers without the copied STLport ones."""
    p = path.lower()
    return '/stl/' not in p and (p.startswith(BASE + 'src/') and p.endswith(index.SRC_EXT) or
                                 p.startswith(BASE + 'include/') and p.endswith(index.SRC_EXT + ('.h',)))


def content(raw):
    """(text, hash) of a file; line ends do not count"""
    raw = raw.replace(b'\r\n', b'\n')
    return raw.decode('latin-1'), hashlib.sha1(raw).hexdigest()


def read_one(job):
    """Worker: (tag, path below the header folder, folder, bytes or None) -> (tag, content hash, reads headers, third, facts)"""
    tag, path, folder, raw = job
    full = os.path.join(folder, *path.split('/'))
    if raw is None:
        with open(full, 'rb') as f:
            raw = f.read()
    text, sha = content(raw)
    try:
        r = scan.scan(full, (os.path.join(folder, 'reconstruction', 'include'),), text)
    except Exception as e:                                     # one odd file must not stop the rest; `names status` lists them
        r = {'types': [], 'funcs': [], 'globals': [], 'protos': 0, 'constants': [], 'macros': [], 'error': '%s: %s' % (type(e).__name__, e)}
    return tag, sha, bool(QUOTED.search(text)), bool(index.THIRD.search(text)), zlib.compress(json.dumps(r, separators=(',', ':')).encode(), 6)


class Facts:
    def __init__(self, path=None):
        self.db = sqlite3.connect(path or os.path.join(home(), 'facts.sqlite'), timeout=30)
        self.db.execute('create table if not exists facts(key text primary key, third int, data blob) without rowid')
        self.db.execute('create table if not exists blobs(blob text, heads text, key text, primary key(blob, heads)) without rowid')
        self.db.execute('create table if not exists files(path text primary key, stamp text, key text) without rowid')
        self.db.execute('create table if not exists meta(name text primary key, value text)')
        if self.meta('scanner') != SCANNER:
            for t in ('facts', 'blobs', 'files'):
                self.db.execute('delete from ' + t)
            self.meta('scanner', SCANNER)
            self.db.commit()

    def meta(self, name, value=None):
        if value is not None:
            self.db.execute('insert or replace into meta values(?,?)', (name, value))
            return value
        r = self.db.execute('select value from meta where name=?', (name,)).fetchone()
        return r and r[0]

    def add(self, sha, dep, heads, third, data):
        key = sha + (':' + heads if dep else '')
        self.db.execute('insert or replace into facts values(?,?,?)', (key, int(third), data))
        return key

    def get(self, keys):
        """{key: (third, facts)}"""
        out, keys = {}, list(set(keys))
        for i in range(0, len(keys), 500):
            part = keys[i:i + 500]
            for k, third, d in self.db.execute('select key,third,data from facts where key in (%s)' % ','.join('?' * len(part)), part):
                out[k] = third, json.loads(zlib.decompress(d))
        return out


def run(jobs, todo):
    """read_one over many files; in this process when there are few"""
    if len(todo) < 200 or jobs < 2:
        for x in todo:
            yield read_one(x)
        return
    with ProcessPoolExecutor(jobs) as pool:
        yield from pool.map(read_one, todo, chunksize=40)


def read_tree(root, facts, jobs=3, say=lambda s: None):
    """{path: key} of the working tree; only new content is read."""
    heads, files = [], {}
    for base in ('src', 'include'):
        for d, _, fs in os.walk(os.path.join(root, 'reconstruction', base)):
            rel = os.path.relpath(d, root).replace('\\', '/')
            for f in fs:
                p = rel + '/' + f
                if wanted(p):
                    s = os.stat(os.path.join(d, f))
                    files[p] = '%d %d' % (s.st_size, s.st_mtime_ns)
                if f.lower().endswith('.h') and '/stl/' not in p:
                    with open(os.path.join(d, f), 'rb') as g:
                        heads.append(p + content(g.read())[1])
    heads = hashlib.sha1(''.join(sorted(heads)).encode()).hexdigest()[:10]
    old = {p: (s, k) for p, s, k in facts.db.execute('select path,stamp,key from files')}
    out, todo = {}, []
    for p, s in sorted(files.items()):
        k = old.get(p, ('', ''))
        if k[0] == s and (':' not in k[1] or k[1].endswith(heads)):
            out[p] = k[1]
        else:
            todo.append(p)
    known = {k for k, in facts.db.execute('select key from facts')} if todo else set()
    rest = []
    for p in todo:                                             # touched, but the same content as some version read before?
        with open(os.path.join(root, *p.split('/')), 'rb') as f:
            text, sha = content(f.read())
        k = sha + (':' + heads if QUOTED.search(text) else '')
        if k in known:
            out[p] = k
        else:
            rest.append(p)
    if len(rest) > 1000:
        say('reading %d files (about half a minute)' % len(rest))
    vnames.Src.cache.clear()
    for p, sha, dep, third, data in run(jobs, [(p, p, root, None) for p in rest]):
        out[p] = facts.add(sha, dep, heads, third, data)
    facts.db.executemany('insert or replace into files values(?,?,?)', [(p, files[p], out[p]) for p in todo])
    facts.db.executemany('delete from files where path=?', [(p,) for p in old if p not in files])
    facts.db.commit()
    return out


def symbols(keys, facts, ledger, data, names=False):
    """The symbols of a set of files {path: key}. ledger, data: text of decompiled.txt and symbols.txt"""
    s = model.Symbols(model.data_symbols(data), names)
    led, got = model.ledger(ledger), facts.get(keys.values())
    s.errors = []
    for p in sorted(keys):
        third, r = got[keys[p]]
        if r.get('error'):
            s.errors.append((p, r['error']))
        s.add(p, r, third, led.get(p, ()))
    return s.finish()


def snapshot(s):
    """What the history needs of Symbols, small enough to keep"""
    h = hashlib.sha1('\n'.join(sorted('%s\t%s\t%s' % (i, x[2], x[1]) for i, x in s.sym.items())).encode()).hexdigest()[:10]
    return {'ids': h, 'sym': {i: (x[0], x[2], x[1], x[4]) for i, x in s.sym.items()}, 'types': s.types, 'ltype': s.ltype,
            'decl': dict(s.decl), 'gone': dict(s.gone)}


def keep(snap, date, root=None):
    d = os.path.join(home(root), 'snap')
    os.makedirs(d, exist_ok=True)
    p = os.path.join(d, '%s_%s_%s.pkl' % (VERSION, date, snap['ids']))
    if not os.path.exists(p):
        with open(p + '.new', 'wb') as f:
            pickle.dump(snap, f, 4)
        os.replace(p + '.new', p)
    old = sorted((x for x in os.listdir(d) if x.endswith('.pkl')), key=lambda x: os.path.getmtime(os.path.join(d, x)))
    for x in old[:-3]:
        os.remove(os.path.join(d, x))


def kept(ids, root=None):
    d = os.path.join(home(root), 'snap')
    for x in os.listdir(d) if os.path.isdir(d) else ():
        if x.startswith(VERSION + '_') and x.endswith('_%s.pkl' % ids):
            with open(os.path.join(d, x), 'rb') as f:
                return pickle.load(f)
    return None


SCHEMA = '''
create table file(f integer primary key, path text);
create table sym(k integer primary key, id text unique, kind text, name text, category text, rule text, third int, decls int, f int, owner int);
create table spelling(k int, name text, raw text, f int, n int, main int);
create view symbol as select s.id, s.kind, s.name, s.category, s.rule, s.third, s.decls, file.path, o.id as owner
  from sym s left join file on file.f=s.f left join sym o on o.k=s.owner;
create view name as select s.id, n.name, coalesce(n.raw, n.name) as raw, file.path, n.n, n.main from spelling n join sym s on s.k=n.k join file on file.f=n.f;
create table alias(other text, id text);
create table event(date text, id text, what text, old_name text, old_category text, new_name text, new_category text);
create table meta(name text primary key, value text);
create index s1 on sym(name); create index s2 on sym(owner); create index n1 on spelling(k); create index n2 on spelling(name);
create index a1 on alias(other); create index e1 on event(id);
'''


def owner(i):
    """The function of a parameter or local, the type of a member, slot or enum constant; '' for the rest"""
    k, _, rest = i.partition(':')
    if '/param:' in i or '/local:' in i:
        return i[:i.rindex('/')]
    if k in ('member', 'slot', 'const'):
        m = re.match(r'(.*?):(?:0x[0-9a-f]+|~.*|\??\d+)$', rest)
        return 'type:' + (m.group(1) if m else rest)
    return ''


class Names:
    """The database of the tree as it is. Call refresh() before asking."""

    def __init__(self, root=None, path=None):
        self.root = root or ROOT
        self.path = path or os.path.join(home(self.root), 'names.sqlite')
        self.db = sqlite3.connect(self.path, timeout=30)
        try:
            v = self.meta('version')
        except sqlite3.DatabaseError:
            v = None
        if v != VERSION:
            self.db.close()
            os.remove(self.path)
            self.db = sqlite3.connect(self.path, timeout=30)
            self.db.executescript(SCHEMA)
            self.meta('version', VERSION)
            self.db.commit()

    meta = Facts.meta

    def text(self, path):
        with open(os.path.join(self.root, *path.split('/')), encoding='latin-1') as f:
            return f.read()

    def refresh(self, jobs=3, say=lambda s: None, force=False):
        """Bring the tables up to date with the working tree. Returns the snapshot if anything changed, else None."""
        facts = Facts(os.path.join(home(self.root), 'facts.sqlite'))
        try:
            keys = read_tree(self.root, facts, jobs, say)
            led, data = self.text(LEDGER), self.text(SYMBOLS)
            tree = hashlib.sha1(json.dumps([sorted(keys.items()), led, data]).encode()).hexdigest()
            if self.meta('tree') == tree and not force:
                return None
            s = symbols(keys, facts, led, data, True)
        finally:
            facts.db.close()
        for t in ('sym', 'spelling', 'alias', 'file'):
            self.db.execute('delete from ' + t)
        n = collections.Counter(x[:4] for x in s.names if x[0] in s.sym)
        num = {i: k for k, i in enumerate(s.sym, 1)}
        fil = {p: k for k, p in enumerate(sorted({x[6] for x in s.sym.values()} | {x[3] for x in n}), 1)}
        self.db.executemany('insert into file values(?,?)', ((k, p) for p, k in fil.items()))
        self.db.executemany('insert into sym values(?,?,?,?,?,?,?,?,?,?)', ((num[i], i, *x[:6], fil[x[6]], num.get(owner(i))) for i, x in s.sym.items()))
        self.db.executemany('insert into spelling values(?,?,?,?,?,?)', ((num[i], nm, raw if raw != nm else None, fil[p], c, int(s.sym[i][1] == nm and s.sym[i][6] == p))
                                                                        for (i, nm, raw, p), c in n.items()))
        self.db.executemany('insert into alias values(?,?)', self.vtables(s.sym))
        snap = snapshot(s)
        self.meta('tree', tree)
        self.meta('ids', snap['ids'])
        self.meta('decl', json.dumps([[*k, v] for k, v in s.decl.items()]))
        self.meta('gone', json.dumps([[*k, v] for k, v in s.gone.items()]))
        self.meta('errors', json.dumps(s.errors))
        self.db.commit()
        return snap

    def vtables(self, sym):
        """slot:<vtable address>:<n> for the classes that have exactly one table in work/gx/classtables"""
        by = collections.defaultdict(list)
        for r in vnames.rows(os.path.join(self.root, 'work', 'gx', 'classtables', 'vtables.tsv')):
            by[r['class']].append(r['va'])
        for i in sym:
            if i.startswith('slot:') and '@' not in i and '?' not in i:
                c, k = i[5:].rsplit(':', 1)
                if len(by.get(c, ())) == 1:
                    yield 'slot:%s:%s' % (by[c][0], k), i

    def names_of(self, i):
        """Every name a symbol has in our files, without tool suffixes: [(name, declarations, [paths])], most used first"""
        out = {}
        for n, c, p in self.db.execute('select name,n,path from name where id=?', (i,)):
            e = out.setdefault(n, [0, []])
            e[0] += c
            e[1].append(p)
        return [(n, c, sorted(set(p))) for n, (c, p) in sorted(out.items(), key=lambda x: (-x[1][0], x[0]))]

    def resolve(self, text):
        """Ids for an id, an alias, an address, Class::name or a bare name"""
        def q(s, *a):
            return [r[0] for r in self.db.execute(s, a)]
        got = q('select id from symbol where id=?', text) or q('select id from alias where other=?', text)
        if got:
            return got
        t = text[2:] if text.lower().startswith('0x') else text
        if re.match(r'[0-9A-Fa-f]{6,8}$', t):
            va = t.upper().zfill(8)
            got = q('select id from symbol where id in (?,?)', 'fn:' + va, 'data:' + va)
            if got:
                return got
        if '::' in text:
            c, n = text.rsplit('::', 1)
            return q("select id from symbol where name=? and (owner=? or substr(id,1,?)=?)", n, 'type:' + c, len(c) + 9, 'helper:%s::' % c)
        return q('select id from symbol where name=? order by id', rules.bare(text)) or q('select distinct id from name where name=?', rules.bare(text))

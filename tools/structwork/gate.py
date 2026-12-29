"""What a structural patch may do: paths and content (gate), issues per file (ratchet), functions kept (ledger), and the
shards that say which files are whose (deal)."""
import collections
import json
import os
import re
import shutil
import sys
import tempfile

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import struct_history  # noqa: E402
from structnotes import cxx, index, rules as rulefiles, status  # noqa: E402
from structwork import trees  # noqa: E402

SRC, INC = trees.SRC, trees.INC
LIMIT = {
    'inline assembly': r'\b(?:_{0,2}asm|_{1,2}emit|naked)\b',
    'volatile': r'\bvolatile\b',
    '#import': r'^[ \t]*#[ \t]*import\b',
    'STLport define': r'^[ \t]*#[ \t]*(?:define|undef)[ \t]+_*STLP?\w*',
    'define of a reserved or SC4_SUPPORTS name': r'^[ \t]*#[ \t]*(?:define|undef)[ \t]+(?:_\w+|SC4_SUPPORTS\w*|private|protected)\b',
    'token pasting': r'##',
    '#line, _Pragma or a trigraph': r'^[ \t]*#[ \t]*line\b|\b_{1,2}[Pp]ragma\b|\?\?[=/\'()!<>-]',
    '__declspec': r'\b__declspec\b',
    'macro in #include': r'^[ \t]*#[ \t]*include[ \t]+[A-Za-z_]',
}
LIMIT = {k: re.compile(v, re.M) for k, v in LIMIT.items()}
PRAGMA = re.compile(r'^[ \t]*#[ \t]*pragma\b[^\n]*', re.M)
KEEP = re.compile(r'^[ \t]*//[ \t]*(?:@place\b|flags:)[^\n]*|^[^\n]*\b(?:origin:|[Ll]icen[cs]e|[Cc]opyright)[^\n]*', re.M)


def count(items):
    return collections.Counter(' '.join(x.split()) for x in items)


def content(path, old, new, shard):
    """why this change of one file is refused"""
    out = []
    a, b = [(x or b'').decode('latin-1') for x in (old, new)]
    for w, x in (('\\r\\n', '\r\n'), ('\\n', '\n'), ('\\r', '\r')):
        def has(t):
            return x in (t if len(x) == 2 else t.replace('\r\n', ''))
        if old is not None and has(b) and not has(a):
            out.append('line endings: %s is new in this file' % w)
    if re.search(r'[^\t\n\r\x20-\x7e]', b) and not re.search(r'[^\t\n\r\x20-\x7e]', a):
        out.append('a character outside printable ASCII')
    a, b = a.replace('\r\n', '\n'), b.replace('\r\n', '\n')
    if old is not None and path.startswith(SRC) and a.split('\n')[0] != b.split('\n')[0] and \
            ('flags:' in a.split('\n')[0] or 'flags:' in b.split('\n')[0]):
        out.append('the // flags: line changed')
    x, y = count(KEEP.findall(a)), count(KEEP.findall(b))
    if x != y and not (x - y == collections.Counter() and not any('flags:' in k or '@place' in k for k in y - x)):
        out.append('@place, flags, origin or licence lines changed: %s' % '; '.join(list((x - y) + (y - x))[:3])[:160])
    a, b = [re.sub(r'\\\n', '', t) for t in (a, b)]
    x, y = count(PRAGMA.findall(a)), count(PRAGMA.findall(b))
    seg = lambda c: {k: n for k, n in c.items() if 'code_seg' in k}
    if seg(x) != seg(y):
        out.append('code_seg pragmas changed: %s' % '; '.join(list((x - y) + (y - x))[:3])[:160])
    more = [k for k in y - x if 'code_seg' not in k and k not in shard.get('pragmas', ())]
    if more:
        out.append('new pragma: %s' % '; '.join(more)[:160])
    a, b = [cxx.Source(t).mask for t in (a, b)]
    for what, r in LIMIT.items():
        n, m = len(r.findall(a)), len(r.findall(b))
        if m > n:
            out.append('%s: %d, before %d' % (what, m, n))
    raw = lambda t: {(p or q).replace('\\', '/') for p, q in trees.INCLUDE.findall(t)}
    more = raw((new or b'').decode('latin-1').replace('\r\n', '\n')) - raw((old or b'').decode('latin-1').replace('\r\n', '\n')) - set(shard.get('includes', ()))
    if more:
        out.append('include not on the list: %s' % ' '.join(sorted(more))[:160])
    return out


def gate(ref, head, shard):
    """[(path, why refused)] of a commit `head`, or of the working tree when it is None. Nothing of the patch is run."""
    bad, files, add = [], set(shard['files']) | set(shard.get('headers', ())), set(shard.get('new', ()))
    if head:
        raw = trees.git('diff', '--raw', '--no-renames', '--no-abbrev', '-z', ref, head).decode('utf-8', 'replace').split('\0')
        rows = [(raw[i].split(), raw[i + 1]) for i in range(0, len(raw) - 1, 2)]
        ch = [(r[4], p, r[0].lstrip(':'), r[1]) for r, p in rows]
    else:
        raw = trees.git('diff', '--name-status', '--no-renames', '-z', ref).decode().split('\0')
        ch = [(raw[i], raw[i + 1], '', '') for i in range(0, len(raw) - 1, 2)]
        ch += [('A', p, '', '') for p in trees.git('ls-files', '-o', '--exclude-standard', '-z').decode().split('\0') if p]
    good = []
    for s, p, m, n in ch:
        if s == 'M' and p in files or s == 'A' and p in add:
            if s == 'M' and m != n or n not in ('', '100644'):
                bad.append((p, 'file mode %s, before %s' % (n, m)))
            elif not head and os.path.islink(os.path.join(trees.ROOT, p)):
                bad.append((p, 'a link'))
            else:
                good.append(p)
        else:
            bad.append((p, {'M': 'not in the shard', 'A': 'new file, not allowed by the shard', 'D': 'removed'}.get(s, 'changed type')))
    old = trees.old_texts(ref, good)
    new = trees.old_texts(head, good) if head else {p: trees.new_text(p) for p in good}
    for p in good:
        bad += [(p, w) for w in content(p, old[p], new[p], shard)]
    return good, bad


# --- issues per file

def counting():
    rs = rulefiles.load(struct_history.STORE)
    return {r.detector: (i, bool(r.gate)) for i, r in rs.items() if r.check == 'script'}


def issue_table(texts, headers_from, common, ledger):
    """{path: Counter(rule)} for the given {path: bytes}, as the linter counts; `common`: types that several files define"""
    by, top = counting(), tempfile.mkdtemp(prefix='struct_')
    try:
        for p, t in dict(headers_from, **texts).items():
            d = os.path.join(top, *p.split('/'))
            os.makedirs(os.path.dirname(d), exist_ok=True)
            with open(d, 'wb') as f:
                f.write(t)
        index._start(top)
        out = {}
        for p in texts:
            c, r = collections.Counter(), index.scan((p, ledger.get(p, [])))
            for _, _, _, d, _, n in r['hits']:
                if d in by:
                    c[by[d][0]] += n
            if 'private-type' in by and not r['third']:
                c[by['private-type'][0]] += sum(1 for k, _, _, n, local in r['uses'] if k == 'fn' and local and n in common)
            out[p] = c
        return out
    finally:
        shutil.rmtree(top, ignore_errors=True)


def ratchet(ref, paths, shard):
    """(rows that count higher, {rule: (before, after)}) for the touched files"""
    ix = index.Index(trees.ROOT)
    ix.refresh(jobs=2)
    n = collections.defaultdict(set)
    for name, p in ix.db.execute('select name,path from types'):
        n[name].add(p)
    ledger = ix.ledger()
    ix.db.close()
    heads = [p for p in trees.git('ls-tree', '-r', '--name-only', ref, '--', INC).decode().splitlines()]
    ho, hn = trees.old_texts(ref, heads), {}
    for d, _, fs in os.walk(os.path.join(trees.ROOT, INC)):
        for f in fs:
            p = os.path.relpath(os.path.join(d, f), trees.ROOT).replace(os.sep, '/')
            hn[p] = trees.new_text(p)
    old = {p: t for p, t in trees.old_texts(ref, paths).items() if t is not None}
    new = {p: trees.new_text(p) for p in paths if trees.new_text(p) is not None}
    # a type counts as shared property when it was so before the change or is now
    was = collections.defaultdict(set)
    for texts in (old, ho):
        for p, t in texts.items():
            for name in cxx.Source(t.decode('latin-1')).types:
                was[cxx.bare(name)].add(p)
    common = {k for k in set(n) | set(was) if len(n.get(k, set()) | was.get(k, set())) > 1}
    a, b = issue_table(old, ho, common, ledger), issue_table(new, hn, common, ledger)
    gates = {i for i, g in counting().values() if g}
    allow, worse, total = shard.get('may_rise', {}), [], collections.defaultdict(lambda: [0, 0])
    for p in b:
        x = a.get(p, collections.Counter())
        for r in set(x) | set(b[p]):
            total[r][0] += x[r]
            total[r][1] += b[p][r]
            if b[p][r] > x[r] + (allow.get(r, 0) if isinstance(allow, dict) else 0):
                worse.append((p, r, x[r], b[p][r], r in gates))
    return worse, {r: tuple(v) for r, v in total.items()}


# --- no function lost

def ledger_rows(text):
    d = collections.defaultdict(set)
    for l in text.splitlines():
        w = l.split()
        if len(w) > 4 and w[2] in ('text', 'rdata', 'data', 'bss', 'data1'):
            d['text' if w[2] == 'text' else 'data'].add((w[0], w[1]))
    return d


def ledger(ref):
    """{kind: (rows before, rows now, rows lost, rows new)} of the whole program"""
    p = 'reconstruction/decompiled.txt'
    a = ledger_rows(trees.old_texts(ref, [p])[p].decode('latin-1'))
    b = ledger_rows(trees.new_text(p).decode('latin-1'))
    return {k: (len(a[k]), len(b[k]), sorted(a[k] - b[k]), sorted(b[k] - a[k])) for k in ('text', 'data')}


# --- shards

def deal(types=(), rules=(), shards=3, size=40, skip=(), folder='', includes=(), files=()):
    """Disjoint shards of files that hold private copies of `types` or hits of `rules`, or are in `files`, with these findings; folders stay
    together where they fit."""
    ix = index.Index(trees.ROOT)
    ix.refresh(jobs=2)
    st = status.Status(ix, struct_history.STORE, rulefiles.load(struct_history.STORE), struct_history.config())
    hits = collections.defaultdict(list)
    for sid, h in st.hits.items():
        s = st.subjects[sid]
        if not s.third and s.path.startswith(SRC):
            for rule, quote, n, fid in h:
                if not st.script_state(fid):
                    hits[s.path].append((rule, sid, quote, n))
    want = set(rules)
    pick = {p for p, h in hits.items() if any(r in want for r, *_ in h)} if want else set()
    if types:
        third = {p for p, in ix.db.execute('select path from files where third=1')}
        marks = ','.join('?' * len(types))
        pick |= {p for p, in ix.db.execute('select distinct path from types where header=0 and name in (%s)' % marks, list(types))} - third
    ix.db.close()
    pick |= {p for p in files if os.path.isfile(os.path.join(trees.ROOT, p))}
    skip = {os.path.splitext(os.path.basename(x))[0].lower() for x in skip}
    pick = sorted(p for p in pick if p.startswith(SRC + folder) and os.path.splitext(os.path.basename(p))[0].lower() not in skip)
    by = collections.defaultdict(list)
    for p in pick:
        by[os.path.dirname(p)].append(p)
    out = [[] for _ in range(shards)]
    for d in sorted(by, key=lambda d: (-len(by[d]), d)):
        for i in range(0, len(by[d]), size):
            part = by[d][i:i + size]
            s = min(out, key=len)
            if len(s) + len(part) <= size:
                s += part
    head = trees.git('rev-parse', 'HEAD').decode().strip()
    assert len({p for s in out for p in s}) == sum(map(len, out))
    return [dict(shard=k + 1, base=head, types=list(types), rules=list(rules), files=sorted(s), headers=[], includes=list(includes),
                 may_rise={}, findings={p: sorted({(r, q, i) for r, i, q, _ in hits[p] if r in want or q in types}) for p in sorted(s)})
            for k, s in enumerate(out) if s], len(pick)


def write(shards, folder, name):
    os.makedirs(folder, exist_ok=True)
    for s in shards:
        p = os.path.join(folder, '%s_%d.json' % (name, s['shard']))
        if os.path.exists(p):
            raise trees.Fail('%s exists' % p)
        with open(p, 'w', newline='\n') as f:
            json.dump(s, f, indent=1)
        yield p

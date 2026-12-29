"""What people and agents say about names: names/records/<month>/<handle>-<hash>.jsonl, one file per session.

The first line says who and when, every other line is one statement. A file is never changed: its name carries the hash of its
content. Two sessions therefore never touch the same file. A statement is retracted by a new one that names it.

    {"kind":"batch","v":1,"by":"handle","on":"2026-12-29","reader":"person"}
    {"op":"support","s":"fn:009174F6","name":"cRZVariant::GetValBool","why":"...","read":"<hash of the function>","cites":"..."}
    {"op":"dispute", ..., "hard":"opposite"}          only with a hard reason does it count
    {"op":"retract","at":"<hash of the file>:<line>","why":"..."}
"""
import datetime
import hashlib
import json
import os
import re

from structnotes.store import HANDLE, text_problem

from . import sources

OPS = ('propose', 'support', 'dispute', 'retract')
HARD = {'args': 'number or size of the arguments cannot fit', 'type': 'the types cannot fit', 'opposite': 'it does the opposite (Get for Set)',
        'other-symbol': 'the name clearly belongs to another function'}
SUBJECT = re.compile(r'fn:[0-9A-F]{8}\Z')
NAME = re.compile(r'(?:[A-Za-z_]\w{0,79}::){0,4}~?[A-Za-z_]\w{0,79}\Z')
AT = re.compile(r'[0-9a-f]{12}:\d{1,4}\Z')
FIELDS = {'retract': ({'op', 'at', 'why'}, set()), 'dispute': ({'op', 's', 'name', 'why'}, {'read', 'cites', 'hard'}),
          'propose': ({'op', 's', 'name', 'why'}, {'read', 'cites'}), 'support': ({'op', 's', 'name', 'why'}, {'read', 'cites'})}
MAX_FILE, MAX_TEXT = 300_000, 200


def folder(root=None):
    return os.path.join(root or sources.ROOT, 'names', 'records')


def maintainers(root=None):
    try:
        with open(os.path.join(root or sources.ROOT, 'structural', 'config.json'), encoding='utf-8') as f:
            return json.load(f).get('maintainers', [])
    except OSError:
        return []


class Bodies:
    """Hash of a function's bytes in the original: what a reader has read. It never changes, so a reading does not go stale."""

    def __init__(self, sizes, file=None):
        self.sizes, self.file, self.exe = sizes, file or sources.path('work/reference.exe'), None

    def hash(self, va):
        """12 digits; '' for no such function; None without the executable"""
        if va not in self.sizes:
            return ''
        if self.exe is None:
            if not os.path.exists(self.file):
                return None
            self.exe = sources.Exe(self.file)
        return hashlib.sha256(self.exe.read(int(va, 16), self.sizes[va][0])).hexdigest()[:12]


def problem(r, bodies):
    """Why one statement is not acceptable; '' if it is"""
    if not isinstance(r, dict) or r.get('op') not in OPS:
        return 'not a known statement'
    need, may = FIELDS[r['op']]
    if need - set(r) or set(r) - need - may:
        return 'missing or unknown fields: %s' % sorted((need - set(r)) | (set(r) - need - may))
    if not all(isinstance(v, str) for v in r.values()):
        return 'every field is text'
    p = text_problem(r['why'], MAX_TEXT, 'why')
    if p or r['op'] == 'retract':
        return p or ('' if AT.match(r['at']) else 'retract what? <hash of the file>:<line>')
    if not SUBJECT.match(r['s']):
        return 'the subject is a function, fn:0046AEC0'
    if not NAME.match(r['name']):
        return 'not a name'
    if r.get('hard', 'args') not in HARD:
        return 'hard is one of ' + ', '.join(HARD)
    if ('read' in r) != ('cites' in r):
        return 'a reading needs both: the hash of what was read, and what in it shows the point'
    if 'read' in r:
        h = bodies.hash(r['s'][3:])
        if h == '':
            return 'no such function'
        if h is not None and h != r['read']:
            return 'the hash is not that of the function'
        return text_problem(r['cites'], MAX_TEXT, 'cites')
    return ''


def parse(data, bodies, name='', allowed=None):
    """(statements with by, reader, on and at; errors) of one file. A file with an error is not used at all."""
    h, errs, out, head = hashlib.sha256(data).hexdigest()[:12], [], [], {}
    if len(data) > MAX_FILE:
        return [], ['larger than %d bytes' % MAX_FILE]
    for n, line in enumerate(data.decode('utf-8', 'replace').splitlines(), 1):
        try:
            r = json.loads(line)
        except (ValueError, RecursionError):
            errs.append('line %d is not JSON' % n)
            continue
        if n == 1:
            try:
                ok = set(r) == {'kind', 'v', 'by', 'on', 'reader'} and r['kind'] == 'batch' and r['v'] == 1 and HANDLE.match(r['by']) and \
                    r['reader'] in ('person', 'model') and datetime.date.fromisoformat(r['on'])
            except (TypeError, ValueError):
                ok = False
            if not ok:
                return [], ['the first line does not say who, when and what kind of reader']
            head = r
            if allowed is not None and r['by'] not in allowed:
                errs.append('statements by %s are not accepted: only the maintainers add them for now' % r['by'])
            continue
        p = problem(r, bodies)
        if p:
            errs.append('line %d: %s' % (n, p))
        else:
            out.append(dict(r, by=head['by'], on=head['on'], reader=head['reader'], id='%s:%d' % (h, n)))
    if not head:
        errs.append('empty')
    elif name and name != '%s-%s.jsonl' % (head['by'], h):
        errs.append('the name does not carry handle and hash of the content: the file was changed after it was written')
    return ([] if errs else out), errs


def load(bodies, root=None):
    """({function: statements that stand}, [(file, error)])"""
    boss, every, errs = maintainers(root), {}, []
    for d, _, fs in sorted(os.walk(folder(root))):
        for f in sorted(x for x in fs if x.endswith('.jsonl')):
            with open(os.path.join(d, f), 'rb') as g:
                got, bad = parse(g.read(), bodies, f, boss)
            every.update((r['id'], r) for r in got)
            errs += [(f, e) for e in bad]
    gone = set()
    for r in every.values():
        if r['op'] == 'retract':
            if r['at'] not in every:
                errs.append((r['id'], 'retracts %s, which is not there' % r['at']))
            elif r['by'] == every[r['at']]['by'] or r['by'] in boss:
                gone.add(r['at'])
    out = {}
    for i, r in every.items():
        if r['op'] != 'retract' and i not in gone:
            out.setdefault(r['s'][3:], []).append(r)
    return out, errs


def write(statements, by, reader, bodies, root=None, on=None):
    """One session as one new file; returns its path"""
    on = on or datetime.date.today().isoformat()
    head = {'kind': 'batch', 'v': 1, 'by': by, 'on': on, 'reader': reader}
    data = ''.join(json.dumps(r, separators=(',', ':')) + '\n' for r in [head] + statements).encode()
    name = '%s-%s.jsonl' % (by, hashlib.sha256(data).hexdigest()[:12])
    _, errs = parse(data, bodies, name, maintainers(root))
    if errs:
        raise ValueError('; '.join(errs[:5]))
    d = os.path.join(folder(root), on[:7])
    os.makedirs(d, exist_ok=True)
    with open(os.path.join(d, name), 'xb') as f:
        f.write(data)
    return os.path.join(d, name)

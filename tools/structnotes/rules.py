"""Rule files: loading, checking, versions, and the generated rule table."""
import glob
import hashlib
import json
import os
import re
import tomllib

from . import detectors

NEEDED = {'id', 'version', 'title', 'requirement', 'subjects', 'check', 'fix'}
AGENT = {'facet', 'level', 'ask', 'report', 'skip', 'example', 'good'}
ALLOWED = NEEDED | AGENT | {'detector', 'precision', 'gate', 'feeds', 'accepts'}
JUDGED = ('subjects', 'check', 'detector', 'facet', 'ask', 'report', 'skip')     # what a review depends on
VIRTUAL = {'private-type', 'unused-decl', 'offset-macro'}                       # detectors that are not one pattern
ID = re.compile(r'[a-z0-9]+(?:-[a-z0-9]+)+\Z')


class Rule(dict):
    __getattr__ = dict.get

    def ok_version(self, v):
        """Is a review made under version v still good? `accepts` names the oldest version that is."""
        return self.get('accepts', self['version']) <= v <= self['version']

    def fingerprint(self):
        return hashlib.sha1(json.dumps([self.get(k) for k in JUDGED]).encode()).hexdigest()[:12]


def load(folder):
    out = {}
    for f in sorted(glob.glob(os.path.join(folder, 'rules', '*.toml'))):
        with open(f, 'rb') as h:
            for r in tomllib.load(h).get('rule', []):
                r = Rule(r)
                r['file'] = os.path.basename(f)
                if r.get('id') in out:
                    raise SystemExit('rule %s is defined twice' % r['id'])
                out[r.get('id')] = r
    return out


def lock_path(folder):
    return os.path.join(folder, 'rules', 'rules.lock.json')


def read_lock(folder):
    try:
        with open(lock_path(folder), encoding='utf-8') as f:
            return json.load(f)
    except OSError:
        return {}


def problems(rules, folder, doc=None):
    """Everything wrong with the rule files; with `doc`, also where they and the requirements document differ."""
    bad, lock = [], read_lock(folder)
    known = set(detectors.FUNCTION) | set(detectors.FILE) | set(detectors.FILE_RAW) | set(detectors.HEADER) | VIRTUAL
    for i, r in rules.items():
        need = NEEDED | (AGENT if r.check == 'agent' else {'detector', 'precision'})
        miss, extra = need - set(r), set(r) - ALLOWED - {'file'}
        if miss or extra:
            bad.append('%s: missing %s, unknown %s' % (i, sorted(miss), sorted(extra)))
            continue
        if not ID.match(i):
            bad.append('%s: not a valid id' % i)
        if r.check not in ('agent', 'script') or r.facet not in (None, 'body', 'use', 'names') \
                or r.level not in (None, 'S1', 'S2', 'S3', 'P') or set(r.subjects) - {'fn', 'type', 'helper', 'file'}:
            bad.append('%s: bad check, facet, level or subjects' % i)
        if r.check == 'script' and r.detector not in known:
            bad.append('%s: no detector %s' % (i, r.detector))
        if r.feeds and (r.feeds not in rules or rules[r.feeds].check != 'agent' or r.gate):
            bad.append('%s: feeds must name an agent rule, and such a rule does not gate' % i)
        old = lock.get(i)
        if not old:
            bad.append('%s: not in rules.lock.json (run: rules lock)' % i)
        elif old['hash'] != r.fingerprint() and old['version'] == r['version']:
            bad.append('%s: its meaning changed but not its version' % i)
        elif old['version'] != r['version']:
            bad.append('%s: version differs from rules.lock.json (run: rules lock)' % i)
    for i in lock:
        if i not in rules:
            bad.append('%s: in the lock but gone; keep a removed id out of use (run: rules lock)' % i)
    if doc:
        have = requirements(doc)
        for i, r in rules.items():
            for n, title in r['requirement'].items():
                t = have.get(int(n))
                if t is None or not plain(t).startswith(plain(title)):
                    bad.append('%s: requirement %s is "%s" in the document, "%s" in the rule' % (i, n, t, title))
    return bad


def plain(s):
    return re.sub(r'[^a-z0-9]+', ' ', s.lower()).strip()


def requirements(doc):
    """{number: bold title} of the numbered list in the requirements document."""
    out = {}
    with open(doc, encoding='utf-8') as f:
        text = f.read()
    for m in re.finditer(r'(?m)^(\d+)\. (?:\*\*(.+?)\*\*)?(.*)$', re.sub(r'\n {3,}', ' ', text)):
        out.setdefault(int(m.group(1)), (m.group(2) or m.group(3)).strip())      # later lists count from 1 again
    return out


def write_lock(rules, folder, editorial=()):
    """Record versions. A changed meaning without a new version is refused, except for ids named as editorial."""
    old = read_lock(folder)
    for i, r in rules.items():
        o = old.get(i)
        if o and o['hash'] != r.fingerprint() and o['version'] >= r['version'] and i not in editorial:
            raise SystemExit('%s: raise its version, or pass --editorial %s if old reviews stay valid' % (i, i))
    data = {i: {'version': r['version'], 'hash': r.fingerprint()} for i, r in sorted(rules.items())}
    with open(lock_path(folder), 'w', encoding='utf-8', newline='\n') as f:
        f.write(json.dumps(data, indent=1) + '\n')


def table(rules, doc=None):
    """The rule table for people: docs/structural-rules.md."""
    o = ['# Structural rules', '', 'Generated from `structural/rules/*.toml` by `struct_notes.py rules render`. Do not edit.', '',
         'What the levels mean: [`decompilation-levels.md`](decompilation-levels.md). `Precision`: right hits in a sample of what the script found.',
         'New rules are added as cases turn up, so a function in which nothing was found is not proven free of problems.', '',
         '| Rule | Version | Requirement | Checked by | Level | Counts | Precision |', '|---|---|---|---|---|---|---|']
    for i, r in sorted(rules.items()):
        how = 'reviewer (%s)' % r.facet if r.check == 'agent' else 'script'
        count = 'yes' if r.check == 'agent' or r.gate else ('candidate for `%s`' % r.feeds if r.feeds else 'reported only')
        o.append('| `%s` | %d | %s | %s | %s | %s | %s |' % (i, r['version'], ', '.join(sorted(r['requirement'], key=int)), how,
                                                           r.level or '-', count, r.precision or 'see audits'))
    for i, r in sorted(rules.items()):
        o += ['', '## %s' % i, '', r['title'] + '.']
        if r.check == 'agent':
            o += ['', '- **Question:** ' + r['ask'], '- **Report:** ' + r['report'], '- **Do not report:** ' + r['skip'],
                  '- **Example:** `%s`' % r['example'], '- **Better:** `%s`' % r['good']]
        o += ([''] if r.check == 'script' else []) + ['- **Fix:** ' + r['fix']]
    if doc:
        have = requirements(doc)
        used = {int(n) for r in rules.values() for n in r['requirement']}
        o += ['', '## Requirements without a rule', '']
        o += ['- %d. %s' % (n, t) for n, t in sorted(have.items()) if n not in used]
    return '\n'.join(o) + '\n'

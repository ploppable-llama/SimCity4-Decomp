"""The committed store: small append-only files, one per contribution, structural/records/<month>/<handle>-<hash>.jsonl.

A file starts with a `batch` line (who, when, which rules in which version) and is never changed afterwards; its
name contains the hash of its content. Two pull requests therefore never touch the same file, and what a finding's state
is follows from the set of files, not from the order in which they were merged."""
import datetime
import hashlib
import json
import os
import re

from . import cxx

HANDLE = re.compile(r'[A-Za-z0-9](?:[A-Za-z0-9-]{0,38})\Z')
SUBJECT = re.compile(r'(?:fn:[0-9A-F]{8}|(?:type|helper):[A-Za-z_][\w:~]{0,99}|file:reconstruction/(?:src|include)/[\w./+-]{1,180})\Z')
HEX = re.compile(r'[0-9a-f]{12}\Z')
FID = re.compile(r'F[0-9a-f]{10}\Z')
SAY = ('confirm', 'reject', 'gone', 'accept', 'fix')
SURE = ('high', 'medium', 'low')
FACETS = ('body', 'use', 'names')
MAX_FILE, MAX_LINE, MAX_NOTE, MAX_QUOTE = 300_000, 1500, 240, 200
# A note is read by agents later. It is a remark about code: no links, mentions, markup or control characters.
NOTE_BAD = re.compile(r'https?:|www\.|(?<!\w)@\w|```|<!--|</|<(?:system|user|human|script|img|a)\b|[^\x20-\x7e]|\bignore (?:all|any|the|previous)\b|'
                      r'\b(?:system prompt|instructions?|you must|assistant|run the|execute)\b', re.I)
FIELDS = {
    'batch': ({'kind', 'v', 'by', 'on', 'rules'}, set()),
    'review': ({'kind', 's', 'h', 'n'}, {'r', 'unsure'}),
    'finding': ({'kind', 'id', 's', 'rule', 'quote', 'at', 'sure'}, {'note', 'group'}),
    'verdict': ({'kind', 'id', 's', 'rule', 'say'}, {'h', 'why'}),
    'rename': ({'kind', 'from', 'to'}, set()),
}


def finding_id(subject, rule, quote):
    return 'F' + hashlib.sha1('\x1f'.join([subject, rule] + [cxx.bare(t) for t in cxx.tokens(quote)]).encode()).hexdigest()[:10]


def text_problem(s, limit, what):
    if not isinstance(s, str) or not 3 <= len(s) <= limit:
        return '%s must be 3 to %d characters' % (what, limit)
    m = NOTE_BAD.search(s)
    return '%s contains %r, which is not allowed' % (what, m.group(0)) if m else ''


def problems(rec, rules):
    """Why one record is not acceptable; '' if it is."""
    if not isinstance(rec, dict) or rec.get('kind') not in FIELDS:
        return 'not a known kind of record'
    need, may = FIELDS[rec['kind']]
    if need - set(rec) or set(rec) - need - may:
        return 'missing or unknown fields: %s' % sorted((need - set(rec)) | (set(rec) - need - may))
    k = rec['kind']
    try:
        if k == 'batch':
            if rec['v'] != 1 or not HANDLE.match(rec['by']) or not datetime.date.fromisoformat(rec['on']):
                return 'bad version, handle or date'
            if not isinstance(rec['rules'], dict) or not all(isinstance(v, int) for v in rec['rules'].values()):
                return 'bad rules'
            un = [r for r in rec['rules'] if r not in rules]
            return 'unknown rules %s' % un if un else ''
        if k == 'rename':
            ok = SUBJECT.match(rec['from']) and SUBJECT.match(rec['to']) and rec['from'].split(':')[0] == rec['to'].split(':')[0]
            return '' if ok and not rec['from'].startswith('fn:') else 'a rename joins two types, helpers or files'
        if not SUBJECT.match(rec['s']):
            return 'bad subject'
        if k == 'review':
            if set(rec['h']) != set(FACETS) or not all(HEX.match(x) for x in rec['h'].values()) or not isinstance(rec['n'], int):
                return 'bad hashes'
            if not all(isinstance(x, str) and x in rules for x in list(rec.get('r', [])) + list(rec.get('unsure', []))):
                return 'unknown rule'
            return ''
        if not FID.match(rec['id']) or rec['rule'] not in rules:
            return 'bad id or unknown rule'
        if k == 'verdict':
            if rec['say'] not in SAY or ('h' in rec and not HEX.match(rec['h'])):
                return 'bad verdict'
            if rec['say'] in ('accept', 'reject') and 'why' not in rec:
                return '%s needs a reason (why)' % rec['say']
            return text_problem(rec['why'], MAX_NOTE, 'why') if 'why' in rec else ''
        if rec['sure'] not in SURE or rules[rec['rule']].check != 'agent':
            return 'bad sure, or a finding for a script rule'
        q = rec['quote']
        if not isinstance(q, str) or not 1 <= len(q) <= MAX_QUOTE or re.search(r'[^\x20-\x7e]', q):
            return 'quote must be 1 to %d printable characters' % MAX_QUOTE
        if rec['id'] != finding_id(rec['s'], rec['rule'], q):
            return 'id does not belong to this subject, rule and quote'
        a = rec['at']
        if not (isinstance(a, list) and len(a) == 2 and all(type(x) is int and 0 <= x < 10 ** 6 for x in a)):
            return 'bad position'
        if 'group' in rec and not re.match(r'[a-z0-9][a-z0-9-]{2,39}\Z', rec['group']):
            return 'bad group'
        return text_problem(rec['note'], MAX_NOTE, 'note') if 'note' in rec else ''
    except (TypeError, ValueError, AttributeError, KeyError):
        return 'a field has the wrong type'


def parse(data, rules, name=''):
    """(records, errors) of one file's bytes. Records of a file with errors are not used at all."""
    errs, recs = [], []
    if len(data) > MAX_FILE:
        return [], ['larger than %d bytes' % MAX_FILE]
    stem = os.path.basename(name)
    if name and not re.match(r'[A-Za-z0-9-]+-%s\.jsonl\Z' % hashlib.sha256(data).hexdigest()[:12], stem):
        errs.append('the name does not carry the hash of the content: the file was changed after it was written')
    for n, line in enumerate(data.decode('utf-8', 'replace').split('\n'), 1):
        if not line:
            continue
        if len(line) > MAX_LINE and n > 1:
            errs.append('line %d is too long' % n)
            continue
        try:
            rec = json.loads(line)
        except (ValueError, RecursionError):
            errs.append('line %d is not JSON' % n)
            continue
        p = problems(rec, rules)
        if not p and (rec['kind'] == 'batch') != (n == 1):
            p = 'the first line, and only that, is the batch line'
        if p:
            errs.append('line %d: %s' % (n, p))
        else:
            recs.append(rec)
    if not errs and recs:
        if name and stem.rsplit('-', 1)[0] != recs[0]['by']:
            errs.append('the name does not carry the handle of the batch')
        seen = {r['s'] for r in recs if r['kind'] == 'review'}
        errs += ['finding %s has no review of its subject in this file' % r['id'] for r in recs
                 if r['kind'] == 'finding' and r['s'] not in seen]
    return ([] if errs else recs), errs


def write(folder, by, recs, rules, on=None):
    """Append one contribution. Returns its path."""
    on = on or datetime.date.today().isoformat()
    used = sorted({r for x in recs for r in ([x['rule']] if 'rule' in x else x.get('r', []))})
    head = {'kind': 'batch', 'v': 1, 'by': by, 'on': on, 'rules': {r: rules[r]['version'] for r in used}}
    recs = [{k: v for k, v in r.items() if k != 'r' or set(v) != set(used)} for r in recs]     # the usual case: all of them
    data = ''.join(json.dumps(r, separators=(',', ':')) + '\n' for r in [head] + recs).encode()
    name = '%s-%s.jsonl' % (by, hashlib.sha256(data).hexdigest()[:12])
    _, errs = parse(data, rules, name)
    if errs:
        raise SystemExit('not written: ' + '; '.join(errs[:5]))
    d = os.path.join(folder, 'records', on[:7])
    os.makedirs(d, exist_ok=True)
    p = os.path.join(d, name)
    with open(p, 'wb') as f:
        f.write(data)
    return p


def load(folder, rules):
    """(records with by, on and v (rule versions) added; {file: errors}). Sorted, so merge order does not matter."""
    out, bad = [], {}
    base = os.path.join(folder, 'records')
    for d, _, fs in os.walk(base):
        for n in fs:
            if not n.endswith('.jsonl'):
                continue
            with open(os.path.join(d, n), 'rb') as f:
                recs, errs = parse(f.read(), rules, n)
            if errs:
                bad[os.path.relpath(os.path.join(d, n), folder).replace('\\', '/')] = errs
                continue
            head = recs[0]
            for r in recs[1:]:
                r.update(by=head['by'], on=head['on'], v=head['rules'], file=n)
                if r['kind'] == 'review' and 'r' not in r:
                    r['r'] = list(head['rules'])
                out.append(r)
    out.sort(key=lambda r: (r['on'], r['file'], json.dumps(r, sort_keys=True)))
    return out, bad

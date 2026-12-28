"""lint_waves: read much source with many cheap readers (docs/structural-review.md, "Reading in waves").

    plan <wave> [--levels S1,S2,P] [--sample N --seed X] [--small | --types] [--budget N] [--max N]
                 write packets for what is not reviewed yet: .local/structural/lint/<wave>/0000.md, 0001.md, ... (and .json)
    take <wave> <results.json> --by H [--dry]
                 check the readers' answers and record them; what is refused or missing stays unreviewed

Give each reader one packet and the answer format below, and ask for structured output. results.json is a list of
{"p": packet, "a": answer or null}. An answer is
    {"judged": [subject...], "findings": [{s, rule, quote, note, sure}], "unsure": [{s, rule}], "other": [{s, quote, note}]}
`other` holds problems no rule covers; they go to <wave>/other.jsonl as raw material for new rules, not to the store.
A subject that is not listed in `judged` is not recorded as reviewed. A finding whose quote is not in the code is refused,
and its rule stays open for that subject. Packets and results are scratch; only the records are committed."""
import argparse
import collections
import json
import os
import random
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import struct_notes                                                       # noqa: E402
from structnotes import packet, status as st_mod, store                   # noqa: E402


def app(a):
    ns = argparse.Namespace(root=a.root, store=a.store, force=False, json=False)
    x = struct_notes.App(ns)
    return x, x.status()


def wave_dir(a):
    if not re.match(r'[\w-]+\Z', a.wave):
        raise SystemExit('a wave needs a plain name')
    return os.path.join(os.path.dirname(HERE), '.local', 'structural', 'lint', a.wave)


def todo(st, a, levels):
    seen, out = set(), []
    for s in st.subjects.values():
        if s.third or s.kind == 'file' or s.kind == 'type' and s.region != 'header':
            continue
        if s.kind != 'type' and (s.ntok < st_mod.MIN_REVIEW) != a.small:
            continue
        if s.use in seen or all(st.covered(s, r) == 'yes' for r in st.rules_for(s, levels)):
            continue
        seen.add(s.use)
        out.append(s)
    return sorted(out, key=lambda s: (s.kind, s.path, s.id))


def plan(a):
    _, st = app(a)
    levels = a.levels.split(',')
    ss = todo(st, a, levels)
    print('to review: %d subjects' % len(ss))
    if a.sample:
        random.seed(a.seed)
        big = [s for s in ss if s.kind == 'fn']
        print('sample of %d from %d' % (a.sample, len(big)))
        ss = random.sample(big, a.sample)
        ss.sort(key=lambda s: s.path)
    d = wave_dir(a)
    os.makedirs(d, exist_ok=True)
    if a.types:
        ss = [s for s in ss if s.kind == 'type']
    index, pick, room = [], [], 0

    def flush():
        if not pick:
            return
        p, data = packet.build(st, pick, levels, folder=d)
        with open(p, encoding='utf-8') as f:
            t = f.read()
        t = t[t.index('## Rules'):t.index('\n\nEND DATA') + len('\n\nEND DATA')] + '\n'
        with open(p, 'w', encoding='utf-8', newline='\n') as f:
            f.write(t)
        name = '%04d' % len(index)                 # short names, so that a wave needs no list of packets
        os.replace(p, os.path.join(d, name + '.md'))
        os.replace(p[:-3] + '.json', os.path.join(d, name + '.json'))
        index.append({'p': name, 'n': len(pick), 'chars': len(t)})
    for s in ss:
        _, toks, rel = packet.show(st.ix, s)
        w = len(toks) + sum(len(t) for _, t in rel)
        if pick and (len(pick) >= a.max or room + w > a.budget or pick[0].kind != s.kind):
            flush()
            pick, room = [], 0
        pick.append(s)
        room += w
    flush()
    with open(os.path.join(d, 'index.json'), 'w') as f:
        json.dump(index, f)
    c = sum(x['chars'] for x in index)
    print('%d packets, %d subjects, %d characters (about %d tokens), largest %d' % (
        len(index), sum(x['n'] for x in index), c, c / 3.5, max(x['chars'] for x in index)))


def ascii_note(s):
    for x, y in (('\u2019', "'"), ('\u2018', "'"), ('\u201c', '"'), ('\u201d', '"'), ('\u2014', '-'), ('\u2013', '-'), ('\u2192', '->'), ('\u2026', '...')):
        s = s.replace(x, y)
    return re.sub(r'[^\x20-\x7e]', '?', ' '.join(s.split()))[:240]


def take(a):
    _, st = app(a)
    d = wave_dir(a)
    with open(a.results, encoding='utf-8') as f:
        res = json.load(f)
    n, why, recs, other = collections.Counter(), collections.Counter(), [], []
    for x in res:
        p = os.path.join(d, str(x.get('p')) + '.json')
        if not re.match(r'\d{4}\Z', str(x.get('p'))) or not os.path.exists(p):
            n['unknown packet'] += 1
            continue
        with open(p) as f:
            want = {s['s']: s for s in json.load(f)['subjects']}
        n['packets'] += 1
        n['subjects'] += len(want)
        ans = x.get('a')
        if not ans:
            n['no answer'] += len(want)
            continue
        by = collections.defaultdict(list)
        uns = collections.defaultdict(set)
        for f in ans.get('findings', []):
            by[f.get('s')].append({k: f[k] for k in ('rule', 'quote', 'note', 'sure') if k in f})
        for u in ans.get('unsure', []):
            uns[u.get('s')].add(u.get('rule'))
        for o in ans.get('other', []):
            if o.get('s') in want:
                other.append({'p': x['p'], 's': o['s'], 'quote': str(o.get('quote'))[:200], 'note': ascii_note(str(o.get('note')))})
        n['findings for unknown subjects'] += sum(len(v) for k, v in by.items() if k not in want)
        for s, w in want.items():
            if s not in ans.get('judged', []):
                n['not judged'] += 1
                continue
            good, lost = [], set()
            for f in by.get(s, []):
                f['note'] = ascii_note(str(f.get('note', '')))
                if len(f['note']) < 3 or store.NOTE_BAD.search(f['note']):
                    f.pop('note')
                one, errs = packet._one(st, w, {'s': s, 'findings': [f]}, a.by)
                if errs:
                    why[re.sub(r'(quote [a-z ]+|rule )[^:]*:?.*', r'\1', errs[0])] += 1
                    n['findings refused'] += 1
                    if f.get('rule') in w['rules']:
                        lost.add(f['rule'])            # something was seen here but not proven: the rule stays open
                else:
                    good.append(f)
            r, errs = packet._one(st, w, {'s': s, 'findings': good, 'unsure': sorted((uns[s] | lost) & set(w['rules']))}, a.by)
            if errs:
                why[errs[0]] += 1
                n['subjects refused'] += 1
                continue
            recs.append(r)
            n['reviewed'] += 1
            n['findings'] += len(r) - 1
            n['rules left unsure'] += len(r[0].get('unsure', []))
    print(dict(n))
    print('refused because:', dict(why))
    print('by rule:', dict(collections.Counter(x['rule'] for r in recs for x in r[1:]).most_common()))
    if a.dry:
        return
    chunk, size = [], 0
    for r in recs + [None]:
        k = len(json.dumps(r)) if r else 0
        if chunk and (r is None or size + k > 200_000):
            print(store.write(st_store(a), a.by, chunk, st.rules))
            chunk, size = [], 0
        if r:
            chunk += r
            size += k
    with open(os.path.join(d, 'other.jsonl'), 'a', encoding='utf-8') as f:
        f.writelines(json.dumps(dict(o, by=a.by)) + '\n' for o in other)


def st_store(a):
    return os.path.abspath(a.store or os.path.join(HERE, '..', 'structural'))


if __name__ == '__main__':
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('cmd', choices=['plan', 'take'])
    p.add_argument('wave')
    p.add_argument('results', nargs='?')
    for o in ('root', 'store', 'by'):
        p.add_argument('--' + o)
    p.add_argument('--levels', default='S1,S2,P')
    p.add_argument('--budget', type=int, default=7500)
    p.add_argument('--max', type=int, default=25)
    p.add_argument('--sample', type=int)
    p.add_argument('--seed', default='1')
    for o in ('types', 'small', 'dry'):
        p.add_argument('--' + o, action='store_true')
    a = p.parse_args()
    if a.cmd == 'take' and not (a.results and a.by):
        p.error('take needs the results file and --by')
    {'plan': plan, 'take': take}[a.cmd](a)

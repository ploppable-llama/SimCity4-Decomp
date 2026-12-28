"""lint_estimate: how many issues would a full reading find? An estimate from a random sample that readers judged.

    [show] [structural/surveys/<date>.json]       recompute the estimate of a survey (default: the newest)
    make <date> <commit> --waves big,small --audit results.json --by H [--root DIR] [--lint DIR]
                                                  write a survey file from finished waves (tools/lint_waves.py)

A survey file holds what the estimate needs: the sampled functions, the size of the population and the counts of the audit. The findings
themselves are in structural/records. Method: mean findings per sampled function times the number of functions, in two strata (functions
large enough for a review, and small ones), then corrected with the audit: a second reader read some packets again and a judge decided on the
claims of both. That gives the precision, and by capture-recapture the share of real problems one reader finds.
Ranges are 95%, from a bootstrap over functions and audited packets. They do not cover what both readers overlook, or
problems that no rule asks about, so the estimate is more likely too low than too high.

The audit results are a list of {"p": packet, "b": [second reader's findings], "v": [{"c": "A1" or "B1", "say": right|wrong|trivial|undecidable,
"same_as": "A3"}]}; <lint>/<wave>/<packet>.claimsA.txt holds the first reader's claims, numbered in the same order."""
import argparse
import collections
import glob
import json
import os
import random
import statistics
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
ROOT = os.path.dirname(HERE)
SURVEYS = os.path.join(ROOT, 'structural', 'surveys')
RECORDS = os.path.join(ROOT, 'structural', 'records')


def audit_counts(path, claims_dir):
    """Per packet [judged A, right A, right B, right in both]; what the judge said; precision by rule."""
    with open(path, encoding='utf-8') as f:
        d = json.load(f)
    d = d.get('result', d) if isinstance(d, dict) else d
    d = json.loads(d) if isinstance(d, str) else d
    rows, say, rule = [], {'A': collections.Counter(), 'B': collections.Counter()}, collections.defaultdict(collections.Counter)
    for r in d:
        names = {}
        with open(os.path.join(claims_dir, r['p'] + '.claimsA.txt'), encoding='utf-8') as f:
            for i, c in enumerate(f.read().split('\nA')):
                names['A%d' % (i + 1)] = c.split(' ')[2]
        v = {x['c']: x for x in r['v']}
        right = {k for k, x in v.items() if x['say'] == 'right'}
        both = {x['same_as'] for k, x in v.items() if k[0] == 'B' and k in right and x.get('same_as') in right}
        rows.append([sum(k[0] == 'A' for k in v), sum(k[0] == 'A' for k in right), sum(k[0] == 'B' for k in right), len(both)])
        for k, x in v.items():
            say[k[0]][x['say']] += 1
            if k[0] == 'A':
                rule[names[k]][x['say']] += 1
    return {'packets': rows, 'first_reader': dict(say['A']), 'second_reader': dict(say['B']),
            'right_by_rule': {k: [v['right'], sum(v.values())] for k, v in sorted(rule.items())}}


def make(a):
    import lint_waves
    from structnotes.status import MIN_REVIEW
    _, st = lint_waves.app(a)
    own = [s for s in st.subjects.values() if s.kind == 'fn' and not s.third]
    copies, strata = collections.Counter(s.use for s in own), []
    for wave in a.waves.split(','):
        d, sample = os.path.join(a.lint, wave), []
        with open(os.path.join(d, 'index.json')) as f:
            packets = json.load(f)
        for i in packets:
            with open(os.path.join(d, i['p'] + '.json')) as f:
                sample += [s['s'] for s in json.load(f)['subjects'] if s['s'][:3] == 'fn:']
        small = st.subjects[sample[0]].ntok < MIN_REVIEW
        strata.append({'what': 'functions of %s %d tokens' % ('under' if small else 'at least', MIN_REVIEW),
                       'functions': len({s.use for s in own if (s.ntok < MIN_REVIEW) == small}),
                       'copies': {s[3:]: copies[st.subjects[s].use] for s in sample if copies[st.subjects[s].use] > 1},
                       'sample': [s[3:] for s in sample]})
    sv = {'date': a.date, 'commit': a.commit, 'reader': a.by,
          'records': sorted({r['file'] for r in st.records if r['by'] == a.by and r['on'] == a.date}),
          'functions': len(own), 'strata': strata, 'audit': audit_counts(a.audit, os.path.join(a.lint, a.waves.split(',')[0]))}
    sv['estimate'] = estimate(sv)[0]
    os.makedirs(SURVEYS, exist_ok=True)
    p = os.path.join(SURVEYS, a.date + '.json')
    with open(p, 'w', encoding='utf-8', newline='\n') as f:
        f.write(layout(sv))
    print(p)
    return p


def layout(x, ind=0):
    """JSON with short lists and tables on lines of readable length."""
    pad, end = ' ' * (ind + 1), ' ' * ind
    flat = json.dumps(x)
    if len(flat) + ind < 130 or not isinstance(x, (dict, list)):
        return flat + ('' if ind else '\n')
    if isinstance(x, dict) and all(isinstance(v, (dict, list, str)) or len(x) < 20 for v in x.values()):
        s = '{\n' + ',\n'.join('%s%s: %s' % (pad, json.dumps(k), layout(v, ind + 1)) for k, v in x.items()) + '\n' + end + '}'
        return s + ('' if ind else '\n')
    parts = ['%s: %s' % (json.dumps(k), json.dumps(v)) for k, v in x.items()] if isinstance(x, dict) else [layout(v, ind + 1) for v in x]
    lines, line = [], ''
    for p in parts:
        if line and len(line) + len(p) > 125:
            lines.append(line)
            line = ''
        line += (' ' if line else '') + p + ','
    lines.append(line[:-1])
    o, c = ('{', '}') if isinstance(x, dict) else ('[', ']')
    return o + '\n' + '\n'.join(pad + l for l in lines) + '\n' + end + c + ('' if ind else '\n')


def findings(sv):
    """Findings per function and rule in the record files of the survey."""
    found, missing = collections.defaultdict(collections.Counter), set(sv['records'])
    for p in glob.glob(os.path.join(RECORDS, '*', '*.jsonl')):
        if os.path.basename(p) in missing:
            missing.remove(os.path.basename(p))
            with open(p, encoding='utf-8') as f:
                for r in map(json.loads, f):
                    if r['kind'] == 'finding':
                        found[r['s']][r['rule']] += 1
    if missing:
        raise SystemExit('record files of the survey are missing: %s' % ', '.join(sorted(missing)))
    return found


def factor(rows):
    n, ra, rb, both = (sum(r[i] for r in rows) for i in range(4))
    return ra / n, both / rb, ra * rb / both / n


def estimate(sv):
    found = findings(sv)
    S = [(['fn:' + s for s in x['sample']], x['functions'], x['copies']) for x in sv['strata']]
    rows = sv['audit']['packets']
    random.seed(1)

    def again(x):
        return [random.choice(x) for _ in x]

    def total(strata, weighted, rule=None):
        return sum(n * statistics.fmean((found[s][rule] if rule else sum(found[s].values())) * (copies.get(s[3:], 1) if weighted else 1)
                                        for s in smp) for smp, n, copies in strata)

    def spread(fn, n=600):
        v = sorted(fn() for _ in range(n))
        return round(v[int(n * .025)]), round(v[int(n * .975)])
    est, lines = {}, []
    for name, w in (('distinct_functions', 0), ('all_functions', 1)):
        t = total(S, w)
        rep = spread(lambda: total([(again(s), n, c) for s, n, c in S], w))
        lo, hi = spread(lambda: total([(again(s), n, c) for s, n, c in S], w) * factor(again(rows))[2])
        est[name] = {'reported': round(t), 'issues': round(t * factor(rows)[2]), 'low': lo, 'high': hi}
        lines.append('%-20s a full reading would report %d (%d-%d); real issues %d (%d-%d)' % (
            (name.replace('_', ' '), t) + rep + (t * factor(rows)[2], lo, hi)))
    for smp, n, _ in S:
        k = [s for s in smp if found[s]]
        lines.append('sampled %d of %d distinct functions, %d with findings (%.0f%%), %.2f findings each' % (
            len(smp), n, len(k), 100 * len(k) / len(smp), sum(sum(found[s].values()) for s in smp) / len(smp)))
    top = sorted((sum(found[s].values()) for s in S[0][0]), reverse=True)
    lines.append('the worst tenth of the larger functions holds %.0f%% of the findings; most in one function: %d' % (
        100 * sum(top[:len(top) // 10]) / sum(top), top[0]))
    lines.append('reported by rule, distinct functions:')
    for r in sorted({r for c in found.values() for r in c}):
        t = total(S, 0, r)
        if t:
            lines.append('  %-24s %6d (%d-%d)' % ((r, t) + spread(lambda: total([(again(s), n, c) for s, n, c in S], 0, r), 200)))
    return est, lines


def show(path):
    with open(path, encoding='utf-8') as f:
        sv = json.load(f)
    est, lines = estimate(sv)
    print('survey of %s, commit %s, reader %s' % (sv['date'], sv['commit'], sv['reader']))
    print('audit: precision %.2f, share of real problems one reader finds %.2f, real issues per reported one %.2f' % factor(sv['audit']['packets']))
    print('\n'.join(lines))
    if est != sv['estimate']:
        print('DIFFERS from the figures in the survey file: %s' % sv['estimate'])
        return 1
    return 0


def main(argv=None):
    p = argparse.ArgumentParser(prog='lint_estimate', description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('args', nargs='*')
    for o in ('root', 'store', 'audit', 'by', 'waves'):
        p.add_argument('--' + o)
    p.add_argument('--lint', default=os.path.join(ROOT, '.local', 'structural', 'lint'))
    a = p.parse_args(argv)
    if a.args[:1] == ['make']:
        if len(a.args) != 3 or not (a.audit and a.by and a.waves):
            p.error('make needs a date, a commit, --waves, --audit and --by')
        a.date, a.commit = a.args[1:]
        return show(make(a))
    files = [x for x in a.args if x != 'show'] or sorted(glob.glob(os.path.join(SURVEYS, '*.json')))[-1:]
    if not files:
        p.error('there is no survey yet')
    return show(files[0])


if __name__ == '__main__':
    sys.exit(main())

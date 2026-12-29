"""struct: structural work on many files at once (docs/structural-review.md is the reading side).

    struct check [files] [--base REF]        do the changed sources (and all that include a changed header) still give the same
                                             objects? Compiles before and after; EQUAL, DIFFERENT, UNDECIDED or ERROR per file
    struct ratchet [files] [--base REF]      no rule may count higher in a touched file
    struct gate --shard S [--head REF]       only the shard's files, no new pragma, asm, volatile, include, line ending ...
    struct verify --shard S [--by NAME]      gate, ratchet, check and ledger together, for a finished shard; writes a report
    struct ledger [--base REF]               no function or data row of decompiled.txt lost
    struct register [--no-build] [--accept F] integrator only: rename in the name files what the sources renamed, build once
    struct deal NAME --out DIR [--type T ...] [--rule R ...] [--shards 3] [--size 40] [--folder game/] [--list F ...]
                [--skip F ...] [--include H ...]    disjoint shards with the linter's findings; --list and --skip take a
                                             source, a list of sources or another shard

--accept names a file with lines "<source> TAB <reason>": sources whose UNDECIDED a maintainer has looked at.
--base is a commit, HEAD without it. --jobs 2 compiles at once. --json prints one object. Exit codes: 0 good, 1 not, 2 usage.
A shard is a JSON file: files, headers, new (paths that may change or appear), includes, pragmas, may_rise {rule: number}.
"""
import argparse
import collections
import json
import os
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from structwork import gate, register, trees  # noqa: E402

ORDER = ('ERROR', 'DIFFERENT', 'UNDECIDED', 'EQUAL')


def say(s):
    print(s, file=sys.stderr, flush=True)


def show_check(res, limit=30):
    n = collections.Counter(r['verdict'] for r in res)
    out = ['objects: ' + ', '.join('%d %s' % (n[v], v) for v in ORDER if n[v]) if res else 'objects: no source to compare']
    for r in sorted(res, key=lambda r: ORDER.index(r['verdict'])):
        if r['verdict'] == 'EQUAL':
            break
        if limit <= 0:
            out.append('  ... (--json lists all)')
            break
        limit -= 1
        out.append('  %-9s %s' % (r['verdict'], r['path'][len('reconstruction/'):]))
        out += ['            ' + x for x in (r['diff'] + r['unsure'])[:4]]
    bind = sum(len(r.get('bind', ())) for r in res)
    ren, extra = sum(len(r.get('ren', ())) for r in res), sum(len(r.get('extra', ())) for r in res)
    out.append('functions compared: %d; linker names changed: %d (%d new for their address); unused inline copies more: %d' % (
        sum(r.get('functions', 0) for r in res), ren, bind, extra))
    new = {(n, va) for r in res for n, va in r.get('bind', {}).items()}
    if new:
        out.append('names that are new for their address (the bytes cannot tell whether they are right):')
        out += ['  %08X %s' % (va, n[:110]) for n, va in sorted(new, key=lambda x: (x[1], x[0]))[:40]] + ['  ... %d in all' % len(new)] * (len(new) > 40)
    return out


def paths(args):
    """the files named by shards (.json), by lists (one per line) or directly"""
    out = []
    for f in args:
        if f.endswith('.json'):
            with open(f) as h:
                out += json.load(h)['files']
        elif os.path.isfile(f) and not trees.is_source(f):
            with open(f) as h:
                out += [x.strip() for x in h if x.strip()]
        else:
            out.append(f)
    return out


def slim(r):
    return {k: r[k] for k in ('path', 'verdict', 'diff', 'unsure', 'functions', 'extra', 'ren', 'bind') if k in r}


def main(argv):
    p = argparse.ArgumentParser(prog='struct', description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('command', choices='check ratchet gate verify ledger register deal'.split())
    p.add_argument('files', nargs='*')
    for o, d in (('--base', 'HEAD'), ('--head', None), ('--shard', None), ('--by', ''), ('--out', None), ('--accept', None), ('--folder', '')):
        p.add_argument(o, default=d)
    for o in ('--type', '--rule', '--include', '--skip', '--list'):
        p.add_argument(o, action='append', default=[])
    for o, d in (('--jobs', 2), ('--shards', 3), ('--size', 40)):
        p.add_argument(o, type=int, default=d)
    for o in ('--json', '--no-build', '--keep'):
        p.add_argument(o, action='store_true')
    a = p.parse_args(argv)
    t0, d, out, ok = time.time(), {}, [], True
    shard = {}
    if a.shard:
        with open(a.shard) as f:
            shard = json.load(f)
        if a.base == 'HEAD' and shard.get('base'):
            a.base = shard['base']
    c = a.command
    if c in ('gate', 'verify') and not shard:
        p.error('--shard is needed')
    if c in ('verify', 'register') and a.files:
        p.error('%s always looks at every change' % c)
    if c in ('gate', 'verify'):
        good, bad = gate.gate(a.base, a.head, shard)
        ok = not bad
        d['gate'] = {'files': len(good), 'refused': bad}
        out += ['gate: %d files fine to look at, %d refusals' % (len(good), len(bad))] + ['  %s: %s' % x for x in bad[:40]]
    if c in ('ratchet', 'verify'):
        ch = [x for s, x in trees.scope(a.base, a.files)[0] if s != 'D']
        worse, total = gate.ratchet(a.base, ch, shard)
        ok = ok and not any(w[4] for w in worse)
        d['ratchet'] = {'worse': worse, 'rules': total}
        out.append('ratchet: %d files, issues %d, before %d' % (len(ch), sum(v[1] for v in total.values()), sum(v[0] for v in total.values())))
        out += ['  %-20s %5d -> %d' % (r, x, y) for r, (x, y) in sorted(total.items()) if x != y]
        out += ['  %s %s: %d, before %d (%s)' % ('HIGHER' if w[4] else 'candidate', w[1], w[3], w[2], w[0]) for w in worse[:40]]
    if c in ('check', 'verify', 'register') and ok:
        ch, res = trees.check(a.base, a.files, a.jobs, a.keep, say)
        fine = {}
        if a.accept:
            with open(a.accept) as f:
                fine = dict(x.rstrip('\n').split('\t', 1) for x in f if x.strip())
        for r in res:
            if r['verdict'] == 'UNDECIDED' and r.get('functions') and r['path'] in fine:
                r['accepted'] = fine[r['path']]
        ok = all(r['verdict'] == 'EQUAL' or r.get('accepted') for r in res)
        d['accepted'] = {r['path']: r['accepted'] for r in res if r.get('accepted')}
        d['check'] = [slim(r) for r in res]
        out += show_check(res)
        if c != 'register':                                  # which looks itself, and builds
            notes, d['used_elsewhere'] = register.link_notes(res, a.jobs)
            out += notes + ['EQUAL is about these objects. It does not prove that the program links: only the full build does (register).']
    elif c in ('verify', 'register'):
        out.append('objects: not compared, the above comes first')
    if c in ('ledger', 'verify'):
        rows = gate.ledger(a.base)
        ok = ok and not any(v[2] for v in rows.values())
        d['ledger'] = {k: v for k, v in rows.items()}
        out += ['ledger, %s: %d rows, before %d; lost %d%s, new %d' % (
            k, v[1], v[0], len(v[2]), ' ' + ' '.join(x[0] for x in v[2][:10]) if v[2] else '', len(v[3])) for k, v in rows.items()]
    if c == 'register':
        for x in out:
            say(x)
        out = []
        ok = ok and register.run(a.base, res, a.jobs, not a.no_build, say)
    if c == 'deal':
        if len(a.files) != 1 or not a.out or not (a.type or a.rule or a.list):
            p.error('deal NAME --out DIR and --type, --rule or --list')
        shards, n = gate.deal(a.type, a.rule, a.shards, a.size, paths(a.skip), a.folder, a.include, paths(a.list))
        d['shards'] = [{'path': q, 'files': len(s['files']), 'findings': sum(map(len, s['findings'].values()))}
                       for q, s in zip(gate.write(shards, a.out, a.files[0]), shards)]
        out += ['%d files qualify, %d dealt' % (n, sum(x['files'] for x in d['shards']))] + [
            '  %(path)s: %(files)d files, %(findings)d findings' % x for x in d['shards']]
    d.update(ok=ok, seconds=round(time.time() - t0, 1), command=c)
    if c == 'verify':
        rep = a.shard[:-5] + '.verify.json'
        with open(rep, 'w', newline='\n') as f:
            json.dump(dict(d, by=a.by), f, indent=1)
        with open(a.shard[:-5] + '.runs.tsv', 'a', newline='\n') as f:
            f.write('\t'.join(map(str, (time.strftime('%Y-%m-%d %H:%M:%S'), a.by, ok, d['seconds'], d['gate']['files'], len(d['gate']['refused']),
                                        sum(w[4] for w in worse)) + tuple(sum(r['verdict'] == v for r in d.get('check', ())) for v in ORDER))) + '\n')
        out.append('report: %s' % rep)
    print(json.dumps(d) if a.json else '\n'.join(out + ['%s (%.0f s)' % ('GOOD' if ok else 'NOT GOOD', d['seconds'])]))
    return 0 if ok else 1


if __name__ == '__main__':
    try:
        sys.exit(main(sys.argv[1:]))
    except trees.Fail as e:
        print('error: %s' % e)
        sys.exit(1)

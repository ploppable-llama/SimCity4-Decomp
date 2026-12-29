"""names: how many names in the source are generated, weak or chosen (docs/semantic-names.md).

    names status                        counts per kind, now
    names show <symbol>                 one symbol: its names, why it is counted so, and its history
    names list [filters]                symbols: --kind --category --rule --file --class --function --limit
    names worst functions|classes|files the ones with the most generated and weak names
    names check <file.cpp> [...]        generated and weak names of any file, also a draft in .local/
    names classify <name> [--kind K]    what the rules say about a name
    names rules                         the rules
    names history [--kind K]            counts per day (work/names_history.tsv)
    names update | rebuild [--jobs 3]   add today's rows | compute all rows again from git

<symbol>: an id (fn:0046AEC0, member:cSC4Lot:0x34), an address, Class::name or a name. --json prints JSON.
Whether a chosen name is right is not measured: `chosen` only means "not recognised as generated or weak".
"""
import argparse
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from semnames import history, model, rules, scan, store          # noqa: E402

NOTE = 'chosen = not recognised as generated or weak. Whether the name is right is not measured.'


def say(s):
    print(s, file=sys.stderr, flush=True)


def share(g, w, c):
    return '%.1f%%' % (100.0 * c / (g + w + c)) if g + w + c else '-'


def table(head, rows, left=1):
    rows = [[('{:,}'.format(x) if isinstance(x, int) else str(x)) for x in r] for r in [head] + rows]
    w = [max(len(r[i]) for r in rows) for i in range(len(head))]
    for r in rows:
        print('  '.join(x.ljust(w[i]) if i < left else x.rjust(w[i]) for i, x in enumerate(r)).rstrip())


def status(n, a):
    c = {}
    for third, kind, cat, k in n.db.execute('select third,kind,category,count(*) from symbol group by 1,2,3'):
        g = 'third-party' if third else kind
        c[g, cat] = c.get((g, cat), 0) + k
    d = {(kind, cat): k for third, kind, cat, k in json.loads(n.meta('decl')) if not third}
    gone = {}
    for kind, rule, k in json.loads(n.meta('gone')):
        gone.setdefault(rule, {})[kind] = k
    errors = json.loads(n.meta('errors'))
    rows = [[k] + [c.get((k, x), 0) for x in model.CATS] for k in model.KINDS]
    rows.append(['all'] + [sum(r[i] for r in rows) for i in range(1, 5)])
    t = [c.get(('third-party', x), 0) for x in model.CATS]
    if a.json:
        print(json.dumps({'version': store.VERSION, 'symbols': {r[0]: dict(zip(model.CATS, r[1:])) for r in rows}, 'third_party': dict(zip(model.CATS, t)),
                          'declarations': {k: {x: d.get((k, x), 0) for x in model.CATS} for k in model.KINDS}, 'left_out': gone,
                          'unreadable': errors, 'next': 'names worst functions'}))
        return
    print('Symbols, each counted once (rules %s)\n' % store.VERSION)
    table(['kind', 'generated', 'weak', 'chosen', 'chosen share', 'excluded'], [r[:4] + [share(*r[1:4]), r[4]] for r in rows])
    print('\nThird-party code, not included above: generated %d, weak %d, chosen %d' % tuple(t[:3]))
    print('\nDeclarations, every copy counted\n')
    dr = [[k] + [d.get((k, x), 0) for x in model.CATS[:3]] for k in model.KINDS]
    table(['kind', 'generated', 'weak', 'chosen', 'chosen share'], [r + [share(*r[1:])] for r in dr])
    print('\nDeclarations left out')
    for r, v in sorted(gone.items()):
        print('  %-8s %s' % (r, ', '.join('%s %s' % (k, '{:,}'.format(x)) for k, x in sorted(v.items()))))
    for p, e in errors:
        print('not read: %s (%s)' % (p, e))
    print('\n' + NOTE)


def show(n, a):
    ids = n.resolve(a.words[0]) if a.words else []
    if not ids:
        print('nothing found for %s' % ' '.join(a.words))
        return 1
    out = []
    for i in ids[:a.limit]:
        kind, name, cat, rule, third, decls, path = n.db.execute('select kind,name,category,rule,third,decls,path from symbol where id=?', (i,)).fetchone()
        ev = [dict(zip(('date', 'id', 'what', 'old', 'old_category', 'new', 'new_category'), r)) for r in n.db.execute('select * from event where id=? order by date', (i,))]
        out.append({'id': i, 'kind': kind, 'name': name, 'category': cat, 'rule': rule, 'reason': rules.REASON.get((cat, rule), ''), 'third_party': bool(third),
                    'declarations': decls, 'path': path, 'names': [{'name': x, 'n': c, 'files': p} for x, c, p in n.names_of(i)], 'history': ev,
                    'owns': dict(n.db.execute('select category,count(*) from symbol where owner=? group by 1', (i,)))})
    if a.json:
        print(json.dumps({'symbols': out, 'found': len(ids), 'next': ''}))
        return
    for s in out:
        print('%s  %s\n  %s, %s: %s' % (s['id'], s['name'], s['category'], s['rule'], s['reason']))
        print('  %d declaration%s, main one in %s%s' % (s['declarations'], 's' * (s['declarations'] != 1), s['path'], ' (third-party)' if s['third_party'] else ''))
        if len(s['names']) > 1:
            print('  names: ' + ', '.join('%s (%d)' % (x['name'], x['n']) for x in s['names'][:12]))
        if s['owns']:
            print('  its own symbols: ' + ', '.join('%s %d' % (x, s['owns'][x]) for x in model.CATS if x in s['owns']))
        for e in s['history']:
            print('  %s  %s: %s (%s) -> %s (%s)' % (e['date'], e['what'], e['old'], e['old_category'], e['new'], e['new_category']))
    if len(ids) > a.limit:
        print('... %d more (--limit)' % (len(ids) - a.limit))


def listing(n, a):
    q, v = ['third=0'], []
    for col in ('kind', 'category', 'rule'):
        if getattr(a, col):
            q.append(col + '=?')
            v.append(getattr(a, col))
    if a.file:
        q.append('substr(path,?)=?')
        f = a.file.replace('\\', '/')
        v += [-len(f), f]
    if a.cls:
        q.append('(owner=? or id=?)')
        v += ['type:' + a.cls] * 2
    if a.function:
        i = 'fn:' + a.function.upper().replace('0X', '').replace('FN:', '').zfill(8)
        q.append('(owner=? or id=?)')
        v += [i, i]
    q = ' and '.join(q)
    total = n.db.execute('select count(*) from symbol where ' + q, v).fetchone()[0]
    rows = n.db.execute('select id,name,category,rule,path,decls from symbol where %s order by decls desc,id limit ?' % q, v + [a.limit]).fetchall()
    if a.json:
        print(json.dumps({'total': total, 'symbols': [dict(zip(('id', 'name', 'category', 'rule', 'path', 'declarations'), r)) for r in rows], 'next': ''}))
        return
    table(['id', 'name', 'category', 'rule', 'file', 'copies'], [list(r[:4]) + [r[4].replace('reconstruction/', ''), r[5]] for r in rows], 5)
    print('%d of %d' % (len(rows), total))


def worst(n, a):
    what = a.words[0] if a.words else 'functions'
    if what not in ('functions', 'classes', 'files'):
        print('worst functions, classes or files')
        return 2
    count = "sum(s.category='generated'),sum(s.category='weak'),sum(s.category='chosen')"
    if what == 'files':
        q = 'select s.path,"",%s from symbol s where s.third=0 group by s.path' % count
    else:
        q = 'select o.id,o.name,%s from symbol s join symbol o on o.id=s.owner where s.third=0 and o.id like "%s%%" group by o.id' % (
            count, 'fn:' if what == 'functions' else 'type:')
    rows = sorted(n.db.execute(q).fetchall(), key=lambda r: (-(r[2] + r[3]), r[0]))[:a.limit]
    if a.json:
        print(json.dumps({'what': what, 'rows': [dict(zip(('id', 'name', 'generated', 'weak', 'chosen'), r)) for r in rows], 'next': 'names list --function <address>'}))
        return
    table(['id' if what != 'files' else 'file', 'name', 'generated', 'weak', 'chosen'], [list(r) for r in rows], 2)


def check(a):
    out = []
    for p in a.words:
        s = model.Symbols()
        s.add(p.replace('\\', '/'), scan.scan(os.path.abspath(p)), 0)
        out += [dict(file=p, id=i, kind=x[0], name=x[1], category=x[2], rule=x[3]) for i, x in s.finish().sym.items() if x[2] in ('generated', 'weak')]
    if a.json:
        print(json.dumps({'names': out, 'next': ''}))
        return
    table(['kind', 'name', 'category', 'rule', 'id'], [[x['kind'], x['name'], x['category'], x['rule'], x['id']] for x in out], 5)
    print('%d names are generated or weak' % len(out))


def main(argv=None):
    p = argparse.ArgumentParser(prog='names', description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('cmd', nargs='?', default='status', choices=['status', 'show', 'list', 'worst', 'check', 'classify', 'rules', 'history', 'update', 'rebuild'])
    p.add_argument('words', nargs='*')
    p.add_argument('--kind', choices=model.KINDS)
    p.add_argument('--category', choices=model.CATS)
    p.add_argument('--rule')
    p.add_argument('--file')
    p.add_argument('--class', dest='cls')
    p.add_argument('--function')
    p.add_argument('--limit', type=int, default=20)
    p.add_argument('--jobs', type=int, default=3)
    p.add_argument('--json', action='store_true')
    a = p.parse_args(argv)
    try:
        if a.cmd == 'rules':
            print('Rules %s\n' % store.VERSION)
            for (cat, rule), text in rules.REASON.items():
                print('%-10s %-14s %s' % (cat, rule, text))
        elif a.cmd == 'classify':
            for w in a.words:
                cat, rule = rules.classify(w, a.kind or 'local')
                print('%s: %s, %s (%s)' % (w, cat, rule, rules.REASON.get((cat, rule), '')))
        elif a.cmd == 'check':
            check(a)
        elif a.cmd == 'history':
            rows = [r for r in history.read() if r['kind'] == (a.kind or 'all')]
            if a.json:
                print(json.dumps({'rows': rows, 'next': ''}))
            else:
                cols = [c for c in history.COLS if c not in ('rules', 'kind', 'ids')]
                table(cols, [[r[c] for c in cols] for r in rows], 2)
        elif a.cmd in ('update', 'rebuild'):
            print('names history: %s' % ('written' if getattr(history, a.cmd)(a.jobs, None, say) else 'up to date'))
        else:
            n = store.Names()
            n.refresh(a.jobs, say)
            return {'status': status, 'show': show, 'list': listing, 'worst': worst}[a.cmd](n, a) or 0
    except history.Refused as e:
        print('names history not changed: %s' % e, file=sys.stderr)
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())

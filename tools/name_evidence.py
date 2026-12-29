"""name_evidence: is a name the developers' own? Proposed names, the evidence for and against each (docs/name-evidence.md).

    show <symbol>                       fn:0046AEC0, an address, Class::method, or slot:cIGZWin:55
    worst [--measured] [--generated]    functions whose original name is available while our source has another (or a generated) one
    review-queue                        functions where one more piece of evidence would decide, most called first
    recheck                             chosen and original names that today's evidence no longer supports; it only reports
    choose --since REV | <symbol>       record the renames since a git revision, or that a name was looked at and stays (names/chosen.tsv, names/classes.tsv)
    stats                               the figures
    propose|support <symbol> <name> --why TEXT --cites TEXT           say that a name fits what the original code does
    dispute <symbol> <name> --why TEXT --hard REASON --cites TEXT     REASON: args, type, opposite, other-symbol
    retract <id> --why TEXT             take a statement back; `show` prints the ids
    record --by HANDLE [--reader model] write the statements of this session as one file in names/records/
    drop                                forget the statements that are not recorded yet
    check                               validate names/records/
    update                              write the figures of today to work/name_evidence_history.tsv (`./sc4 readme` does it)
    measure [--write]                   measure the rates again and compare them with names/measured.tsv

propose, support, dispute and retract collect statements in .local/names/session.jsonl; `record` makes them permanent. --cites says
what in the original shows it; without it a statement is kept but does not count. All commands take --json and --limit N.
Exit codes: 0 ok, 1 problems found, 2 usage, 6 nothing to do.
"""
import argparse
import collections
import datetime
import hashlib
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from nameproof import choices, model, records, sources            # noqa: E402
from nameproof.model import AVAILABLE                             # noqa: E402
try:
    from semnames import rules
except ImportError:
    rules = None

OK, FAILED, USAGE, NOTHING = 0, 1, 2, 6
SAY = {'original': 'an original name is available', 'shared': 'one body behind several functions, each with its own original name',
       'one user': 'right for one user of this body: the linker kept one body for equal functions, and it also stands elsewhere under another method',
       'estimated': 'probably the original name, but this kind of evidence could not be measured: not used for renaming',
       'disputed': 'DISPUTED: several names have support of similar strength', 'candidate': 'only candidates, none good enough to be called the original name',
       'lua': 'the words of the original are known from Lua, its spelling is not', 'described': 'no original name available; a reader says that this one fits',
       'nothing': 'no evidence of an original name'}
MADE = re.compile(r'(?:\$E\d+|static_initialization_and_destruction_0|GLOBAL__\w+|tcf_\d+)\Z')       # by the compiler, nobody named them
HANDLER = re.compile(r'_*(?:ehhandler|unwindfunclet)\$')          # made for a function and named after it
JUNK = re.compile(r'(?:FUN|sub|thunk|LAB|SUB|icf)_|[0-9A-Fa-f]{6}|(?:Fn|fn|[Ff]unc|[Mm]ethod|Sub|[A-Za-z]{1,2})\d+[A-Z]?\Z|(?:Fn|fn|[Ff]unc|[Mm]ethod|Sub)\Z|(?:Slot|vfn|vf|Ext|Unk|Unknown)_?(?:0x)?\d')
HISTORY = sources.path('work/name_evidence_history.tsv')
COLUMNS = ['date', 'commit', 'functions', 'available', 'used', 'other', 'generated', 'weak', 'missing', 'estimated', 'candidate', 'disputed', 'lua_words', 'described', 'none', 'version', 'recheck', 'forwarding']
SESSION = sources.path('.local/names/session.jsonl')


def category(name):
    """generated (by a tool or by counting), weak (F, tmp) or other. The rules of the symbol database decide when it is installed."""
    method = sources.split(name)[1]
    if rules:
        c = rules.classify(method, 'function')[0]
        return c if c in ('generated', 'weak') else 'other'
    stem = sources.vnames.plain(method)
    weak = len(stem) < 3 and stem not in '~='
    return 'generated' if JUNK.match(stem) or weak and stem != method else 'weak' if weak else 'other'


def scope(name):
    """The class of a name in our source, as written there"""
    return name.rpartition('::')[0].rpartition('::')[2]


def own(name):
    """A name of our source without the address suffixes: ('cFoo', 'Bar') for cFoo_00412345::Bar_00412345"""
    return tuple(sources.vnames.plain(x) for x in sources.split(name))


def session():
    if not os.path.exists(SESSION):
        return []
    with open(SESSION, encoding='utf-8') as f:
        return [json.loads(l) for l in f if l.strip()]


class App:
    def __init__(self):
        self.d = sources.load()
        self.m = model.Model(self.d)
        self.bodies = records.Bodies(self.d.size)
        self.said, self.bad = records.load(self.bodies)
        for i, r in enumerate(session(), 1):
            if r['op'] != 'retract':
                self.said.setdefault(r['s'][3:], []).append(dict(r, by='you', reader='not recorded yet', id='session:%d' % i))
        if not self.d.exe:
            print('work/reference.exe or the package capstone is missing: arguments, Lua names and texts are not checked, so grades can be too high. Run ./sc4 setup', file=sys.stderr)

    def candidates(self, va):
        return self.m.candidates(va, self.said.get(va, ()))

    def choices(self):
        """({function: its lines in chosen.tsv}, {function: its line in in_use.tsv})"""
        out = {}
        for r in choices.read(choices.CHOSEN, choices.COLUMNS):
            out.setdefault(r['function'], []).append(r)
        return out, {r['function']: r for r in choices.read(choices.IN_USE, choices.SEEN)}

    def classes(self):
        """{functions: its lines in classes.tsv}"""
        out = {}
        for r in choices.read(choices.CLASSES, choices.CLASS_COLUMNS):
            out.setdefault(r['functions'], []).append(r)
        return out

    def recheck_classes(self):
        """[(reason, recorded line, candidates of its first function)]"""
        out = []
        for rows in self.classes().values():
            r, vas = rows[-1], rows[-1]['functions'].split()
            p = choices.class_problem(self.m, r, {scope(x[0]) for va in vas for x in self.d.ours.get(va, ())}, self.candidates)
            if p:
                out.append((p, r, self.candidates(vas[0])))
        return out

    def recheck(self):
        """[(function, reason, recorded line, candidates)]"""
        chosen, seen = self.choices()
        out = []
        for va in sorted(set(chosen) | set(seen)):
            r, cs = chosen[va][-1] if va in chosen else seen[va], self.candidates(va)
            p = choices.problem(self.m, va, r, [own(x[0]) for x in self.d.ours.get(va, ())], own(r['new']), cs)
            if p:
                out.append((va, p, r, cs))
        return out

    def resolve(self, text):
        m = re.match(r'(?:fn:|0x)?([0-9A-Fa-f]{6,8})\Z', text)
        if m:
            va = m.group(1).upper().zfill(8)
            return ['fn:' + va] if va in self.d.size else []
        if text.startswith('slot:'):
            return [text]
        n = sources.split(text)
        hit = {va for va, cs in self.d.claims.items() if any(c[0] == n for c in cs)}
        hit |= {va for va, l in self.d.ours.items() if any(n in (sources.split(x[0]), own(x[0])) for x in l)}
        return ['fn:' + va for va in sorted(hit)]

    def survey(self):
        """{function: dict(state, use, best)} without the functions the compiler makes.
        use: original, other, generated, weak, forwarding (made by our tool, needs no name),
        unproven (a chosen name without proof) or missing (not integrated)"""
        out = {}
        for va in self.d.size:
            cs, o = self.candidates(va), [own(x[0]) for x in self.d.ours.get(va, ())]
            if any(MADE.match(c['name'][1]) for c in cs) or o and all(MADE.match(x[1]) for x in o):
                continue
            state = self.m.state(va, cs)
            good = [c['name'] for c in cs if c['grade'] in AVAILABLE] if state in ('original', 'shared') else []
            if not o:
                use = 'missing'
            elif any(sources.same(x, g) for x in o for g in good):
                use = 'original'
            elif rules and all(rules.FORWARDING.search(x[1]) for x in self.d.ours[va]):
                use = 'forwarding'
            else:
                use = max((category(x[0]) for x in self.d.ours[va]), key=['generated', 'weak', 'other'].index)
                if use == 'other' and not good:
                    use = 'unproven'
            out[va] = dict(state=state, use=use, best=cs[0] if cs else None)
        return out


def full(name):
    return '::'.join(x for x in name if x)


def public(c):
    keys = ('situation', 'grade', 'rate', 'basis')
    return dict({k: c[k] for k in keys}, name=full(c['name']), evidence_for=[list(x) for x in c['yes']], evidence_against=[list(x) for x in c['no']],
                statements=[{k: r[k] for k in ('op', 'by', 'why', 'cites', 'hard', 'id') if k in r} for r in c['readers']])


def function(app, va):
    cs = app.candidates(va)
    state = app.m.state(va, cs)
    users = app.m.users(va, cs[0]['name']) if state == 'shared' else []
    return dict(id='fn:' + va, bytes=app.d.size[va][0], region=app.d.size[va][1], ours=[dict(name=n, file=f) for n, f in app.d.ours.get(va, ())], state=state, says=SAY['one user' if users else state],
                also=[dict(zip(('class', 'slot', 'method'), u)) for u in users],                 choices=app.choices()[0].get(va, []), classes=[r for l in app.classes().values() for r in l if va in r['functions'].split()], lua=[c[3] for c in app.d.claims.get(va, ()) if c[1] == 'L'], candidates=[public(c) for c in cs])


def print_function(s, head=True):
    if head:
        print('%s  %d bytes, %s' % (s['id'], s['bytes'], s['region']))
        for o in s['ours'][:4]:
            print('  our source: %s   (%s)' % (o['name'], o['file']))
        if not s['ours']:
            print('  our source: not integrated')
    print('  original name: %s%s' % (s['says'], ': ' + s['candidates'][0]['name'] if s['state'] in ('original', 'estimated', 'described') else ''))
    for u in s['also'][:5]:
        print('      also in %s, slot %d%s' % (u['class'], u['slot'], ': ' + u['method'] if u['method'] else ''))
    if len(s['also']) > 5:
        print('      and %d more' % (len(s['also']) - 5))
    for i, r in enumerate(s['choices']):
        what = 'renamed %s -> %s' % (r['old'], r['new']) if r['old'] != r['new'] else 'looked at again, %s stays' % r['new']
        if choices.goes_back(s['choices'], i):
            what += ': goes back, the evidence did not hold'
        print('  %s  %s   (%s%s, %s; best original name then: %s)' % (r['date'], what, r['grade'], ' %.0f%%' % min(99, 100 * float(r['rate'])) if r['rate'] else '', r['situation'], r['original'] or 'none'))
    for r in s['classes']:
        print('  %s  class renamed %s -> %s   (%s; original class %s)' % (r['date'], r['old'], r['new'], r['grade'], r['original'] or 'not proven'))
    if s['lua']:
        print('  known to Lua as: ' + ', '.join(s['lua']))
    for c in s['candidates']:
        used = any(sources.same(own(o['name']), sources.split(c['name'])) for o in s['ours'])
        print('\n  %-9s %4s  %s%s' % (c['grade'], '%.0f%%' % min(99, 100 * c['rate']) if c['rate'] is not None else '', c['name'], '   <- used in our source' if used else ''))
        print('                   %s (%s)' % (c['situation'], c['basis']))
        for sign, l in (('+', c['evidence_for']), ('-', c['evidence_against'])):
            for kind, raw, where in l:
                print('      %s %s: %s%s' % (sign, kind, raw if len(raw) < 100 else raw[:97] + '...', '  [%s]' % where if where else ''))
        for r in c['statements']:
            why = '' if r.get('cites') else '; no reading given, does not count'
            if r['op'] == 'dispute' and not r.get('hard'):
                why = '; a poor description is not evidence against an original name, does not count'
            print('      %s %s by %s: %s%s  [%s]' % ('-' if r['op'] == 'dispute' else '+', r['op'], r['by'], r['why'], ' (%s)' % r['cites'] if r.get('cites') else '', r['id']) + why)


def slot(app, text):
    m = re.match(r'slot:(\w+):(\d+)\Z', text)
    if not m:
        return None
    key = m.group(1), int(m.group(2))
    head, pure, own = app.d.header.get(key), sorted(app.d.pure.get(key, ())), collections.Counter()
    for va, rows in app.d.slots.items():
        if any(s == key[1] and i.startswith(key[0] + '::') for _, s, _, i in rows) and not app.m.shared(va):
            c = [c for c in app.candidates(va) if c['grade'] in AVAILABLE and any('Mac' in y[0] for y in c['yes'])]
            own.update(x['name'][1] for x in c[:1])
    if not head and not pure:
        return None
    n = head[0] if head else pure[0]
    both = head and (n in pure or n in own)
    return dict(id=text, name=n, grade='certain' if both else 'open' if pure and n not in pure or own else 'likely', header='%s(%s)' % head[:2] if head else '',
                mac=pure, overrides=dict(own))


def evidence(app, ids, limit=5):
    """What `show` knows about these ids; unknown ids are left out"""
    out = []
    for i in ids[:limit]:
        if i.startswith('fn:') and '/' not in i and i[3:] in app.d.size:
            out.append(function(app, i[3:]))
        elif i.startswith('slot:'):
            s = slot(app, i)
            if s:
                out.append(s)
    return out


def print_evidence(s, head=True):
    if s['id'].startswith('fn:'):
        return print_function(s, head)
    print('%s\n  %s  %s' % (s['id'], s['grade'], s['name']))
    print('      gzcom-dll header: %s\n      Mac name of the slot: %s\n      Mac names of functions that override it: %s' % (
        s['header'] or '-', ', '.join(s['mac']) or '-', ', '.join('%s (%d)' % x for x in s['overrides'].items()) or '-'))


def show(app, a):
    ids = app.resolve(a.words[0]) if a.words else []
    out = evidence(app, ids, a.limit or 5)
    if a.json:
        print(json.dumps({'symbols': out, 'found': len(ids), 'next': ''}))
    else:
        for k, s in enumerate(out):
            print('' if k else '', end='\n' if k else '')
            print_evidence(s)
        if len(ids) > len(out):
            print('\n%d more (--limit)' % (len(ids) - len(out)))
    if not out:
        print('nothing found for %s' % ' '.join(a.words), file=sys.stderr)
    return OK if out else FAILED


def is_measured(b):
    return b['rate'] is not None or b['situation'] in ('library bytes', 'both Mac pairings and header')


def worst(app, a):
    want = 'generated' if a.generated else 'other'
    rows = [(va, r['best']) for va, r in app.survey().items() if r['state'] == 'original' and r['use'] == want and (not a.measured or is_measured(r['best']))]
    rows.sort(key=lambda x: (model.GRADES.index(x[1]['grade']), -(x[1]['rate'] or 0), -app.d.size[x[0]][0], x[0]))
    return listing(app, a, rows, '%s functions have %s name although the original one is available' % ('{:,}'.format(len(rows)), 'a generated' if a.generated else 'another'))


def queue(app, a):
    weight = {'disputed': 1.5, 'estimated': 1.2, 'candidate': 1}
    rows = [(app.d.callers[va] * weight[r['state']], va, r['best']) for va, r in app.survey().items() if r['state'] in weight and r['best']['grade'] != 'doubtful' and r['use'] not in ('missing', 'forwarding')]
    rows.sort(key=lambda x: (-x[0], x[1]))
    return listing(app, a, [x[1:] for x in rows], '%s functions wait for one more piece of evidence' % '{:,}'.format(len(rows)))


def listing(app, a, rows, text):
    out = [dict(id='fn:' + va, bytes=app.d.size[va][0], calls=app.d.callers[va], ours=app.d.ours[va][0][0], name=full(b['name']), grade=b['grade'], rate=b['rate'], situation=b['situation'])
           for va, b in rows[:a.limit or 20]]
    if a.json:
        print(json.dumps({'total': len(rows), 'functions': out, 'next': ''}))
    else:
        print(text)
        for r in out:
            print('%s %6d bytes %5d calls  %-42s %-9s %s  (%s)' % (r['id'], r['bytes'], r['calls'], r['ours'][:42], r['grade'], r['name'], r['situation']))
    return OK if rows else NOTHING


def figures(app):
    rows = app.survey()
    state, use = collections.Counter(r['state'] for r in rows.values()), collections.Counter()
    for r in rows.values():
        if r['state'] in ('original', 'shared'):
            use[r['use']] += 1
    size = collections.Counter()
    for va, r in rows.items():
        size[r['state']] += app.d.size[va][0]
    return dict(functions=len(rows), recheck=len(app.recheck()) + len(app.recheck_classes()), available=state['original'] + state['shared'], estimated=state['estimated'],
                bytes_available=round(100 * (size['original'] + size['shared']) / sum(size.values()), 1), used=use['original'], other=use['other'], generated=use['generated'], weak=use['weak'],
                missing=use['missing'], forwarding=use['forwarding'], all_forwarding=sum(r['use'] == 'forwarding' for r in rows.values()), measured=sum(r['state'] == 'original' and is_measured(r['best']) for r in rows.values()), states=dict(state),
                situations=dict(collections.Counter(r['best']['situation'] if r['best'] else 'nothing' for r in rows.values())), executable=app.d.exe)


def stats(app, a):
    f = figures(app)
    if a.json:
        print(json.dumps(dict(f, next='')))
        return OK
    n, p = '{:,}'.format, lambda x: '%.0f%%' % (100 * x / f['functions'])
    print('%s functions, without those the compiler makes' % n(f['functions']))
    print('  original name available: %s (%s, %.0f%% of the code bytes)' % (n(f['available']), p(f['available']), f['bytes_available']))
    print('    our source uses it in %s, has another name in %s, a generated one in %s and a weak one (F, tmp) in %s; %s are not integrated' % tuple(n(f[k]) for k in ('used', 'other', 'generated', 'weak', 'missing')))
    print('    %s only pass a call on and get no name (of %s such functions, made by our tools)' % (n(f['forwarding']), n(f['all_forwarding'])))
    print('  estimated only, not used for renaming: %s (%s)' % (n(f['estimated']), p(f['estimated'])))
    print('  chosen or used names to look at again (`recheck`): %s' % n(f['recheck']))
    print('  ' + ', '.join('%s %s' % (k, n(f['states'].get(k, 0))) for k in ('candidate', 'disputed', 'lua', 'described', 'nothing')))
    for k, v in sorted(f['situations'].items(), key=lambda x: -x[1]):
        print('  %7s  %s' % (n(v), k))
    return OK


def recheck(app, a):
    rows = app.recheck()
    out = [dict(id='fn:' + va, reason=p, says=choices.WHY[p], recorded=r['new'], recorded_grade=r['grade'], on=r['date'], ours=[x[0] for x in app.d.ours.get(va, ())],
                candidates=[public(c) for c in cs[:3]]) for va, p, r, cs in rows]
    out += [dict(id='class of fn:' + r['functions'].split()[0], reason=p, says=choices.WHY[p], recorded=r['new'], recorded_grade=r['grade'], on=r['date'],
                 ours=sorted({x[0] for va in r['functions'].split() for x in app.d.ours.get(va, ())}), candidates=[public(c) for c in cs[:3]]) for p, r, cs in app.recheck_classes()]
    if a.json:
        print(json.dumps({'total': len(out), 'functions': out[:a.limit or 50], 'next': ''}))
    else:
        for x in out[:a.limit or 50]:
            print('%s  %s  %s: %s (%s on %s); now %s' % (x['id'], x['recorded'], x['reason'], x['says'], x['recorded_grade'], x['on'],
                                                       ', '.join('%s %s' % (c['name'], c['grade']) for c in x['candidates']) or 'no candidate'))
        print('%d of the recorded names should be looked at again; nothing was changed' % len(out))
    return FAILED if out else OK


def choose(app, a):
    """Lines for names/chosen.tsv and names/classes.tsv: what differs from a git revision, or one function whose name stays"""
    chosen, _ = app.choices()
    rows, classes, moved, v = [], [], {}, version()
    if a.since:
        p = subprocess.run(['git', 'show', a.since + ':reconstruction/decompiled.txt'], cwd=sources.ROOT, capture_output=True, text=True, encoding='utf-8')
        if p.returncode:
            print(p.stderr.strip(), file=sys.stderr)
            return USAGE
        for va, l in sorted(sources.ours(p.stdout.splitlines()).items()):
            old, new = [x[0] for x in l], [x[0] for x in app.d.ours.get(va, ())]
            if new and set(old) != set(new) and not HANDLER.match(new[0]):
                x, y = [n for n in old if n not in new] or old, [n for n in new if n not in old] or new
                if scope(x[0]) and scope(y[0]) and scope(x[0]) != scope(y[0]):
                    moved.setdefault((app.d.ours[va][0][1], scope(x[0]), scope(y[0])), []).append(va)
                if own(x[0]) != own(y[0]) and sources.same(own(x[0]), own(y[0])):
                    continue                                   # only the class has another name
                if not chosen.get(va) or (chosen[va][-1]['old'], chosen[va][-1]['new']) != (x[0], y[0]):
                    rows.append(choices.row(app.m, va, x[0], y[0], own(y[0]), app.candidates(va), now(), v))
        have = app.classes()
        for (_, x, y), vas in sorted(moved.items(), key=lambda i: i[1]):
            r = choices.class_row(app.m, vas, x, y, app.candidates, now(), v, ' '.join(sorted(vas)) in have)
            if r and (r['functions'] not in have or have[r['functions']][-1]['new'] != y):
                classes.append(r)
    else:
        ids = [i[3:] for i in app.resolve(a.words[0]) if i.startswith('fn:')] if a.words else []
        if len(ids) != 1 or not app.d.ours.get(ids[0]):
            print('one integrated function, or --since REV', file=sys.stderr)
            return USAGE
        n = app.d.ours[ids[0]][0][0]
        rows = [choices.row(app.m, ids[0], n, n, own(n), app.candidates(ids[0]), now(), v)]
    choices.append(choices.CHOSEN, choices.COLUMNS, rows)
    choices.append(choices.CLASSES, choices.CLASS_COLUMNS, classes)
    print(json.dumps({'added': rows, 'classes': classes, 'next': 'recheck'}) if a.json else '%d lines added to names/chosen.tsv, %d to names/classes.tsv' % (len(rows), len(classes)))
    return OK if rows or classes else NOTHING


def version():
    """evidence rules.rates.rules for generated and weak names"""
    with open(model.MEASURED, 'rb') as f:
        rates = hashlib.sha256(f.read()).hexdigest()[:4]
    return '%d.%s.%s' % (model.VERSION, rates, rules.VERSION if rules else '-')


def now():
    return datetime.datetime.now(datetime.timezone.utc).date().isoformat()


def see(app):
    """Remember the functions that use an available original name and are in neither list yet; how many are new"""
    chosen, seen = app.choices()
    rows = []
    for va, x in app.survey().items():
        if x['use'] == 'original' and va not in chosen and va not in seen:
            cs = app.candidates(va)
            good = [c['name'] for c in cs if c['grade'] in AVAILABLE]
            name = next(o[0] for o in app.d.ours[va] if any(sources.same(own(o[0]), g) for g in good))
            rows.append(choices.row(app.m, va, '', name, own(name), cs, now(), ''))
    choices.append(choices.IN_USE, choices.SEEN, rows)
    return len(rows)


def update(app, a, file=None):
    """One row per day. The row of today is replaced; older rows stay as they are. Without all inputs nothing is written."""
    file_given, file = file, file or HISTORY
    if not app.d.exe or not rules or app.bad:
        print('figures about original names not refreshed: %s' % (
            'work/reference.exe or capstone is missing' if not app.d.exe else 'tools/semnames is missing' if not rules else 'names/records/ has errors, see `check`'))
        return FAILED
    if not file_given:
        see(app)
    f = figures(app)
    s = f['states'].get
    git = subprocess.run(['git', 'rev-parse', '--short=9', 'HEAD'], cwd=sources.ROOT, capture_output=True, text=True).stdout.strip()
    row = [now(), git, f['functions'], f['available'], f['used'], f['other'], f['generated'], f['weak'], f['missing'], f['estimated'],
           s('candidate', 0), s('disputed', 0), s('lua', 0), s('described', 0), s('nothing', 0), version(), f['recheck'], f['forwarding']]
    row = '\t'.join(map(str, row))
    old = []
    if os.path.exists(file):
        with open(file, encoding='utf-8') as g:
            old = [l.rstrip('\n') for l in g if re.match(r'\d{4}-\d\d-\d\d\t', l)]
    old = [l + '\t' * (len(COLUMNS) - 1 - l.count('\t')) for l in old]      # columns that came later are empty in older rows
    if old and old[-1].split('\t')[2:] == row.split('\t')[2:]:
        print('work/name_evidence_history.tsv is up to date')
        return OK
    if old and old[-1][:10] > row[:10]:
        print('work/name_evidence_history.tsv has a row of a later day: nothing written')
        return FAILED
    old = [l for l in old if l[:10] != row[:10]] + [row]
    with open(file + '.new', 'w', encoding='utf-8', newline='\n') as g:
        g.write('\n'.join(['\t'.join(COLUMNS)] + old) + '\n')
    os.replace(file + '.new', file)
    print('work/name_evidence_history.tsv: %s of %s functions have an original name available, our source uses %s' % tuple('{:,}'.format(f[k]) for k in ('available', 'functions', 'used')))
    return OK


def state(app, a):
    """propose, support, dispute, retract: add a statement to the session"""
    if a.cmd == 'retract':
        r = {'op': 'retract', 'at': (a.words + [''])[0], 'why': a.why or ''}
    else:
        ids = [i for i in app.resolve(a.words[0]) if i.startswith('fn:')] if len(a.words) == 2 else []
        if len(ids) != 1:
            print('one function and one name, please: %d functions found' % len(ids), file=sys.stderr)
            return USAGE
        r = {'op': a.cmd, 's': ids[0], 'name': a.words[1], 'why': a.why or ''}
        if a.hard:
            r['hard'] = a.hard
        if a.cites:
            r.update(read=app.bodies.hash(ids[0][3:]) or '', cites=a.cites)
    p = records.problem(r, app.bodies)
    if p:
        print('not taken: ' + p, file=sys.stderr)
        return FAILED
    os.makedirs(os.path.dirname(SESSION), exist_ok=True)
    with open(SESSION, 'a', encoding='utf-8', newline='\n') as f:
        f.write(json.dumps(r) + '\n')
    print(json.dumps({'statement': r, 'next': 'record --by HANDLE'}) if a.json else 'noted; `record --by <handle>` writes the session to names/records/')
    return OK


def record(app, a):
    said = session()
    if not said:
        print('nothing to record')
        return NOTHING
    try:
        p = records.write(said, a.by or '', a.reader, app.bodies)
    except ValueError as e:
        print('not written: %s' % e, file=sys.stderr)
        return FAILED
    os.remove(SESSION)
    p = os.path.relpath(p, sources.ROOT).replace('\\', '/')
    print(json.dumps({'file': p, 'statements': len(said), 'next': ''}) if a.json else '%d statements in %s' % (len(said), p))
    return OK


def drop(a):
    n = len(session())
    if n:
        os.remove(SESSION)
    print('%d statements dropped' % n)
    return OK if n else NOTHING


def check(app, a):
    n = sum(map(len, app.said.values()))
    if a.json:
        print(json.dumps({'statements': n, 'errors': app.bad, 'next': ''}))
    else:
        for f, e in app.bad:
            print('%s: %s' % (f, e))
        print('%d statements stand, %d errors' % (n, len(app.bad)))
    return FAILED if app.bad else OK


def measure(app, a):
    if not app.d.exe:
        return FAILED
    rows, old = model.measure(app.m), app.m.rates
    if a.write:
        with open(model.MEASURED, 'w', encoding='utf-8', newline='\n') as f:
            f.write('# How often a name in each situation is right. Written by `python tools/name_evidence.py measure --write`; docs/name-evidence.md\n')
            f.write('situation\tright\tcases\tclasses\tlow\thigh\n' + ''.join('\t'.join(map(str, r)) + '\n' for r in rows))
    moved = [r[0] for r in rows if r[2] >= model.MIN and r[0] not in model.NOTE and model.by_rate(r[1] / r[2]) != model.by_rate(old.get(r[0], (0,))[0])]
    e, e0 = model.brier(app.m)
    if a.json:
        print(json.dumps({'rows': rows, 'grade_changes': moved, 'brier': e, 'brier_one_rate': e0, 'next': ''}))
    else:
        for r in rows:
            print('%-50s %4d of %4d  %5.1f%%  %3d classes  %d-%d%%%s' % (r[0], r[1], r[2], 100 * r[1] / r[2], r[3], r[4], r[5], '' if r[2] >= model.MIN else '  too few'))
        print('Brier score on classes left out: %.3f (one rate for all: %.3f)' % (e, e0))
        for t in moved:
            print('another grade than in names/measured.tsv: ' + t)
    return FAILED if moved and not a.write else OK


COMMANDS = {'show': show, 'worst': worst, 'review-queue': queue, 'stats': stats, 'propose': state, 'support': state, 'dispute': state, 'retract': state, 'record': record,
            'check': check, 'recheck': recheck, 'choose': choose, 'update': update, 'measure': measure}


def main(argv=None):
    p = argparse.ArgumentParser(prog='name_evidence', description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('cmd', choices=list(COMMANDS) + ['drop'])
    p.add_argument('words', nargs='*')
    for x in ('why', 'cites', 'by', 'since'):
        p.add_argument('--' + x)
    p.add_argument('--hard', choices=list(records.HARD))
    p.add_argument('--reader', choices=('person', 'model'), default='person')
    p.add_argument('--limit', type=int)
    for x in ('json', 'measured', 'generated', 'write'):
        p.add_argument('--' + x, action='store_true')
    a = p.parse_args(argv)
    return drop(a) if a.cmd == 'drop' else COMMANDS[a.cmd](App(), a)


if __name__ == '__main__':
    sys.exit(main())

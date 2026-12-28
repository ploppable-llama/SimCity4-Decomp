"""struct_notes: what is known about the structure of the source, and what to do next.

    refresh [--force]                       read changed sources into the local index (the other commands do this too)
    next [--by H] [--kind review|recheck|fix|audit] [--n 12]   the most useful next piece of work, as a packet
                                            (--facet body: only rules that shared headers cannot make stale)
    packet <subject|file> ... [--levels S1] [--audit]          a review packet for chosen subjects
    record <answer.json> --by H             check a reviewer's answer and add it to the store
    verdict <finding> <confirm|reject|gone|accept|fix> --by H [--why TEXT]
    rename <type:A> <type:B> --by H         a type, helper or file that was renamed or merged
    status <subject>                        everything known about one function, type or helper
    list [--state S] [--rule R] [--under PATH] [--group G] [--script] [--limit 40]
    progress [--level S1] [--under PATH] [--readers] [--md]
    check [--deep]                          validate the whole store
    gate <base> <head> --author H           maintainer: may this pull request's records be merged?
    rules check|lock|render [--doc FILE] [--editorial ID]

Subjects: fn:0046AEC0, type:cRZRect, helper:SetRect, file:reconstruction/include/x.h; a bare address or type name works.
Options for all: --root DIR (the project), --store DIR (rules and records), --json. Design: docs/structural-strategy.md.
Exit codes: 0 ok, 1 problems found, 2 usage, 6 nothing to do.
"""
import argparse
import collections
import hashlib
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from structnotes import cxx, index, packet, rules as rulefiles, store        # noqa: E402
from structnotes.status import LIVE, MIN_REVIEW, Status                       # noqa: E402

OK, FAILED, USAGE, NOTHING = 0, 1, 2, 6


def note(s):
    print(s, file=sys.stderr)


def folder_of(path):
    p = path.split('/')
    return '/'.join(p[2:4]) if len(p) > 4 else '/'.join(p[2:3])


class App:
    def __init__(self, a):
        self.a, self.ix = a, None
        self.root = os.path.abspath(a.root or os.path.dirname(HERE))
        self.store = os.path.abspath(a.store or os.path.join(os.path.dirname(HERE), 'structural'))
        self.rules = rulefiles.load(self.store)
        try:
            with open(os.path.join(self.store, 'config.json'), encoding='utf-8') as f:
                self.boss = json.load(f).get('maintainers', [])
        except OSError:
            self.boss = []

    def status(self):
        ix = self.ix = index.Index(self.root)
        n = ix.refresh(force=self.a.force, say=note)
        if n:
            note('index: %d files read' % n)
        st = Status(ix, self.store, self.rules, self.boss)
        for f, e in list(st.bad.items())[:5]:
            note('NOT USED %s: %s' % (f, e[0]))
        return st

    def subject(self, st, x):
        for c in (x, 'fn:' + x.upper().replace('0X', '').zfill(8), 'type:' + x, 'helper:' + x, 'file:' + x):
            if c in st.subjects:
                return st.subjects[c]
        raise SystemExit('nothing called %s in the index' % x[:80])

    def out(self, data, text):
        print(json.dumps(data, indent=1) if self.a.json else text)

    def need_by(self):
        by = self.a.by or os.environ.get('SC4_HANDLE', '')
        if not store.HANDLE.match(by):
            raise SystemExit('say who you are: --by <GitHub handle>')
        return by

    # --- commands
    def refresh(self):
        st = self.status()
        c = collections.Counter(s.kind for s in st.subjects.values())
        self.out(c, 'index: %s; %d addresses in decompiled.txt have no function text of their own (generated code, macros, '
                 'library instances)' % (dict(c), int(st.ix.get('rows') or 0) - c['fn']))
        return OK

    def packet(self):
        st = self.status()
        chosen = []
        for x in self.a.args:
            p = x.replace('\\', '/')
            inside = [s for s in st.subjects.values() if s.kind == 'fn' and s.path == p] if '/' in p else []
            chosen += inside or [self.subject(st, x)]
        return self.give(st, chosen, self.a.levels.split(','), self.a.audit)

    def give(self, st, chosen, levels, audit=False):
        if not chosen:
            print('nothing to do')
            return NOTHING
        p, d = packet.build(st, chosen, levels, audit, facet=self.a.facet)
        d = dict(d, path=os.path.relpath(p, self.root).replace('\\', '/'))
        self.out(d, '%s\n%d subjects, about %d tokens to read. Judge it, write the answer file, then `record` it.'
                 % (d['path'], len(d['subjects']), d['tokens']))
        return OK

    def record(self):
        by, st = self.need_by(), self.status()
        try:
            with open(self.a.args[0], encoding='utf-8') as f:
                text = f.read(store.MAX_FILE + 1)
            answer = json.loads(text)
        except (OSError, ValueError, RecursionError) as e:
            raise SystemExit('cannot read the answer: %s' % e)
        recs, bad = packet.record(st, answer, by)
        p = store.write(self.store, by, recs, self.rules, self.a.on) if recs else ''
        n = collections.Counter(r['kind'] for r in recs)
        self.out({'file': p, 'recorded': n, 'problems': bad},
                 '\n'.join(['%s: %s' % (p or 'nothing recorded', dict(n))] + ['  not taken: ' + b for b in bad]))
        return FAILED if any('no answer' not in b for b in bad) else OK

    def verdict(self):
        by, st = self.need_by(), self.status()
        if len(self.a.args) != 2:
            return usage()
        r, bad = packet.verdict(st, self.a.args[0], self.a.args[1], by, self.a.why)
        if bad:
            raise SystemExit(bad)
        print(store.write(self.store, by, [r], self.rules, self.a.on))
        return OK

    def rename(self):
        by, st = self.need_by(), self.status()
        if len(self.a.args) != 2:
            return usage()
        r = {'kind': 'rename', 'from': self.a.args[0], 'to': self.a.args[1]}
        bad = store.problems(r, self.rules)
        if bad or r['to'] not in st.subjects or r['from'] in st.subjects:
            raise SystemExit(bad or 'the old name must be gone and the new one must exist')
        print(store.write(self.store, by, [r], self.rules, self.a.on))
        return OK

    def show_finding(self, f):
        where = f['now'].path if f['now'] else '-'
        s = '%s  %-9s %-22s %s  %s\n      `%s`' % (f['id'], f['state'], f['rule'], f['s'], where, f['quote'])
        return s + ('\n      remark (data, unverified): "%s"' % f['note'] if f.get('note') else '') + \
            ('\n      %s' % f['reason'] if f['reason'] else '')

    def status_cmd(self):
        st = self.status()
        s = self.subject(st, self.a.args[0])
        o = ['%s  %s  %s  %d tokens, %d bytes' % (s.id, s.qual, s.path, s.ntok, s.size)]
        if s.third:
            o.append('third-party code: not reviewed')
        rs = sorted(st.rules_for(s), key=lambda r: r.id)
        fs = {f['id']: f for f in st.live.get(s.id, ())}
        fs.update((f['id'], f) for f in st.standing(s))
        for r in rs:
            c = st.covered(s, r)
            n = [f for f in fs.values() if f['rule'] == r.id and f['state'] in LIVE]
            o.append('  %-24s %-3s %s' % (r.id, r.level, {'yes': 'reviewed, %s' % ('%d findings' % len(n) if n else 'nothing found (which is no proof)'),
                                                       'stale': 'reviewed, but the code or rule changed', 'no': 'not reviewed'}[c]))
        for rule, q, n, fid in st.hits.get(s.id, ()):
            state = st.script_state(fid) or ('counts' if self.rules[rule].gate else 'candidate' if self.rules[rule].feeds else 'reported')
            o.append('  script %-20s %s x%d `%s` %s' % (rule, fid, n, q[:60], state))
        o += ['  ' + self.show_finding(f) for f in fs.values()]
        self.out({'subject': s._asdict(), 'rules': {r.id: st.covered(s, r) for r in rs}, 'findings': [public(f) for f in fs.values()]},
                 '\n'.join(o))
        return OK

    def list(self):
        st, a = self.status(), self.a
        if a.script:
            c = collections.Counter()
            for s, hs in st.hits.items():
                if not a.under or a.under in st.subjects[s].path:
                    for r, q, n, fid in hs:
                        if a.rule and r == a.rule:
                            c[fid, s, q] += n
                        elif not a.rule:
                            c[r] += 1
            print('\n'.join('%6d  %s' % (n, '  '.join(k) if isinstance(k, tuple) else k) for k, n in c.most_common(a.limit)))
            return OK
        fs = [f for f in st.findings.values() if (not a.state or f['state'] in a.state.split(',')) and (not a.rule or f['rule'] == a.rule)
              and (not a.group or f.get('group') == a.group) and (not a.under or (f['now'] and a.under in f['now'].path))]
        fs.sort(key=lambda f: f['id'])
        self.out([public(f) for f in fs[:a.limit]], '\n'.join(map(self.show_finding, fs[:a.limit])) +
                 '\n%d findings' % len(fs))
        return OK

    def next(self):
        st, a = self.status(), self.a
        by, kinds = a.by or os.environ.get('SC4_HANDLE', ''), [a.kind] if a.kind else ['recheck', 'review', 'fix']
        level = a.levels.split(',')[0]
        mix = lambda s: hashlib.sha1((by + s).encode()).hexdigest()       # people start in different folders
        for kind in kinds:
            if kind == 'recheck':                             # small and certain work: settle what is in doubt
                want = collections.defaultdict(list)
                for f in st.findings.values():
                    mine = f['by'] == by or any(v['by'] == by and v['say'] in ('fix', 'confirm', 'reject') and
                                                v.get('h') == getattr(f['now'], self.rules[f['rule']].facet, 0)
                                                for v in st.verdicts.get(f['id'], ()))
                    if f['now'] and (f['state'] == 'recheck' or f['state'] in ('claimed', 'disputed') and not mine):
                        want[folder_of(f['now'].path)].append(f['now'])
                if want:
                    d = max(want, key=lambda x: (len(want[x]), mix(x)))
                    return self.give(st, list(dict.fromkeys(want[d]))[:a.n], [level])
            if kind in ('review', 'audit'):
                groups, seen = collections.defaultdict(list), set()
                for s in st.subjects.values():
                    if s.third or a.under and a.under not in s.path:
                        continue
                    if s.kind == 'type' and (s.region != 'header' or not (set(a.levels.split(',')) & {'S2'})):
                        continue
                    if s.kind == 'file' or s.kind != 'type' and s.ntok < MIN_REVIEW or s.body in seen:
                        continue
                    v = st.verdict_on(s, level)[0]
                    done = any(r['by'] == by for r in self.reviews_of(st, s))
                    todo = any(st.covered(s, r) != 'yes' for r in st.rules_for(s, a.levels.split(','), a.facet))
                    if v == 'unknown' and todo and kind == 'review' or kind == 'audit' and v in ('nothing', 'finding') and not done:
                        seen.add(s.body)
                        groups[folder_of(s.path)].append(s)
                if groups:
                    names = sorted(groups, key=mix)[:40]       # of 40 folders, the one with most code to settle
                    d = max(names, key=lambda x: min(sum(s.size or s.ntok for s in groups[x]), 20000))
                    pick, room = [], a.budget
                    for s in sorted(groups[d], key=lambda s: s.path):
                        if len(pick) < a.n and (not pick or room - s.ntok >= 0):
                            pick.append(s)
                            room -= s.ntok
                    return self.give(st, pick, a.levels.split(','), kind == 'audit')
            if kind == 'fix':
                g = collections.defaultdict(list)
                for s in st.subjects.values():
                    if s.kind == 'fn' and not s.third and (not a.under or a.under in s.path):
                        v, why = st.verdict_on(s, level)
                        if v in ('script', 'finding') and len(why) == 1:      # the only thing between it and the level
                            g[next(iter(why)), folder_of(s.path)].append(s)
                if a.rule:
                    g = {k: v for k, v in g.items() if k[0] == a.rule}
                if g:
                    keys = sorted(g, key=lambda k: mix('%s %s' % k))[:60]
                    rule, d = max(keys, key=lambda k: sum(s.size for s in g[k][:a.n]))
                    ss = sorted(g[rule, d], key=lambda s: -s.size)[:a.n]
                    self.out({'kind': 'fix', 'rule': rule, 'folder': d, 'functions': [s.id for s in ss], 'files': [s.path for s in ss]},
                             'Fix %s in %s: %s\n%s\nFixing it lets %d functions (%d bytes) pass, or be reviewed for, %s.' % (
                                 rule, d, self.rules[rule]['fix'], '\n'.join('  %s %s %s' % (s.id, s.qual, s.path) for s in ss),
                                 len(ss), sum(s.size for s in ss), level))
                    return OK
        print('nothing to do')
        return NOTHING

    @staticmethod
    def reviews_of(st, s):
        return [r for rule in st.rules_for(s) for r in st.reviews.get((rule.id, getattr(s, rule.facet)), ()) if r['s'] == s.id]

    def progress(self):
        st, a = self.status(), self.a
        if a.readers:
            return self.readers(st)
        level = a.levels.split(',')[0]
        n, b, per = collections.Counter(), collections.Counter(), collections.defaultdict(collections.Counter)
        for s in st.subjects.values():
            if s.kind != 'fn' or a.under and a.under not in s.path:
                continue
            v = 'third-party' if s.third else st.verdict_on(s, level)[0]
            n[v] += 1
            b[v] += s.size
            per[s.path.split('/')[2]][v] += s.size
        fs = collections.Counter(f['state'] for f in st.findings.values() if not a.under or f['now'] and a.under in f['now'].path)
        order = [('nothing', 'read, nothing found by these rules'), ('small', 'too small to review, no script fault'), ('unknown', 'no fault known, not fully reviewed'),
                 ('finding', 'reviewed, has findings'), ('script', 'fails a script rule'), ('third-party', 'not ours to restructure')]
        tn, tb = sum(n.values()) or 1, sum(b.values()) or 1
        ver = hashlib.sha1(json.dumps({i: r['version'] for i, r in self.rules.items()}, sort_keys=True).encode()).hexdigest()[:6]
        if a.md:
            print('Structure (%s, rules %s), share of function bytes: %.1f%% read with nothing found by these rules (no proof of absence), %.1f%% with a known fault, '
                  '%.1f%% not fully reviewed, %.1f%% checked by script only (too small for a review).' % (
                      level, ver, 100 * b['nothing'] / tb, 100 * (b['finding'] + b['script']) / tb, 100 * b['unknown'] / tb, 100 * b['small'] / tb))
            return OK
        o = ['Level %s, rule set %s' % (level, ver)]
        o += ['  %-40s %6d functions %5.1f%%   %8d bytes %5.1f%%' % (t, n[k], 100 * n[k] / tn, b[k], 100 * b[k] / tb) for k, t in order]
        o += ['By compiler folder, share of bytes: ' + '; '.join('%s nothing found %.0f%% small %.0f%% unknown %.0f%% faults %.0f%%' % (
            d, 100 * c['nothing'] / t, 100 * c['small'] / t, 100 * c['unknown'] / t, 100 * (c['finding'] + c['script']) / t)
            for d, c in sorted(per.items()) for t in [sum(c.values()) or 1])]
        o += ['Findings by reviewers: ' + (', '.join('%d %s' % (v, k) for k, v in fs.most_common()) or 'none')]
        self.out({'level': level, 'rules': ver, 'functions': n, 'bytes': b, 'findings': fs}, '\n'.join(o))
        return OK

    def readers(self, st):
        c = collections.defaultdict(collections.Counter)
        for r in st.records:
            c[r['by']][r['kind']] += 1
        for f in st.findings.values():
            c[f['by']]['is ' + f['state']] += 1
        for by, x in sorted(c.items()):
            print('%-20s %4d reviews, %.2f findings each; %s' % (by, x['review'], x['finding'] / max(1, x['review']),
                                                                 ', '.join('%d %s' % (n, k[3:]) for k, n in x.items() if k[:3] == 'is ')))
        return OK

    def check(self):
        st = self.status()
        bad = ['%s: %s' % (f, x) for f, e in st.bad.items() for x in e]
        if self.a.deep:                                        # every finding that claims to hold: is its quote there?
            for f in st.findings.values():
                s, r = f['now'], self.rules[f['rule']]
                if s and f['h'] == getattr(s, r.facet) and s.id == f['s'] and getattr(s, 'names') in self.names_of(st, f):
                    _, toks, rel = packet.show(st.ix, s)
                    if packet.locate(f['quote'], packet.at_place(f, toks, rel), [], True) != [0, f['at'][1]]:
                        bad.append('%s (%s, %s): the quote is not at the stated place' % (f['id'], f['file'], f['s']))
        orphans = [f for f in st.findings.values() if f['state'] == 'orphan']
        self.out({'errors': bad, 'orphans': [f['id'] for f in orphans]}, '\n'.join(
            bad + ['orphan %s %s %s' % (f['id'], f['s'], f['rule']) for f in orphans] +
            ['%d records, %d errors, %d findings without a subject' % (len(st.records), len(bad), len(orphans))]))
        return FAILED if bad else OK

    @staticmethod
    def names_of(st, f):
        return {r['h']['names'] for r in st.records if r['kind'] == 'review' and r['s'] == f['s'] and r['file'] == f['file']}

    def gate(self):
        """Reads the pull request with git only; nothing of it is checked out or run."""
        if len(self.a.args) != 2 or not self.a.author:
            return usage()
        base, head = self.a.args

        def git(*args):
            return subprocess.run(['git', '-C', self.root] + list(args), capture_output=True, check=True).stdout
        for x in (base, head):
            if x.startswith('-'):
                raise SystemExit('bad revision')
        fork = git('merge-base', base, head).decode().strip()
        rows = [x.split('\t') for x in git('-c', 'core.quotePath=true', 'diff', '--name-status', '--no-renames', fork, head).decode().splitlines()]
        prefix = os.path.relpath(self.store, self.root).replace('\\', '/') + '/'
        touched = {p for _, p in rows if p.startswith(('reconstruction/src/', 'reconstruction/include/'))}
        bad, n = [], 0
        ix = self.ix = index.Index(self.root)
        ix.refresh(force=self.a.force, say=note)
        where = collections.defaultdict(set)                   # a source has to be known where it was and where it went
        for va, p, how in ix.db.execute('select va,path,how from fns'):
            where[('helper:' if how == 'helper' else 'fn:') + va].add(p)
        for name, p, h in ix.db.execute('select name,path,header from types'):
            where['type:' + name].add(p)
        for state, p in rows:
            if not p.startswith(prefix):
                continue
            if not p.startswith(prefix + 'records/'):
                bad.append('%s: rules and configuration are changed by maintainers only' % p)
                continue
            if state != 'A':
                bad.append('%s: records are only added, never changed or removed' % p)
                continue
            mode = git('ls-tree', head, '--', p).decode().split(' ')[0]
            data = git('cat-file', 'blob', '%s:%s' % (head, p)) if mode == '100644' else b''
            if mode != '100644' or not p.endswith('.jsonl'):
                bad.append('%s: not a plain record file' % p)
                continue
            recs, errs = store.parse(data, self.rules, p)
            bad += ['%s: %s' % (p, e) for e in errs[:5]]
            if recs and recs[0]['by'].lower() != self.a.author.lower():
                bad.append('%s: is in the name of %s' % (p, recs[0]['by']))
            for r in recs[1:]:
                n += 1
                if r['kind'] in ('review', 'finding', 'verdict') and r['s'][:5] != 'file:' and r['s'] not in where:
                    bad.append('%s: %s does not exist on the base side' % (p, r['s']))
                if r['kind'] in ('review', 'finding', 'verdict') and r.get('say') != 'fix' and touched & where[r['s']]:
                    bad.append('%s: judges %s, whose source the same pull request changes (only `fix` is allowed)' % (p, r['s']))
        self.out({'records': n, 'errors': bad}, '\n'.join(bad + ['%d records, %d problems' % (n, len(bad))]))
        return FAILED if bad else OK

    def rules_cmd(self):
        what, doc = (self.a.args or ['check'])[0], self.a.doc
        if what == 'lock':
            rulefiles.write_lock(self.rules, self.store, self.a.editorial or ())
        elif what == 'render':
            if hasattr(sys.stdout, 'reconfigure'):
                sys.stdout.reconfigure(newline='\n')              # the page is stored with plain line ends
            print(rulefiles.table(self.rules, doc), end='')
        elif what == 'check':
            bad = rulefiles.problems(self.rules, self.store, doc)
            print('\n'.join(bad + ['%d rules, %d problems' % (len(self.rules), len(bad))]))
            return FAILED if bad else OK
        else:
            return usage()
        return OK


def public(f):
    s = f['now']
    return {**{k: f[k] for k in ('id', 's', 'rule', 'state', 'reason', 'quote', 'sure', 'by', 'on')}, 'remark_unverified': f.get('note', ''),
            'path': s.path if s else None}


def usage():
    print(__doc__)
    return USAGE


def main(argv=None):
    p = argparse.ArgumentParser(add_help=False)
    p.add_argument('cmd', nargs='?')
    p.add_argument('args', nargs='*')
    for o in ('root', 'store', 'by', 'why', 'state', 'rule', 'under', 'group', 'author', 'doc', 'on', 'kind', 'facet'):
        p.add_argument('--' + o)
    for o in ('json', 'force', 'audit', 'script', 'readers', 'md', 'deep', 'help'):
        p.add_argument('--' + o, action='store_true')
    p.add_argument('--levels', '--level', default='S1')
    p.add_argument('--editorial', action='append')
    p.add_argument('--n', type=int, default=12)
    p.add_argument('--budget', type=int, default=6000, help='tokens of C++ in one packet')
    p.add_argument('--limit', type=int, default=40)
    a = p.parse_intermixed_args(argv)
    run = {'refresh': 'refresh', 'next': 'next', 'packet': 'packet', 'record': 'record', 'verdict': 'verdict', 'rename': 'rename',
           'status': 'status_cmd', 'list': 'list', 'progress': 'progress', 'check': 'check', 'gate': 'gate', 'rules': 'rules_cmd'}
    if a.help or a.cmd not in run or a.cmd in ('packet', 'record', 'status') and not a.args:
        return usage()
    app = App(a)
    try:
        return getattr(app, run[a.cmd])()
    finally:
        if app.ix:
            app.ix.db.close()


if __name__ == '__main__':
    sys.stdout.reconfigure(errors='replace')
    sys.exit(main())

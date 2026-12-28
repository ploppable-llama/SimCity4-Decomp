"""What the records mean for the source as it is now. Nothing here is stored: states follow from comparing
the hashes in the records with the hashes in the index."""
import collections

from . import cxx, store

MIN_SHARED = 25          # tokens below which equal text in two places is no reason to share a review
MIN_REVIEW = 25          # functions below this are not worth a reviewer: scripts only
LIVE = ('open', 'confirmed', 'disputed')

Subject = collections.namedtuple('Subject', 'id kind path qual ntok body use names third size region')


class Status:
    def __init__(self, index, folder, rules, maintainers=()):
        self.ix, self.rules, self.maintainers = index, rules, set(maintainers)
        self.records, self.bad = store.load(folder, rules)
        self.subjects = self._subjects()
        self._scripts()
        self._records()

    # --- what exists now
    def _subjects(self):
        q, out = self.ix.db.execute, {}
        third = {p for p, in q('select path from files where third=1')}
        for va, p, qual, n, b, u, m, how, size, region in q(
                'select va,path,qual,ntok,body,use,names,how,coalesce(size,0),coalesce(region,"") '
                'from fns left join sizes using(va) where main=1'):
            kind = 'helper' if how == 'helper' else 'fn'
            s = kind + ':' + va
            out[s] = Subject(s, kind, p, qual, n, b, u, m, p in third, size, region)
        best = {}
        for name, p, header, n, b, m in q('select name,path,header,ntok,body,names from types order by name,path'):
            t = best.setdefault(name, [header, []])
            if header and not t[0]:
                best[name] = t = [1, []]
            if header == t[0]:
                t[1].append((p, n, b, m))
        for name, (header, v) in best.items():
            bodies, names = sorted({x[2] for x in v}), sorted({x[3] for x in v})
            b = bodies[0] if len(bodies) == 1 else cxx.digest(bodies)
            m = names[0] if len(names) == 1 else cxx.digest(names)
            s = 'type:' + name
            out[s] = Subject(s, 'type', v[0][0], name, v[0][1], b, b, m, v[0][0] in third, 0, 'header' if header else '')
        for p, header in q('select path,header from files'):
            out['file:' + p] = Subject('file:' + p, 'file', p, '', 0, '', '', '', p in third, 0, 'header' if header else '')
        return out

    # --- script findings: computed, only verdicts on them are stored
    def _scripts(self):
        by = {r.detector: r for r in self.rules.values() if r.check == 'script'}
        self.hits = collections.defaultdict(list)              # subject -> [(rule id, quote, count, finding id)]
        for kind, subj, path, d, quote, n in self.ix.db.execute('select kind,subject,path,detector,quote,n from hits'):
            s = kind + ':' + subj
            if d in by and s in self.subjects and self.subjects[s].path == path:
                self.hits[s].append((by[d].id, quote, n, store.finding_id(s, by[d].id, quote)))
        self.users = collections.Counter()                     # functions that rely on a type
        for va, path, name in self.ix.db.execute('select va,path,name from uses where kind="fn"'):
            s = self.subjects.get('fn:' + va)
            self.users[name] += bool(s and s.path == path)
        r = by.get('private-type')
        if r:
            files, shared = collections.defaultdict(set), set()
            for name, p, h in self.ix.db.execute('select name,path,header from types'):
                files[name].add(p)
                if h:
                    shared.add(name)
            for va, path, name in self.ix.db.execute('select va,path,name from uses where local=1 and kind="fn"'):
                s = self.subjects.get('fn:' + va)
                if s and s.path == path and not s.third and len(files[name]) > 1:
                    self.hits[s.id].append((r.id, name, 1, store.finding_id(s.id, r.id, name)))

    # --- reviews, findings, verdicts
    def _records(self):
        self.reviews = collections.defaultdict(list)           # (rule, hash) -> reviews
        self.seen = collections.defaultdict(set)               # (subject, rule) that has any review
        self.verdicts = collections.defaultdict(list)
        self.renamed, found = {}, {}
        for r in self.records:
            k = r['kind']
            if k == 'rename':
                self.renamed[r['from']] = r['to']
            elif k == 'verdict':
                self.verdicts[r['id']].append(r)
            elif k == 'review':
                for rule in r['r']:
                    if rule in r.get('unsure', ()):
                        continue
                    self.seen[r['s'], rule].add(r['h'][self.rules[rule].facet])
                    if not self.rules[rule].ok_version(r['v'][rule]):
                        continue
                    if self.applies(self.rules[rule], r['s'].split(':')[0]):
                        self.reviews[rule, r['h'][self.rules[rule].facet]].append(r)
        at = {(r['s'], r['file']): r['h'] for r in self.records if r['kind'] == 'review'}
        self.findings = {}
        self.dups = {}                                         # id -> id of the earlier finding at the same place
        place = collections.defaultdict(list)
        for r in self.records:
            if r['kind'] != 'finding':
                continue
            f = dict(r, h=at[r['s'], r['file']][self.rules[r['rule']].facet])
            twin = next((o for o in place[f['s'], f['rule'], f['h']]
                         if f['at'][0] < o['at'][0] + o['at'][1] and o['at'][0] < f['at'][0] + f['at'][1]), None)
            if f['id'] in self.findings and not twin:
                twin = self.findings[f['id']]
            if twin:                                           # found twice: the second report confirms the first
                if f['id'] != twin['id']:
                    self.dups[f['id']] = twin['id']
                self.verdicts[twin['id']].append({'say': 'confirm', 'by': f['by'], 'h': f['h'], 'on': f['on'], 'id': twin['id']})
                continue
            place[f['s'], f['rule'], f['h']].append(f)
            self.findings[f['id']] = f
        for a, b in self.dups.items():                         # verdicts given on the twin count too
            self.verdicts[b] += self.verdicts.pop(a, [])
        self.live = collections.defaultdict(list)              # subject -> findings that stand now
        by_hash = collections.defaultdict(list)
        for f in self.findings.values():
            f['now'] = self.current(f['s'], f)
            f['state'], f['reason'] = self.state(f)
            if f['now']:
                self.live[f['now'].id].append(f)
            if f['state'] in LIVE + ('accepted',):
                by_hash[f['rule'], getattr(f['now'], self.rules[f['rule']].facet)].append(f)
        self.shared = by_hash

    def current(self, sid, f=None):
        """The subject a record speaks of, wherever it is now: by address or name, by a rename record, or, for a
        type or helper that is gone, by being the only one of its kind with the same content."""
        for _ in range(20):
            if sid in self.subjects:
                return self.subjects[sid]
            if sid not in self.renamed:
                break
            sid = self.renamed[sid]
        if f and not sid.startswith('fn:'):
            if not hasattr(self, '_same'):
                self._same = collections.defaultdict(list)
                for s in self.subjects.values():
                    if s.kind in ('type', 'helper') and s.ntok >= MIN_SHARED:
                        self._same[s.kind, s.body].append(s)
            c = self._same.get((sid.split(':')[0], f['h']), [])
            if len(c) == 1:
                return c[0]
        return None

    def state(self, f):
        rule, now = self.rules[f['rule']], f['now']
        vs = self.verdicts.get(f['id'], [])
        closed = [v for v in vs if v['say'] in ('gone', 'reject') and not self._own_fix(v, vs)]
        if not now:
            return ('fixed', 'closed before the code went away') if closed else ('orphan', 'its %s is no longer in the source'
                                                                                % f['s'].split(':')[0])
        cur = getattr(now, rule.facet)
        here = [v for v in vs if v.get('h') == cur]
        same = f['h'] == cur
        boss = [v for v in here if v['by'] in self.maintainers and not self._own_fix(v, vs)]
        if boss:
            say = boss[-1]['say']
            if say != 'fix':
                return {'confirm': 'confirmed', 'reject': 'rejected', 'gone': 'fixed', 'accept': 'accepted'}[say], 'by a maintainer'
        if not rule.ok_version(f['v'][f['rule']]) and not here:
            return 'recheck', 'the rule changed'
        votes = {v['by']: v['say'] for v in here if v['say'] in ('confirm', 'reject', 'gone') and not self._own_fix(v, vs)}
        yes = {b for b, s in votes.items() if s == 'confirm'}
        no = {b for b, s in votes.items() if s == 'reject'}
        gone = {b for b, s in votes.items() if s == 'gone'}
        if same and f['by'] not in no | gone:
            yes.add(f['by'])
        if f['by'] in no and not yes:
            return 'rejected', 'withdrawn by its author'
        if (no or gone) and yes:
            if len(no | gone) - len(yes) < 2:
                return 'disputed', '%d for, %d against' % (len(yes), len(no | gone))
            yes = set()
        if yes:
            return ('confirmed' if len(yes) > 1 else 'open'), ('acceptance proposed' if any(v['say'] == 'accept' for v in here) else '')
        if gone or no:
            return ('fixed', 'checked by another reader') if gone else ('rejected', '')
        if any(v['say'] == 'fix' for v in here):
            return 'claimed', 'a fix is claimed and not yet checked by another reader'
        if closed:
            return ('fixed' if closed[-1]['say'] == 'gone' else 'rejected'), 'closed for an earlier text'
        return 'recheck', 'the code changed'

    @staticmethod
    def _own_fix(v, vs):
        return v['say'] == 'gone' and any(x['say'] == 'fix' and x['by'] == v['by'] for x in vs)

    # --- questions
    @staticmethod
    def applies(rule, kind):
        return ('fn' if kind == 'helper' else kind) in rule.subjects      # a helper is judged like a function

    def rules_for(self, s, levels=None, facet=None):
        return [r for r in self.rules.values() if r.check == 'agent' and self.applies(r, s.kind) and (not levels or r.level in levels)
                and (not facet or r.facet == facet)]

    def covered(self, s, rule):
        """'yes', 'stale' or 'no': has this rule been checked on this text?"""
        for r in self.reviews.get((rule.id, getattr(s, rule.facet)), ()):
            if r['s'] == s.id or self.renamed.get(r['s']) == s.id or \
                    (s.ntok >= MIN_SHARED and r['s'].split(':')[0] == s.kind):
                return 'yes'
        return 'stale' if self.seen.get((s.id, rule.id)) else 'no'

    def standing(self, s):
        """Findings that hold for a subject now, including those made on an identical one."""
        out = {f['id']: f for f in self.live.get(s.id, ()) if f['state'] in LIVE}
        if s.ntok >= MIN_SHARED:
            for r in self.rules_for(s):
                for f in self.shared.get((r.id, getattr(s, r.facet)), ()):
                    if f['state'] in LIVE and f['now'].kind == s.kind:
                        out.setdefault(f['id'], f)
        return list(out.values())

    def script_state(self, fid):
        """'', 'accepted' or 'rejected' for a script finding: a maintainer, or two readers who agree."""
        vs = self.verdicts.get(fid, [])
        boss = [v for v in vs if v['by'] in self.maintainers and v['say'] in ('accept', 'reject', 'confirm')]
        if boss:
            return {'accept': 'accepted', 'reject': 'rejected'}.get(boss[-1]['say'], '')
        return 'rejected' if len({v['by'] for v in vs if v['say'] == 'reject'}) > 1 else ''

    @staticmethod
    def upto(level):
        """Levels build on each other: S2 includes the rules of S1. P (portability) stands alone."""
        return {'S1': ('S1',), 'S2': ('S1', 'S2'), 'S3': ('S1', 'S2', 'S3')}.get(level, (level,))

    def script_faults(self, s, level):
        return [h for h in self.hits.get(s.id, ()) if self.rules[h[0]].gate and self.rules[h[0]].level in self.upto(level)
                and not self.script_state(h[3])]

    def verdict_on(self, s, level):
        """(state, rules at fault) of a function for a level: script, finding, unknown, nothing (found) or small."""
        a = self.script_faults(s, level)
        if a:
            return 'script', {h[0] for h in a}
        f = [x for x in self.standing(s) if self.rules[x['rule']].level in self.upto(level)]
        if f:
            return 'finding', {x['rule'] for x in f}
        if s.ntok < MIN_REVIEW:
            return 'small', set()
        need = [r for r in self.rules_for(s, self.upto(level)) if self.covered(s, r) != 'yes']
        return ('unknown', {r.id for r in need}) if need else ('nothing', set())

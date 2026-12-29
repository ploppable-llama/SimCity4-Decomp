"""From claims to a grade. A name is put into one of about thirty situations; each situation has a measured rate or a reason.

certain, likely     an original name is available (at least 90% right)
estimated           probably original, but the rate could not be measured: kept apart, not used for renaming
open, doubtful      only a candidate
words               Lua gives the words of the original, not its spelling
described           no original name; a reader says that ours fits
"""
import bisect
import collections
import random
import re
import zlib

from . import sources
from .sources import same, split

VERSION = 2                                                    # goes up when a rule or grade changes: figures are not comparable then
MEASURED = sources.path('names/measured.tsv')
MIN = 40                                                       # fewer cases: no percentage
SMALL = 40                                                     # bytes; a larger body in two classes does the same thing in both
GRADES = ['certain', 'likely', 'estimated', 'open', 'words', 'described', 'doubtful', 'none']
AVAILABLE = ('certain', 'likely')
FOR, AGAINST = 7.7, 0.2                                        # how one reader changes the odds (cautious end of the blind test)
NOTE = {                                                       # situations without a usable measurement
    'library bytes': ('certain', 'compiled from the published source to the same bytes'),
    'both Mac pairings and header': ('certain', 'at least as good as both Mac pairings'),
    'interface header only': ('likely', '12 of 12, too few for a rate'),
    'interface header, the others name another slot': ('likely', 'a shifted table row; where the argument count can decide, the header was right 11 of 11 times'),
    'calls or slot order, class fits neighbours': ('likely', '19 of 20, too few for a rate'),
    'similar body, class fits neighbours': ('likely', '19 of 21, too few for a rate'),
    'names itself in a text': ('likely', 'where the Mac symbol is known, 9 of 11 texts name the same method and 6 of 11 spell it so'),
    'plain function, similar body, class fits neighbours': ('estimated', 'estimate 88-99%, no judge for plain game functions'),
    'plain function, call order, class fits neighbours': ('open', 'estimate 61-99%'),
    'plain function, similar body, class cannot be checked': ('open', 'estimate 79-90%'),
    'plain function, call order, class cannot be checked': ('open', 'estimate 45-73%'),
    'plain function, similar body, class does not fit neighbours': ('doubtful', 'estimate 34-39%'),
    'plain function, call order, class does not fit neighbours': ('doubtful', 'estimate 10-17%'),
    'both Mac pairings, something against': ('open', 'not measured'),
    'interface header, other name proposed': ('open', 'not measured'),
    'unique text or constant, something against': ('open', 'not measured'),
    'archive pair, corrected since': ('doubtful', 'the table row was off, and we corrected it: the name belongs to another slot'),
    'archive, by position only': ('open', '8 of 12, too few for a rate'),
    'weak Mac pairing, class does not fit neighbours': ('open', '14 of 16, but only 2 classes'),
    'weak Mac pairing, other name proposed': ('doubtful', '10 of 34'),
    'name of another slot in the header': ('doubtful', 'a shifted or swapped table row'),
    'header of an interface the class does not have': ('doubtful', 'the table row belongs to another interface'),
    'contradicted by the executable': ('doubtful', 'library bytes or the Lua name say otherwise'),
    'pops 4 bytes more than the arguments': ('open', '4 of 12; a function that returns a struct pops 4 bytes more, a wrong name can too'),
    'arguments do not fit': ('doubtful', '4 of 32'),
    'Lua name only': ('words', 'the spelling is not known'),
    'nothing': ('none', 'no evidence of an original name'),
}


def measured():
    """{situation: (rate, cases, classes, low, high)} from names/measured.tsv"""
    out = {}
    for r in sources.vnames.rows(MEASURED):
        out[r['situation']] = int(r['right']) / int(r['cases']), int(r['cases']), int(r['classes']), int(r['low']), int(r['high'])
    return out


def by_rate(p):
    return 'certain' if p >= .97 else 'likely' if p >= .9 else 'open' if p >= .5 else 'doubtful'


class Model:
    def __init__(self, data):
        self.d = data
        self.rates = measured()
        self.home = {}                                         # functions whose class is well known, for the test of the neighbours
        for va, cs in data.claims.items():
            c = [x for x in cs if x[2] in ('anchor', 'anchor+')] or [x for x in cs if x[2] in ('string', 'const')]
            if len({x[0][0] for x in c}) == 1 and c[0][0][0]:
                self.home[va] = c[0][0][0]
        self.order = sorted(self.home)

    # -------------------------------------------------------- checks of one name for one function

    def shared(self, va):
        """One body behind several functions: more than one name is right."""
        r = self.d.slots.get(va, ())
        return len({x[2] for x in r}) > 1 or len({x[1] for x in r}) > 1

    def bases(self, table):
        out = set()
        while table and table not in out:
            out.add(table)
            table = self.d.base.get(table)
        return out

    def strangers(self, va, name):
        """The rows of tables that hold this body, of classes that have nothing to do with the class of the name. A class without a name is
        no stranger when its table is a base or a descendant of a table of the class."""
        rows, up = self.d.tables.get(va, ()), self.d.above
        kin = lambda c: c == name[0] or c in up.get(name[0], ()) or name[0] in up.get(c, ())
        home = [t for t, c, _, _ in rows if kin(c)]
        roots = set().union(*map(self.bases, home)) if home else set()
        return [r for r in rows if not kin(r[1]) and r[0] not in roots and not any(h in self.bases(r[0]) for h in home)]

    def users(self, va, name):
        """[(class, slot, method or '')]: strangers that use this body as another method. The name is right for one user of the body only."""
        if not name[0] or name[1] in ('~', '='):
            return []
        m = name[1].lstrip('_')
        slots = {s for _, _, s, known in self.d.tables.get(va, ()) if m in known}
        # where the other method has no known name, only its slot can tell. That says nothing for a body too large to be equal by
        # accident, or for counting references, which means the same in every class
        small, count = self.d.size[va][0] <= SMALL, m in ('AddRef', 'Release')
        return sorted({(c, s, ', '.join(sorted(known))) for _, c, s, known in self.strangers(va, name)
                       if (m not in known if known else small and slots and s not in slots and not (count and c.startswith('Class_')))})

    def proves_class(self, va, name):
        """A body that also stands in a table of another named class does not say whose method it is"""
        return not any(not c.startswith('Class_') for _, c, _, _ in self.strangers(va, name))

    def neighbours(self, va, cls):
        """Is a function of this class among the known ones next to it in the executable? None: cannot tell"""
        if not cls.startswith('c'):
            return None
        i = bisect.bisect_left(self.order, va)
        near = [self.home[x] for x in self.order[max(0, i - 6):i + 7] if x != va and abs(int(x, 16) - int(va, 16)) < 0x3000]
        return None if len(near) < 4 else cls in near

    def rows(self, va):
        """[(interface, slot, method)] the header gives this function"""
        return [(m.split('::')[0], s, split(re.sub(r'_\d+$', '', m))[1]) for _, s, _, m in self.d.slots.get(va, ()) if m]

    def elsewhere(self, va, name):
        """The slots where the header has this name, if it is not here"""
        r = self.rows(va)
        if not r or any(m == name[1] or not self.d.places.get((i, name[1])) or s in self.d.places[i, name[1]] for i, s, m in r):
            return []
        return sorted({s for i, _, _ in r for s in self.d.places[i, name[1]]})

    def needs(self, va, name, header=True):
        """Bytes of arguments the name asks for, as far as known"""
        h = {self.d.header[i, s][2] for i, s, m in self.rows(va) if m == name[1] and (i, s) in self.d.header} if header else set()
        return h or self.d.args.get(name, set())

    def fits(self, va, name, header=True):
        q, p = self.needs(va, name, header), self.d.pops.get(va)
        return None if not p or not q or None in q else bool(q & p)

    @staticmethod
    def lua(raw, name):
        a, b = re.sub(r'[^a-z]', '', raw.lower()), re.sub(r'[^a-z]', '', name[1].lower())
        return bool(a) and a in b

    # -------------------------------------------------------- the situation

    def situation(self, va, name, hide=''):
        """hide: a group of claims that is not looked at (used for measuring)"""
        cs = [c for c in self.d.claims.get(va, ()) if c[1] not in hide]
        have, against = {}, set()
        for g in 'BAWXG':
            mine = [c for c in cs if c[1] == g]
            yes = [c for c in mine if same(c[0], name)]
            if yes:
                have[g] = yes[0][2]
            elif mine and g != 'X':                            # the texts are often out of date
                against.add(g)
        lua = [c for c in cs if c[1] == 'L']
        if any(self.lua(c[3], name) for c in lua):
            have['L'] = 'lua'
        elif lua:
            against.add('L')
        a, w, g = have.get('A', ''), have.get('W', ''), have.get('G', '')
        header = 'G' not in hide
        if a and not hide and name[1].lstrip('_') in self.d.refuted.get(va, ()):    # for measuring the archive stays as it came
            if not w and not g:
                return 'archive pair, corrected since'
            a = ''
        if 'B' in have:
            return 'library bytes'
        if self.fits(va, name, header) is False:
            more = min(self.d.pops[va]) - max(self.needs(va, name, header))
            return 'pops 4 bytes more than the arguments' if more == 4 else 'arguments do not fit'
        if header and self.elsewhere(va, name):
            return 'name of another slot in the header'
        if g == 'header-doubtful' and (a or w):
            g = ''
        rivals = [c[0] for c in cs if c[1] in 'AW' and not same(c[0], name)]
        if g == 'header' and not a and not w and rivals and all(self.elsewhere(va, r) for r in rivals):
            return 'interface header, the others name another slot'
        if a and w and g:
            return 'both Mac pairings and header'
        if a and w:
            return 'both Mac pairings, something against' if against else 'both Mac pairings'
        if against & {'B', 'L'}:
            return 'contradicted by the executable'
        if (a or w) and g:
            return 'one Mac pairing and header'
        if (a or w) and 'L' in have:
            return 'Mac pairing and Lua name'
        if w in ('string', 'const'):
            return 'unique text or constant, something against' if against else 'unique text or constant'
        if a == 'anchor+':
            return 'archive pair of a later round'
        if a == 'anchor':
            return 'archive pair, other name proposed' if against else 'archive pair'
        if w and against:
            return 'weak Mac pairing, other name proposed'
        near = self.neighbours(va, name[0])
        if w and va not in self.d.slots and name[0] and not any(c[1] == 'B' for c in self.d.claims[va]):
            return 'plain function, %s, class %s' % ('similar body' if w == 'fp' else 'call order',
                                                     {True: 'fits neighbours', False: 'does not fit neighbours', None: 'cannot be checked'}[near])
        if w and near is False:
            return 'weak Mac pairing, class does not fit neighbours'
        if w:
            return ('similar body' if w == 'fp' else 'calls or slot order') + (', class fits neighbours' if near else '')
        if a:
            return 'archive, by position only'
        if g == 'header-doubtful':
            return 'header of an interface the class does not have'
        if g:
            return 'interface header, other name proposed' if against else 'interface header only'
        return 'names itself in a text' if 'X' in have else 'Lua name only' if 'L' in have else 'nothing'

    def grade(self, situation):
        """(grade, rate or None, what it rests on)"""
        if situation in NOTE:
            return NOTE[situation][0], None, NOTE[situation][1]
        m = self.rates.get(situation)
        if not m or m[1] < MIN:
            return 'open', None, 'not measured'
        return by_rate(m[0]), m[0], '%d cases in %d classes, range %d-%d%%' % m[1:]

    # -------------------------------------------------------- all names of a function

    def candidates(self, va, statements=()):
        """[dict(name, situation, grade, rate, basis, yes, no, readers, split)], best first. statements: records about this function"""
        names, rank = {}, {}                                   # one candidate per method, spelled as in the best source
        for c in self.d.claims.get(va, ()):
            k, r = c[0][1].lstrip('_'), 'BAWXG'.find(c[1])
            if r >= 0 and (k not in names or r < rank[k]):
                names[k] = c[0] if c[1] != 'G' else (min(x[2] for x in self.d.slots[va]), c[0][1])
                rank[k] = r
        for s in statements:
            n = split(s['name'])
            names.setdefault(n[1].lstrip('_'), n)
        out = [self.judge(va, n, [s for s in statements if same(split(s['name']), n)]) for n in names.values()]
        return sorted(out, key=lambda c: (GRADES.index(c['grade']), -(c['rate'] or 0), len(c['no']), c['name']))

    def judge(self, va, n, said):
        t = self.situation(va, n)
        grade, rate, basis = self.grade(t)
        yes, no = [], []
        for c in self.d.claims.get(va, ()):
            ok = self.lua(c[3], n) if c[1] == 'L' else same(c[0], n)
            (yes if ok else no).append((sources.GROUPS[c[1]] + ', ' + sources.KINDS.get(c[2], c[2]), c[3], c[4]))
        f = self.fits(va, n)
        if f is not None:
            (yes if f else no).append(('arguments', '%s bytes, the function pops %s' % tuple('/'.join(map(str, sorted(x))) for x in (self.needs(va, n), self.d.pops[va])), ''))
        e = self.elsewhere(va, n)
        if e:
            no.append(('header', 'has this name in slot %s, not here' % ', '.join(map(str, e)), ''))
        near = self.neighbours(va, n[0]) if va not in self.d.slots else None
        if near is not None:
            (yes if near else no).append(('neighbours', 'class %s %s among the known functions next to it' % (n[0], 'occurs' if near else 'does not occur'), ''))
        # readers: one voice for and one against, however many there are; if they disagree neither counts
        good = any(s['op'] in ('propose', 'support') and s.get('read') for s in said)
        bad = any(s['op'] == 'dispute' and s.get('hard') and s.get('read') for s in said)
        factor = FOR if good and not bad else AGAINST if bad and not good else 1
        if rate is not None and factor != 1:
            o = rate / (1 - rate) * factor
            rate = o / (1 + o)
            grade, basis = by_rate(rate), basis + '; with a reader'
        elif factor == AGAINST and grade in ('likely', 'estimated', 'open'):
            grade = 'doubtful' if grade == 'open' else 'open'
        elif factor == FOR and grade == 'none':
            grade, basis = 'described', 'a reader says that it fits; it is not known what the developers called it'
        return dict(name=n, situation=t, grade=grade, rate=rate, basis=basis, yes=yes, no=no, readers=list(said), split=good and bad)

    def state(self, va, cs):
        """original, shared, estimated, disputed, candidate, lua, described or nothing"""
        lua = any(c[1] == 'L' for c in self.d.claims.get(va, ()))
        if not cs:
            return 'lua' if lua else 'nothing'
        b, rest = cs[0], cs[1:]
        if b['split']:
            return 'disputed'
        if b['grade'] in AVAILABLE:
            if self.shared(va) and rest:
                return 'shared'
            if any(c['grade'] == b['grade'] for c in rest):
                return 'disputed'
            return 'shared' if self.users(va, b['name']) else 'original'
        if b['grade'] == 'open':
            return 'disputed' if any(c['grade'] == 'open' for c in rest) else 'candidate'
        if b['grade'] == 'doubtful':
            return 'lua' if lua else 'candidate'
        return {'estimated': 'estimated', 'described': 'described', 'words': 'lua'}.get(b['grade'], 'nothing')


# ---------------------------------------------------------------- measuring

def cases(m):
    """Hide one source, use it as judge: [(judge, class, situation of the name without the judge, right?)]"""
    out = []
    for va, cs in m.d.claims.items():
        if m.shared(va):
            continue
        for judge, hide in (('library', 'B'), ('header', 'G'), ('unique', 'W')):
            truth = {c[0] for c in cs if c[1] == hide and c[2] in ('bytes', 'header', 'string', 'const')}
            if len(truth) != 1:
                continue
            t = truth.pop()
            if t[1] in ('~', '='):
                continue
            for n in {c[0] for c in cs if c[1] in 'AWG' and c[1] != hide and c[0][1] not in ('~', '=')}:
                cls = m.d.slots[va][0][2] if va in m.d.slots else cs[0][4].split(',')[0] + va[:5]
                out.append((judge, cls, m.situation(va, n, hide), same(n, t)))
    return sorted(out)


def measure(m, seed=5):
    """[(situation, right, cases, classes, low, high)]; the range by drawing whole classes, because errors come in runs"""
    by, rnd = collections.defaultdict(lambda: collections.defaultdict(list)), random.Random(seed)
    for _, cls, t, ok in cases(m):
        by[t][cls].append(ok)
    out = []
    for t, g in sorted(by.items()):
        keys, rates = sorted(g), []
        for _ in range(400):
            s = [x for k in rnd.choices(keys, k=len(keys)) for x in g[k]]
            rates.append(sum(s) / len(s))
        rates.sort()
        a = [x for v in g.values() for x in v]
        out.append((t, sum(a), len(a), len(g), round(100 * rates[10]), round(100 * rates[389])))
    return sorted(out, key=lambda r: (-r[1] / r[2], -r[2]))


def brier(m, folds=5):
    """Mean squared error of the table for classes it was not made from, and of one rate for everything"""
    cs, e, e0 = cases(m), 0, 0
    fold = [zlib.crc32(c[1].encode()) % folds for c in cs]
    for i in range(folds):
        base = [c[3] for c, f in zip(cs, fold) if f != i]
        p0, t = sum(base) / len(base), collections.defaultdict(list)
        for c, f in zip(cs, fold):
            if f != i:
                t[c[2]].append(c[3])
        for c, f in zip(cs, fold):
            if f == i:
                v = t.get(c[2], [])
                e += ((sum(v) + 4 * p0) / (len(v) + 4) - c[3]) ** 2
                e0 += (p0 - c[3]) ** 2
    return e / len(cs), e0 / len(cs)

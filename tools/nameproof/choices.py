"""Which name was chosen for a function, and why. Choosing never closes an entry: all candidates stay open, and `recheck` compares
each choice with the evidence of today.

    names/chosen.tsv   one line per rename or confirmed name; the last line of a function counts
    names/classes.tsv  one line per class of our source that got the name of an original class; its functions identify it
    names/in_use.tsv   functions whose source had the original name without a rename, when that was first seen

The files only grow. `original` is the best original name at that time, `grade` that of our own name (or `disputed`).
"""
import csv
import os

from . import sources
from .model import AVAILABLE
from .sources import same, split

CHOSEN, IN_USE = sources.path('names/chosen.tsv'), sources.path('names/in_use.tsv')
COLUMNS = ['date', 'function', 'old', 'new', 'original', 'situation', 'grade', 'rate', 'version']
CLASSES = sources.path('names/classes.tsv')
CLASS_COLUMNS = ['date', 'functions', 'old', 'new', 'original', 'grade', 'version']
SEEN = ['date', 'function', 'new', 'original', 'grade']
WHY = {'gone': 'our source no longer has the recorded name', 'better': 'another name is now the best original name', 'disputed': 'now disputed',
       'fell': 'our name is no longer good enough to be called the original one'}


def read(file, columns):
    if not os.path.exists(file):
        return []
    with open(file, encoding='utf-8', newline='') as f:
        rows = list(csv.DictReader(f, delimiter='\t', quoting=csv.QUOTE_NONE))
    for n, r in enumerate(rows, 2):
        if set(r) != set(columns) or None in r.values() or any(len(v) != 8 for v in (r.get('function') or r.get('functions') or '-').split()) or not r['new'] or not r['date']:
            raise ValueError('%s, line %d is malformed' % (os.path.basename(file), n))
    return rows


def append(file, columns, rows):
    """Lines are only added; what is there stays byte for byte."""
    if rows:
        new = not os.path.exists(file)
        with open(file, 'a', encoding='utf-8', newline='\n') as f:
            if new:
                f.write('\t'.join(columns) + '\n')
            f.writelines('\t'.join(str(r[c]) for c in columns) + '\n' for r in rows)


def today(model, va, name, cands):
    """(best candidate or None, our candidate or None, grade of our name or 'disputed')"""
    ours = next((c for c in cands if same(c['name'], name)), None)
    grade = 'disputed' if model.state(va, cands) == 'disputed' else ours['grade'] if ours else 'none'
    return cands[0] if cands else None, ours, grade


def row(model, va, old, new, name, cands, date, version):
    """The line for `new`, whose plain (class, method) is `name`"""
    best, ours, grade = today(model, va, name, cands)
    of = ours or best
    return dict(date=date, function=va, old=old, new=new, original='::'.join(x for x in best['name'] if x) if best else '', situation=of['situation'] if of else 'nothing',
                grade=grade, rate='%.3f' % ours['rate'] if ours and ours['rate'] is not None else '', version=version)


def goes_back(rows, i):
    """Does line i of a function give it a name back that an earlier line had replaced, without claiming an original name?"""
    return rows[i]['old'] != rows[i]['new'] and rows[i]['grade'] not in AVAILABLE and any(r['old'] == rows[i]['new'] for r in rows[:i])


def problem(model, va, r, have, name, cands):
    """'' or a key of WHY. have: the plain names in our source; r: the recorded line. What was already so when it was recorded is not repeated."""
    if not any(same(x, name) for x in have):
        return 'gone'
    best, _, grade = today(model, va, name, cands)
    if r['grade'] == grade and best and same(best['name'], split(r['original'])):
        return ''
    if grade == 'disputed':
        return 'disputed'
    if best and best['grade'] in AVAILABLE and not same(best['name'], name) and not (model.shared(va) and grade in AVAILABLE):
        return 'better'
    return '' if grade in AVAILABLE else 'fell'


# ---------------------------------------------------------------- classes: a method proves the class whose method it is

def class_today(model, vas, candidates):
    """({original class: best grade of a method that proves it}, is a method disputed?)"""
    out, disputed = {}, False
    for va in vas:
        cs = candidates(va)
        state = model.state(va, cs)
        disputed |= state == 'disputed'
        if state == 'original' and model.proves_class(va, cs[0]['name']):
            k, g = cs[0]['name'][0], cs[0]['grade']
            out[k] = min(g, out.get(k, g), key=AVAILABLE.index)
    return out, disputed


def class_row(model, vas, old, new, candidates, date, version, known_before=False):
    """The line for a class renamed to an original class that a method proves, else None. known_before: it had a line, so it gets one
    when it goes back to a name that claims no original class (`original` is then empty)"""
    name, (known, _) = split(new + '::x')[0], class_today(model, vas, candidates)
    name = sources.vnames.plain(name)
    if name not in known and not known_before:
        return None
    return dict(date=date, functions=' '.join(sorted(vas)), old=old, new=new, original=name if name in known else '', grade=known.get(name, 'none'), version=version)


def class_problem(model, r, have, candidates):
    """'' or a key of WHY. have: the classes of the recorded functions in our source"""
    if r['new'] not in have:
        return 'gone'
    known, disputed = class_today(model, r['functions'].split(), candidates)
    return '' if set(known) == ({r['original']} if r['original'] else set()) else 'better' if known else 'disputed' if disputed else 'fell'

"""Which name was chosen for a function, and why. Choosing never closes an entry: all candidates stay open, and `recheck` compares
each choice with the evidence of today.

    names/chosen.tsv   one line per rename or confirmed name; the last line of a function counts
    names/in_use.tsv   functions whose source had the original name without a rename, when that was first seen

Both files only grow. `original` is the best original name at that time, `grade` that of our own name (or `disputed`).
"""
import csv
import os

from . import sources
from .model import AVAILABLE
from .sources import same, split

CHOSEN, IN_USE = sources.path('names/chosen.tsv'), sources.path('names/in_use.tsv')
COLUMNS = ['date', 'function', 'old', 'new', 'original', 'situation', 'grade', 'rate', 'version']
SEEN = ['date', 'function', 'new', 'original', 'grade']
WHY = {'gone': 'our source no longer has the recorded name', 'better': 'another name is now the best original name', 'disputed': 'now disputed',
       'fell': 'our name is no longer good enough to be called the original one'}


def read(file, columns):
    if not os.path.exists(file):
        return []
    with open(file, encoding='utf-8', newline='') as f:
        rows = list(csv.DictReader(f, delimiter='\t', quoting=csv.QUOTE_NONE))
    for n, r in enumerate(rows, 2):
        if set(r) != set(columns) or None in r.values() or len(r['function']) != 8 or not r['new'] or not r['date']:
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

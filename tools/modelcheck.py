"""Regression check for the shared class models (reconstruction/include/models/).

    python modelcheck.py [--jobs N] [--any] [--limit N]               (window models)
    python modelcheck.py --model <header> [--any] [--jobs N]          (per-class models)

Finds integrated sources (reconstruction/src) that carry the window-class preamble that
tools/mkmodels.py cuts the models from (cIGZString .. end of cGZWin), replaces
that span with #include "models/GZWinCore.h", compiles the copy with
tools/dec.sh (--src <its own path>, so its integrated functions are not
TAKEN) and requires the same "== N matched, 0 different" as before.
Default: only files whose span is identical (comments/whitespace aside) to
the canonical one; --any also tries the other variants (they may differ in
slot names, which shows up as compile errors, not as a broken model).
Copies go to work/modelcheck/ (mc_<stem>.cpp) and are deleted after a pass."""
import concurrent.futures
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import classaudit  # noqa: E402
import mkmodels  # noqa: E402
from shell import SH  # noqa: E402

D = classaudit.D
WORK = os.path.join(D, 'work', 'modelcheck')
START = re.compile(r'^class __declspec\(novtable\) cIGZString : public cIGZUnknown', re.M)


def span(text):
    m = START.search(text)
    if not m or not re.search(r'^class cGZWin : public cIGZWin\b', text, re.M):
        return None
    a, b = mkmodels.class_span(text, 'cGZWin')
    if a < m.start():
        return None
    return m.start(), b + 1


def summary(out):
    s = re.findall(r'== (\d+) matched, (\d+) different', out)
    return s[-1] if s else None


def dec(path, srcrel):
    r = subprocess.run([SH, os.path.join(D, 'tools', 'dec.sh'), path, '--src', srcrel],
                       cwd=D, capture_output=True)
    return (r.stdout + r.stderr).decode(errors='replace')


def check(path, canon_norm, any_variant):
    raw = open(os.path.join(D, path), 'rb').read().decode('utf-8', errors='replace')
    nl = '\r\n' if '\r\n' in raw else '\n'
    text = raw.replace('\r\n', '\n')
    sp = span(text)
    if not sp:
        return None
    same = classaudit.norm(text[sp[0]:sp[1]]) == canon_norm
    if not same and not any_variant:
        return None
    srcrel = os.path.relpath(os.path.join(D, path), os.path.join(D, 'reconstruction')).replace('\\', '/')
    stem = os.path.splitext(os.path.basename(path))[0]
    copy = os.path.join(WORK, 'mc_%s.cpp' % stem)
    # the lineage switches the file's own copy calls for (see mkmodels.SWITCHES)
    own = text[sp[0]:sp[1]]
    defs = ''
    head = text[:sp[0]]
    if 'public cIGZUnknownNV' in own:
        defs += '#define SC4_MODEL_RZSTRING_NV\n'
        head = re.sub(r'^class __declspec\(novtable\) cIGZUnknownNV \{[^\n]*\};\n', '', head, flags=re.M)
    if re.search(r'cRZString\(\)\s*:\s*refCount\(0\)\s*\{\s*\}', own):
        defs += '#define SC4_MODEL_RZSTRING_INLINE_CTOR\n'
    new = head + defs + '#include "models/GZWinCore.h"\n' + text[sp[1]:]
    open(copy, 'wb').write(new.replace('\n', nl).encode('utf-8'))
    before = summary(dec(path, srcrel))
    out = dec(copy, srcrel)
    after = summary(out)
    ok = before is not None and after == before and before[1] == '0'
    if ok:
        os.remove(copy)
    else:
        open(copy + '.log', 'w').write(out)
    return path, same, before, after, ok


def class_spans(text, names, required=None):
    """{item: (start, end)} of the model's items present in text (see
    mkmodels.item_span), or None if a required item is missing (default: all)"""
    out = {}
    for n in names:
        sp = mkmodels.item_span(text, n)
        if sp:
            out[n] = sp
        elif required is None or n in required:
            return None
    return out


def required_items(header, names):
    # a model built on GZWinCore.h needs only its main class present; the
    # helper items differ between files (some lack the scrollbar interface)
    return {names[-1]} if header in mkmodels.CORE_BASED else None


def window_switches(own):
    """the lineage macros a file's own window span calls for (mkmodels.SWITCHES)"""
    defs = ''
    if 'public cIGZUnknownNV' in own:
        defs += '#define SC4_MODEL_RZSTRING_NV\n'
    if re.search(r'cRZString\(\)\s*:\s*refCount\(0\)\s*\{\s*\}', own):
        defs += '#define SC4_MODEL_RZSTRING_INLINE_CTOR\n'
    return defs


def check_model(path, header, names, canon_norms, any_variant):
    """swap a per-class model (mkmodels.CLASS_MODELS) into one integrated file;
    for a model built on GZWinCore.h the file's window span goes too"""
    raw = open(os.path.join(D, path), 'rb').read().decode('utf-8', errors='replace')
    nl = '\r\n' if '\r\n' in raw else '\n'
    text = raw.replace('\r\n', '\n')
    defs = ''
    if header in mkmodels.CORE_BASED:
        ws = span(text)
        if not ws:
            return None
        defs = window_switches(text[ws[0]:ws[1]])
        if 'SC4_MODEL_RZSTRING_NV' in defs:
            # (the model defines cIGZUnknownNV itself)
            text = re.sub(r'^class __declspec\(novtable\) cIGZUnknownNV \{[^\n]*\};\n', '', text, flags=re.M)
    sp = class_spans(text, names, required_items(header, names))
    if not sp:
        return None
    same = all(classaudit.norm(text[a:b]) == canon_norms.get(n) for n, (a, b) in sp.items())
    if not same and not any_variant:
        return None
    cuts = list(sp.values())
    if header in mkmodels.CORE_BASED:
        ws = span(text)
        cuts = [c for c in cuts if not (ws[0] <= c[0] < ws[1])] + [ws]
    srcrel = os.path.relpath(os.path.join(D, path), os.path.join(D, 'reconstruction')).replace('\\', '/')
    stem = os.path.splitext(os.path.basename(path))[0]
    copy = os.path.join(WORK, 'mc_%s.cpp' % stem)
    new = text
    first = min(a for a, b in cuts)
    for a, b in sorted(cuts, reverse=True):
        new = new[:a] + new[b:]
    # (slot names the file's own window span used differently from the core;
    # applied to the remaining code only, the declarations are cut above)
    for old, rep in mkmodels.CALL_RENAMES.get(header, []):
        new = new.replace(old, rep)
    new = new[:first] + defs + '#include "models/%s"\n' % header + new[first:]
    open(copy, 'wb').write(new.replace('\n', nl).encode('utf-8'))
    before = summary(dec(path, srcrel))
    out = dec(copy, srcrel)
    after = summary(out)
    ok = before is not None and after == before and before[1] == '0'
    if ok:
        os.remove(copy)
    else:
        open(copy + '.log', 'w').write(out)
    return path, same, before, after, ok


def main_model(header, jobs, limit, any_variant):
    spec = [m for m in mkmodels.CLASS_MODELS if m[0] == header]
    if not spec:
        sys.exit('modelcheck: no per-class model %s (see mkmodels.CLASS_MODELS)' % header)
    fn, canon, names, incs, desc = spec[0]
    ct = open(os.path.join(D, canon), encoding='utf-8').read().replace('\r\n', '\n')
    canon_norms = {k: classaudit.norm(ct[a:b]) for k, (a, b) in class_spans(ct, names).items()}
    todo = []
    for w, p in classaudit.files():
        if w != 'src' or not p.endswith('.cpp'):
            continue
        t = open(os.path.join(D, p), encoding='utf-8', errors='replace').read().replace('\r\n', '\n')
        sp = class_spans(t, names, required_items(header, names))
        if sp and (any_variant or all(classaudit.norm(t[a:b]) == canon_norms.get(k) for k, (a, b) in sp.items())):
            todo.append(p)
    todo = todo[:limit] if limit else todo
    print('%s: %d files to check' % (header, len(todo)), flush=True)
    good = bad = 0
    with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
        for r in ex.map(lambda p: check_model(p, header, names, canon_norms, any_variant), todo):
            if not r:
                continue
            path, same, before, after, ok = r
            good += ok
            bad += not ok
            print('%-4s %-9s %-45s before %s after %s' % ('OK' if ok else 'FAIL', 'canonical' if same else 'variant',
                                                          path, before, after), flush=True)
    print('== %s: %d OK, %d FAIL (failed copies + logs in work/modelcheck/)' % (header, good, bad))


def main():
    jobs = 4
    a = sys.argv[1:]
    if '--jobs' in a:
        jobs = int(a[a.index('--jobs') + 1])
    limit = int(a[a.index('--limit') + 1]) if '--limit' in a else None
    any_variant = '--any' in a
    os.makedirs(WORK, exist_ok=True)
    if '--model' in a:
        return main_model(a[a.index('--model') + 1], jobs, limit, any_variant)
    canon = open(os.path.join(D, mkmodels.CANON), encoding='utf-8').read()
    s = span(canon)
    canon_norm = classaudit.norm(canon[s[0]:s[1]])
    paths = [p for w, p in classaudit.files() if w == 'src' and p.endswith('.cpp')]
    todo = []
    for p in paths:
        t = open(os.path.join(D, p), encoding='utf-8', errors='replace').read()
        sp = span(t)
        if sp and (any_variant or classaudit.norm(t[sp[0]:sp[1]]) == canon_norm):
            todo.append(p)
    todo = todo[:limit] if limit else todo
    print('%d files to check' % len(todo), flush=True)
    good = bad = 0
    with concurrent.futures.ThreadPoolExecutor(jobs) as ex:
        for r in ex.map(lambda p: check(p, canon_norm, any_variant), todo):
            if not r:
                continue
            path, same, before, after, ok = r
            good += ok
            bad += not ok
            print('%-4s %-9s %-45s before %s after %s' % ('OK' if ok else 'FAIL', 'canonical' if same else 'variant',
                                                          path, before, after), flush=True)
    print('== %d OK, %d FAIL (failed copies + logs in work/modelcheck/)' % (good, bad))


if __name__ == '__main__':
    main()

"""The source before and after: which files changed, which files that reaches, and both compiled exactly as build.bat does,
in a folder of their own (buildroot/try/struct/<pid>), so nothing the build uses is touched."""
import collections
import io
import os
import re
import shutil
import subprocess
import sys
import tarfile
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor

sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import flagcheck  # noqa: E402
import layout  # noqa: E402
from shell import SH  # noqa: E402
from structwork import objeq  # noqa: E402

ROOT = layout.ROOT
SRC, INC = 'reconstruction/src/', 'reconstruction/include/'
CHUNK = 40
RSP = {'game': '@flags.rsp', 'o1': '@flags_o1.rsp', 'eh': '@flags.rsp /EHsc', 'o1eh': '@flags_o1.rsp /EHsc', 'od': '@flags_od.rsp'}
INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*(?:["<]([^">\n]+)[">]|(\S+))', re.M)

IDENT = re.compile(r'^(?:\?|_|@)?([A-Za-z_]\w*)')


class Fail(Exception):
    pass


def git(*args, data=None):
    r = subprocess.run(['git', '-C', ROOT] + list(args), input=data, capture_output=True)
    if r.returncode:
        raise Fail('git %s: %s' % (args[0], r.stderr.decode(errors='replace').strip()[:300]))
    return r.stdout


def old_texts(ref, paths):
    """{path: bytes or None} at a commit"""
    out, paths = {}, list(paths)
    if not paths:
        return out
    raw, i = git('cat-file', '--batch', data=''.join('%s:%s\n' % (ref, p) for p in paths).encode()), 0
    for p in paths:
        j = raw.index(b'\n', i)
        head = raw[i:j].split()
        if head[-1] == b'missing':
            out[p], i = None, j + 1
        else:
            n = int(head[-1])
            out[p], i = raw[j + 1:j + 1 + n], j + 2 + n
    return out


def new_text(path):
    try:
        with open(os.path.join(ROOT, path), 'rb') as f:
            return f.read()
    except OSError:
        return None


def changed(ref):
    """[(status letter, path)] of the working tree against a commit, untracked files included"""
    out, f = [], git('diff', '--name-status', '--no-renames', '-z', ref, '--', 'reconstruction').decode().split('\0')
    out += [(f[i], f[i + 1]) for i in range(0, len(f) - 1, 2)]
    out += [('A', p) for p in git('ls-files', '-o', '--exclude-standard', '-z', '--', 'reconstruction').decode().split('\0') if p]
    return out


def is_source(p):
    return p.startswith(SRC) and layout.is_source(os.path.basename(p))


def _names_in(path):
    with open(path, encoding='latin-1') as f:
        text = f.read()
    return {(a.replace('\\', '/').rsplit('/', 1)[-1] if a else '*').lower() for a, _ in INCLUDE.findall(text)} if '#' in text else set()


def includers(headers, root=ROOT):
    """Sources that include one of the headers, directly or not. By file name only, so rather too many than too few."""
    everything = any(h.startswith(INC + 'stl/') for h in headers)       # STLport's own headers include those
    want = {h.rsplit('/', 1)[-1].lower() for h in headers} | {'*'}
    heads, srcs = {}, {}
    for base, out in ((INC, heads), (SRC, srcs)):
        for d, _, fs in os.walk(os.path.join(root, base)):
            for f in fs:
                p = os.path.join(d, f)
                out[os.path.relpath(p, root).replace(os.sep, '/')] = p
    with ThreadPoolExecutor(8) as ex:
        hn, sn = [dict(zip(m, ex.map(_names_in, m.values(), chunksize=200))) for m in (heads, srcs)]
    while True:
        more = {p.rsplit('/', 1)[-1].lower() for p, n in hn.items() if n & want} - want
        if not more:
            break
        want |= more
    return sorted(p for p, n in sn.items() if (everything or n & want) and is_source(p))


def scope(ref, files=None):
    """(changed files, sources to compile): the changed sources and all that include a changed header"""
    ch = [(s, p) for s, p in changed(ref) if p.startswith((SRC, INC))]
    if files:
        want = {os.path.relpath(os.path.abspath(f), ROOT).replace(os.sep, '/') for f in files}
        missing = want - {p for _, p in ch}
        if missing:
            raise Fail('not changed against %s: %s' % (ref, ' '.join(sorted(missing))[:300]))
        left = [p for s, p in ch if p.startswith(INC) and p not in want]
        if left:
            raise Fail('headers changed too, name them or give no files: %s' % ' '.join(left)[:300])
        ch = [(s, p) for s, p in ch if p in want]
    heads = [p for s, p in ch if p.startswith(INC)]
    todo = {p for s, p in ch if is_source(p) and s != 'D'}
    if heads:
        todo |= set(includers(heads))
    return ch, sorted(todo)


def side(top, sources, texts, inc_ref):
    """lay out one side like the build tree"""
    os.makedirs(os.path.join(top, 'srcraw'))
    for f in ('build.bat', 'flags.rsp', 'flags_o1.rsp', 'flags_od.rsp'):
        shutil.copyfile(os.path.join(layout.RECON, f), os.path.join(top, f))
    if inc_ref:
        with tarfile.open(fileobj=io.BytesIO(git('archive', '--format=tar', inc_ref, '--', INC.rstrip('/')))) as t:
            t.extractall(top, filter='data')
        os.rename(os.path.join(top, 'reconstruction', 'include'), os.path.join(top, 'include'))
    else:
        shutil.copytree(os.path.join(ROOT, INC), os.path.join(top, 'include'))
    for p in sources:
        d = os.path.join(top, *p[len('reconstruction/'):].split('/'))
        os.makedirs(os.path.dirname(d), exist_ok=True)
        with open(d, 'wb') as f:
            f.write(texts[p])
        why = flagcheck.problem(d, must_be_strict=p[len(SRC):].split('/')[0] in flagcheck.STRICT_SETS)
        if why:
            raise Fail('%s: %s' % (p, why))


def compile_side(top, sources, jobs):
    """Compile with build.bat's own commands. Returns {source: error lines}."""
    win = 'C:\\SimCity4\\' + os.path.relpath(top, layout.BUILDROOT).replace('/', '\\')
    by = collections.defaultdict(list)
    for p in sources:
        by[p[len(SRC):].split('/')[0]].append(p[len('reconstruction/'):].replace('/', '\\'))
    work = [(s, q[i:i + CHUNK]) for s, q in by.items() for i in range(0, len(q), CHUNK)]

    def run(a):
        k, (s, q) = a
        if s in RSP:
            with open(os.path.join(top, 'l%d.rsp' % k), 'w') as f:
                f.write('\n'.join(q))
            cmd = ['cl /nologo /c %s /Fosrcraw\\ @l%d.rsp >o%d.txt 2>&1' % (RSP[s], k, k)]
        else:
            cmd = ['call build.bat /sub %ssrc %s >>o%d.txt 2>&1' % (s, p, k) for p in q]
        with open(os.path.join(top, 'j%d.bat' % k), 'w', newline='\r\n') as f:
            f.write('\n'.join(['@echo off', 'call "C:\\Program Files\\Microsoft Visual Studio .NET 2003\\Common7\\Tools\\vsvars32.bat" >nul',
                               'cd /d ' + win, 'set OBJ=.'] + cmd) + '\n')
        r = subprocess.run([SH, os.path.join(ROOT, 'tools', 'cbox.sh'), 'run', 'cmd', '/c', '%s\\j%d.bat' % (win, k)], capture_output=True)
        o = os.path.join(top, 'o%d.txt' % k)
        if not os.path.exists(o):
            raise Fail('the build container did not run: %s' % (r.stdout + r.stderr).decode(errors='replace')[-300:])
        with open(o, encoding='latin-1') as f:
            return f.read()
    with ThreadPoolExecutor(jobs) as ex:
        logs = list(ex.map(run, enumerate(work)))
    bad = {}
    for p in sources:
        stem = os.path.splitext(os.path.basename(p))[0]
        if not os.path.exists(os.path.join(top, 'srcraw', stem + '.obj')):
            b = os.path.basename(p).lower()
            bad[p] = [l.strip()[-200:] for t in logs for l in t.splitlines() if b in l.lower() and ' error ' in l][:3] or ['no object']
    return bad


def check(ref, files=None, jobs=2, keep=False, say=lambda s: None):
    """[result of objeq.job] for every source the change reaches; compile errors as verdict ERROR"""
    ch, todo = scope(ref, files)
    gone = [p for s, p in ch if s == 'D' and is_source(p)]
    old = old_texts(ref, todo)
    res = [dict(path=p, verdict='DIFFERENT', diff=['the file was removed'], unsure=[]) for p in gone]
    fresh = [p for p in todo if old[p] is None]
    res += [dict(path=p, verdict='UNDECIDED', diff=[], unsure=['new file: nothing to compare with']) for p in fresh]
    todo = [p for p in todo if old[p] is not None]
    if not todo:
        return ch, res
    top = os.path.join(layout.BUILDROOT, 'try', 'struct', str(os.getpid()))
    shutil.rmtree(top, ignore_errors=True)
    try:
        say('compiling %d sources before and after' % len(todo))
        side(os.path.join(top, 'a'), todo, old, ref)
        side(os.path.join(top, 'b'), todo, {p: new_text(p) for p in todo}, None)
        ea = compile_side(os.path.join(top, 'a'), todo, jobs)
        eb = compile_side(os.path.join(top, 'b'), todo, jobs)
        res += [dict(path=p, verdict='ERROR', diff=eb.get(p) or ['the old source does not compile: ' + ea[p][0]], unsure=[])
                for p in todo if p in ea or p in eb]
        work = []
        for p in todo:
            if p not in ea and p not in eb:
                o = os.path.join('srcraw', os.path.splitext(os.path.basename(p))[0] + '.obj')
                work.append((p, os.path.join(top, 'a', o), os.path.join(top, 'b', o),
                             p[len(SRC):].split('/')[0] in layout.GAMECODE_SETS))
        say('comparing')
        if len(work) > 60 and jobs > 1:
            with ProcessPoolExecutor(jobs) as ex:
                res += list(ex.map(objeq.job, work, chunksize=20))
        else:
            res += [objeq.job(w) for w in work]
        for r in res:                                        # a "new" name that the file already had for something else
            words = None
            for a, b in r.get('ren', {}).items():
                for n in b:
                    x, y = [IDENT.search(z) for z in (a, n)]
                    if n in r['bind'] and x and y and x.group(1) != y.group(1):
                        s, u = [re.search(r'_([0-9A-F]{8})\Z', z.group(1)) for z in (x, y)]
                        if u and int(u.group(1), 16) != r['bind'][n] and not (s and s.group(1) == u.group(1)):
                            r['unsure'].append('%s names %08X, but carries another address' % (n[:60], r['bind'][n]))
                            r['verdict'] = 'UNDECIDED' if r['verdict'] == 'EQUAL' else r['verdict']
                        words = words or set(re.findall(r'\w+', old[r['path']].decode('latin-1')))
                        if y.group(1) in words:
                            r['unsure'].append('%s took the place of %s, and both names were in the file before' % (n[:60], a[:60]))
                            r['verdict'] = 'UNDECIDED' if r['verdict'] == 'EQUAL' else r['verdict']
        one = {}                                             # a new name has one address in the whole program
        for r in res:
            for n, va in r.get('bind', {}).items():
                q = one.setdefault(n, (va, r['path']))
                if q[0] != va:
                    r['verdict'] = 'DIFFERENT'
                    r['diff'].append('%s is %08X here and %08X in %s' % (n[:70], va, q[0], q[1].rsplit('/', 1)[-1]))
        return ch, res
    finally:
        if not keep:
            shutil.rmtree(top, ignore_errors=True)

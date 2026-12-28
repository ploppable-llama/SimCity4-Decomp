"""Batch scanner behind `fndb.py scan`: same output as `var.py status <file>`, much faster.

Files sharing compile flags go through one cl call (one docker exec per batch, not per file),
and check.py runs in long-lived processes that load the reference image and the reconstruction tables
once. A file that needs the Intel compiler, Visual C++ 6 or Visual C++ .NET 2002 (`// flags: ... icl` / `vc6` /
`vc70`, which tools/dec.sh routes to their own toolchains), or anything that goes wrong, falls back to the
one-file path, var.py status.

    python tools/scanb.py <outdir> <file> [...]   (used directly for validation)
"""
import io, multiprocessing, os, re, shutil, subprocess, sys, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.abspath(os.path.join(D, 'buildroot'))
ENV = dict(os.environ, MSYS_NO_PATHCONV='1')
BATCH = 40


def flags_of(path):
    """(rsp, extra) as tools/dec.sh chooses them, or None for a file dec.sh sends to another compiler
    (icl: Intel C++ 6.0, vc6: Visual C++ 6.0, vc70: Visual C++ .NET 2002): those go to the one-file fallback."""
    with open(path, encoding='latin-1', errors='replace') as f:
        first = f.readline()
    if re.match(r'// flags:.*\s(icl|vc6|vc70)(\s|$)', first):
        return None
    rsp = 'flags.rsp'
    if first.startswith('// flags: o1'):
        rsp = 'flags_o1.rsp'
    if re.match(r'// flags:.*\sod(\s|$)', first):
        rsp = 'flags_od.rsp'
    extra = '/EHsc' if re.match(r'// flags:.*\seh(\s|$)', first) else ''
    return rsp, extra


def compile_batch(k, rsp, extra, files):
    """-> {path: (obj path or None, cl output for it)}"""
    sub = 'fs_%d_%d' % (os.getpid(), k)
    d = os.path.join(ROOT, 'try', sub)
    os.makedirs(d, exist_ok=True)
    wd = 'C:\\SimCity4\\try\\%s\\' % sub
    names, gone = [], []
    for p in files:
        try:
            shutil.copyfile(p, os.path.join(d, os.path.basename(p)))
        except FileNotFoundError:       # deleted or renamed mid-scan (a worker's rename, git_dec.py)
            gone.append(p)
            continue
        names.append(wd + os.path.basename(p))
    if gone:
        files = [p for p in files if p not in gone]
        if not files:
            shutil.rmtree(d, ignore_errors=True)
            return {p: (None, 'GONE') for p in gone}
    with open(os.path.join(d, 'list.rsp'), 'w', newline='') as f:
        f.write(' '.join(names))
    with open(os.path.join(d, 'job.bat'), 'w', newline='') as f:
        f.write('@echo off\r\ncd /d C:\\SimCity4\\SC4000Projects\\Ep1\r\n'
                'cl /nologo /c /IC:\\SimCity4\\try\\include @%s %s /Gy /Fo%s @%slist.rsp > %slog.txt 2>&1\r\n' % (rsp, extra, wd, wd, wd))
    hung = False
    try:
        import cjob     # job server: no docker exec leak (13 Nov)
        cjob.run(wd + 'job.bat', timeout=120 + 6 * len(files), env=ENV)
    except subprocess.TimeoutExpired:
        hung = True
        kill = ("Get-CimInstance Win32_Process -Filter \"Name='cl.exe'\" | Where-Object { $_.CommandLine -like '*try\\" + sub +
                "\\*' } | ForEach-Object { Stop-Process -Id $_.ProcessId -Force }")
        subprocess.run(['docker', 'exec', __import__('layout').box_name(), 'powershell', '-NoProfile', '-Command', kill], capture_output=True, env=ENV, timeout=60)
    log = ''
    try:
        log = open(os.path.join(d, 'log.txt'), errors='replace').read()
    except OSError:
        pass
    res = {}
    for p in files:
        base = os.path.basename(p)
        stem = os.path.splitext(base)[0]
        o = os.path.join(d, stem + '.obj')
        msgs = '\n'.join(l for l in log.splitlines() if base.lower() in l.lower() and ('error' in l or 'warning' in l))
        if os.path.exists(o) and not hung:
            # 24 Nov: x.c and x.cpp used to share work/x.obj, so one file's measures came from the other's object
            dst = os.path.join(D, 'work', stem + ('.c.obj' if base.lower().endswith('.c') else '.obj'))
            shutil.copyfile(o, dst)
            res[p] = (dst, msgs)
        else:
            res[p] = (None, msgs if not hung else 'HUNG')
    for p in gone:
        res[p] = (None, 'GONE')
    shutil.rmtree(d, ignore_errors=True)
    return res


# ------------------------------------------------------------- long-lived check processes
_cache = {}


class _Cached(io.StringIO):
    pass


def _init():
    os.chdir(D)
    sys.path.insert(0, os.path.join(D, 'tools'))
    import builtins
    import check
    import place
    real_image = place.Image
    images = {}

    def image(path):
        if path not in images:
            images[path] = real_image(path)
        return images[path]
    check.Image = image
    ep1 = os.path.normcase(os.path.abspath(os.path.join(D, 'reconstruction')))

    def cached_open(path, *a, **k):
        # the reconstruction tables are only read here: keep them for the life of this scan
        mode = a[0] if a else k.get('mode', 'r')
        if mode == 'r' and os.path.normcase(os.path.abspath(path)).startswith(ep1):
            if path not in _cache:
                with builtins.open(path, *a, **k) as f:
                    _cache[path] = f.read()
            return _Cached(_cache[path])
        return builtins.open(path, *a, **k)
    check.open = cached_open


def check_one(job):
    """-> text of `var.py status` for this file, or None to fall back."""
    path, obj = job
    import check
    import var
    buf = io.StringIO()
    argv, out, err = sys.argv, sys.stdout, sys.stderr
    sys.argv = ['check.py', obj, '--hints', path]
    sys.stdout = sys.stderr = buf
    try:
        check.main()
    except SystemExit:
        pass
    except Exception:
        return None
    finally:
        sys.argv, sys.stdout, sys.stderr = argv, out, err
    text = '\n'.join(l for l in buf.getvalue().splitlines() if 'platform independent' not in l)
    return var.status_text(*var.parse_dec(text))


def run(todo, jobs=4):
    """todo: [(source path, output path)]. Returns (batched, fell back)."""
    sys.path.insert(0, os.path.join(D, 'tools'))
    from concurrent.futures import ThreadPoolExecutor
    outs = dict(todo)
    groups = {}
    slow = []
    for p, _ in todo:
        try:
            fl = flags_of(p)
        except OSError:
            continue
        if fl is None:
            slow.append(p)
        else:
            groups.setdefault(fl, []).append(p)
    batches = []
    for fl, v in groups.items():
        cur, seen = [], set()
        for p in v:
            stem = os.path.splitext(os.path.basename(p))[0].lower()
            if len(cur) >= BATCH or stem in seen:     # (x.c and x.cpp would share an object name)
                batches.append((fl, cur))
                cur, seen = [], set()
            cur.append(p)
            seen.add(stem)
        if cur:
            batches.append((fl, cur))

    def comp(a):
        k, (fl, files) = a
        return compile_batch(k, fl[0], fl[1], files)
    pool = multiprocessing.Pool(max(2, jobs), _init)
    done = 0
    t0 = time.time()
    with ThreadPoolExecutor(jobs) as ex:
        for res in ex.map(comp, enumerate(batches)):
            ok = [(p, o) for p, (o, m) in res.items() if o]
            texts = pool.map(check_one, ok, chunksize=2) if ok else []
            for (p, o), t in zip(ok, texts):
                if t is None:
                    slow.append(p)
                else:
                    with open(outs[p], 'w', newline='\n', encoding='utf-8') as w:
                        w.write(t)
                    done += 1
            for p, (o, m) in res.items():
                if not o:
                    if m == 'GONE':                # the file is no longer there: nothing to grade
                        continue
                    if m == 'HUNG' or not m:      # let the careful path decide
                        slow.append(p)
                    else:
                        # (as the one-file path prints them, without this batch's folder)
                        errs = [re.sub(r'\\fs_\d+_\d+\\', r'\\', l.strip()) for l in m.splitlines() if 'error C' in l or 'fatal error' in l][:3]
                        with open(outs[p], 'w', newline='\n', encoding='utf-8') as w:
                            w.write('\n'.join(errs) + '\n')
                        done += 1
            print('  scan: %d files, %.1f s' % (done, time.time() - t0), flush=True)
    pool.close()
    pool.join()

    def one(p):
        if not os.path.exists(p):
            return
        r = subprocess.run([sys.executable, os.path.join(D, 'tools', 'var.py'), 'status', p], cwd=D, capture_output=True)
        open(outs[p], 'wb').write(r.stdout + r.stderr)
    with ThreadPoolExecutor(jobs) as ex:
        list(ex.map(one, slow))
    return done, len(slow)


if __name__ == '__main__':
    out = sys.argv[1]
    os.makedirs(out, exist_ok=True)
    fs = sys.argv[2:]
    t = time.time()
    print(run([(os.path.abspath(f), os.path.join(out, os.path.basename(f) + '.txt')) for f in fs]), 'in %.1f s' % (time.time() - t))

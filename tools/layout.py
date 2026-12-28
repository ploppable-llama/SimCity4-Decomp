"""The repository layout: the one place that knows where things are.

    ROOT        repository root (the folder that holds tools/)
    RECON       reconstruction/: the project tree build.bat builds (src, include, place, scaffold, ...)
    SRC         reconstruction/src
    BUILDROOT   buildroot/: the build disk, mounted in the container as C:\\SimCity4
    BUILD_EP1   buildroot/SC4000Projects/Ep1: the copy of RECON the container builds (tools/sync.py)

Decompiled sources are grouped by flag set and by class:

    src/<set>/<Class>/<basename>.cpp

<set> picks the compiler flags (build.bat): game (/O2, flags.rsp), o1 (framework /O1), eh (/O2 /EHsc),
o1eh (/O1 /EHsc), od (/Od), icl (Intel C++ 6.0), vc6 (Visual C++ 6.0), vc70 (Visual C++ .NET 2002).
<Class> only groups files for people; the build uses basenames (objects, place/src/<stem>.map, the link order of obj\\src\\*.obj), so
every basename must stay unique across all of src/ (case-insensitively, and by stem: X.c and X.cpp
would both make X.obj). Files with no usable class are in <set>/_unsorted/, STL helpers in <set>/std/.

Paths stored in data files (decompiled.txt, symbols_src.txt, ...) are relative to RECON with forward
slashes: rel_src(path) gives that form, e.g. 'src/game/cSC4City/City_00431.cpp'.
"""
import bisect
import collections
import csv
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
RECON = os.path.join(ROOT, 'reconstruction')
SRC = os.path.join(RECON, 'src')
BUILDROOT = os.path.join(ROOT, 'buildroot')

def box_name():
    """Name of this checkout's build container: SC4_BOX, else sc4b-<hash of buildroot path>,
    so two clones never share a container (each mounts its own buildroot/). tools/cbox.sh
    computes the same name."""
    if os.environ.get('SC4_BOX'):
        return os.environ['SC4_BOX']
    import hashlib
    key = os.path.abspath(BUILDROOT).replace(os.sep, '/').lower()
    return 'sc4b-' + hashlib.sha1(key.encode()).hexdigest()[:8]

BUILD_EP1 = os.path.join(BUILDROOT, 'SC4000Projects', 'Ep1')
WORK = os.path.join(ROOT, 'work')
FNDB = os.path.join(WORK, 'fndb.tsv')
WINMAC = os.path.join(WORK, 'gx', 'winmac.tsv')

# flag set -> folder under src/ (relative to RECON); build.bat compiles each with its own flags
SETS = ('game', 'o1', 'eh', 'o1eh', 'od', 'icl', 'vc6', 'vc70')
SET_DIRS = {s: 'src/' + s for s in SETS}
# sets whose placed objects bind names with a separate game-code copy to that copy (place/gamecopies.txt,
# build.bat's -rename): the /O2 game code
GAMECODE_SETS = ('game', 'eh')
EXTS = ('.cpp', '.c')
UNSORTED = '_unsorted'


def set_dir(s):
    """Absolute folder of flag set s."""
    return os.path.join(RECON, *SET_DIRS[s].split('/'))


def is_source(name):
    return name.lower().endswith(EXTS)


def iter_sources(set=None):
    """Absolute paths of the decompiled sources (recursive), sorted by set then relative path.
    set: one set name, a list of them, or None for all."""
    sets = SETS if set is None else ([set] if isinstance(set, str) else list(set))
    for s in sets:
        d = set_dir(s)
        found = []
        for dp, dns, fns in os.walk(d):
            dns.sort()
            for f in fns:
                if is_source(f):
                    found.append(os.path.join(dp, f))
        for p in sorted(found, key=lambda p: os.path.relpath(p, d).replace(os.sep, '/').lower()):
            yield p


_index = None


def source_index(refresh=False):
    """{lowercased basename: absolute path} of every source."""
    global _index
    if _index is None or refresh:
        _index = {os.path.basename(p).lower(): p for p in iter_sources()}
    return _index


def find_source(basename, refresh=False):
    """Absolute path of the source with this basename (case-insensitive), or None. A basename with no
    extension matches X.cpp or X.c."""
    idx = source_index(refresh)
    b = os.path.basename(basename).lower()
    if b in idx:
        return idx[b]
    if not os.path.splitext(b)[1]:
        for e in EXTS:
            if b + e in idx:
                return idx[b + e]
    return None


def find_stem(stem, refresh=False):
    """Absolute path of the source whose stem (basename without extension) is stem, or None."""
    for e in EXTS:
        p = find_source(stem + e, refresh)
        if p:
            return p
    return None


def rel_src(path):
    """Path relative to RECON with forward slashes ('src/game/cX/a.cpp'), the form data files store."""
    p = path.replace('\\', '/')
    if os.path.isabs(path):
        p = os.path.relpath(path, RECON).replace('\\', '/')
    i = p.find('src/')
    return p[i:] if i > 0 and p[:i].rstrip('/').endswith('reconstruction') else p


def set_of(path):
    """Flag set of a source path (absolute, or relative to RECON or ROOT, either slash), or None.
    Also understands the old flat layout ('src/X.cpp' = game, 'src/o1/X.cpp' = o1)."""
    p = path.replace('\\', '/')
    m = re.search(r'(?:^|/)src/(.*)$', p)
    if not m:
        return None
    parts = m.group(1).split('/')
    if len(parts) >= 2 and parts[0] in SETS:
        return parts[0]
    if len(parts) == 1:
        return 'game'    # old flat layout
    return None


def set_for_flags(flags_line):
    """Flag set for a source's first line ('// flags: o1 eh' etc.; anything else is game)."""
    m = re.match(r'\s*//\s*flags:(.*)', flags_line or '')
    flags = m.group(1).split() if m else []
    if 'icl' in flags:
        return 'icl'
    if 'vc6' in flags:
        return 'vc6'
    if 'vc70' in flags:
        return 'vc70'
    if 'od' in flags:
        return 'od'
    return {(True, True): 'o1eh', (True, False): 'o1', (False, True): 'eh',
            (False, False): 'game'}[('o1' in flags, 'eh' in flags)]


def set_for_file(path):
    with open(path, encoding='latin-1') as f:
        return set_for_flags(f.readline())


def class_folder(class_name):
    """Folder name for a class: std::* -> std, nested A::B -> A, unusable -> _unsorted.
    Letters, digits and _ only (cmd's for loops and Windows file names cope with those)."""
    if not class_name:
        return UNSORTED
    c = class_name.split('<')[0].strip()
    if c.startswith('std::') or c == 'std' or c.startswith('_STL::'):
        return 'std'
    c = c.split('::')[0]
    c = re.sub(r'[^A-Za-z0-9_]+', '_', c).strip('_')
    if not c or c.upper() in ('CON', 'PRN', 'AUX', 'NUL') or re.match(r'(?i)(COM|LPT)\d$', c):
        return UNSORTED
    return c


def dest_for(flags_line, basename, class_name):
    """Where a newly integrated source goes, relative to RECON: src/<set>/<Class>/<basename>."""
    return '%s/%s/%s' % (SET_DIRS[set_for_flags(flags_line)], class_folder(class_name), basename)


# ---- the class heuristic -------------------------------------------------------------------------

# mangled Windows class names that look like real SC4/GZ classes (most mangled classes in fndb are
# worker placeholders: T, Sim, gm486_T, cUnk00431AC0, ...)
REAL_CLASS = re.compile(r'^(c[A-Z][A-Za-z0-9_]+|S3D[A-Za-z0-9_]+|std::[A-Za-z_]+)$')
PLACEHOLDER = re.compile(r'(?i)^cUnk|[0-9A-F]{6,}|^c?T\d*$|^gm\d')


def mangled_class(name, stl=True):
    """The class of a mangled Windows name when it looks like a real class, else None.
    stl: an STLport name (..@_STL@@..) with no such class counts as 'std::_STL' (file grouping)."""
    if not name:
        return None
    g = re.match(r'\?\?(?:_[0-9A-Z]|[0-9A-Z])([^@]+)@', name) if name.startswith('??') \
        else re.match(r'\?[^@?]+@([^@]+)@', name)
    if g and REAL_CLASS.match(g.group(1)) and not PLACEHOLDER.search(g.group(1)):
        return g.group(1)
    if stl and name.startswith('?') and '@_STL@@' in name:
        return 'std::_STL'
    return None


def _tsv(path):
    with open(path, encoding='utf-8', errors='replace', newline='') as f:
        return list(csv.DictReader(f, delimiter='\t'))


def mac_classes(path=WINMAC):
    """va (upper hex) -> class from the Mac build symbols (work/gx/winmac.tsv)."""
    m = {}
    if os.path.exists(path):
        for r in _tsv(path):
            name = r['mac_name'].split('<')[0]
            if '::' in name:
                m[r['win_va'].upper()] = name.rsplit('::', 1)[0]
    return m


def fndb_names(path=FNDB):
    """va (upper hex) -> mangled name from work/fndb.tsv."""
    return {r['va'].upper(): r['name'] for r in _tsv(path)} if os.path.exists(path) else {}


def class_map(names=None, bracket=False, stl=True):
    """va -> class name. Mac symbols first; else the class in the Windows mangled name when it looks
    like a real SC4/GZ class. names: va -> mangled name (default: work/fndb.tsv).
    bracket=True adds a third, weaker tier for file grouping: a function with no class whose nearest
    classed neighbours (by VA, less than 0x4000 apart) share a class folder gets that class (the
    linker kept each object's functions together; a leave-one-out test on the Mac symbols agreed
    91% of the time, 29 Nov). Not used for reporting (tools/mkreadme.py, which also passes stl=False)."""
    names = fndb_names() if names is None else names
    m = mac_classes()
    for va, name in names.items():
        if va not in m:
            c = mangled_class(name, stl)
            if c:
                m[va] = c
    if bracket:
        known = sorted((int(v, 16), c) for v, c in m.items())
        kv = [k for k, _ in known]
        extra = {}
        for va in names:
            if va in m:
                continue
            v = int(va, 16)
            i = bisect.bisect_left(kv, v)
            if 0 < i < len(kv):
                (a, ca), (b, cb) = known[i - 1], known[i]
                if b - a < 0x4000 and class_folder(ca) == class_folder(cb):
                    extra[va] = ca
        m.update(extra)
    return m


def majority_class(classes):
    """The most common class in an iterable (ties: alphabetical), or None."""
    cnt = collections.Counter(c for c in classes if c)
    if not cnt:
        return None
    return sorted(cnt.items(), key=lambda kv: (-kv[1], kv[0]))[0][0]


def class_for_vas(vas, cmap=None, names=None, weak=None):
    """Majority class of the functions at these VAs. cmap: class_map() (the strong tiers); names: extra
    va -> mangled name (e.g. the labels in decompiled.txt); weak: class_map(bracket=True), used only
    when the strong tiers give no class for any of the VAs."""
    cmap = class_map() if cmap is None else cmap
    vas = [v.upper() for v in vas]
    c = majority_class(cmap.get(va) or (mangled_class(names.get(va)) if names else None) for va in vas)
    if c or not weak:
        return c
    return majority_class(weak.get(va) for va in vas)


def decompiled_functions(path=None):
    """{source rel path: [(va, label), ...]} of the code ranges in decompiled.txt."""
    path = path or os.path.join(RECON, 'decompiled.txt')
    out = collections.defaultdict(list)
    for line in open(path, encoding='latin-1'):
        m = re.match(r'([0-9A-Fa-f]{8}) +[0-9A-Fa-f]+ +text +# +(\S+).*  (src/\S+)$', line.rstrip())
        if m:
            out[m.group(3)].append((m.group(1).upper(), m.group(2)))
    return out


def classify_sources(recon=None):
    """{source rel path (src/...): class name or None} for every source, from the functions decompiled.txt
    gives it (tools/layout.py's heuristic: Mac symbols, then real mangled class names, then neighbours)."""
    recon = recon or RECON
    names = fndb_names()
    strong = class_map(names)
    weak = class_map(names, bracket=True)
    fns = decompiled_functions(os.path.join(recon, 'decompiled.txt'))
    out = {}
    for dp, dns, fs in os.walk(os.path.join(recon, 'src')):
        for f in fs:
            if is_source(f):
                rel = os.path.relpath(os.path.join(dp, f), recon).replace(os.sep, '/')
                lst = fns.get(rel, [])
                out[rel] = class_for_vas([va for va, _ in lst], strong, dict(lst), weak)
    return out


if __name__ == '__main__':
    import sys
    if sys.argv[1:] == ['box']:
        print(box_name())

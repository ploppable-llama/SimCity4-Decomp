"""Bring buildroot/'s copy of the project (what the build container mounts at
C:\\SimCity4) up to date with reconstruction/, copying only what changed.

    python sync.py [--full] [--dry-run]

work/root_manifest.json records the hash of every file last copied. Files whose
hash differs are copied; a file buildroot/ already has byte-identical (first run
after the move from the VM, or an undone integration) is only re-recorded.
Files that no longer exist locally are deleted, and the build outputs that
depend on changed files are deleted so that build.bat recompiles exactly those:
  scaffold/text/X.c      -> out/ReleaseSRT/obj/text/X.obj
  scaffold/data.c etc.   -> out/ReleaseSRT/obj/data.obj, header_pad.obj
  src/<set>/<Class>/X.cpp -> out/ReleaseSRT/obj/srcraw/X.obj (and obj/src/X.obj)
  include/*              -> the objects of the sources that include it, directly or not (include/stl: every object)
  flags*.rsp             -> every out/ReleaseSRT/obj/srcraw/*.obj
  tools/X.c              -> out/ReleaseSRT/X.exe
--full forgets the manifest: everything is copied and all of those outputs are
deleted. Source files in the build tree's src/ that reconstruction/src no longer has
(e.g. the flat copies left by the 29 Nov move into class folders) are deleted on
every run, manifest or not, and so are the folders that become empty.

Replaces the scp-based vmsync.py (kept in tools/vm/) after the build moved
from the XP VM to the container.
"""
import glob
import hashlib
import json
import os
import shutil
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import layout  # noqa: E402

D = layout.ROOT
EP1 = layout.RECON
# the build tree: the only folder mounted in the container (buildroot/ at the repository root)
DEST = layout.BUILD_EP1
MANIFEST = os.path.join(D, 'work', 'root_manifest.json')
STATCACHE = os.path.join(D, 'work', 'root_statcache.json')   # rel -> [size, mtime_ns, sha1] (main)
OBJ = os.path.join('out', 'ReleaseSRT', 'obj')

# what the project consists of (relative to reconstruction/)
TREES = ['scaffold', 'src', 'include', 'place', 'tools']
FILES = ['symbols.txt', 'symbols_src.txt', 'symbols_placeholder.txt', 'decompiled.txt',
         'build.bat', 'flags.rsp', 'flags_o1.rsp', 'flags_od.rsp', 'pefix.txt']


def local_files():
    out = {}
    for t in TREES:
        for root, dirs, files in os.walk(os.path.join(EP1, t)):
            for f in files:
                p = os.path.join(root, f)
                out[os.path.relpath(p, EP1).replace('\\', '/')] = p
    for f in FILES:
        p = os.path.join(EP1, f)
        if os.path.exists(p):
            out[f] = p
    return out


def sha(path):
    h = hashlib.sha1()
    with open(path, 'rb') as f:
        for block in iter(lambda: f.read(1 << 20), b''):
            h.update(block)
    return h.hexdigest()


def outputs_of(rel):
    """Build outputs (relative to the project) that depend on rel."""
    d, base = os.path.split(rel)
    stem = os.path.splitext(base)[0]
    if d == 'scaffold/text' and base.endswith('.c'):
        return [os.path.join(OBJ, 'text', stem + '.obj')]
    if rel in ('scaffold/data.c', 'scaffold/header_pad.c'):
        return [os.path.join(OBJ, stem + '.obj')]
    # (placed objects, obj/src/X.obj, are now kept between builds: build.bat places only missing ones,
    # so everything a placement depends on must delete it here; see tools/placecache.py)
    if d.startswith('src/') and layout.set_of(rel) and layout.is_source(base):
        return [os.path.join(OBJ, 'srcraw', stem + '.obj'), os.path.join(OBJ, 'src', stem + '.obj')]
    if d == 'place/src' and base.endswith('.map'):
        return [os.path.join(OBJ, 'src', stem + '.obj')]
    # (other headers: dependents())
    if d.startswith(('include/stl', 'include/config')) or rel in ('flags.rsp', 'flags_o1.rsp', 'flags_od.rsp'):
        return [os.path.join(OBJ, 'srcraw', '*.obj'), os.path.join(OBJ, 'src', '*.obj')]
    if rel == 'place/gamecopies_rename.txt':
        return [os.path.join(OBJ, 'src', '*.obj')]
    if d == 'tools' and base.endswith('.c'):
        return [os.path.join('out', 'ReleaseSRT', stem + '.exe')] + (
            [os.path.join(OBJ, 'src', '*.obj')] if stem == 'objplace' else [])
    return []


def dependents(rels):
    """Objects of the sources that include one of the changed headers, directly or not (matched by file name, so rather
    too many than too few). STLport's own headers include those in include/stl: outputs_of drops every object for them."""
    heads = [r for r in rels if r.startswith('include/') and not r.startswith(('include/stl', 'include/config'))]
    if not heads:
        return []
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    from structwork import trees
    stems = [os.path.splitext(os.path.basename(p))[0] for p in trees.includers(heads, D)]
    return [os.path.join(OBJ, k, s + '.obj') for s in stems for k in ('srcraw', 'src')]


PREV = os.path.join(D, 'work', 'sync_prev')     # last synced drops.txt / hhdrops.txt


def drops_stale(real):
    """Placed objects to redo because drops.txt / hhdrops.txt gained or lost names: only those
    whose unplaced object defines or references one of the changed names."""
    names = set()
    for rel in ('place/drops.txt', 'place/hhdrops.txt'):
        if rel not in real:
            continue
        prev = os.path.join(PREV, os.path.basename(rel))
        if not os.path.exists(prev):
            return [os.path.join(OBJ, 'src', '*.obj')]      # no baseline: redo all once
        old = set(open(prev, encoding='latin-1').read().split())
        new = set(open(os.path.join(EP1, *rel.split('/')), encoding='latin-1').read().split())
        names |= old ^ new
    if not names:
        return []
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import placecache
    return [os.path.join(OBJ, 'src', s + '.obj') for s in placecache.stale_for(names, os.path.join(DEST, OBJ, 'srcraw'))]


def save_prev():
    os.makedirs(PREV, exist_ok=True)
    for rel in ('place/drops.txt', 'place/hhdrops.txt'):
        p = os.path.join(EP1, *rel.split('/'))
        if os.path.exists(p):
            shutil.copyfile(p, os.path.join(PREV, os.path.basename(rel)))


def main():
    full = '--full' in sys.argv
    dry = '--dry-run' in sys.argv
    old = {}
    if not full and os.path.exists(MANIFEST):
        old = json.load(open(MANIFEST))
    files = local_files()
    # (11 Dec) hashing all ~27,000 files read ~180 MB and took ~12 s of every sync: a file whose size
    # and modification time are those recorded with its hash in STATCACHE keeps that hash (--full and
    # SYNC_NOSTAT=1 hash everything)
    cache = {}
    if not full and os.environ.get('SYNC_NOSTAT') != '1' and os.path.exists(STATCACHE):
        try:
            cache = json.load(open(STATCACHE))
        except ValueError:
            cache = {}
    newcache = {}
    new = {}
    for rel, p in files.items():
        st = os.stat(p)
        c = cache.get(rel)
        if c and c[0] == st.st_size and c[1] == st.st_mtime_ns:
            new[rel] = c[2]
        else:
            new[rel] = sha(p)
        newcache[rel] = [st.st_size, st.st_mtime_ns, new[rel]]
    changed = sorted(rel for rel in new if old.get(rel) != new[rel])
    removed = sorted(set(rel for rel in old if rel not in new) | set(stray_sources(files)))

    # copy only what buildroot/ does not already have byte-identical
    real = []
    for rel in changed:
        dst = os.path.join(DEST, *rel.split('/'))
        if not (os.path.isfile(dst) and sha(dst) == new[rel]):
            real.append(rel)

    stale = set()
    for rel in real + removed:
        stale.update(outputs_of(rel))
    stale.update(dependents(real + removed))
    if full:
        stale.update([os.path.join(OBJ, 'text', '*.obj'), os.path.join(OBJ, 'srcraw', '*.obj'),
                      os.path.join(OBJ, 'src', '*.obj'),
                      os.path.join(OBJ, 'data.obj'), os.path.join(OBJ, 'header_pad.obj')])
    # (a compiled object about to be deleted is recompiled, so its placed object must go too)
    stale.update(s.replace(os.path.join(OBJ, 'srcraw'), os.path.join(OBJ, 'src')) for s in list(stale)
                 if s.startswith(os.path.join(OBJ, 'srcraw')))
    if not full:
        stale.update(drops_stale(real))
    print('sync: %d changed, %d removed, %d build outputs to rebuild'
          % (len(real), len(removed), len(stale)))
    if dry:
        for rel in real:
            print('  copy  ', rel)
        for rel in removed:
            print('  delete', rel)
        for s in sorted(stale):
            print('  invalidate', s)
        return

    for rel in removed:
        dst = os.path.join(DEST, *rel.split('/'))
        if os.path.isfile(dst):
            os.remove(dst)
    prune_sources(files)
    for s in sorted(stale):
        for p in glob.glob(os.path.join(DEST, *s.split('\\'))):
            if os.path.isfile(p):
                os.remove(p)
    for rel in real:
        dst = os.path.join(DEST, *rel.split('/'))
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        shutil.copyfile(files[rel], dst)
    json.dump(new, open(MANIFEST, 'w'), indent=0, sort_keys=True)
    json.dump(newcache, open(STATCACHE, 'w'), separators=(',', ':'))
    save_prev()
    write_place_todo()
    write_compile_todo()


def stray_sources(files):
    """Source files under the build tree's src/ that reconstruction/src does not have (relative paths)."""
    out = []
    top = os.path.join(DEST, 'src')
    for dp, dns, fns in os.walk(top):
        for f in fns:
            rel = os.path.relpath(os.path.join(dp, f), DEST).replace(os.sep, '/')
            if rel not in files and layout.is_source(f):
                out.append(rel)
    return out


def prune_sources(files):
    """Delete stray sources from the build tree's src/, then the folders left empty."""
    for rel in stray_sources(files):
        os.remove(os.path.join(DEST, *rel.split('/')))
    top = os.path.join(DEST, 'src')
    for dp, dns, fns in sorted(os.walk(top), key=lambda t: -len(t[0])):
        if dp != top and not os.listdir(dp):
            os.rmdir(dp)


def write_place_todo():
    """Sources whose placed object is missing, for build.bat (two lists: game-code folders, which get
    -rename, and the rest). A cmd loop testing all ~7,600 objects on the mounted tree took 24 s; here
    it is a directory listing. build.bat deletes the lists after use and falls back to its full loop
    when they are absent (a build run without sync)."""
    have = set(f.lower() for f in os.listdir(os.path.join(DEST, OBJ, 'src'))) if os.path.isdir(os.path.join(DEST, OBJ, 'src')) else set()
    gc, other = [], []
    for p in layout.iter_sources():
        if os.path.splitext(os.path.basename(p))[0].lower() + '.obj' not in have:
            (gc if layout.set_of(p) in layout.GAMECODE_SETS else other).append(
                os.path.relpath(p, EP1).replace('/', os.sep))
    for name, lst in (('place_todo_gc.txt', gc), ('place_todo_other.txt', other)):
        with open(os.path.join(DEST, name), 'w', newline='\r\n') as w:
            w.write(''.join(x + '\n' for x in lst))
    write_place_batches(gc, other)


# (11 Dec) compile lists for build.bat: each set's sources go to its todo file, with the
# extensions build.bat's `for /r` loops took (game, icl, vc6pp, vc70: .cpp and .c; the others .cpp only)
COMPILE_TODO = {'game': ('o2.rsp', ('.cpp', '.c')), 'o1': ('o1.rsp', ('.cpp',)), 'eh': ('eh.rsp', ('.cpp',)),
                'o1eh': ('o1eh.rsp', ('.cpp',)), 'od': ('od.rsp', ('.cpp',)),
                'icl': ('icl.lst', ('.c', '.cpp')),
                'vc6pp': ('vc6pp.lst', ('.c', '.cpp')), 'vc70': ('vc70.lst', ('.c', '.cpp'))}


def write_compile_todo():
    """Sources of the build tree whose compiled object (obj/srcraw/X.obj) is missing, for build.bat:
    place_srctodo.txt, lines "<todo file> <path relative to Ep1>" (build.bat appends %~f of the path to
    obj\\todo_<todo file>, testing the object again). Its `for /r` loops testing every one of the ~13,000
    sources with `if not exist` on the mounted tree took ~10 s of every build. Named place_* so that
    lldcheck --prep (which drops `del place_` lines) leaves it to the real build, like the place lists;
    build.bat deletes it after use and falls back to its loops without it."""
    raw = os.path.join(DEST, OBJ, 'srcraw')
    have = set(f.lower() for f in os.listdir(raw)) if os.path.isdir(raw) else set()
    lines = []
    for s in layout.SETS:
        todo, exts = COMPILE_TODO[s]
        top = os.path.join(DEST, 'src', s)
        for dp, dns, fns in os.walk(top):
            dns.sort()
            for f in sorted(fns):
                stem, ext = os.path.splitext(f)
                if ext.lower() in exts and stem.lower() + '.obj' not in have:
                    lines.append('%s %s' % (todo, os.path.relpath(os.path.join(dp, f), DEST)))
    with open(os.path.join(DEST, 'place_srctodo.txt'), 'w', newline='\r\n') as w:
        w.write(''.join(x + '\n' for x in lines))


def write_place_batches(gc, other):
    """The same work as argument lines for `objplace -batch` (TAB separated, one object per line):
    one process per object took 13 minutes for a full placement, a batch takes seconds.
    place_batch.txt: the decompiled sources above; place_libs.txt: the library objects, which are
    placed on every build."""
    drops = ['-drops', 'place\\drops.txt', '-hhdrops', 'place\\hhdrops.txt', '-noicf',
             # EH handlers and tables no code uses stay in .text$x/.xdata$x: the linker drops them, but pads the
             # empty group to its alignment, which made .text and .rdata a few bytes longer (009DD0A0, 009E54C0)
             '-align1', '.text$x', '-align1', '.xdata$x']
    maps = set(f.lower() for f in os.listdir(os.path.join(EP1, 'place', 'src')))
    lines = []
    for lst, extra in ((gc, ['-rename', 'place\\gamecopies_rename.txt']), (other, [])):
        for src in lst:
            stem = os.path.splitext(os.path.basename(src.replace('\\', '/')))[0]
            args = ['out\\ReleaseSRT\\obj\\srcraw\\%s.obj' % stem, 'out\\ReleaseSRT\\obj\\src\\%s.obj' % stem]
            if (stem + '.map').lower() in maps:
                args.append('place\\src\\%s.map' % stem)
            lines.append('\t'.join(args + drops + extra))
    libs = []
    align = [x for sec in ('.text$', '.rdata$', '.data$', '.data1$', '.bss$') for x in ('-align1', sec)]
    for f in sorted(os.listdir(os.path.join(EP1, 'place', 'libs'))):
        if f.lower().endswith('.map'):
            stem = f[:-4]
            libs.append('\t'.join(['out\\ReleaseSRT\\obj\\libsrc\\%s.obj' % stem,
                                   'out\\ReleaseSRT\\obj\\libs\\%s.obj' % stem,
                                   'place\\libs\\%s' % f] + align))
    for name, lst in (('place_batch.txt', lines), ('place_libs.txt', libs)):
        with open(os.path.join(DEST, name), 'w', newline='\r\n') as w:
            w.write(''.join(x + '\n' for x in lst))


if __name__ == '__main__':
    main()

"""Bring the VM's copy of the project up to date with reconstruction/, uploading only what changed.

    python vmsync.py [--full] [--dry-run]

work/vm_manifest.json records the hash of every file last uploaded. Files whose
hash differs are uploaded (one scp per destination directory), files that no
longer exist locally are deleted on the VM, and the build outputs that depend
on changed files are deleted so that build.bat recompiles exactly those:
  scaffold/text/X.c      -> out/ReleaseSRT/obj/text/X.obj
  scaffold/data.c etc.   -> out/ReleaseSRT/obj/data.obj, header_pad.obj
  src/[o1|eh|o1eh/]X.cpp -> out/ReleaseSRT/obj/srcraw/X.obj
  include/*, flags*.rsp  -> every out/ReleaseSRT/obj/srcraw/*.obj
  tools/X.c              -> out/ReleaseSRT/X.exe
--full forgets the manifest: everything is uploaded and all of those outputs
are deleted (use it once, or when the VM copy may be out of step).
"""
import hashlib
import json
import os
import subprocess
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
from shell import SH  # noqa: E402
EP1 = os.path.join(D, 'reconstruction')
MANIFEST = os.path.join(D, 'work', 'vm_manifest.json')
SSH_CONFIG = 'E:/VirtualXP_Misc/.ssh/ssh_config'
REMOTE = 'C:/SimCity4/SC4000Projects/Ep1'
REMOTE_WIN = 'C:\\SimCity4\\SC4000Projects\\Ep1'
OBJ = 'out\\ReleaseSRT\\obj'

# what the VM project consists of (relative to reconstruction/)
TREES = ['scaffold', 'src', 'include', 'place', 'tools']
FILES = ['symbols.txt', 'symbols_src.txt', 'symbols_placeholder.txt', 'decompiled.txt',
         'build.bat', 'flags.rsp', 'flags_o1.rsp', 'pefix.txt']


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
    """Build outputs (Windows paths, relative to the project) that depend on rel."""
    d, base = os.path.split(rel)
    stem = os.path.splitext(base)[0]
    if d == 'scaffold/text' and base.endswith('.c'):
        return [OBJ + '\\text\\' + stem + '.obj']
    if rel in ('scaffold/data.c', 'scaffold/header_pad.c'):
        return [OBJ + '\\' + stem + '.obj']
    if d in ('src', 'src/o1', 'src/eh', 'src/o1eh') and base.endswith(('.cpp', '.c')):
        return [OBJ + '\\srcraw\\' + stem + '.obj']
    if d == 'include' or rel in ('flags.rsp', 'flags_o1.rsp'):
        return [OBJ + '\\srcraw\\*.obj']
    if d == 'tools' and base.endswith('.c'):
        return ['out\\ReleaseSRT\\' + stem + '.exe']
    return []


def vm_batch(lines):
    """Run batch lines on the VM (through tools/vm.sh); returns its output."""
    script = '@echo off\r\ncd /d %s\r\n' % REMOTE_WIN + ''.join(l + '\r\n' for l in lines)
    r = subprocess.run([SH, os.path.join(D, 'tools', 'vm.sh')], input=script.encode(),
                       capture_output=True)
    return r.stdout.decode(errors='replace')


def main():
    full = '--full' in sys.argv
    dry = '--dry-run' in sys.argv
    old = {}
    if not full and os.path.exists(MANIFEST):
        old = json.load(open(MANIFEST))
    files = local_files()
    new = {rel: sha(p) for rel, p in files.items()}
    changed = sorted(rel for rel in new if old.get(rel) != new[rel])
    removed = sorted(rel for rel in old if rel not in new)

    stale = set()
    for rel in changed + removed:
        stale.update(outputs_of(rel))
    if full:
        stale.update([OBJ + '\\text\\*.obj', OBJ + '\\srcraw\\*.obj', OBJ + '\\data.obj',
                      OBJ + '\\header_pad.obj'])
    print('vmsync: %d changed, %d removed, %d build outputs to rebuild' % (len(changed), len(removed), len(stale)))
    if dry:
        for rel in changed:
            print('  upload', rel)
        for rel in removed:
            print('  delete', rel)
        for s in sorted(stale):
            print('  invalidate', s)
        return

    # deletions first (removed files and stale outputs), and the directories uploads need
    dirs = sorted(set(os.path.dirname(rel) for rel in changed if os.path.dirname(rel)))
    lines = ['if not exist "%s" mkdir "%s"' % (d.replace('/', '\\'), d.replace('/', '\\')) for d in dirs]
    lines += ['del /q "%s" 2>nul' % rel.replace('/', '\\') for rel in removed]
    lines += ['del /q %s 2>nul' % s for s in sorted(stale)]
    if lines:
        vm_batch(lines)

    # uploads, one scp per destination directory (in groups, to keep command lines short)
    bydir = {}
    for rel in changed:
        bydir.setdefault(os.path.dirname(rel), []).append(files[rel])
    for d, paths in sorted(bydir.items()):
        dest = 'xp:%s/%s' % (REMOTE, d) if d else 'xp:%s/' % REMOTE
        for i in range(0, len(paths), 40):
            r = subprocess.run(['scp', '-q', '-F', SSH_CONFIG] + paths[i:i + 40] + [dest])
            if r.returncode:
                sys.exit('vmsync: upload to %s failed; manifest not updated' % dest)
    json.dump(new, open(MANIFEST, 'w'), indent=0, sort_keys=True)


if __name__ == '__main__':
    main()

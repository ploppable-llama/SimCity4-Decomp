"""Build the two STLport artifacts the project links, in the build container.

    python tools/build_stlport.py [--check] [--only 453|460]

  buildroot/ThirdParty/STLport-4.6.0/lib/stlport_vc7_static.lib
      STLport 4.6.0's stock static release library: `nmake /f vc7.mak release_static`
      in its src/ (the copy in buildroot/ThirdParty/STLport-4.6.0, configured for the
      game: _STLP_USE_STATIC_LIB and _STLP_NO_EXTENSIONS).
  buildroot/ThirdParty/stlport453/*.obj
      the 32 library objects of STLport 4.5.3 (src/*.cpp of buildroot/ThirdParty/STLport-4.5.3),
      compiled like 4.5.3's vc7 makefile builds its release static library (/O2 /GX /GR
      /D_STLP_NO_FORCE_INSTANTIATE /FI vc_warning_disable.h /D_MBCS /MT) plus /Gy, through a
      small config overlay: _STLP_USE_STATIC_LIB, _STLP_NO_EXTENSIONS, and the cl 7.1 fix in
      config/stl_msvc.h (4.5.x only knows MSVC up to 1300).

The 4.5.3 build runs in a scratch copy under buildroot/try/; the 4.6.0 library is built in
place (only its untracked lib/ folder is written), because cl records each object's output
path and the shipped objects were built there. Sources are never modified. Without --check the results are installed in place; with --check they are only
compared with what is installed (COFF and archive timestamps ignored, everything else
byte for byte) and nothing is written. `./sc4 setup` runs this when either artifact is
missing.
"""
import os
import re
import shutil
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import layout  # noqa: E402

ROOT, BR = layout.ROOT, layout.BUILDROOT
TP = os.path.join(BR, 'ThirdParty')
TRY = os.path.join(BR, 'try')
VSVARS = r'call "C:\Program Files\Microsoft Visual Studio .NET 2003\Common7\Tools\vsvars32.bat" >nul'
CFLAGS_453 = ('/nologo /c /W3 /GR /GX /DWIN32 /D_WINDOWS /D_STLP_NO_FORCE_INSTANTIATE '
              '/FI vc_warning_disable.h /D_MBCS /MT /O2 /DNDEBUG /Gy')


def bash():
    """sh on Windows hosts lives in Git for Windows; elsewhere it is on PATH (tools/shell.py)."""
    from shell import sh_exe
    return sh_exe()


def in_container(bat_name, lines):
    """Write buildroot/try/<bat_name> and run it in this checkout's build container."""
    os.makedirs(TRY, exist_ok=True)         # not in a fresh clone
    with open(os.path.join(TRY, bat_name), 'w', newline='\r\n') as f:
        f.write('@echo off\n' + VSVARS + '\n' + '\n'.join(lines) + '\n')
    r = subprocess.run([bash(), os.path.join(ROOT, 'tools', 'cbox.sh'), 'run', 'cmd', '/c',
                        'C:\\SimCity4\\try\\' + bat_name], cwd=ROOT, capture_output=True, text=True, errors='replace')
    return r.returncode, r.stdout + r.stderr


def fresh_copy(src, dst, parts):
    if os.path.exists(dst):
        shutil.rmtree(dst)
    for p in parts:
        s = os.path.join(src, p)
        (shutil.copytree if os.path.isdir(s) else shutil.copy2)(s, os.path.join(dst, p))


# ------------------------------------------------------------------ comparison
def obj_key(data):
    """What of a COFF object can reach the executable: every non-debug section's header
    fields, raw data and relocations, plus the symbol and string tables. Left out: the
    TimeDateStamp and the .debug$S/.debug$T sections (object path, PDB GUID); the build
    links without /DEBUG, so the linker discards those."""
    import struct
    if len(data) < 20:
        return data
    nsec, _, symptr, nsym = struct.unpack_from('<HIII', data, 2)
    strtab = data[symptr + 18 * nsym:]

    def sym_name(e):
        if e[:4] == b'\0\0\0\0':
            off = struct.unpack_from('<I', e, 4)[0]
            return strtab[off:strtab.index(b'\0', off)]
        return e[:8].rstrip(b'\0')
    # symbols, by index; .file records (source and header paths) are left out, and relocations
    # are compared by the symbol they name, so the index shift those paths cause does not count
    syms, i = {}, 0
    while i < nsym:
        e = data[symptr + 18 * i:symptr + 18 * i + 18]
        value, secnum, typ, cls, naux = struct.unpack_from('<IhHBB', e, 8)
        if cls != 103:                                   # IMAGE_SYM_CLASS_FILE
            syms[i] = (sym_name(e), value, secnum, typ, cls)
        i += 1 + naux
    parts = []
    for i in range(nsec):
        o = 20 + 40 * i
        name = data[o:o + 8]
        size, ptr, rptr, _, nrel, _, ch = struct.unpack_from('<IIIIHHI', data, o + 16)
        if name.startswith(b'.debug'):
            continue
        rel = [(struct.unpack_from('<I', data, rptr + 10 * k)[0], syms.get(struct.unpack_from('<I', data, rptr + 10 * k + 4)[0]),
                struct.unpack_from('<H', data, rptr + 10 * k + 8)[0]) for k in range(nrel)]
        body = data[ptr:ptr + size] if ptr else b''
        if name.rstrip(b'\0') == b'.sxdata':           # safe-SEH handler list: symbol indices
            body = repr([syms.get(struct.unpack_from('<I', body, k)[0]) for k in range(0, len(body) - 3, 4)]).encode()
        parts.append(repr((name, size, ch, body, rel)).encode())
    parts.append(repr(sorted(v for v in syms.values() if not v[0].startswith(b'.debug'))).encode())
    return b''.join(parts)


def exact_key(data):
    return data[:4] + b'\0\0\0\0' + data[8:] if len(data) > 8 else data


def ar_members(path):
    """name -> data of the object members of a COFF archive (linker members skipped)."""
    data = open(path, 'rb').read()
    assert data[:8] == b'!<arch>\n', path
    i, names, out, longnames = 8, [], {}, b''
    while i + 60 <= len(data):
        hdr = data[i:i + 60]
        name, size = hdr[:16].decode('latin1').strip(), int(hdr[48:58])
        body = data[i + 60:i + 60 + size]
        if name == '//':
            longnames = body
        elif name != '/':
            if name.startswith('/') and name[1:].isdigit():
                off = int(name[1:])
                name = longnames[off:longnames.index(b'\0', off)].decode('latin1')
            out[name.rstrip('/').replace('\\', '/').split('/')[-1]] = body
        i += 60 + size + (size & 1)
    return out


def same_objects(old, new):
    """(equal, report) for two {name: data} maps, timestamps ignored."""
    names = sorted(set(old) | set(new))
    diff = [n for n in names if n not in old or n not in new or obj_key(old[n]) != obj_key(new[n])]
    exact = sum(1 for n in names if n in old and n in new and exact_key(old[n]) == exact_key(new[n]))
    return not diff, '%d objects, %d differ in code/data/relocations/symbols%s; %d identical byte for byte' % (
        len(names), len(diff), (': ' + ' '.join(diff[:10])) if diff else '', exact)


# ------------------------------------------------------------------ STLport 4.6.0
def build_460(check):
    # Built in place, like the shipped library: cl records each object's path in .debug$S,
    # so building elsewhere changes those bytes. Only lib/ (build output, not tracked) is written;
    # the previous lib/ is set aside first, and put back after a --check.
    src = os.path.join(TP, 'STLport-4.6.0')
    libdir = os.path.join(src, 'lib')
    prev = libdir + '.prev'
    if os.path.exists(prev):
        shutil.rmtree(prev)
    had = os.path.isdir(libdir)
    if had:
        os.rename(libdir, prev)
    os.makedirs(libdir)
    rc, log = in_container('job_stl460.bat', [r'cd /d C:\SimCity4\ThirdParty\STLport-4.6.0\src',
                                              'nmake /nologo /f vc7.mak release_static'])
    lib = os.path.join(libdir, 'stlport_vc7_static.lib')
    built = os.path.exists(lib)
    if check or not built:
        result = (False, 'STLport 4.6.0 build failed:\n' + log[-1500:]) if not built else \
            ((False, 'nothing installed to compare with') if not had else None)
        if result is None:
            ok, rep = same_objects(ar_members(os.path.join(prev, 'stlport_vc7_static.lib')), ar_members(lib))
            result = (ok, 'STLport 4.6.0 library vs installed: ' + rep)
        shutil.rmtree(libdir)
        if had:
            os.rename(prev, libdir)
        return result
    if had:
        shutil.rmtree(prev)
    return True, 'installed %s' % os.path.relpath(lib, ROOT)


# ------------------------------------------------------------------ STLport 4.5.3
def overlay_453(S, O):
    """Write the three config files of the 4.5.3 overlay (see the module docstring)."""
    def put(rel, text):
        p = os.path.join(O, rel)
        os.makedirs(os.path.dirname(p), exist_ok=True)
        open(p, 'w', newline='').write(text)

    def read(rel):
        return open(os.path.join(S, 'stlport', rel), newline='').read()
    put('stl/_site_config.h', re.sub(r'(?m)^// *# *define _STLP_USE_STATIC_LIB', '# define _STLP_USE_STATIC_LIB',
                                     read('stl/_site_config.h')))
    put('stl_user_config.h', re.sub(r'(?m)^// *define _STLP_NO_EXTENSIONS.*', '#define _STLP_NO_EXTENSIONS 1',
                                    read('stl_user_config.h')))
    t = read('config/stl_msvc.h')
    t = re.sub(r'(?m)^# if \(_MSC_VER <= 1300\) *(\r?)$', r'# if (_MSC_VER <= 1310)\1', t)
    t = re.sub(r'(?m)^#  define _STLP_NO_TYPENAME_ON_RETURN_TYPE 1 *(\r?)$',
               r'# if (_STLP_MSVC <= 1300)\1\n#  define _STLP_NO_TYPENAME_ON_RETURN_TYPE 1\1\n# endif\1', t)
    put('config/stl_msvc.h', t)


def build_453(check):
    S = os.path.join(TP, 'STLport-4.5.3')
    work = os.path.join(TRY, 'stl453_build')
    fresh_copy(S, work, ['src', 'stlport'])
    overlay_453(S, os.path.join(work, 'ovl'))
    # objects go to the folder the shipped set was compiled into: cl records the object's path in
    # .debug$S, so the same path makes the objects identical byte for byte (timestamps aside)
    out = os.path.join(TRY, 'stl1_4.5.3_o2')
    if os.path.exists(out):
        shutil.rmtree(out)
    os.makedirs(out)
    stems = sorted(f[:-4] for f in os.listdir(os.path.join(S, 'src')) if f.endswith('.cpp'))
    W = r'C:\SimCity4\try\stl453_build'
    lines = [r'cd /d %s\src' % W]
    O = W.replace('stl453_build', 'stl1_4.5.3_o2')
    lines += [r'cl %s /I %s\ovl /I %s\stlport /Fo%s\%s.obj %s.cpp >%s\%s.log 2>&1 || echo FAIL %s'
              % (CFLAGS_453, W, W, O, b, b, O, b, b) for b in stems]
    rc, log = in_container('job_stl453.bat', lines)
    built = {f: open(os.path.join(out, f), 'rb').read() for f in os.listdir(out) if f.endswith('.obj')}
    if len(built) != len(stems):
        return False, 'STLport 4.5.3: %d of %d objects built\n%s' % (len(built), len(stems), log[-1500:])
    dst = os.path.join(TP, 'stlport453')
    if check:
        if not os.path.isdir(dst):
            return False, 'nothing installed to compare with (%s)' % dst
        have = {f: open(os.path.join(dst, f), 'rb').read() for f in os.listdir(dst) if f.endswith('.obj')}
        ok, rep = same_objects(have, built)
        return ok, 'STLport 4.5.3 objects vs installed: ' + rep
    os.makedirs(dst, exist_ok=True)
    for f, data in built.items():
        open(os.path.join(dst, f), 'wb').write(data)
    return True, 'installed %d objects in %s' % (len(built), os.path.relpath(dst, ROOT))


def main():
    a = sys.argv[1:]
    check = '--check' in a
    only = a[a.index('--only') + 1] if '--only' in a else None
    ok_all = True
    for name, fn in (('460', build_460), ('453', build_453)):
        if only and only != name:
            continue
        ok, msg = fn(check)
        print(msg)
        ok_all &= ok
    sys.exit(0 if ok_all else 1)


if __name__ == '__main__':
    main()

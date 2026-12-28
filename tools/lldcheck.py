"""Fast pre-check link: link the placed objects with lld-link and compare with the reference.

    python tools/lldcheck.py [--prep] [--accept] [--full] [--keep N] [-q]

The MSVC 7.10 link in build.bat takes ~166 s of a ~215 s build; lld-link (LLVM, in
buildroot/tools_lld) links the same ~13,700 placed objects in ~6 s. The result is only a
pre-check: the MSVC build stays the authority (tools/intq2.py runs it after an IDENTICAL
pre-check, see INTQ_PRECHECK there). Notes: work/lld/README.md.

Steps:
  --prep  first run build.bat's compile and placement steps (everything before its link,
          generated as buildroot/lldcheck/prep.bat) in the build container. The integrator
          uses it after sync.py; the real build.bat then finds the objects made and skips
          them. Without --prep the objects of the last build are used as they are (read only).
  mirror  copy the link inputs (obj/header_pad.obj, text/, data.obj, libs/, src/, syms.obj,
          simcity4.res) into buildroot/lldcheck/obj, patching the copies for lld. Only inputs
          whose size+mtime changed are read again, and only those whose content (sha1) changed
          are re-patched (buildroot/lldcheck/manifest.json); --full forgets the manifest.
  link    lld-link in the container with build.bat's own link options and response files
          (/MAP, /OUT replaced; the alias*.rsp merged into one file).
  post    turn lld's image into MSVC's: split the 0x6000 .pad out of .text, header fields
          link 7.10 writes, MSVC's DOS header, section VirtualSize = end of the last
          contribution (lld rounds it up), then pefix.txt's fix-ups (a port of pefix.c).
  compare with work/reference.exe (headers, section table, section bytes); differing
          ranges are named with the lld map's input chunk that covers them.

Input fix-ups (lld-link differs from link 7.10 here), all on the mirror copies:
  1 ICL6 objects carry '-?comment:"..."' directives lld rejects: blanked.
  2 an object's /alternatename that the alias*.rsp maps elsewhere: link lets the command
    line win, lld refuses; the object's entry is blanked.
  3 section order: header_pad's .pad becomes .text$0 (first in .text, split out again in
    post), .data1* sections become MDATA1* (+ /merge:MDATA1=.data1) so .data1 follows .data.
  4 absolute code symbols (mksyms writes F symbols, type 0x20, as RVAs: link 7.10 resolves
    REL32 against an absolute as an RVA, lld as a VA): the image base is added back.
  5 a $<VA> section lld placed twice (seen in its map; MSVC's ICF folds such copies, lld's
    does not): when the copies are in one object and identical, the second is removed, its
    symbols and associative sections move to the first, and lld runs again (remembered).
  6 COMMON symbols nothing references (link /OPT:REF drops them, lld puts them at the
    start of .bss): made static absolutes.
Fix-ups 5 and 6 (and 4 outside syms.obj) are checked against tools/lldcheck_known.txt: a
case not listed there is applied but reported as a NEW warning, so a changed input is seen
rather than silently patched (--accept records the current ones).

Result (last line, exit code): PRECHECK IDENTICAL (0) / PRECHECK DIFFERENT (1) /
PRECHECK ERROR (2: prep failed, lld refused, no image).
"""
import bisect
import hashlib
import json
import os
import re
import struct
import subprocess
import sys
import time

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import pecmp  # noqa: E402
from shell import SH  # noqa: E402

D = os.path.dirname(TOOLS)
BR = os.path.join(D, 'buildroot')
EP1B = os.path.join(BR, 'SC4000Projects', 'Ep1')
OBJ = os.path.join(EP1B, 'out', 'ReleaseSRT', 'obj')
MIR = os.path.join(BR, 'lldcheck')
MOBJ = os.path.join(MIR, 'obj')
OUT = os.path.join(MIR, 'out')
MANIFEST = os.path.join(MIR, 'manifest.json')
KNOWN = os.path.join(TOOLS, 'lldcheck_known.txt')
REF = os.path.join(D, 'work', 'reference.exe')
FUNCS = os.path.join(D, 'work', 'functions.tsv')
CROOT = 'C:\\SimCity4'                        # buildroot/ inside the container
CMIR = CROOT + '\\lldcheck'
CEP1 = CROOT + '\\SC4000Projects\\Ep1'
LLD = CROOT + '\\tools_lld\\lld-link.exe'
IMAGE_BASE = 0x400000
VERSION = 2                                   # bump when a patch changes: every copy is redone

ALT_RX = re.compile(rb'[-/]alternatename:("?)([^\s"=]+)=([^\s"]+)\1', re.I)
ICL_RX = re.compile(rb'-\?comment:"[^"]*"')

QUIET = False


def say(msg):
    if not QUIET:
        print(msg, flush=True)


# ---------------------------------------------------------------- COFF

class Coff:
    """Just enough of a COFF object: sections, symbols, string table offsets."""

    def __init__(self, d):
        self.d = d
        mach, self.nsec, _, self.symp, self.nsym, self.osz, _ = struct.unpack_from('<HHIIIHH', d, 0)
        self.ok = mach == 0x14C
        if not self.ok:
            return
        self.strt = self.symp + 18 * self.nsym
        self.secs = []                       # dicts, index 0 = section 1
        for i in range(self.nsec):
            o = 20 + self.osz + 40 * i
            raw = bytes(d[o:o + 8])
            if raw[:1] == b'/':
                at = self.strt + int(raw[1:].rstrip(b'\0'))
                name = bytes(d[at:d.index(b'\0', at)])
            else:
                at = o
                name = raw.rstrip(b'\0')
            _, _, size, ptr, prel, _, nrel, _, chars = struct.unpack_from('<IIIIIIHHI', d, o + 8)
            self.secs.append(dict(i=i + 1, hdr=o, name=name, name_at=at, size=size, ptr=ptr,
                                  prel=prel, nrel=nrel, chars=chars, sel=None, assoc=None))
        self.syms = []                       # (index, offset, name, value, sec, type, cls, naux)
        i = 0
        while i < self.nsym:
            o = self.symp + 18 * i
            if d[o:o + 4] == b'\0\0\0\0':
                at = self.strt + struct.unpack_from('<I', d, o + 4)[0]
                name = bytes(d[at:d.index(b'\0', at)])
            else:
                name = bytes(d[o:o + 8]).rstrip(b'\0')
            val, sec, typ, cls, naux = struct.unpack_from('<IhHBB', d, o + 8)
            self.syms.append((i, o, name, val, sec, typ, cls, naux))
            if cls == 3 and naux and 0 < sec <= self.nsec and val == 0:
                _, _, _, _, num, sel = struct.unpack_from('<IHHIHB', d, o + 18)
                s = self.secs[sec - 1]
                if s['chars'] & 0x1000 and s['sel'] is None:
                    s['sel'], s['assoc'], s['auxo'] = sel, num, o + 18
            i += 1 + naux

    def data(self, s):
        return bytes(self.d[s['ptr']:s['ptr'] + s['size']]) if s['ptr'] else b''

    def relocs(self, s):
        out = []
        for r in range(s['nrel']):
            out.append(struct.unpack_from('<IIH', self.d, s['prel'] + 10 * r))
        return out

    def drectve(self):
        for s in self.secs:
            if s['name'] == b'.drectve':
                return s
        return None


def lat(b):
    return b.decode('latin-1')


def analyze(d, watch):
    """Facts about one object that the fix-ups need (from the unpatched bytes)."""
    f = {}
    c = Coff(d)
    if not c.ok:
        return f
    dr = c.drectve()
    if dr:
        txt = c.data(dr)
        n = len(ICL_RX.findall(txt))
        if n:
            f['icl'] = n
        alt = [[lat(m.group(2)), lat(m.group(3))] for m in ALT_RX.finditer(txt)]
        if alt:
            f['alt'] = alt
    if any(s['name'] == b'.pad' or s['name'].startswith(b'.data1') for s in c.secs):
        f['ren'] = 1
    fabs = sum(1 for s in c.syms if s[4] == -1 and s[6] == 2 and s[5] == 0x20)
    if fabs:
        f['fabs'] = fabs
    commons = [s for s in c.syms if s[4] == 0 and s[3] > 0 and s[6] == 2]
    if commons:
        idx = set(s[0] for s in commons)
        used = set()
        for sec in c.secs:
            for _, si, _ in c.relocs(sec):
                if si in idx:
                    used.add(si)
        f['com'] = [[lat(s[2]), s[3], int(s[0] in used)] for s in commons]
    if watch:
        und = sorted(set(lat(s[2]) for s in c.syms if s[4] == 0 and s[3] == 0 and s[6] == 2) & watch)
        if und:
            f['und'] = und
    return f


def fold_pairs(c, name):
    """Live sections called `name` (bytes) with content: [(keep, drop)] for each copy whose bytes
    and relocations equal the first's, and the number of copies that differ. Relocation targets
    compare by name when external, else by (section name, offset): two placed copies of a function
    and its jump table point at their own copies, which have the same section names."""
    ss = [s for s in c.secs if s['name'] == name and s['size'] and not s['chars'] & 0x800]
    syms = dict((sym[0], sym) for sym in c.syms)

    def key(s):
        rel = []
        for o, si, t in c.relocs(s):
            sym = syms.get(si)
            if sym is None:
                tgt = si
            elif sym[6] == 2 or sym[4] <= 0:
                tgt = sym[2]
            else:
                tgt = (c.secs[sym[4] - 1]['name'], sym[3])
            rel.append((o, t, tgt))
        return c.data(s), rel

    if len(ss) < 2:
        return [], 0
    k0 = key(ss[0])
    pairs, differ = [], 0
    for s in ss[1:]:
        if key(s) == k0:
            pairs.append((ss[0], s))
        else:
            differ += 1
    return pairs, differ


# ---------------------------------------------------------------- patches

def patch(d, f, rel, dec):
    """Apply the fix-ups to a bytearray copy. dec: decisions that depend on other inputs."""
    if not f and not dec:
        return d
    c = Coff(d)
    if not c.ok:
        return d
    dr = c.drectve()
    if dr and (f.get('icl') or dec.get('alt')):
        lo, hi = dr['ptr'], dr['ptr'] + dr['size']
        txt = bytes(d[lo:hi])
        spans = [m.span() for m in ICL_RX.finditer(txt)]
        bad = set(dec.get('alt', []))
        spans += [m.span() for m in ALT_RX.finditer(txt) if lat(m.group(2)) in bad]
        for a, b in spans:
            d[lo + a:lo + b] = b' ' * (b - a)
    if f.get('ren'):
        for s in c.secs:
            if s['name'] == b'.pad':
                d[s['hdr']:s['hdr'] + 8] = b'.text$0\0'
            elif s['name'].startswith(b'.data1'):
                d[s['name_at']:s['name_at'] + 6] = b'MDATA1'
    if f.get('fabs'):
        for i, o, name, val, sec, typ, cls, naux in c.syms:
            if sec == -1 and cls == 2 and typ == 0x20:
                struct.pack_into('<I', d, o + 8, (val + IMAGE_BASE) & 0xFFFFFFFF)
    drop = set(dec.get('com', []))
    if drop:
        for i, o, name, val, sec, typ, cls, naux in c.syms:
            if sec == 0 and val > 0 and cls == 2 and lat(name) in drop:
                struct.pack_into('<Ih', d, o + 8, 0, -1)
                d[o + 16] = 3
    if dec.get('fold'):
        # (the dropped copy's associative sections, e.g. .debug$F, follow the kept copy: lld refuses
        # an associative section whose parent is removed, even when it is removed too)
        moved = {}
        for name in dec['fold']:
            for keep, drop in fold_pairs(c, name.encode('latin-1'))[0]:
                o = drop['hdr'] + 36
                struct.pack_into('<I', d, o, struct.unpack_from('<I', d, o)[0] | 0x800)
                moved[drop['i']] = keep['i']
        for s in c.secs:
            if s['sel'] == 5 and s['assoc'] in moved:
                struct.pack_into('<H', d, s['auxo'] + 12, moved[s['assoc']])
        for i, o, name, val, sec, typ, cls, naux in c.syms:
            if sec in moved and (cls == 2 or (cls in (3, 6) and naux == 0)):
                struct.pack_into('<h', d, o + 12, moved[sec])
    return d


# ---------------------------------------------------------------- inputs

def ukey(name):
    return name.upper()


def link_inputs():
    """(rel path, DirEntry) in link order: header_pad, text\\*, data, libs\\*, src\\*, syms, res."""
    out = []

    def one(rel):
        p = os.path.join(OBJ, rel)
        try:
            st = os.stat(p)
        except OSError:
            raise SystemExit('PRECHECK ERROR: link input %s is missing (build the tree first)' % p)
        out.append((rel, st.st_size, st.st_mtime_ns))

    def many(sub):
        ents = [e for e in os.scandir(os.path.join(OBJ, sub)) if e.name.lower().endswith('.obj') and e.is_file()]
        for e in sorted(ents, key=lambda e: ukey(e.name)):
            st = e.stat()
            out.append((sub + '\\' + e.name, st.st_size, st.st_mtime_ns))

    one('header_pad.obj')
    many('text')
    one('data.obj')
    many('libs')
    many('src')
    one('syms.obj')
    one('simcity4.res')
    return out


def read_alias():
    """The merged alias*.rsp lines (as build.bat passes them) and their key -> target map."""
    lines, amap, conf = [], {}, []
    for k in range(10000):
        p = os.path.join(EP1B, 'place', 'alias%d.rsp' % k)
        if not os.path.exists(p):
            break
        for line in open(p, 'rb'):
            m = ALT_RX.search(line)
            if m:
                key, val = lat(m.group(2)), lat(m.group(3))
                if key in amap:
                    if amap[key] != val:
                        conf.append(key)
                    continue
                amap[key] = val
            if line.strip():
                lines.append(line.rstrip(b'\r\n'))
    return lines, amap, conf


def load_known():
    known = {'fold': set(), 'common': set(), 'fabs': set()}
    if os.path.exists(KNOWN):
        for line in open(KNOWN):
            w = line.split('#')[0].split()
            if len(w) >= 2 and w[0] in known:
                known[w[0]].add(' '.join(w[1:]))
    return known


def write_known(cur):
    head = ['# lld pre-check (tools/lldcheck.py): input fix-ups seen and accepted. A fix-up not listed',
            '# here is still applied but reported as NEW; `python tools/lldcheck.py --accept` rewrites this file.',
            '#   fold <object> <section>   identical same-named COMDATs in one object (MSVC ICF folds them)',
            '#   common <name>             unreferenced COMMON symbol (link /OPT:REF drops it)',
            '#   fabs <object>             absolute code symbols outside syms.obj (made VAs)']
    body = ['%s %s' % (k, v) for k in ('fold', 'common', 'fabs') for v in sorted(cur[k])]
    with open(KNOWN, 'w', newline='\n') as f:
        f.write('\n'.join(head + body) + '\n')


def mirror(full=False, extra_folds=None):
    """Bring buildroot/lldcheck/obj up to date. Returns (manifest, warnings, stats, fix-ups, inputs)."""
    t0 = time.time()
    man = {}
    if not full and os.path.exists(MANIFEST):
        try:
            man = json.load(open(MANIFEST))
        except ValueError:
            man = {}
    if man.get('version') != VERSION:
        man = {}
    ents = man.setdefault('obj', {})
    # sections to fold, per object: found in an earlier link's map (fold_candidates)
    foldsel = man.setdefault('foldsel', {})
    for rel, names in (extra_folds or {}).items():
        foldsel[rel] = sorted(set(foldsel.get(rel, [])) | set(names))
    watch = set(man.get('watch', []))
    inputs = link_inputs()
    alias_lines, amap, aconf = read_alias()
    warn = ['alias rsp: %s mapped to two targets (the first is kept)' % k for k in aconf[:5]]
    st = dict(inputs=len(inputs), stat_changed=0, analyzed=0, written=0, removed=0)
    names = set(rel for rel, _, _ in inputs)
    for rel in list(ents):
        if rel not in names:
            del ents[rel]
            foldsel.pop(rel, None)
            try:
                os.remove(os.path.join(MOBJ, rel))
            except OSError:
                pass
            st['removed'] += 1
    # read and analyze what changed
    fresh = {}
    for rel, size, mt in inputs:
        e = ents.get(rel)
        mp = os.path.join(MOBJ, rel)
        if e and e['s'] == size and e['m'] == mt and mirror_ok(mp, e):
            continue
        st['stat_changed'] += 1
        d = open(os.path.join(OBJ, rel), 'rb').read()
        h = hashlib.sha1(d).hexdigest()
        if e and e['h'] == h and mirror_ok(mp, e):
            e['s'], e['m'] = size, mt
            continue
        st['analyzed'] += 1
        ents[rel] = e = {'s': size, 'm': mt, 'h': h, 'f': analyze(d, watch), 'a': None}
        fresh[rel] = d
    # COMMON symbols: a name not watched before means every object has to be asked whether it
    # references it (a byte search first, a parse only on a hit)
    allcom = set(c[0] for e in ents.values() for c in e['f'].get('com', []))
    new = allcom - watch
    if new:
        say('lldcheck: new COMMON symbol(s) %s: looking for references in every object' % ' '.join(sorted(new)))
        nb = [n.encode('latin-1') for n in new]
        for rel, e in ents.items():
            d = fresh.get(rel)
            if d is None:
                d = open(os.path.join(OBJ, rel), 'rb').read()
            if any(n in d for n in nb):
                und = set(e['f'].get('und', []))
                und |= set(analyze(d, new).get('und', []))
                if und:
                    e['f']['und'] = sorted(und)
                else:
                    e['f'].pop('und', None)
    watch = allcom
    man['watch'] = sorted(watch)
    # decisions that depend on other inputs
    refd = set()
    for e in ents.values():
        refd.update(e['f'].get('und', []))
        refd.update(c[0] for c in e['f'].get('com', []) if c[2])
    known = load_known()
    cur = {'fold': set(), 'common': set(), 'fabs': set()}
    altobj = {}
    for rel, e in ents.items():
        f = e['f']
        dec = {}
        if f.get('alt'):
            bad = sorted(set(k for k, v in f['alt'] if k in amap and amap[k] != v))
            if bad:
                dec['alt'] = bad
            for k, v in f['alt']:
                if k not in amap and altobj.setdefault(k, (v, rel))[0] != v:
                    warn.append('/alternatename:%s has two targets in objects (%s, %s): lld may refuse'
                                % (k[:60], altobj[k][1], rel))
        com = sorted(c[0] for c in f.get('com', []) if c[0] not in refd)
        if com:
            dec['com'] = com
            cur['common'].update(com)
        for c in f.get('com', []):
            if c[0] in refd:
                warn.append('COMMON %s in %s is referenced: kept (lld and link may place it differently)' % (c[0], rel))
        if foldsel.get(rel):
            dec['fold'] = foldsel[rel]
            cur['fold'].update('%s %s' % (rel, n) for n in foldsel[rel])
        if f.get('fabs') and not rel.lower().endswith('syms.obj'):
            cur['fabs'].add(rel)
        sig = json.dumps(dec, sort_keys=True)
        mp = os.path.join(MOBJ, rel)
        if e.get('a') == sig and rel not in fresh and mirror_ok(mp, e):
            continue
        d = fresh.get(rel)
        if d is None:
            d = open(os.path.join(OBJ, rel), 'rb').read()
            if hashlib.sha1(d).hexdigest() != e['h']:     # changed under us: next run redoes it
                e['m'] = 0
        out = patch(bytearray(d), f, rel, dec)
        os.makedirs(os.path.dirname(mp), exist_ok=True)
        with open(mp + '.tmp', 'wb') as w:
            w.write(out)
        os.replace(mp + '.tmp', mp)
        e['a'] = sig
        e['mm'] = os.stat(mp).st_mtime_ns
        st['written'] += 1
    for k in cur:
        for v in sorted(cur[k] - known[k]):
            warn.append('NEW %s fix-up: %s (not in tools/lldcheck_known.txt; --accept records it)' % (k, v))
    man['version'] = VERSION
    man['alias'] = hashlib.sha1(b'\n'.join(alias_lines)).hexdigest()
    with open(MANIFEST + '.tmp', 'w') as w:
        json.dump(man, w, separators=(',', ':'))
    os.replace(MANIFEST + '.tmp', MANIFEST)
    write_alias(alias_lines)
    st['seconds'] = round(time.time() - t0, 1)
    return man, warn, st, cur, [rel for rel, _, _ in inputs]


def mirror_ok(mp, e):
    """The mirror copy is still the one written last (else it is written again)."""
    try:
        return os.stat(mp).st_mtime_ns == e.get('mm')
    except OSError:
        return False


def write_alias(lines):
    p = os.path.join(MIR, 'alias.rsp')
    data = b'\r\n'.join(lines) + b'\r\n'
    if not os.path.exists(p) or open(p, 'rb').read() != data:
        with open(p, 'wb') as w:
            w.write(data)


# ---------------------------------------------------------------- build.bat parts

def build_bat():
    return open(os.path.join(EP1B, 'build.bat'), encoding='latin-1').read().splitlines()


def link_options():
    """build.bat's link options, with paths moved to the container's Ep1 folder."""
    lines = build_bat()
    i = next(k for k, l in enumerate(lines) if l.lstrip().lower().startswith('link /nologo'))
    cmd = ''
    while True:
        l = lines[i].rstrip()
        cmd += ' ' + l.rstrip('^')
        if not l.endswith('^'):
            break
        i += 1
    opts, rsps = [], []
    for tok in cmd.split()[1:]:
        if tok.startswith('@'):
            if not re.match(r'@place\\alias\d+\.rsp$', tok, re.I):
                rsps.append('@' + CEP1 + '\\' + tok[1:])
        elif tok.startswith('/'):
            if not re.match(r'/(MAP|OUT):', tok, re.I):
                opts.append(tok.lower() if ':' not in tok else tok.split(':')[0].lower() + ':' + tok.split(':', 1)[1])
    return opts, rsps


def write_link(inputs):
    opts, rsps = link_options()
    lines = ['/nologo'] + [o for o in opts if o != '/nologo'] + [
        '/lldmap:%s\\out\\lld.map' % CMIR, '/out:%s\\out\\lld.exe' % CMIR, '/merge:MDATA1=.data1'] + rsps + [
        '@%s\\alias.rsp' % CMIR] + ['obj\\' + rel for rel in inputs]
    with open(os.path.join(MIR, 'link.rsp'), 'w', newline='\r\n') as w:
        w.write('\n'.join(lines) + '\n')
    with open(os.path.join(MIR, 'lld.bat'), 'w', newline='\r\n') as w:
        w.write('@echo off\ncd /d %s\nif not exist out mkdir out\ndel /q out\\lld.exe out\\lld.map 2>nul\n'
                '%s @link.rsp > out\\lld.log 2>&1\necho rc %%errorlevel%% > out\\lld.rc\n' % (CMIR, LLD))


def write_prep():
    """build.bat up to (not including) its link: compile and place what is missing. The lists
    sync.py writes for objplace -batch are kept for the real build (which then redoes only that
    placement: libraries are placed on every build anyway)."""
    lines = build_bat()
    cut = next(k for k, l in enumerate(lines) if l.startswith('set SRCOBJ='))
    sub = next(k for k in range(cut, len(lines)) if re.match(r':\w', lines[k]))
    if not any(l.startswith('rc /fo') for l in lines[:cut]) or not any(l.startswith(':fail') for l in lines[sub:]):
        raise SystemExit('PRECHECK ERROR: build.bat changed shape (no rc before "set SRCOBJ=" or no :fail)')
    head = []
    for l in lines[:cut]:
        if l.strip() == 'cd /d %~dp0':
            l = 'cd /d ' + CEP1
        if re.match(r'\s*del place_', l):
            continue
        head.append(l)
    body = head + ['echo PREP OK', 'exit /b 0', ''] + lines[sub:]
    with open(os.path.join(MIR, 'prep.bat'), 'w', newline='\r\n') as w:
        w.write('\n'.join(body) + '\n')
    with open(os.path.join(MIR, 'prep_run.bat'), 'w', newline='\r\n') as w:
        w.write('@echo off\ncall %s\\prep.bat > %s\\out\\prep.log 2>&1\necho rc %%errorlevel%% > %s\\out\\prep.rc\n'
                % (CMIR, CMIR, CMIR))


def container(bat):
    return subprocess.run([SH, os.path.join(TOOLS, 'cbox.sh'), 'run', 'cmd', '/c', 'call ' + bat],
                          capture_output=True, cwd=D)


def read_rc(name):
    try:
        return int(open(os.path.join(OUT, name)).read().split()[1])
    except (OSError, ValueError, IndexError):
        return None


# ---------------------------------------------------------------- post-link

def parse_map(path):
    """lld map -> (output sections [(name, rva, size)], input chunks sorted [(rva, size, where)])."""
    outs, chunks = [], []
    rx_out = re.compile(r'^([0-9a-f]{8}) ([0-9a-f]{8}) +\d+ (\S+)$')
    rx_in = re.compile(r'^([0-9a-f]{8}) ([0-9a-f]{8}) +\d+         (\S.*)$')
    with open(path, encoding='latin-1') as f:
        for line in f:
            if line[32:33] == ' ':      # (symbol lines, indented further: by far the most)
                continue
            m = rx_in.match(line)
            if m:
                size = int(m.group(2), 16)
                if size:
                    chunks.append((int(m.group(1), 16), size, m.group(3)))
                continue
            m = rx_out.match(line)
            if m:
                outs.append((m.group(3), int(m.group(1), 16), int(m.group(2), 16)))
    chunks.sort()
    return outs, chunks


def pefix_values():
    vals = {}
    for line in open(os.path.join(EP1B, 'pefix.txt')):
        w = line.split()
        if len(w) >= 2:
            vals[w[0]] = int(w[1], 16)
    return vals


# MSVC link 7.10's DOS header (bytes 0-0x3B; lld writes a shorter stub header)
MSVC_DOS = bytes.fromhex('4d5a90000300000004000000ffff0000b8000000000000004000000000000000') + bytes(28)


def postfix(src, dst, outs, chunks):
    d = bytearray(open(src, 'rb').read())
    pe = struct.unpack_from('<I', d, 0x3C)[0]
    fh, oh = pe + 4, pe + 24
    n = struct.unpack_from('<H', d, fh + 2)[0]
    osz = struct.unpack_from('<H', d, fh + 16)[0]
    st = oh + osz
    secs = [bytearray(d[st + 40 * i:st + 40 * i + 40]) for i in range(n)]
    # VirtualSize: link 7.10 ends a section at its last contribution, lld rounds up
    ends = {}
    for name, rva, size in outs:
        j = bisect.bisect_left(chunks, (rva, 0, ''))
        last = rva
        k = j
        while k < len(chunks) and chunks[k][0] < rva + size:
            last = max(last, chunks[k][0] + chunks[k][1])
            k += 1
        ends[rva] = last - rva
    for s in secs:
        vs, va = struct.unpack_from('<II', s, 8)
        e = ends.get(va)
        if e is not None and e < vs and vs - e < 16:
            struct.pack_into('<I', s, 8, e)
    t = secs[0]
    if t[:5] != b'.text':
        raise RuntimeError('first section is %r, not .text' % bytes(t[:8]))
    vs, va, rs, rp = struct.unpack_from('<IIII', t, 8)
    pad = bytearray(t)
    pad[:8] = b'.pad\0\0\0\0'
    struct.pack_into('<IIII', pad, 8, 0x6000, va, 0x6000, rp)
    struct.pack_into('<IIII', t, 8, vs - 0x6000, va + 0x6000, rs - 0x6000, rp + 0x6000)
    secs = [pad, t] + secs[1:]
    # file padding after a section's last byte: lld fills code with int3, link with zeros
    for s in secs[1:]:
        vs, va, rs, rp = struct.unpack_from('<IIII', s, 8)
        if rs > vs:
            d[rp + vs:rp + rs] = bytes(rs - vs)
    # header fields link 7.10 writes and lld cannot be told to
    struct.pack_into('<H', d, fh + 18, 0x10F)                       # Characteristics
    d[oh + 2], d[oh + 3] = 7, 10                                    # LinkerVersion 7.10
    fa = struct.unpack_from('<I', d, oh + 36)[0]           # (link 7.10: virtual sizes, file-aligned)
    idata = sum((struct.unpack_from('<I', s, 8)[0] + fa - 1) // fa * fa for s in secs
                if struct.unpack_from('<I', s, 36)[0] & 0x40)
    struct.pack_into('<I', d, oh + 8, idata)                       # SizeOfInitializedData
    data = [struct.unpack_from('<I', s, 12)[0] for s in secs if not struct.unpack_from('<I', s, 36)[0] & 0x20]
    struct.pack_into('<I', d, oh + 24, min(data))                   # BaseOfData
    struct.pack_into('<HH', d, oh + 40, 4, 0)                       # OS version 4.0
    struct.pack_into('<HH', d, oh + 48, 4, 0)                       # subsystem version 4.0
    struct.pack_into('<H', d, oh + 70, 0)                           # DllCharacteristics
    # pefix.c: drop .pad (its bytes and the old headers become one zeroed header block), move the NT
    # headers, set the entry point, timestamp and data directories from pefix.txt
    v = pefix_values()
    n = len(secs)
    nt = bytearray(d[pe:pe + 24 + osz])
    headers_end = struct.unpack_from('<I', secs[1], 20)[0]
    o = 24
    struct.pack_into('<I', nt, o + 4, struct.unpack_from('<I', nt, o + 4)[0] - struct.unpack_from('<I', secs[0], 16)[0])
    struct.pack_into('<I', nt, o + 20, struct.unpack_from('<I', secs[1], 12)[0])       # BaseOfCode
    struct.pack_into('<I', nt, o + 60, headers_end)                                      # SizeOfHeaders
    struct.pack_into('<H', nt, 6, n - 1)                                                 # NumberOfSections
    struct.pack_into('<I', nt, o + 16, v['entry'])
    struct.pack_into('<I', nt, 8, v['timestamp'])
    struct.pack_into('<I', nt, o + 64, 0)                                                # CheckSum
    for k, key in ((0, 'export'), (1, 'import'), (12, 'iat'), (6, 'debug')):
        struct.pack_into('<II', nt, o + 96 + 8 * k, v[key + '_rva'], v[key + '_size'])
    new = v['e_lfanew']
    d[0:0x3C] = MSVC_DOS
    d[0x40:headers_end] = bytes(headers_end - 0x40)
    struct.pack_into('<I', d, 0x3C, new)
    d[new:new + len(nt)] = nt
    at = new + len(nt)
    for s in secs[1:]:
        d[at:at + 40] = s
        at += 40
    with open(dst, 'wb') as w:
        w.write(d)


# ---------------------------------------------------------------- compare

def diff_ranges(a, b, limit):
    """First `limit` differing byte ranges of two equal-length buffers, comparing in blocks."""
    out = []
    n = min(len(a), len(b))
    B = 4096
    i = 0
    start = None
    while i < n:
        if start is None and a[i:i + B] == b[i:i + B]:
            i += B
            continue
        j = min(i + B, n)
        while i < j:
            same = a[i] == b[i]
            if not same and start is None:
                start = i
            elif same and start is not None:
                out.append((start, i))
                start = None
                if len(out) >= limit:
                    return out, True
            i += 1
    if start is not None:
        out.append((start, n))
    if len(a) != len(b):
        out.append((n, max(len(a), len(b))))
    return out, False


def compare(built, chunks, keep):
    ref, refh, refs = pecmp.parse(REF)
    new, newh, news = pecmp.parse(built)
    if ref == new:
        return True, []
    lines = []
    for k in refh:
        if refh[k] != newh.get(k):
            lines.append('HEADER %-24s ref=0x%X new=0x%X' % (k, refh[k], newh.get(k, 0)))
    for i in range(max(len(refs), len(news))):
        r = refs[i] if i < len(refs) else None
        n = news[i] if i < len(news) else None
        if r != n:
            lines.append('SECTION %d ref=%s new=%s' % (i, r, n))
    hs = refh['SizeOfHeaders']
    if ref[:hs] != new[:hs]:
        rr, _ = diff_ranges(ref[:hs], new[:hs], 4)
        lines.append('HEADER BYTES differ: %s' % ', '.join('0x%X-0x%X' % x for x in rr))
    funcs = []
    if os.path.exists(FUNCS):
        for line in open(FUNCS):
            w = line.rstrip('\n').split('\t')
            if len(w) >= 2:
                try:
                    funcs.append((int(w[0], 16), w[1]))
                except ValueError:
                    pass
        funcs.sort()
    fvas = [f[0] for f in funcs]
    cvas = [c[0] for c in chunks]
    base = refh['ImageBase']
    first = None
    for r in refs:
        n = next((s for s in news if s['name'] == r['name']), None)
        if not n:
            lines.append('%-8s missing from the lld image' % r['name'])
            continue
        a = ref[r['raw']:r['raw'] + min(r['vsize'], r['rsize'])]
        b = new[n['raw']:n['raw'] + min(n['vsize'], n['rsize'])]
        if a == b:
            continue
        rr, more = diff_ranges(a, b, keep)
        lines.append('%-8s %d+ differing ranges' % (r['name'], len(rr)) if more else
                     '%-8s %d differing ranges, %d bytes' % (r['name'], len(rr), sum(e - s for s, e in rr)))
        for s, e in rr:
            va = base + r['va'] + s
            where = ''
            j = bisect.bisect_right(cvas, va - base) - 1
            if j >= 0 and chunks[j][0] + chunks[j][1] > va - base:
                where = ' in %s+0x%X' % (chunks[j][2], va - base - chunks[j][0])
            fn = ''
            if fvas and r['chars'] & 0x20:
                k = bisect.bisect_right(fvas, va) - 1
                if k >= 0:
                    fn = ' (%s+0x%X)' % (funcs[k][1], va - funcs[k][0])
            lines.append('    0x%08X-0x%08X (%d)%s%s' % (va, va + e - s, e - s, where, fn))
            if first is None:
                first = '%s 0x%08X%s' % (r['name'], va, where)
    if first:
        lines.insert(0, 'first difference: ' + first)
    return False, lines


# ---------------------------------------------------------------- main

def tail(path, n=25, drop=None):
    try:
        ls = open(path, encoding='latin-1').read().splitlines()
    except OSError:
        return []
    if drop:
        ls = [l for l in ls if not drop(l)]
    return ls[-n:]


def run(prep=False, accept=False, full=False, keep=12):
    """Returns (verdict, lines): verdict 'IDENTICAL', 'DIFFERENT' or 'ERROR'."""
    t0 = time.time()
    os.makedirs(OUT, exist_ok=True)
    timing = []
    if prep:
        # (as tools/build.sh: build.bat pastes vc6/vc70/icl first lines into commands, refuse bad ones first)
        r = subprocess.run([sys.executable, os.path.join(TOOLS, 'flagcheck.py'), '--tree',
                            os.path.join(D, 'reconstruction', 'src'), os.path.join(EP1B, 'src')], capture_output=True)
        if r.returncode:
            return 'ERROR', ['flagcheck refused the tree: BUILD FAILED (build refused)'] + \
                (r.stdout + r.stderr).decode(errors='replace').splitlines()[-10:]
        write_prep()
        for f in ('prep.rc', 'prep.log'):
            try:
                os.remove(os.path.join(OUT, f))
            except OSError:
                pass
        container('%s\\prep_run.bat' % CMIR)
        rc = read_rc('prep.rc')
        timing.append('prep %.1f s' % (time.time() - t0))
        if rc != 0:
            return 'ERROR', ['prep (build.bat compile/place) failed, rc %s: BUILD FAILED' % rc] + \
                tail(os.path.join(OUT, 'prep.log'), 30, lambda l: l.startswith('mksyms'))
    t1 = time.time()
    man, warn, st, cur, inputs = mirror(full)
    timing.append('mirror %.1f s (%d inputs, %d re-read, %d re-patched)'
                  % (time.time() - t1, st['inputs'], st['analyzed'], st['written']))
    for attempt in (1, 2):
        write_link(inputs)
        t2 = time.time()
        rc = link()
        timing.append('lld %.1f s' % (time.time() - t2))
        if rc != 0 or not os.path.exists(os.path.join(OUT, 'lld.exe')):
            break
        t3 = time.time()
        outs, chunks = parse_map(os.path.join(OUT, 'lld.map'))
        new, dwarn = fold_candidates(chunks, man.get('foldsel', {}))
        warn += dwarn
        if not new or attempt == 2:
            break
        # same-named copies lld kept twice: fold them and link again (the fold is remembered)
        say('lldcheck: folding %s and linking again' % ', '.join('%s %s' % (r, ' '.join(n)) for r, n in new.items()))
        t1 = time.time()
        man, warn2, st, cur, inputs = mirror(False, new)
        warn = warn2          # (the second link reports what is still duplicated)
        timing.append('fold+mirror %.1f s' % (time.time() - t1))
    if accept:
        write_known(cur)
        warn = [w for w in warn if not w.startswith('NEW ')]
        say('lldcheck: wrote %s' % KNOWN)
    lines = ['WARN  ' + w for w in warn[:20]]
    if len(warn) > 20:
        lines.append('WARN  ... %d more' % (len(warn) - 20))
    if rc != 0 or not os.path.exists(os.path.join(OUT, 'lld.exe')):
        log = tail(os.path.join(OUT, 'lld.log'), 100000)
        errs = [l for l in log if 'error' in l][:25] or log[-25:]
        return 'ERROR', lines + ['lld-link failed, rc %s:' % rc] + errs + ['(%s)' % ', '.join(timing)]
    final = os.path.join(OUT, 'lld_final.exe')
    try:
        postfix(os.path.join(OUT, 'lld.exe'), final, outs, chunks)
    except Exception as e:      # (an unexpected image shape)
        return 'ERROR', lines + ['post-link fix-up failed: %r' % e]
    same, dl = compare(final, chunks, keep)
    timing.append('post+compare %.1f s' % (time.time() - t3))
    timing.append('total %.1f s' % (time.time() - t0))
    return ('IDENTICAL' if same else 'DIFFERENT'), lines + dl + ['(%s)' % ', '.join(timing)]


def link():
    for f in ('lld.rc', 'lld.exe', 'lld.map'):
        try:
            os.remove(os.path.join(OUT, f))
        except OSError:
            pass
    container('%s\\lld.bat' % CMIR)
    return read_rc('lld.rc')


def fold_candidates(chunks, foldsel):
    """$<VA> sections lld placed more than once. Copies from one object that are identical are
    returned for folding ({rel: [section]}, unless already selected); anything else is a warning."""
    by = {}
    for rva, size, where in chunks:
        m = re.match(r'(.*):\((\S+\$[0-9A-Fa-f]{8})\)$', where)
        if m:
            by.setdefault(m.group(2), []).append(m.group(1))
    new, warn = {}, []
    for name, objs in sorted(by.items()):
        if len(objs) < 2:
            continue
        rels = set(o[4:] if o.lower().startswith('obj\\') else o for o in objs)
        rel = next(iter(rels))
        if len(rels) == 1 and name not in foldsel.get(rel, []):
            c = Coff(open(os.path.join(OBJ, rel), 'rb').read())
            pairs, differ = fold_pairs(c, name.encode('latin-1'))
            if pairs and not differ:
                new.setdefault(rel, []).append(name)
                continue
        warn.append('%s placed %d times (%s): lld keeps them, MSVC ICF may fold them'
                    % (name, len(objs), ', '.join(sorted(rels))[:200]))
    return new, warn


def main():
    global QUIET
    args = sys.argv[1:]
    QUIET = '-q' in args
    keep = 12
    if '--keep' in args:
        keep = int(args[args.index('--keep') + 1])
    if '--prep' in args and os.path.exists(os.path.join(D, 'work', '.intq2.lock')) and os.environ.get('INTQ_CHILD') != '1':
        print('PRECHECK ERROR: an integration holds work/.intq2.lock; --prep would write its build tree')
        sys.exit(2)
    os.makedirs(MIR, exist_ok=True)
    lock = os.path.join(MIR, '.lock')
    try:      # (one pre-check at a time: they share the mirror; a lock older than 15 minutes is stale)
        if os.path.exists(lock) and time.time() - os.path.getmtime(lock) > 900:
            os.remove(lock)
        fd = os.open(lock, os.O_CREAT | os.O_EXCL | os.O_WRONLY)
    except OSError:
        print('PRECHECK ERROR: another pre-check is running (%s)' % lock)
        sys.exit(2)
    os.write(fd, ('pid %d\n' % os.getpid()).encode())
    os.close(fd)
    try:
        verdict, lines = run(prep='--prep' in args, accept='--accept' in args, full='--full' in args, keep=keep)
    except SystemExit as e:
        print(e.code if isinstance(e.code, str) else 'PRECHECK ERROR')
        sys.exit(2)
    finally:
        os.remove(lock)
    for l in lines:
        print(l)
    print('PRECHECK %s' % verdict, flush=True)
    sys.exit({'IDENTICAL': 0, 'DIFFERENT': 1}.get(verdict, 2))


if __name__ == '__main__':
    main()

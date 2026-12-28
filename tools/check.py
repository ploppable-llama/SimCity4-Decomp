"""Check decompiled functions against the original and bind the names they use.

Every function in the object must be compiled into a `.text$<VA>` section
(`#pragma code_seg(".text$<VA>")`). Each is compared with the original bytes
at VA, relocated operands masked; mismatches get a disassembly diff.

For matching functions, the relocations reveal the original address of every
symbol they reference, so callees and globals can be given any name in the
source: the binding "<VA> F|D <name>" is derived here (F for call/jmp targets,
D for addresses used as data; see tools/mksyms.c).

COMDATs the object defines and the matching code references (string literals,
floating-point constants, vtables, compiler-generated functions) are placed
at the address the original code uses, after checking their bytes.

    python check.py <file.obj> [--bind symbols.txt] [--ranges decompiled.txt --src NAME]
                    [--place place/src/NAME.map]

--bind appends new bindings to symbols.txt (refusing conflicting ones);
--ranges records "VA SIZE kind # name  NAME" for every matching function and
placed COMDAT; --place writes the objplace map for the object.
"""
import difflib
import os
import re
import struct
import sys

import capstone

sys.path.insert(0, os.path.dirname(__file__))
import coff  # noqa: E402
import layout  # noqa: E402
from place import Image, data_matches, reloc_mask, pattern as data_pattern  # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
REF = os.path.join(HERE, '..', 'work', 'reference.exe')
FUNCTION_STARTS = {int(l.split('\t')[0], 16)
                   for l in open(os.path.join(HERE, '..', 'work', 'functions_all.tsv'))}
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)


def disasm(code, va, masked):
    out = []
    for ins in md.disasm(code, va):
        if any(ins.address <= m < ins.address + ins.size for m in masked):
            out.append('%-7s <reloc>' % ins.mnemonic)
        else:
            out.append('%-7s %s' % (ins.mnemonic, ins.op_str))
    return out


def read_gamecopies(ep1, src):
    """(27 Nov) names with a separate /O2 game-code copy (place/gamecopies.txt): a game-code
    source (src/game, src/eh; not o1, o1eh, od, icl, vc6, vc70) that needs the game VA is fine, because
    build.bat renames its references to <name>$gc, bound to that VA (place/gamecopies_syms.txt)."""
    st = layout.set_of(src) if src else None
    if st and st not in layout.GAMECODE_SETS:
        return {}
    gc = {}
    path = os.path.join(ep1, 'place', 'gamecopies.txt')
    if os.path.exists(path):
        for line in open(path):
            w = line.split()
            if len(w) >= 2 and not line.startswith('#'):
                gc[w[0]] = int(w[1], 16)
    return gc


_MAPS = {}


def src_map_lines(sdir):
    """{map file name: its "S "/"L " lines} for place/src (11 Dec: reading the ~13,000 maps
    three times was ~6 s of every check; now one scandir plus a pickle cache in
    work/mapcache.pkl, re-reading only maps whose size or mtime changed)."""
    if sdir in _MAPS:
        return _MAPS[sdir]
    import pickle
    cpath = os.path.join(HERE, '..', 'work', 'mapcache.pkl')
    try:
        with open(cpath, 'rb') as f:
            cache = pickle.load(f)
        if cache.get('dir') != os.path.abspath(sdir):
            cache = {}
    except Exception:
        cache = {}
    old = cache.get('maps', {})
    new, changed = {}, False
    for e in os.scandir(sdir):
        if not e.name.endswith('.map'):
            continue
        st = e.stat()
        key = (st.st_mtime_ns, st.st_size)
        hit = old.get(e.name)
        if hit and hit[0] == key:
            new[e.name] = hit
            continue
        try:
            with open(e.path) as f:
                lines = [l.rstrip('\n') for l in f if l.startswith(('S ', 'L '))]
        except OSError:
            continue
        new[e.name] = (key, lines)
        changed = True
    if changed or len(new) != len(old):
        tmp = '%s.%d.tmp' % (cpath, os.getpid())
        try:
            with open(tmp, 'wb') as f:
                pickle.dump({'dir': os.path.abspath(sdir), 'maps': new}, f, protocol=pickle.HIGHEST_PROTOCOL)
            os.replace(tmp, cpath)
        except OSError:
            try:
                os.remove(tmp)
            except OSError:
                pass
    _MAPS[sdir] = {k: v[1] for k, v in new.items()}
    return _MAPS[sdir]


def read_symbols(path):
    syms = {}
    if os.path.exists(path):
        for line in open(path):
            tok = line.split('#')[0].split()
            if len(tok) == 3:
                syms[tok[2]] = (int(tok[0], 16), tok[1])
    return syms


def main():
    args = sys.argv[1:]
    objpath = args.pop(0)
    opts = {}
    while args:
        k = args.pop(0)
        opts[k] = args.pop(0)
    img = Image(REF)
    obj = coff.Obj(objpath)
    defined = {s.name for s in obj.symbols.values() if s.defined and s.external}
    bindings, matched, failed = {}, [], []
    placements = {}  # section index -> (VA, section) for COMDATs of this object
    matched_idx = set()
    n_hinted = 0
    kind_renames = []   # (name, alias): see the bindings below
    hinted_idx = set()   # sections placed through @place hints
    weak_names = set()  # weak externals that resolve to this object's code
    drops = set()    # COMDAT functions replaced by the original's copy (absolute symbols)
    static_drops = {}   # file-static data sections another source places: index -> section
    eh_drops = {}       # symbol-less EH tables of a handler dropped for another source's copy: index -> section
    # code addresses other objects already fill: placed library code and the
    # other decompiled files
    occupied = set()
    occupied_data = {}   # data ranges other objects place: start -> size
    data_names = {}      # name -> addresses other objects place data under it
    other_data = []      # (start, size) of every data range other objects place (several per start)
    alias_renames = []   # (name, per-address alias) for references to another file's copy
    ep1 =os.path.join(HERE, '..', 'reconstruction')
    # --free <VA,VA,...>: addresses the source that places them now gives up in the same integration
    # (intq2.plan_moves): other sources' rows and map lines there are ignored
    free = set(opts.get('--free', '').upper().split(','))
    for path, own in ((os.path.join(ep1, 'place', 'libs', 'ranges.txt'), None),
                      (os.path.join(ep1, 'decompiled.txt'), opts.get('--src'))):
        if os.path.exists(path):
            for line in open(path):
                tok = line.split()
                if len(tok) > 2 and not (own and (line.rstrip().endswith('  ' + own) or tok[0].upper() in free)):
                    if tok[2] == 'text':
                        occupied.add(int(tok[0], 16))
                    elif tok[2] in ('rdata', 'data'):
                        occupied_data[int(tok[0], 16)] = int(tok[1], 16)
                        other_data.append((int(tok[0], 16), int(tok[1], 16)))
                        if len(tok) > 4 and tok[3] == '#':
                            data_names.setdefault(tok[4], set()).add(int(tok[0], 16))
    # where names already live (library placement, absolute bindings): a call
    # in a placed copy to a code COMDAT that would be dropped for another
    # object's code must resolve by name to the address the original calls
    known_at = {}
    # (13 Dec, I-21) names known only from an absolute symbols.txt binding: such a
    # binding is often just another file's reference to a COMDAT this very source
    # placed when it was first registered (e.g. derived advisors binding the
    # SC4Advisor.cpp STL members). Re-registering the source (a merge or a `!`
    # replacement) filters its own decompiled.txt and map lines, not those
    # bindings, so the "library already supplies it" shortcut below would drop
    # its copies and the code would quietly come from the scaffold again.
    bound_only = set()
    for path, col in ((os.path.join(ep1, 'place', 'libs', 'defined.txt'), 1),
                      (os.path.join(ep1, 'place', 'libs', 'externs.txt'), 2),
                      (os.path.join(ep1, 'symbols.txt'), 2)):
        if os.path.exists(path):
            for line in open(path):
                w = line.split()
                if len(w) > col and not w[0].startswith('#') and int(w[0], 16):
                    if w[col] not in known_at and path.endswith('symbols.txt'):
                        bound_only.add(w[col])
                    known_at.setdefault(w[col], int(w[0], 16))
    # (and COMDATs other decompiled files place, e.g. a vtable or string literal
    # one file already puts at that address: use that copy, not a second one)
    own_map = os.path.basename(opts.get('--place', '')) or \
        os.path.splitext(os.path.basename(opts.get('--src', '')))[0] + '.map'
    sdir = os.path.join(ep1, 'place', 'src')
    map_code = set()
    if os.path.isdir(sdir):
        for fname, lines in src_map_lines(sdir).items():
            if fname != own_map:
                local = {l.split()[1] for l in lines if l.startswith('L ')}
                for line in lines:
                    w = line.split()
                    m = len(w) >= 3 and w[0] == 'S' and '~' not in w[1] and w[1] not in local and \
                        re.search(r'\$([0-9A-Fa-f]{8})$', w[2])
                    if m and m.group(1).upper() in free:
                        continue
                    if m:
                        known_at.setdefault(w[1], int(m.group(1), 16))
                        bound_only.discard(w[1])   # (another source places it: old rule)
                    if m and w[2].startswith('.text$'):
                        map_code.add(int(m.group(1), 16))   # code another source's map places there

    def kind_at(t, va):
        """the kind of section the original has at va: a constant the
        original keeps in .data (e.g. a float global equal to a literal) goes
        to .data even though the compiler emitted it as .rdata"""
        if t.kind not in ('rdata', 'data'):
            return t.kind
        for name, sva, vsize, raw, rsize in img.secs:
            if sva <= va < sva + vsize:
                if name == '.data1' and t.name == '.data1':
                    return 'data1'      # (an Intel C++ jump table, see above)
                if name == '.rdata':
                    return 'rdata'
                if name == '.data':
                    return 'data' if va < sva + rsize else 'bss'
        return t.kind

    def static_data_problem(t, tva, overlap=True):
        """None if non-COMDAT data section t (file statics) may be placed at tva, else why not"""
        if t.is_code or any(s2.external for s2 in t.symbols):
            return 'not a section of file statics only; avoid file-level statics'
        if not re.match(r'\.(data|rdata|bss)(\$|$)', t.name):
            return 'section kind not supported; avoid file-level statics'
        k = kind_at(t, tva)
        if (t.kind == 'bss') != (k == 'bss') or k not in ('data', 'rdata', 'bss'):
            return 'the original keeps it in %s, the object in %s' % (k, t.kind)
        end = tva + t.size
        if not overlap:
            return None
        for a, n in occupied_data.items():
            if a < end and tva < a + n:
                return 'its range 0x%08X-0x%08X overlaps data another source places at 0x%08X' % (tva, end, a)
        if any(tva <= a < end for a in occupied):
            return 'its range 0x%08X-0x%08X overlaps placed code' % (tva, end)
        return None

    def misbinds(t, tva):
        """True if a call in code COMDAT t, placed at tva, goes to a select-any
        code COMDAT whose name already lives at another address than the
        original's call target."""
        for off, symidx, typ in t.relocs:
            if typ != coff.REL_REL32:
                continue
            sym = obj.symbols[symidx]
            if not sym.defined or sym.name not in known_at:
                continue
            u = obj.sections[sym.secnum - 1]
            if not (u.is_code and u.comdat_sel == 2):
                continue
            addend = struct.unpack_from('<i', t.data, off)[0]
            target = (tva + off + 4 + struct.unpack('<i', img.bytes_at(tva + off, 4))[0] - addend) & 0xFFFFFFFF
            if known_at[sym.name] != target - sym.value:
                return True
        return False

    # functions to check: everything compiled into a .text$<VA> section, and
    # code COMDATs the source names in "// @place <VA> <symbol>" lines (--hints
    # <source>): template members (e.g. an explicit STL instantiation) are
    # emitted where the template is defined, not under the current code_seg
    roots = []
    for sec in obj.sections:
        m = re.match(r'\.text\$([0-9A-Fa-f]{8})$', sec.name)
        if m and sec.size:
            roots.append((sec, int(m.group(1), 16), False))
    if opts.get('--hints') and os.path.exists(opts['--hints']):
        by_label = {s.label(): s for s in obj.sections if s.is_code and s.is_comdat and s.size}
        for line in open(opts['--hints']):
            hm = re.match(r'\s*//\s*@place\s+(?:0x)?([0-9A-Fa-f]{8})\s+(\S+)', line)
            if not hm:
                continue
            sec = by_label.get(hm.group(2))
            if sec is None:
                failed.append(hm.group(2))
                print('NOHINT %s %s: no code COMDAT of that name in the object '
                      '(instantiate it explicitly)' % (hm.group(1).upper(), hm.group(2)))
                continue
            roots.append((sec, int(hm.group(1), 16), True))
    for sec, va, hinted in roots:
        orig = img.bytes_at(va, len(sec.data))
        mask = reloc_mask(sec)
        ok = orig is not None and all(mk or a == b for a, b, mk in zip(sec.data, orig, mask))
        label = sec.label()
        if hinted and (sec.index in placements or not ok):
            if sec.index in placements:
                continue    # already placed as something else's reference
        elif sec.comdat_sel == 2:
            # select-any COMDAT: a template member defined under this code_seg
            # (several instantiations fold into one with /OPT:ICF), or an
            # out-of-line copy of an inline helper that /OPT:REF drops
            if not ok or any(v == va for v, _, _ in matched):
                continue
        if ok and any(v == va for v, _, _ in matched):
            # two ordinary functions of this file at one address (code the
            # original's linker folded): in the build both are emitted, one
            # after the other, in that .text$ group, shifting what follows
            failed.append(label)
            print('DUPLICATE %08X %4d %s: another function of this file is already defined here; '
                  'define one and only declare the other' % (va, len(sec.data), label))
            continue
        if not ok:
            masked = {va + i for i, mk in enumerate(mask) if mk}
            a = disasm(img.bytes_at(va, len(sec.data) + 8), va, masked)[:len(disasm(sec.data, va, masked)) + 2]
            b = disasm(sec.data, va, masked)
            failed.append(label)
            print('DIFF  %08X %4d %s' % (va, len(sec.data), label))
            for line in list(difflib.unified_diff(a, b, 'original', 'compiled', lineterm='', n=2))[2:40]:
                print('      ' + line)
            continue
        if va in occupied:
            failed.append(label)
            print('TAKEN %08X %4d %s (a library or another source file already supplies it)'
                  % (va, len(sec.data), label))
            continue
        # the original must continue with padding or another function: the
        # compiled function may not stop short of the original one
        end = va + len(sec.data)
        # (a run of 0x90 nops up to the next function also counts: the Miles
        # Sound System objects, 0x870000-0x874340, were linked with nop padding)
        nops = 0
        while nops < 16 and img.bytes_at(end + nops, 1) == b'\x90':
            nops += 1
        nop_pad = nops and (end + nops) in FUNCTION_STARTS
        if img.bytes_at(end, 1) != b'\xcc' and end not in FUNCTION_STARTS and not nop_pad:
            failed.append(label)
            print('SHORT %08X %4d %s (original continues at %08X)' % (va, len(sec.data), label, end))
            continue
        # follow the function's references: externals get bindings; COMDATs the
        # object defines itself (string literals, constants, vtables and the
        # code they point to) are placed at the address the original uses
        problem = None
        new_bind, new_place, new_drop = {}, {}, set()
        new_sdrop = {}
        new_xdrop = {}
        dropchain = set()   # sections reachable only through a dropped handler
        ref_target = {}
        work = [(sec, va)]
        while work and not problem:
            s, sva = work.pop()
            for off, symidx, typ in s.relocs:
                sym = obj.symbols[symidx]
                if typ not in (coff.REL_DIR32, coff.REL_REL32):
                    continue
                if sym.weak_default is not None:
                    # a weak external resolves to its default symbol, which
                    # may itself be a reference to a definition by that name
                    d = obj.symbols[sym.weak_default]
                    if not d.defined:
                        d = next((x for x in obj.symbols.values() if x.name == d.name and x.defined), d)
                    if d.defined:
                        weak_names.add(sym.name)
                        sym = d
                addend = struct.unpack_from('<i', s.data, off)[0]
                if typ == coff.REL_REL32:
                    target = sva + off + 4 + struct.unpack('<i', img.bytes_at(sva + off, 4))[0] - addend
                else:
                    target = img.u32(sva + off) - addend
                target &= 0xFFFFFFFF
                if not sym.defined:
                    # every reference must imply the same address: the compare
                    # masks relocated operands, so e.g. a global array written
                    # with other element offsets than the original would
                    # otherwise pass
                    prev = new_bind.get(sym.name)
                    if prev and prev[0] != target:
                        problem = 'references %s as 0x%08X and as 0x%08X (offsets differ from the original)' \
                                  % (sym.name, prev[0], target)
                        break
                    new_bind[sym.name] = (target, 'F' if typ == coff.REL_REL32 else 'D')
                    continue
                t = obj.sections[sym.secnum - 1]
                if t.is_meta:
                    continue
                # (one name, two call targets: the original calls two folded
                # copies, e.g. two string destructors; one symbol can't do both)
                prev_t = ref_target.setdefault(sym.name, target - sym.value)
                if prev_t != target - sym.value:
                    problem = 'references %s at 0x%08X and at 0x%08X' % (sym.name, prev_t, target - sym.value)
                    break
                tva = target - sym.value
                if s.index in dropchain and not t.is_code and not any(s2.external for s2 in t.symbols):
                    # the EH tables of a handler dropped for the copy another source placed
                    # there: removed too (else the associated section stays in the build)
                    if t.index not in new_xdrop:
                        new_xdrop[t.index] = t
                        dropchain.add(t.index)
                        work.append((t, tva))
                    continue
                tm = re.match(r'\.text\$([0-9A-Fa-f]{8})$', t.name)
                if tm and not t.is_comdat or (tm and t.comdat_sel != 2):
                    if int(tm.group(1), 16) != tva:
                        problem = 'calls %s at 0x%08X, but it is placed at %s' % (sym.name, tva, tm.group(1))
                    continue
                if not t.is_comdat and not (t.name == '.data1' and not t.is_code
                                            and not any(s2.external for s2 in t.symbols)):
                    # (pr23: Intel C++ puts a switch's jump table in the object's
                    # plain .data1 section, symbol-less: placed by section name
                    # and position, "S .data1~k .data1$<VA>", once its bytes and
                    # relocations match the original there)
                    # (13 Dec, I-18b) file-static data: a translation unit's statics
                    # and constants (`static float k = 0.0625f;`, static tables,
                    # $SG literals) share its plain .data/.rdata/.bss section,
                    # which has no external symbol. Placed as a whole like a COMDAT
                    # ("S <static name> .data$<VA>"): the address comes from the
                    # original code's operand, every reference must agree on it,
                    # and the bytes (zero for .bss) must equal the original's there.
                    sd = static_data_problem(t, tva)
                    if sd and t.size <= occupied_data.get(tva, -1) and sym.value == 0 and \
                            len(t.symbols) == 1 and data_matches(img, t, tva) and \
                            not static_data_problem(t, tva, overlap=False):
                        # another source already places this static's copy there
                        # (a sibling function's file): use that copy through a
                        # per-address alias (objplace R, then N), like a COMDAT
                        alias = '%s$%08X' % (sym.name, tva)
                        new_bind[alias] = (target, 'D')
                        alias_renames.append((sym.name, alias))
                        new_drop.add(sym.name)
                        new_sdrop[t.index] = t
                        continue
                    if sd:
                        problem = 'uses non-COMDAT %s (%s): %s' % (sym.name, t.name, sd)
                        break
                key = t.index
                if key in placements or key in new_place:
                    if placements.get(key, new_place.get(key))[0] != tva:
                        problem = '%s needed at two addresses' % sym.name
                    continue
                if t.comdat_sel == 2 and known_at.get(t.label()) == tva and t.label() not in bound_only:
                    # the library placement already supplies this very COMDAT
                    # there (e.g. STLport's _Stl_prime table): use that copy
                    # (not for a name only a symbols.txt binding puts there: I-21)
                    new_bind[sym.name] = (target, 'F' if typ == coff.REL_REL32 else 'D')
                    new_drop.add(sym.name)
                    continue
                folded = any(v == tva and k != key for k, (v, _) in list(placements.items()) + list(new_place.items()))
                if t.is_code and (t.comdat_sel == 2 and (tva in occupied or folded) or t.comdat_sel in (2, 5) and tva in map_code):
                    # another object already supplies the code there (folded by
                    # /OPT:ICF in the original): use it instead of this copy
                    new_bind[sym.name] = (target, 'F' if typ == coff.REL_REL32 else 'D')
                    new_drop.add(sym.name)
                    if t.comdat_sel == 5 and t.index not in dropchain:
                        # (an EH handler another source's map already places: its tables
                        # and what they reach are the other copy's; follow them for
                        # bindings, place nothing)
                        dropchain.add(t.index)
                        new_xdrop[t.index] = t
                        work.append((t, tva))
                    continue
                if not t.is_code and t.comdat_sel == 2 and t.size <= occupied_data.get(tva, -1)                         and data_matches(img, t, tva):
                    # another object already places data there that starts with
                    # this very content (e.g. an interface vtable of _purecall
                    # slots): reference that copy instead of overlapping it
                    # (main 25 Nov: when the original also has copies of this name
                    # at other addresses, e.g. one float constant several files
                    # each keep, a binding by name would reach whichever copy owns
                    # the name: bind a per-address alias and rename this file's
                    # references to it, objplace R then N)
                    if any(a != tva for a in data_names.get(t.label(), ())):
                        alias = '%s$%08X' % (sym.name, tva)
                        new_bind[alias] = (target, 'D')
                        alias_renames.append((sym.name, alias))
                    else:
                        new_bind[sym.name] = (target, 'D')
                    new_drop.add(sym.name)
                    continue
                if not data_matches(img, t, tva):
                    if t.is_code and t.comdat_sel == 2 and tva in FUNCTION_STARTS:
                        # an inline/template function the original linked from
                        # another object (e.g. an STLport member compiled with
                        # /O2 in game code): drop this copy, use the original's
                        new_bind[sym.name] = (target, 'F' if typ == coff.REL_REL32 else 'D')
                        new_drop.add(sym.name)
                        continue
                    problem = '%s does not match the original at 0x%08X' % (t.label(), tva)
                    break
                if t.is_code and t.comdat_sel == 2 and tva in FUNCTION_STARTS and misbinds(t, tva):
                    # an inline copy whose own calls would resolve to another copy
                    # of a helper than the original's (e.g. cRZString(const char *)
                    # at 0x408480 calling the game-code _M_range_initialize, a
                    # file-local copy elsewhere): keep the original code there
                    new_bind[sym.name] = (target, 'F' if typ == coff.REL_REL32 else 'D')
                    new_drop.add(sym.name)
                    continue
                new_place[key] = (tva, t)
                work.append((t, tva))
        if problem:
            failed.append(label)
            print('UNPLACED %08X %4d %s: %s' % (va, len(sec.data), label, problem))
            continue
        drops.update(new_drop)
        static_drops.update(new_sdrop)
        eh_drops.update(new_xdrop)
        for name, b in new_bind.items():
            prev = bindings.get(name)
            if prev and prev != b:
                print('      CONFLICT %s: 0x%08X %s vs 0x%08X %s' % (name, prev[0], prev[1], b[0], b[1]))
            bindings[name] = b
        placements.update(new_place)
        if hinted:
            # placed through the map (S line) like any referenced COMDAT
            placements[sec.index] = (va, sec)
            hinted_idx.add(sec.index)
            n_hinted += 1
        else:
            matched.append((va, len(sec.data), label))
            matched_idx.add(sec.index)
        print('MATCH %08X %4d %s' % (va, len(sec.data), label))
    # several code COMDATs of this file placed at one address (functions the
    # original's linker folded, e.g. make_heap and the __make_heap it inlines):
    # all would be emitted there one after the other, so place one and bind
    # the others' names to it
    # EH handlers/tables dropped for another source's copy: the build compiles a file's handlers
    # (.text$x) and EH tables (.xdata$x) into ONE section each, so they can only be removed
    # together: every section of that name must be a dropped one
    # (those of inline functions stay COMDATs of their own there and do not count: 009DD1D0)
    def merged_eh(s2):
        return not (s2.assoc and obj.sections[s2.assoc - 1].comdat_sel == 2) and s2.comdat_sel != 2
    for ename in sorted(set(t.name for t in eh_drops.values())):
        total = sum(1 for s2 in obj.sections if s2.name == ename and s2.size and merged_eh(s2))
        dropped = sum(1 for t in eh_drops.values() if t.name == ename and merged_eh(t))
        if dropped != total:
            failed.append(ename)
            print('EHMIX %s: %d of %d sections are duplicates of another source\'s copy; the build merges them '
                  'into one section, so they cannot be dropped singly (put the duplicates in a file of their own)'
                  % (ename, dropped, total))
    first_at = {}
    for key, (tva, t) in sorted(placements.items(), key=lambda x: (x[1][0], x[0])):
        if not t.is_code or t.comdat_sel != 2:
            continue
        if tva in first_at:
            del placements[key]
            hinted_idx.discard(key)
            bindings[t.label()] = (tva, 'F')
            drops.add(t.label())
            print('FOLDED %08X %s (same code as %s)' % (tva, t.label(), first_at[tva]))
        else:
            first_at[tva] = t.label()
    # (16 Dec) a select-any data COMDAT that overlaps data placed elsewhere without being the very
    # same range: gen_scaffold refuses overlapping holes. Seen as (a) a fuller copy of a vtable an
    # earlier source placed with fewer slots (12 bytes at the address of its 4-byte copy), and (b)
    # an empty string literal the original linker put on the terminating NUL of another literal of
    # this file. When its bytes equal the original's there, the original bytes already in the
    # image (the other copy plus the scaffold) serve: drop this copy and bind its names there.
    # The larger range at one address stays placed; anything that would leave placed code or data
    # of this file reachable only through the dropped copy keeps the old behaviour.
    own_kept = []
    cand = sorted(((tva, t.size, key, t) for key, (tva, t) in placements.items()
                   if not t.is_code and t.is_comdat and t.comdat_sel == 2 and t.label() != t.name
                   and key not in hinted_idx), key=lambda x: (x[0], -x[1], x[2]))
    for tva, n, key, t in cand:
        ov = [(a, sz) for a, sz in other_data + own_kept if a < tva + n and tva < a + sz and (a, sz) != (tva, n)]
        refs_placed = any(obj.symbols[si].defined and obj.symbols[si].secnum - 1 < len(obj.sections)
                          and obj.sections[obj.symbols[si].secnum - 1].index in placements
                          and obj.sections[obj.symbols[si].secnum - 1].index != key
                          for _o, si, _ty in t.relocs)
        if not ov or refs_placed or not data_matches(img, t, tva):
            own_kept.append((tva, n))
            continue
        del placements[key]
        for s2 in t.symbols:
            if not s2.external:
                continue
            if any(a != tva for a in data_names.get(s2.name, ())) or \
                    (s2.name in known_at and known_at[s2.name] != tva + s2.value):
                alias = '%s$%08X' % (s2.name, tva + s2.value)
                bindings[alias] = (tva + s2.value, 'D')
                alias_renames.append((s2.name, alias))
            else:
                bindings[s2.name] = (tva + s2.value, 'D')
            drops.add(s2.name)
        print('OVERLAP %08X %4d %s: overlaps data placed at %s; bound to the original bytes there'
              % (tva, n, t.label(), ', '.join('%08X+%X' % x for x in ov[:3])))
    # a binding this file needs for a name another source or the library
    # placement already defines at a different address: e.g. a vtable slot
    # naming the base class's method where the original has an override (data
    # placement masks relocations, so the slot itself looked right), or a call
    # aimed at a different copy of a helper. The link would quietly use the
    # existing definition.
    defs_at = {}
    gamecopy = read_gamecopies(ep1, opts.get('--src'))
    # (copies other files keep local, "L" in their maps, can't be linked by name)
    local_elsewhere = set()
    srcmaps = os.path.join(ep1, 'place', 'src')
    if os.path.isdir(srcmaps):
        for fname, lines in src_map_lines(srcmaps).items():
            local_elsewhere.update(l.split()[1] for l in lines if l.startswith('L '))
    for path in (os.path.join(ep1, 'decompiled.txt'), os.path.join(ep1, 'place', 'libs', 'defined.txt')):
        if not os.path.exists(path):
            continue
        for line in open(path):
            if opts.get('--src') and line.rstrip().endswith('  ' + opts['--src']):
                continue
            m = re.match(r'([0-9A-F]{8}) +[0-9A-F]+ +text +# (\S+)', line) or re.match(r'([0-9A-F]{8}) +(\S+)$', line.strip())
            if m and not ('src/' in line and (m.group(2) in local_elsewhere or m.group(1).upper() in free)):
                defs_at.setdefault(m.group(2), int(m.group(1), 16))
    # and names already bound to an address (an absolute symbol per name, so a
    # second address can't be honoured either)
    for path in (os.path.join(ep1, 'symbols.txt'), os.path.join(ep1, 'place', 'libs', 'externs.txt')):
        if not os.path.exists(path):
            continue
        for line in open(path):
            w = line.split()
            if len(w) > 2 and w[1] in ('F', 'D') and not w[0].startswith('#') and int(w[0], 16):
                defs_at.setdefault(w[2], int(w[0], 16))
    for name, (target, kind) in sorted(bindings.items()):
        # (a COMDAT this file defines but drops in favour of the original's copy
        # counts as not defined here)
        if gamecopy.get(name) == target:
            continue
        if name in defs_at and defs_at[name] != target and (name not in defined or name in drops):
            failed.append(name)
            print('WRONG %08X      %s is defined at 0x%08X, but this code needs 0x%08X (missing override or other copy?)'
                  % (target, name, defs_at[name], target))
    # a COMDAT placed at one address whose name other code of this file needs
    # bound to another (e.g. a hinted template member that the original also
    # has folded into another function's copy): one name can't be both
    for key, (tva, t) in placements.items():
        b = bindings.get(t.label())
        if b and b[0] != tva:
            failed.append(t.label())
            print('CONFLICT %s: placed at 0x%08X, but code here calls it at 0x%08X' % (t.label(), tva, b[0]))
    # (28 Dec, I-18c) Intel C++ keeps a plain .data1 constant pool even when every use was folded into an
    # immediate operand: no reference gives its address, but the section is always linked. Placed where the
    # original has the same bytes, if that is in one place only
    if matched and not failed:
        for s in obj.sections:
            if s.name == '.data1' and s.size >= 8 and not s.is_comdat and not s.is_code and not s.relocs \
                    and s.index not in placements and any(s.data) and not any(s2.external for s2 in s.symbols):
                hits = img.search('.data1', data_pattern(s), 2)
                if len(hits) == 1:
                    placements[s.index] = (hits[0], s)
    print('== %d matched, %d different' % (len(matched) + n_hinted, len(failed)))
    for key, (tva, t) in sorted(placements.items(), key=lambda x: x[1][0]):
        print('PLACE %08X %4d %-5s %s' % (tva, t.size, 'data1' if kind_at(t, tva) == 'data1' else t.kind, t.label()))
        if t.label() == t.name:
            # no symbol: placed as the k-th section of that name (see --place),
            # so sections of this name must keep their relative order
            print('      note: %s is placed by section name and position' % t.name)

    if '--bind' in opts:
        path = opts['--bind']
        known = read_symbols(path)
        libdefs = {}  # symbols defined by placed library code (place/libs/defined.txt)
        libfile = os.path.join(os.path.dirname(path), 'place', 'libs', 'defined.txt')
        if os.path.exists(libfile):
            for line in open(libfile):
                va, name = line.split()
                libdefs[name] = int(va, 16)
        new = []
        for name, (va, kind) in sorted(bindings.items(), key=lambda x: x[1]):
            if name in defined and name not in drops:
                continue
            if gamecopy.get(name) == va:
                continue
            if name in libdefs:
                if libdefs[name] != va:
                    print('BINDING CONFLICT %s: library defines it at 0x%08X, code needs 0x%08X'
                          % (name, libdefs[name], va))
                continue
            if name in known and known[name][0] == va and known[name][1] != kind:
                # same address, other kind (a function this file only stores
                # in a vtable while others call it, or the reverse): an
                # absolute symbol can't serve both, so this file refers to it
                # under its own name (objplace N line)
                alias = '%s$%s' % (name, kind)
                kind_renames.append((name, alias))
                if known.get(alias) != (va, kind):
                    new.append('%08X %s %s\n' % (va, kind, alias))
                continue
            if name in known:
                if known[name] != (va, kind):
                    print('BINDING CONFLICT %s: symbols.txt has 0x%08X %s, code needs 0x%08X %s'
                          % (name, known[name][0], known[name][1], va, kind))
                continue
            if re.match(r'_sub_[0-9A-F]{8}$', name):
                print('note: %s is a scaffold chunk name; give it a real name' % name)
                continue
            new.append('%08X %s %s\n' % (va, kind, name))
        if new:
            with open(path, 'a', newline='\n') as f:
                f.writelines(new)
        print('%d new bindings' % len(new))
        # The linker resolves every undefined symbol of an object, even those
        # only used by sections /OPT:REF discards (e.g. a compiler-generated
        # scalar deleting destructor nothing references). Names nobody binds
        # get a placeholder in symbols_placeholder.txt, read after symbols.txt.
        ph_path = os.path.join(os.path.dirname(path), 'symbols_placeholder.txt')
        known = read_symbols(path)
        placeholders = read_symbols(ph_path)
        ph = []
        for sym in obj.symbols.values():
            if sym.external and not sym.defined and not sym.value and sym.name not in bindings \
                    and sym.name not in known and sym.name not in libdefs and sym.name not in placeholders:
                ph.append('00000000 D %s\n' % sym.name)
                placeholders[sym.name] = (0, 'D')
        if ph:
            with open(ph_path, 'a', newline='\n') as f:
                f.writelines(ph)
            print('%d placeholder symbols' % len(ph))
    prefix = {'text': '.text', 'rdata': '.rdata', 'data': '.data', 'bss': '.bss', 'data1': '.data1'}
    # a placed COMDAT whose name the placed libraries reference at another
    # address (two different copies of one template instance in the original)
    # stays local to this object, so their references keep the other copy
    localized = set()
    if True:
        extpath = os.path.join(ep1, 'place', 'libs', 'externs.txt')
        libext = {}
        if os.path.exists(extpath):
            for line in open(extpath):
                w = line.split()
                if len(w) > 2 and not w[0].startswith("#"):
                    libext[w[2]] = int(w[0], 16)
        # (and COMDATs other decompiled files place under the same name at
        # another address, e.g. a float constant two drivers each have a copy
        # of: this file's copy goes local, so their references keep theirs)
        # (and names the placed libraries define at another address: the
        # original has a second copy, e.g. a game-code copy of an STL member
        # next to the library's)
        defpath = os.path.join(os.path.dirname(extpath), 'defined.txt')
        if os.path.exists(defpath):
            for line in open(defpath):
                w = line.split()
                if len(w) == 2:
                    libext.setdefault(w[1], int(w[0], 16))
        # (and names symbols.txt binds to another address: calls elsewhere go
        # to that copy, e.g. one of the per-file copies of an STL member)
        for name, (sva, _k) in read_symbols(os.path.join(ep1, 'symbols.txt')).items():
            if sva:
                libext.setdefault(name, sva)
        # (or that another decompiled file defines at another address)
        for line in open(os.path.join(ep1, 'decompiled.txt')):
            m = re.match(r'([0-9A-F]{8}) +[0-9A-F]+ +text +# (\S+)  (\S+)', line)
            if m and m.group(3) != opts.get('--src'):
                libext.setdefault(m.group(2), int(m.group(1), 16))
        own_map = os.path.basename(opts.get('--place', ''))
        srcdir = os.path.join(ep1, 'place', 'src')
        if os.path.isdir(srcdir):
            for fname, lines in src_map_lines(srcdir).items():
                if fname == own_map:
                    continue
                for line in lines:
                    w = line.split()
                    m = len(w) >= 3 and w[0] == 'S' and re.search(r'\$([0-9A-Fa-f]{8})$', w[2])
                    if m:
                        libext.setdefault(w[1], int(m.group(1), 16))
        for key, (tva, t) in placements.items():
            # (0: a library references it at an unknown address. For a class's
            # own member, not a template instance, there is only one copy, so
            # this placement is it and stays global: the library's reference
            # and this object's vtable must both reach it)
            if libext.get(t.label()) == 0 and '?$' not in t.label() and '??$' not in t.label():
                continue
            if t.label() != t.name and t.label() in libext and libext[t.label()] != tva:   # (nameless sections are placed by position)
                localized.add(t.label())
                print('LOCALIZED %08X %s (also used at 0x%08X; this copy stays local)' % (tva, t.label(), libext[t.label()]))
    if '--place' in opts:
        with open(opts['--place'], 'w', newline='\n') as f:
            f.write('# COMDATs of %s placed at their original addresses (tools/check.py)\n'
                    % opts.get('--src', ''))
            # sections reachable from this object's ordinary (always kept)
            # sections: COMDATs only referenced by unreferenced COMDATs go too
            referenced = set(s2.index for s2 in obj.sections
                             if not s2.name.startswith(".debug") and (not s2.is_comdat or s2.comdat_sel not in (2, 5)
                             or s2.index in matched_idx))
            todo = list(referenced)
            while todo:
                s2 = obj.sections[todo.pop() - 1]
                for off, symidx, typ in s2.relocs:
                    sm = obj.symbols[symidx]
                    if sm.defined and sm.secnum not in referenced:
                        referenced.add(sm.secnum)
                        todo.append(sm.secnum)
            kept_at = set()
            for key, (tva, t) in sorted(placements.items(), key=lambda x: x[1][0]):
                label = t.label()
                if label == t.name:
                    # no symbol: name the section "<name>~<k>", the k-th section of
                    # that name (several EH tables are all called .xdata$x; their
                    # order is the same in the build's compile, their numbers not)
                    # (objplace counts by the current names, one S line after the other, so a
                    # named .rdata constant renamed by an earlier line no longer counts: 005A77F0)
                    gone = set(t2.index for v2, t2 in placements.values() if v2 < tva and t2.label() != t2.name)
                    same = sorted(s.index for s in obj.sections if s.name == t.name and s.index not in gone)
                    label = '%s~%d' % (t.name, same.index(t.index) + 1)
                f.write('S %s %s$%08X\n' % (label, prefix[kind_at(t, tva)], tva))
                if t.label() in localized or (not t.is_comdat and label == t.label()
                                              and not any(s2.external for s2 in t.symbols)):
                    # (I-18b: a file static's name is local to this object: the L
                    # line keeps mkincludes from writing /INCLUDE for it and other
                    # sources' checks from taking it for a global placed here)
                    f.write('L %s\n' % t.label())
                if t.index in hinted_idx and tva not in kept_at:
                    kept_at.add(tva)   # (one per address: the original folded the rest)
                    # nothing in this object calls it (an explicit
                    # instantiation): kept as an ordinary section, else
                    # /OPT:REF drops it and the code after it shifts
                    f.write('K %s\n' % t.label())
            # an inline function or other select-any COMDAT that placed library
            # code already defines (e.g. a Scion class's inline constructor) would
            # clash with the library's definition: drop it and use the library's
            # (the same goes for names that are absolute symbols: library
            # externs and symbols.txt bindings; the linker reports those as
            # multiply defined even when nothing references the COMDAT)
            libdefs = set()
            libdir = os.path.join(os.path.dirname(os.path.abspath(opts['--place'])), '..', 'libs')
            for fname, col in (('defined.txt', 1), ('externs.txt', 2)):
                path = os.path.join(libdir, fname)
                if os.path.exists(path):
                    libdefs.update(line.split()[col] for line in open(path) if len(line.split()) > col)
            libdefs.update(read_symbols(os.path.join(libdir, '..', '..', 'symbols.txt')))
            # and names other decompiled files define (e.g. STLport helpers and
            # string literals RZString.cpp places)
            srcdefs = os.path.join(libdir, '..', '..', 'symbols_src.txt')
            if os.path.exists(srcdefs):
                own = '# ' + opts.get('--src', '')
                libdefs.update(line.split()[2] for line in open(srcdefs)
                               if len(line.split()) > 2 and not line.rstrip().endswith(own))
            for t in obj.sections:
                name = t.label()
                if t.comdat_sel == 2 and t.index not in placements and (name in libdefs or name in drops):
                    f.write('R %s\n' % name)
            for key, t in sorted(static_drops.items()):
                if key not in placements:
                    f.write('R %s\n' % t.label())
            eh_done = set()
            for key, t in sorted(eh_drops.items()):
                if key not in placements:
                    if t.label() != t.name:
                        f.write('R %s\n' % t.label())   # (the handler: removed, its name bound to the other copy)
                    elif not merged_eh(t) or t.name not in eh_done:
                        if merged_eh(t):
                            eh_done.add(t.name)
                        # (one merged section in the build, all of it dropped; objplace counts the sections
                        # that still have the name, so those the S lines renamed do not count)
                        gone = set(t2.index for v2, t2 in placements.values())
                        same = sorted(s2.index for s2 in obj.sections if s2.name == t.name and s2.index not in gone)
                        f.write('R %s~%d\n' % (t.name, same.index(t.index) + 1))
            # (after R, which leaves the name undefined: N renames undefined symbols)
            for name, alias in kind_renames:
                f.write('N %s %s\n' % (name, alias))
            for name, alias in sorted(set(alias_renames)):
                if alias in bindings:
                    f.write('N %s %s\n' % (name, alias))
    if '--defs' in opts:
        # names this file defines: absolute symbols for them (e.g. from the
        # library placement's externs.txt) must not be written
        names = set()
        for t in obj.sections:
            if t.index in matched_idx or t.index in placements:
                names.update(sym.name for sym in t.symbols if sym.external)
        names.update(weak_names)  # an absolute symbol must not pre-empt the default
        names -= localized
        with open(opts['--defs'], 'a', newline='\n') as f:
            for name in sorted(names):
                f.write('00000000 X %s  # %s\n' % (name, opts.get('--src', '')))
    if '--ranges' in opts:
        with open(opts['--ranges'], 'a', newline='\n') as f:
            for va, size, label in matched:
                f.write('%08X %X text  # %s  %s\n' % (va, size, label, opts.get('--src', '')))
            for key, (tva, t) in sorted(placements.items(), key=lambda x: x[1][0]):
                f.write('%08X %X %s  # %s  %s\n' % (tva, t.size, kind_at(t, tva), t.label(), opts.get('--src', '')))


if __name__ == '__main__':
    main()

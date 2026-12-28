"""Integrate a queue of matched files in batches, with one build per batch.

    python intq2.py [-b batch size] <dec/file.cpp>:<src name> ... | -f <list file>

Each file is first checked on its own (tools/dec.sh: every function must
match). The files that pass are integrated a batch at a time: registered
(bindings, ranges, placement map, copied into src/), then the scaffold is
regenerated, only changed files are copied (tools/sync.py) and the project
is built once. If that build is not IDENTICAL the batch is undone from a
snapshot and split in two, down to single files. A single file that still
fails gets one retry after excluding the false library placements its failure
reveals (tools/libfalse.py). The project always ends in an IDENTICAL state.

A new source goes to src/<set>/<Class>/<name> (tools/layout.py, dest_for): the first line
picks the flag set, "// flags: o1" -> src/o1/, "// flags: eh" -> src/eh/, "// flags: o1 eh"
-> src/o1eh/, "// flags: od" -> src/od/ (built with flags_od.rsp: /Od), icl, vc6, vc70, and no
flags line -> src/game/; <Class> is the class most of its matched functions belong to
(layout's heuristic over their VAs; _unsorted when none). <name> is a basename and must be
unique across all of src/; a source that already exists keeps its folder.
Results go to work/intq.log; per-file logs to work/intq_<stem>.log.
Every 10th successful build and the end of a run are followed by a full-placement build (every
placed object deleted first) that must also be IDENTICAL; INTQ_FULLCHECK=N changes the period, 0 turns
it off. A disagreement stops the run (work/intq_fullcheck.log).
INTQ_PRECHECK=1 puts a fast pre-check before every build (tools/lldcheck.py --prep: build.bat's
compile and placement, then lld-link, ~15-30 s instead of the ~200 s MSVC build): a pre-check that
is not IDENTICAL fails the batch like a failed build (restore, bisect), and only an IDENTICAL one
is followed by the MSVC build, which stays the authority. A single file the pre-check fails is
confirmed with the MSVC build (INTQ_PRECHECK_CONFIRM=0: not). INTQ_PRECHECK=shadow runs both on
every build, uses the MSVC verdict and logs whether they agree. Default: off (work/lld/README.md).
Moving functions between sources (28 Dec, serial mode only): queue the source that gives them up
("dec/x.cpp:!Old.cpp") together with the files that take them; detected from what each file matches,
integrated or restored as one group. See plan_moves.
A single file whose build failed is recorded in work/intq_bad.tsv (stem, sha1 of the source,
reason); later runs skip a file with a recorded sha1 (INTQ_RETRY_BAD=1 tries it again).

The above is the serial procedure (INTQ_MODE=serial). Since 12 Dec the default is FAST MODE (see the
comment block above fast_main): parallel dec.sh prechecks and queue hygiene, journal snapshots, an
lld pre-check gate per batch, MSVC links of hard-linked snapshots in the background, one final
full-placement MSVC build. Env: INTQ_MODE, INTQ_JOBS (6), INTQ_MSVC_JOBS (2), INTQ_BATCH (32, start),
INTQ_BATCH_MIN (8) / INTQ_BATCH_MAX (128), INTQ_FULLCHECK (fast: periodic only when set; 0 = the
final check is a plain build), INTQ_PRECHECK_CONFIRM (0: no MSVC confirmation of single failures).
"""
import glob
import hashlib
import os
import re
import shutil
import subprocess
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import layout  # noqa: E402
from shell import SH  # noqa: E402

D = layout.ROOT
EP1 = layout.RECON
PY = os.path.join(D, 'venv', 'Scripts', 'python.exe')
LOG = os.path.join(D, 'work', 'intq.log')
SNAP = os.path.join(D, 'work', 'intq2_snap')
# Only one integration may run at a time (two concurrent runs once corrupted
# the tree). A stale lock after a crash or kill has to be removed by hand,
# after checking that the pid in it is gone and the build is IDENTICAL.
LOCK = os.path.join(D, 'work', '.intq2.lock')
# lld pre-check before each build (module docstring): '1' gate, 'shadow' both, else off
PRECHECK = os.environ.get('INTQ_PRECHECK', '0').strip().lower()
PRECHECK_CONFIRM = os.environ.get('INTQ_PRECHECK_CONFIRM', '1') != '0'
# single files whose build failed: stem, sha1 of the source, reason (skipped later unless INTQ_RETRY_BAD=1)
BAD = os.path.join(D, 'work', 'intq_bad.tsv')
RETRY_BAD = os.environ.get('INTQ_RETRY_BAD', '0') == '1'
# Fast mode (12 Dec, the default; INTQ_MODE=serial is the procedure above, unchanged). See FAST MODE below.
FAST = os.environ.get('INTQ_MODE', 'fast').strip().lower() != 'serial'
MSVC_JOBS = max(1, int(os.environ.get('INTQ_MSVC_JOBS', '8')))   # background MSVC links at once
PJOBS = max(1, int(os.environ.get('INTQ_JOBS', '12')))            # dec.sh checks at once
# (11 Dec) no MSVC confirmation of a single failure that lld pins on the file itself (fsplit/fprocess)
CHAIN_LINKS = max(1, int(os.environ.get('INTQ_CHAIN_LINKS', '99')))
CONFIRM_SKIP = os.environ.get('INTQ_CONFIRM_SKIP', '0') == '1'
BATCH_MAX = int(os.environ.get('INTQ_BATCH_MAX', '128'))
BATCH_MIN = int(os.environ.get('INTQ_BATCH_MIN', '8'))
JOURNAL = os.path.join(D, 'work', 'intq2_journal')
MSNAP = os.path.join(D, 'buildroot', 'msnap')                   # (inside the container's mount)
CMSNAP = 'C:\\SimCity4\\msnap'
EP1B = layout.BUILD_EP1
OBJB = os.path.join(EP1B, 'out', 'ReleaseSRT', 'obj')


def run(args, **kw):
    r = subprocess.run(args, capture_output=True, **kw)
    out = (r.stdout + r.stderr).decode(errors='replace')
    if r.returncode and not out.strip():
        # (23 Dec) a child that fails without printing anything: in the 23 Dec 03:3x run every child
        # (check.py, gen_scaffold, audit, build.sh) did so from one point on, every finalize took 0 s,
        # and 30 matched files went to work/intq_bad.tsv as "build not IDENTICAL" without any build.
        # Such verdicts are about the machine, not the sources (see _finalize / fprocess).
        state['silent'] = state.get('silent', 0) + 1
        log('ENV   %s exited with %#x and printed nothing' % (
            os.path.basename(str(args[1] if len(args) > 1 and str(args[0]).endswith(('python.exe', 'python')) else args[0])),
            r.returncode & 0xFFFFFFFF))
    return out


def sh(script, *args):
    return run([SH, os.path.join(D, 'tools', script)] + list(args), cwd=D)


def log(line):
    print(line, flush=True)
    with open(LOG, 'a') as f:
        f.write(line + '\n')


def folder(src):
    """Flag set of a dec file (its first line): game, o1, eh, o1eh, od, icl, vc6 or vc70 (tools/layout.py)."""
    return layout.set_for_file(src)


_classes = {}


def classes():
    """(strong, weak) va -> class maps for layout.class_for_vas, loaded once per run."""
    if not _classes:
        names = layout.fndb_names()
        _classes['strong'] = layout.class_map(names)
        _classes['weak'] = layout.class_map(names, bracket=True)
    return _classes['strong'], _classes['weak']


CSDIR = os.path.join(D, 'work', 'intq2_cs')


# (12 Dec, I-13) operator names of "??<code>" mangled functions intq2 can find in a source
_CS_OPS = {'2': r'operator\s*new', '3': r'operator\s*delete', '4': r'operator\s*=', '7': r'operator\s*!',
           '8': r'operator\s*==', '9': r'operator\s*!=', 'A': r'operator\s*\[\s*\]', 'C': r'operator\s*->',
           'D': r'operator\s*\*', 'E': r'operator\s*\+\+', 'F': r'operator\s*--', 'G': r'operator\s*-',
           'H': r'operator\s*\+', 'M': r'operator\s*<', 'N': r'operator\s*<=', 'O': r'operator\s*>',
           'P': r'operator\s*>=', 'R': r'operator\s*\(\s*\)', 'Y': r'operator\s*\+=', 'Z': r'operator\s*-=',
           '_U': r'operator\s*new\s*\[\s*\]', '_V': r'operator\s*delete\s*\[\s*\]'}
_CS_HINT = re.compile(r'^[ \t]*//[ \t]*@place[ \t]+(?:0x)?([0-9A-Fa-f]{8})[ \t]+(\S+)[ \t]*$', re.M)


def _cs_target(sym):
    """What a "// @place <VA> <symbol>" names, for codeseg_split: ('fn', scope, name regex) for a
    function that may be ordinary code (a C name, or a C++ function outside a class template),
    ('comdat', ..) for one that stays a COMDAT without /Gy (template members, compiler-made
    deleting destructors), ('data', ..) for data, (None, sym, why) when intq2 cannot tell."""
    _cs_target.word = ''     # (a plain word the definition contains: its name, class or "operator")
    m = re.match(r'[_@]([A-Za-z_]\w*)(?:@\d+)?$', sym)
    if m:
        _cs_target.word = m.group(1)
        return 'fn', [], re.escape(m.group(1))
    if not sym.startswith('?'):
        return None, sym, 'not an MSVC name'
    if sym.startswith('??$') or '?$' in sym or sym.startswith(('??_G', '??_E')):
        return 'comdat', [], ''
    if sym.startswith(('??_7', '??_8', '??_C', '??_R')):
        return 'data', [], ''
    if sym.startswith('??'):
        code = sym[2:4] if sym[2] == '_' else sym[2]
        rest = sym[2 + len(code):]
        if code not in ('0', '1') and code not in _CS_OPS:
            if code.startswith('_'):
                return 'comdat', [], ''     # (other compiler-made helpers: closures, iterators)
            return None, sym, 'operator ??%s' % code
    else:
        code, rest = None, sym[1:]
    parts = rest.split('@')
    if code is None:
        if not parts or not re.match(r'[A-Za-z_]\w*$', parts[0]):
            return None, sym, 'cannot read the name'
        name, parts = parts[0], parts[1:]
    else:
        name = None
    scope = []
    k = 0
    while k < len(parts) and parts[k] != '':
        t = parts[k]
        if t.startswith('?A'):        # (an anonymous namespace: not written in a qualified name)
            k += 1
            continue
        if not re.match(r'[A-Za-z_]\w*$', t):
            return None, sym, 'scope %r (a back-reference or nested name)' % t
        scope.append(t)
        k += 1
    if k >= len(parts) or k + 1 >= len(parts) or not parts[k + 1]:
        return None, sym, 'cannot read the name'
    tail = parts[k + 1]
    if tail[0].isdigit():
        return 'data', scope, ''
    scope.reverse()                   # (mangled innermost first)
    if code == '0' or code == '1':
        if not scope:
            return None, sym, 'constructor without a class'
        _cs_target.word = scope[-1]
        name = ('~\\s*' if code == '1' else '') + re.escape(scope[-1])
    elif code is not None:
        _cs_target.word = 'operator'
        name = _CS_OPS[code]
    else:
        _cs_target.word = name
        name = re.escape(name)
    return 'fn', scope, name


def _cs_is_def(text, pos):
    """True if the "(" at text[pos] opens the parameter list of a function definition."""
    depth = 0
    i = pos
    n = len(text)
    while i < n:
        c = text[i]
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                break
        elif c in ';{}' and depth:
            return False
        i += 1
    else:
        return False
    rest = text[i + 1:i + 4000]
    rest = re.sub(r'^\s*(?:const\b\s*)?', '', rest)
    t = re.match(r'throw\s*\(', rest)
    if t:
        j = rest.find(')', t.end() - 1)
        rest = rest[j + 1:].lstrip() if j >= 0 else ''
    if rest.startswith('{'):
        return True
    if rest.startswith(':') and not rest.startswith('::'):
        cut = re.search(r'[;{]', rest)
        return bool(cut and cut.group(0) == '{')
    return False


def _cs_find(lines, scope, name):
    """Definitions of a hinted function: (qualified [(line, inline)], unqualified [(line, inline)]).
    `inline`: written inline/__forceinline or as a template (a COMDAT without /Gy too)."""
    text = '\n'.join(lines)
    starts = [0]
    for l in lines:
        starts.append(starts[-1] + len(l) + 1)
    import bisect

    def scan(pat):
        found = []
        for m in re.finditer(pat, text):
            li = bisect.bisect_right(starts, m.start()) - 1
            s = lines[li].lstrip()
            if s.startswith(('//', '#', '/*', '*')):
                continue
            if not _cs_is_def(text, m.end() - 1):
                continue
            first = li
            while first > 0:
                p = lines[first - 1].strip()
                if not p or p.endswith((';', '}', '{', '\\', ':')) or p.startswith(('//', '#', '/*', '*')):
                    break
                first -= 1
            head = text[starts[first]:m.start()]
            inline = bool(re.search(r'\b(?:inline|__inline|__forceinline)\b|\btemplate\s*<', head))
            found.append((first, inline))
        return found
    qual = []
    if scope:
        qual = scan(r'(?<![\w~])%s\s*::\s*%s\s*\(' % (re.escape(scope[-1]), name))
    bare = scan(r'(?<![\w:~.>])%s\s*\(' % name) if not name.startswith('~') else \
        scan(r'(?<![\w:])%s\s*\(' % name)
    return qual, bare


def codeseg_split(text):
    """(12 Dec, I-01; C++ names 12 Dec, I-13) dec.sh compiles with /Gy, the build without: there
    all ordinary functions of a file share one plain .text section. A file that places two or more
    of them by "// @place <VA> <symbol>" hints (each a COMDAT of its own under /Gy) then gets them
    as one block at the last hint's address (objplace renames the same section once per S line)
    and every address after it shifts. Each such function gets its own
    #pragma code_seg(".text$<VA>") instead (its hint line goes: check.py would see the function
    twice). Returns (new text or None if nothing to do, error or None).
    Hints name C functions (_name, _name@N, @name@N) or C++ ones (?name@Class@@..., ??0Class@@...
    constructors, ??1 destructors, common operators): a C++ function defined outside its class and
    not inline is ordinary code; one defined inside its class body, inline, or a template member
    stays a COMDAT and is left alone. A hinted function intq2 cannot find or classify (a
    definition a macro generates, an overloaded name, an unusual mangling) is an error when the
    file has two or more candidates: the file fails with that reason instead of being skipped."""
    if re.search(r'^\s*#\s*pragma\s+code_seg', text, re.M):
        return None, None
    hints = _CS_HINT.findall(text)
    lines = text.split('\n')
    plain, unknown = [], []
    for va, sym in hints:
        kind, scope, name = _cs_target(sym)
        word = _cs_target.word
        if kind is None:
            unknown.append((sym, 'its name is not understood (%s)' % name))
            continue
        if kind != 'fn':
            continue
        qual, bare = _cs_find(lines, scope, name)
        if scope:
            if qual:
                defs = qual
            elif bare:
                continue      # (only defined inside its class body: inline, a COMDAT)
            else:
                defs = []
        else:
            defs = bare
        if not defs:
            # (a name the source never mentions is a stale hint: dec.sh reports it as NOHINT)
            body = _CS_HINT.sub('', text)
            if re.search(r'(?<!\w)%s(?!\w)' % re.escape(word), body):
                unknown.append((sym, 'no definition found (generated by a macro?)'))
            continue
        if len(defs) != 1:
            if all(d[1] for d in defs):
                continue
            unknown.append((sym, '%d definitions (overloads?)' % len(defs)))
            continue
        if defs[0][1]:
            continue          # (inline or a template: stays a COMDAT)
        plain.append((va.upper(), sym, defs[0][0]))
    if len(plain) + len(unknown) < 2:
        return None, None
    if unknown:
        sym, why = unknown[0]
        return None, ('CODESEG several @place functions would share one .text without /Gy, and intq2 '
                      'cannot rewrite %s: %s; put #pragma code_seg(".text$<VA>") before each ordinary '
                      'function and drop its @place line (I-01/I-13, e.g. dec/i0512_00A64840c.cpp)' % (sym, why))
    starts = {}
    for va, sym, first in plain:
        if first in starts:
            return None, ('CODESEG %s and another hinted function start on one line: put #pragma '
                          'code_seg(".text$<VA>") before each function by hand' % sym)
        starts[first] = va
    drop = {sym for _, sym, _ in plain}
    out = []
    for i, l in enumerate(lines):
        h = _CS_HINT.match(l)
        if h and h.group(2) in drop:
            continue
        if i in starts:
            out.append('#pragma code_seg(".text$%s")' % starts[i])
        out.append(l)
    while out and out[-1] == '':
        out.pop()
    out += ['#pragma code_seg()', '']
    return '\n'.join(out), None


class Item:
    def __init__(self, spec):
        self.src, self.name = spec.split(':', 1)
        self.cs_error = None
        try:
            new, self.cs_error = codeseg_split(open(self.src, encoding='latin-1').read())
        except OSError:
            new = None
        if new is not None:
            # (the integrated source is this copy: the build compiles what dec.sh checked)
            os.makedirs(CSDIR, exist_ok=True)
            cs = os.path.join(CSDIR, os.path.basename(self.src))
            with open(cs, 'w', encoding='latin-1', newline='') as f:
                f.write(new)
            self.src = os.path.relpath(cs, D).replace(os.sep, '/') if not os.path.isabs(self.src) else cs
        # "dec/x.cpp:!Name.cpp": replace an integrated source on purpose
        self.replace = self.name.startswith('!')
        # (a basename: the class folder comes from layout; older lists may carry "o1/Name.cpp")
        self.name = os.path.basename(self.name.lstrip('!'))
        if not os.path.splitext(self.name)[1]:   # a name without .cpp would never be compiled
            self.name += '.cpp'
        self.stem = os.path.splitext(os.path.basename(self.src))[0]
        self.flags = open(self.src, encoding='latin-1').readline()
        self.set = layout.set_for_flags(self.flags)
        # an integrated source of that name keeps its class folder (moved to the new set if the flags changed)
        self.old = None
        have = layout.find_source(self.name)
        if have:
            self.old = layout.rel_src(have)[len('src/'):]        # e.g. o1/cRZFile/RZFile.cpp
            cls = self.old.split('/')[-2] if self.old.count('/') >= 2 else layout.UNSORTED
            self.full = '%s/%s/%s' % (self.set, cls, os.path.basename(self.old))
        else:   # provisional until precheck knows the matched functions (set_class)
            self.full = layout.dest_for(self.flags, self.name, None)[len('src/'):]
        self.map = os.path.splitext(os.path.basename(self.name))[0] + '.map'
        self.summary = ''
        self.out = ''         # dec.sh's last output (plan_moves)
        self.group = None     # the items of the move this one belongs to (plan_moves)
        self.retried = False

    def set_class(self, out):
        """New sources: class folder from the VAs dec.sh matched (layout's heuristic)."""
        if self.old:
            return
        found = re.findall(r'^MATCH\s+([0-9A-F]{8})\s+\d+\s+(?:\w+\s+)?(\S+)', out, re.M)
        strong, weak = classes()
        cls = layout.class_for_vas([va for va, _ in found], strong, dict(found), weak)
        self.full = layout.dest_for(self.flags, self.name, cls)[len('src/'):]

    def logpath(self):
        return os.path.join(D, 'work', 'intq_%s.log' % self.stem)


def filter_lines(path, drop):
    with open(path) as f:
        lines = [l for l in f if not l.rstrip('\n').endswith(drop)]
    # Windows can refuse an open for writing for a moment (a scanner or indexer holding
    # the file: EINVAL/EACCES); retry before giving up
    for attempt in range(10):
        try:
            with open(path, 'w', newline='\n') as f:
                f.writelines(lines)
            return
        except OSError:
            if attempt == 9:
                raise
            time.sleep(0.5 * (attempt + 1))


def sha1_of(path):
    return hashlib.sha1(open(path, 'rb').read()).hexdigest()


def known_bad():
    """sha1 -> (stem, reason) from work/intq_bad.tsv."""
    out = {}
    if os.path.exists(BAD):
        for line in open(BAD, encoding='utf-8', errors='replace'):
            w = line.rstrip('\n').split('\t')
            if len(w) >= 2 and not line.startswith('#'):
                out[w[1]] = (w[0], w[2] if len(w) > 2 else '')
    return out


def record_bad(it, reason):
    try:
        h = sha1_of(it.src)
    except OSError:
        return
    with open(BAD, 'a', encoding='utf-8', newline='\n') as f:
        f.write('%s\t%s\t%s\n' % (it.stem, h, ' '.join(reason.split())[:300]))


def record_bad_once(it, reason):
    """record_bad unless the same source is already recorded (a precheck verdict repeats)."""
    try:
        if sha1_of(it.src) in known_bad():
            return
    except OSError:
        return
    record_bad(it, reason)


def precheck(it):
    if it.cs_error:
        # (12 Dec, I-13: a file codeseg_split cannot rewrite fails loudly, also in intq_bad.tsv)
        record_bad_once(it, it.cs_error)
        return it.cs_error
    if not RETRY_BAD:
        bad = known_bad().get(sha1_of(it.src))
        if bad:
            return 'failed before, same source (work/intq_bad.tsv, as %s: %s; INTQ_RETRY_BAD=1 retries)' % (
                bad[0], bad[1][:120])
    # (basenames are unique across src/, whatever the folder: layout.find_source)
    if it.old and not it.replace and open(os.path.join(EP1, 'src', it.old), 'rb').read() != open(it.src, 'rb').read():
        return 'src/%s already exists with other content (pick another name)' % it.old
    return judge(it, sh('dec.sh', it.src, '--src', 'src/' + (it.old or it.full)))


def judge(it, out, gone=()):
    """None if dec.sh's output `out` lets the item be registered, else why not (gone: see extra_functions)"""
    it.out = out
    open(it.logpath(), 'w').write(out)
    summary = [l for l in out.splitlines() if l.startswith('== ')]
    bad = [l for l in out.splitlines() if re.match(r'(DIFF|SHORT|UNPLACED|TAKEN)\b', l)]
    it.summary = summary[0] if summary else ''
    if not summary:
        return 'compile failed'
    if bad:
        return bad[0][:150]
    it.set_class(out)
    err = extra_functions(it, out, gone)
    if err and err.startswith(('CODESEG', 'MISALIGNED', 'UNPLACEDDATA')):
        record_bad_once(it, err)
    return err


def extra_functions(it, out, gone=()):
    """dec.sh compiles with /Gy, the project build without: there, a function
    that is neither matched nor placed (e.g. a static helper's out-of-line copy)
    is emitted into whatever .text$ section is current and shifts everything
    after it. Without /Gy only external inline functions stay COMDATs (dropped
    when unused); static functions, inline or not, are emitted as plain code.
    So a static function symbol that is neither matched nor placed is the
    sign; non-inline external functions are no-duplicates COMDATs under /Gy.
    gone: (source, name) pairs that source stops defining in this run (plan_moves)."""
    sys.path.insert(0, os.path.join(D, 'tools'))
    import coff
    known = set()
    for line in out.splitlines():
        m = re.match(r'(MATCH|PLACE|TAKEN)\s+[0-9A-F]{8}\s+\d+\s+(?:\w+\s+)?(\S+)', line)
        if m:
            known.add(m.group(2))
    obj = coff.Obj(os.path.join(D, 'work', it.stem + '.obj'))
    # (12 Dec, I-13) two or more hinted ordinary functions left in the plain .text (codeseg_split
    # did not rewrite them): without /Gy they are one block, placed at one address
    try:
        hinted = {sym for _, sym in _CS_HINT.findall(open(it.src, encoding='latin-1').read())}
    except OSError:
        hinted = set()
    shared = [s.label() for s in obj.sections if s.is_code and s.name == '.text' and s.label() in hinted
              and s.label() in known and (s.comdat_sel == 1 or any(
                  sym.cls == 3 and sym.name == s.label() for sym in s.symbols))]
    if len(shared) >= 2:
        return ('CODESEG %s share one .text without /Gy (one block at one address in the build): put '
                '#pragma code_seg(".text$<VA>") before each and drop their @place lines (I-01/I-13)'
                % ' '.join(shared[:4]))
    # (12 Dec, I-09) a code section placed at an address its alignment does not allow: the linker
    # pads it up and every later address shifts (I-02a: /O2 sections are 16-byte aligned, the
    # original's /O1 code is not). Caught here instead of by a bisected build.
    at = {}
    for line in out.splitlines():
        m = re.match(r'(MATCH|PLACE)\s+([0-9A-F]{8})\s+\d+\s+(?:\w+\s+)?(\S+)', line)
        if m:
            at.setdefault(m.group(3), set()).add(int(m.group(2), 16))
    for s in obj.sections:
        an = (s.chars >> 20) & 0xF
        if not s.is_code or not an or s.label() not in at:
            continue
        align = 1 << (an - 1)
        bad = sorted(va for va in at[s.label()] if va % align)
        if bad:
            return ('MISALIGNED %s at %08X: its section is %d-byte aligned with these flags, the linker '
                    'would pad it and shift everything after it (an odd address: try "// flags: o1", '
                    'whose code is 1-byte aligned; I-02a)' % (s.label(), bad[0], align))
    # an ordinary function another source file already defines (same class
    # name in two files): LNK2005 at link time
    others = {}
    for line in open(os.path.join(EP1, 'symbols_src.txt')):
        w = line.split()
        if len(w) >= 5 and w[3] == '#' and w[4] not in ('src/' + it.full, 'src/' + (it.old or it.full)) \
                and (w[4], w[2]) not in gone:
            others[w[2]] = w[4]
    for s in obj.sections:
        if s.name.startswith('.text') and s.comdat_sel == 1 and s.label() in others:
            return 'DUP %s is already defined by %s (rename the class)' % (s.label(), others[s.label()])
    for s in obj.sections:
        if not s.name.startswith('.text') or s.label() in known:
            continue
        if s.comdat_sel == 5:   # associative: kept or dropped with its function (e.g. an EH handler)
            continue
        static = any(sym.cls == 3 and sym.name == s.label() for sym in s.symbols)
        if s.comdat_sel == 1 or static:
            return 'EXTRA %s would be emitted into %s' % (s.label(), s.name)
    # (23 Dec) file-static constants nothing references and check.py did not place, e.g. an unused
    # `static const float pi = 3.14159f;` whose uses were all folded: cl 7.1 still emits it into the
    # plain .rdata, the build puts that at the start of .rdata and every constant after it moves
    # (sub12230331_00A74600: 4 bytes, .rdata 16 bytes longer, PRECHECK DIFFERENT from 0x00A80000).
    # (a referenced one is check.py's business: it drops it and binds its name to the original bytes)
    refd = set(obj.symbols[si].name for s in obj.sections for _o, si, _ty in s.relocs)
    for s in obj.sections:
        if s.name == '.rdata' and s.comdat_sel is None and s.size and s.label() not in known \
                and not any(sym.name in known or sym.name in refd for sym in s.symbols):
            names = [sym.name for sym in s.symbols if sym.cls in (2, 3) and not sym.name.startswith('.')]
            return ('UNPLACEDDATA %d bytes of .rdata (%s) are neither matched nor placed: the build would put them '
                    'at the start of .rdata and shift every constant after them (use a #define or a literal, '
                    'or make the object extern)' % (s.size, ' '.join(names[:4]) or 'no symbol'))
    # a file-scope data definition (e.g. a Ghidra preamble's `uint DAT_x_1;` without extern) shifts
    # every later .data/.bss address: the build then comes out DIFFERENT in hundreds of 1-byte places.
    # Only warned about, as some sources may define data on purpose (gm992_006689C0, 12 Nov).
    for s in obj.sections:
        if s.name in ('.data', '.bss') and s.comdat_sel is None and s.size:
            names = [sym.name for sym in s.symbols if sym.cls == 2]
            if names:
                log('WARN  %s defines data in %s: %s (make it extern if unintended)' % (it.stem, s.name, ' '.join(names[:5])))
    return None


def _text_vas(rels):
    """(13 Dec, I-21) the code addresses decompiled.txt places from these sources (src/ paths)"""
    tags = tuple('  src/' + r for r in rels)
    out = set()
    for line in open(os.path.join(EP1, 'decompiled.txt')):
        w = line.split(None, 3)
        if len(w) > 2 and w[2] == 'text' and line.rstrip().endswith(tags):
            out.add(w[0].upper())
    return out


def _found(out, words):
    """the addresses of dec.sh's output lines that start with one of the words"""
    return set(re.findall(r'^(?:%s)\s+([0-9A-F]{8})\b' % words, out, re.M))


def plan_moves(items, errs):
    """(28 Dec, I-21) Moves: functions a `!` replacement no longer supplies and other files of this run do.
    Checked by result: a file takes a function if it matches or places it once the old source's rows for
    the functions it gives up are ignored (check.py --free; only then is it not TAKEN). The old source and
    the files that take its functions form a group (Item.group), registered, built and restored as one
    (process); every function must have exactly one taker, else the whole group is refused before the
    tree is touched. A loss nobody takes is left to lost_placements. Returns the items' errors, updated."""
    if os.environ.get('INTQ_ALLOW_LOSS') == '1':
        return errs
    rows = {}           # src/ path -> [(VA, kind)]
    for line in open(os.path.join(EP1, 'decompiled.txt')):
        w = line.split()
        if len(w) > 4 and w[3] == '#':
            rows.setdefault(w[-1], []).append((w[0].upper(), w[2]))
    owner, free, gone = {}, set(), set()     # lost function -> its item; every address given up; names
    for it in items:
        it.lost = set()
        if not (it.replace and it.old and it.summary):
            continue
        src = 'src/' + it.old
        left = [(va, kind) for va, kind in rows.get(src, []) if va not in _found(it.out, 'MATCH|PLACE')]
        it.lost = {va for va, kind in left if kind == 'text'}
        if it.lost:
            owner.update((va, it) for va in it.lost)
            free.update(va for va, _ in left)
            have = set(re.findall(r'^(?:MATCH|PLACE)\s+[0-9A-F]{8}\s+\d+\s+(?:\w+\s+)?(\S+)', it.out, re.M))
            for line in open(os.path.join(EP1, 'symbols_src.txt')):
                w = line.split()
                if len(w) >= 5 and w[4] == src and w[2] not in have:
                    gone.add((src, w[2]))
    if not owner:
        return errs
    takers, groups, verdict = {}, [], {}
    for it in items:
        if not it.summary or all(owner[va] is it for va in owner):
            continue
        out = run([PY, os.path.join(D, 'tools', 'check.py'), os.path.join(D, 'work', it.stem + '.obj'),
                   '--hints', it.src, '--src', 'src/' + (it.old or it.full), '--free', ','.join(sorted(free))])
        mine = sorted(va for va in _found(out, 'MATCH|PLACE|DIFF|SHORT|UNPLACED') if owner.get(va, it) is not it)
        if not mine:
            continue
        verdict[it] = judge(it, out, gone)
        group = [it]
        for va in mine:
            takers.setdefault(va, []).append(it)
            group.append(owner[va])
        for g in [g for g in groups if any(x in g for x in group)]:
            groups.remove(g)
            group += g
        groups.append([x for x in items if x in group])      # (queue order)
    errs = dict(zip(items, errs))
    for g in groups:
        why = ['%s: %s' % (it.stem, verdict.get(it, errs[it])) for it in g if verdict.get(it, errs[it])]
        lost = sorted(va for it in g for va in it.lost)
        none = [va for va in lost if va not in takers]
        if none:
            why.append('no file of this run supplies %s' % ' '.join(none))
        why += ['%s is supplied by %s' % (va, ' and '.join(it.stem for it in takers[va]))
                for va in lost if len(takers.get(va, [])) > 1]
        for it in g:
            errs[it] = 'MOVE refused (%s): %s' % (', '.join(x.stem for x in g), '; '.join(why)) if why else None
            it.group = None if why else g
        if not why:
            log('MOVE  %d function(s) between %s: %s' % (len(lost), ', '.join(it.stem for it in g), ' '.join(lost)))
    return [errs[it] for it in items]


def units(items):
    """the items as lists that must stay together: each move group one, every other item its own"""
    out = []
    for it in items:
        if not it.group:
            out.append([it])
        elif it.group not in out:
            out.append(it.group)
    return out


def moves_error(group):
    """After a move group is registered: every function one of its sources no longer places must be placed
    exactly once, by another source of the group. None, or which are not."""
    where = {}
    for line in open(os.path.join(EP1, 'decompiled.txt')):
        w = line.split()
        if len(w) > 4 and w[2] == 'text':
            where.setdefault(w[0].upper(), []).append(w[-1])
    srcs = ['src/' + it.full for it in group]
    bad = ['%s (placed by %s)' % (va, ' and '.join(where.get(va, [])) or 'nothing')
           for it in group for va in sorted(it.prev_text) if 'src/' + it.full not in where.get(va, [])
           if len(where.get(va, [])) != 1 or where[va][0] not in srcs]
    return 'MOVE not complete after registration: ' + ' '.join(bad) if bad else None


def lost_placements(it):
    """(13 Dec, I-21) a re-registration (merge, `!` replacement) that places fewer functions than
    the source placed before: an error naming them, unless INTQ_ALLOW_LOSS=1. (A loss leaves the
    build identical, the scaffold supplies the bytes, so nothing else would notice it.) A move
    group is checked as a whole instead, by moves_error."""
    if it.group:
        return None
    prev = getattr(it, 'prev_text', None)
    if not prev or os.environ.get('INTQ_ALLOW_LOSS') == '1':
        return None
    lost = sorted(prev - _text_vas([it.full]))
    if lost:
        return ('LOSS re-registration places %d function(s) fewer than src/%s did: %s '
                '(work/gx/open_issues.md I-21: to move them, queue the files that take them in the same '
                'INTQ_MODE=serial run; INTQ_ALLOW_LOSS=1 accepts)' % (
                    len(lost), it.old or it.full, ' '.join(lost[:8])))
    return None


def release(it):
    """Drop what the item's source places now; its functions stay known in it.prev_text (I-21)."""
    it.prev_text = _text_vas(sorted(set([it.full, it.old or it.full])))
    for rel in sorted(set([it.full, it.old or it.full])):
        filter_lines(os.path.join(EP1, 'decompiled.txt'), '  src/' + rel)
        filter_lines(os.path.join(EP1, 'symbols_src.txt'), '  # src/' + rel)


def register(it):
    if not it.group:     # (process releases a move group's sources before it registers the first)
        release(it)
    out = run([PY, os.path.join(D, 'tools', 'check.py'), os.path.join(D, 'work', it.stem + '.obj'),
               '--bind', os.path.join(EP1, 'symbols.txt'), '--ranges', os.path.join(EP1, 'decompiled.txt'),
               '--defs', os.path.join(EP1, 'symbols_src.txt'), '--src', 'src/' + it.full,
               '--place', os.path.join(EP1, 'place', 'src', it.map), '--hints', it.src])
    with open(it.logpath(), 'a') as f:
        f.write('\n--- register\n' + out)
    if 'Traceback' in out:
        return 'check.py failed'
    m = re.search(r'^BINDING CONFLICT .*$', out, re.M)
    if m:
        # (a name another file binds elsewhere: rename the declaration)
        return m.group(0)[:200]
    err = lost_placements(it)
    if err:
        return err
    dest = os.path.join(EP1, 'src', it.full)
    os.makedirs(os.path.dirname(dest), exist_ok=True)
    shutil.copy(it.src, dest)
    if it.old and it.old != it.full:   # (flags changed: the source moves to its new set's folder)
        os.remove(os.path.join(EP1, 'src', it.old))
    layout.source_index(refresh=True)
    return None


REG_JOBS = max(1, int(os.environ.get('INTQ_REG_JOBS', '8')))   # (11 Dec) parallel registration; 1 = serial
REG_ROUNDS = max(1, int(os.environ.get('INTQ_REG_ROUNDS', '6')))
REGDIR = os.path.join(D, 'work', 'intq2_reg')
REG_FILES = ['symbols.txt', 'decompiled.txt', 'symbols_src.txt', 'symbols_placeholder.txt']


def check_args(it, bind_dir, place):
    return [PY, os.path.join(D, 'tools', 'check.py'), os.path.join(D, 'work', it.stem + '.obj'),
            '--bind', os.path.join(bind_dir, 'symbols.txt'), '--ranges', os.path.join(bind_dir, 'decompiled.txt'),
            '--defs', os.path.join(bind_dir, 'symbols_src.txt'), '--src', 'src/' + it.full,
            '--place', place, '--hints', it.src]


def _tokens(lines):
    """(names, [(va, size)]) a registration's added lines mention."""
    names, spans = set(), []
    for line in lines:
        body = line.split('#')
        w = line.split()
        if not w or w[0] == 'R' or line.startswith('#'):   # (comments; R: a map's reference list, unread)
            continue
        if len(w) >= 3 and w[0] in ('S', 'L'):          # a place map line: S name section$VA
            names.add(w[1])
            m = re.search(r'\$([0-9A-Fa-f]{8})$', w[2]) if len(w) > 2 else None
            if m:
                spans.append((int(m.group(1), 16), 1))
            continue
        if len(w) >= 2 and w[0] in ('S', 'L'):
            names.add(w[1])
            continue
        tok = body[0].split()
        if tok and re.match(r'[0-9A-Fa-f]{8}$', tok[0]):
            va = int(tok[0], 16)
            size = int(tok[1], 16) if len(tok) > 2 and tok[2] in ('text', 'rdata', 'data', 'bss', 'data1') \
                and re.match(r'[0-9A-Fa-f]+$', tok[1]) else 1
            if va:
                spans.append((va, max(1, size)))
        for t in w:
            if len(t) > 2 and not t.startswith(('src/', '.')) and not re.match(r'[0-9A-Fa-f]{1,8}$', t):
                names.add(t)
    return names, spans


def _news(adds, maplines, known):
    """(names new to the file they were added to, [(va, size)] of added ranges and placements)"""
    names, spans, allsp = set(), [], []
    for f, lines in adds.items():
        n, sp = _tokens(lines)
        names |= n - known[f]
        allsp += sp
        if f == 'decompiled.txt':
            spans += sp
    n, sp = _tokens(maplines)
    _news.allspans = allsp + sp      # (fsplit: every address the item added, bindings included)
    return names | (n - known['map']), spans + sp


def _obj_names(it):
    import coff
    obj = coff.Obj(os.path.join(D, 'work', it.stem + '.obj'))
    out = {s.name for s in obj.symbols.values() if not s.name.startswith('.')}
    out.update(s.label() for s in obj.sections)
    return out


def _spec_register(it, slots, base):
    """(thread) check.py for one item against private copies of the binding files of the state
    `base` (sizes): a worker folder per thread, copied once a round; check.py only appends to those
    files, so they are cut back to `base` after each item. Returns (added bytes per file, the
    map's lines, check.py's output)."""
    d = slots.get()
    try:
        if not os.path.exists(os.path.join(d, 'ready')):
            os.makedirs(os.path.join(d, 'place', 'src'), exist_ok=True)
            os.makedirs(os.path.join(d, 'place', 'libs'), exist_ok=True)
            for f in REG_FILES:
                shutil.copyfile(os.path.join(EP1, f), os.path.join(d, f))
            # (check.py finds place/libs and the binding files relative to the --place map: the
            # same layout, the library lists hard-linked: nothing writes them)
            for f in ('defined.txt', 'externs.txt'):
                if os.path.exists(os.path.join(EP1, 'place', 'libs', f)):
                    os.link(os.path.join(EP1, 'place', 'libs', f), os.path.join(d, 'place', 'libs', f))
            open(os.path.join(d, 'ready'), 'w').close()
        mp = os.path.join(d, 'place', 'src', it.map)
        out = run(check_args(it, d, mp))
        adds = {}
        for f in REG_FILES:
            with open(os.path.join(d, f), 'r+b') as fh:
                fh.seek(base[f])
                adds[f] = fh.read()
                fh.truncate(base[f])
        mapraw = None
        if os.path.exists(mp):
            mapraw = open(mp, 'rb').read()
            os.remove(mp)
        return adds, mapraw, out
    finally:
        slots.put(d)


def register_many(batch):
    """(11 Dec) Register a batch like `for it in batch: register(it)`, but run check.py for every
    item at once (INTQ_REG_JOBS), each against private copies of the binding files of the state
    before the batch, then merge the results in queue order. An item whose object or results share
    a name or an address with what an earlier item of the batch added is registered again, serially,
    on the merged state, so the result is the serial one. Returns [(item, error or None)]."""
    if REG_JOBS <= 1 or not batch:
        return [(it, register(it)) for it in batch]
    t0 = time.time()
    sys.path.insert(0, os.path.join(D, 'tools'))
    for it in batch:
        it.prev_text = _text_vas(sorted(set([it.full, it.old or it.full])))
        for rel in sorted(set([it.full, it.old or it.full])):
            filter_lines(os.path.join(EP1, 'decompiled.txt'), '  src/' + rel)
            filter_lines(os.path.join(EP1, 'symbols_src.txt'), '  # src/' + rel)
    shutil.rmtree(REGDIR, ignore_errors=True)
    base = {f: os.path.getsize(os.path.join(EP1, f)) for f in REG_FILES}
    # names the state before the batch already has: check.py's lookups are first-wins (setdefault)
    # over these append-only files, so a later copy of such a name (e.g. every generated file's
    # static _$E2) does not change another item's result; only names new to the tree count
    # (per file: a name new to symbols.txt or to the placeholders changes another item's result
    # even when, say, decompiled.txt already mentions it)
    known = {}
    for f in REG_FILES:
        known[f] = set(open(os.path.join(EP1, f), encoding='latin-1').read().split())
    import check as _check
    known['map'] = set()
    for lines in _check.src_map_lines(os.path.join(EP1, 'place', 'src')).values():
        known['map'].update(l.split()[1] for l in lines if len(l.split()) > 1)
    from concurrent.futures import ThreadPoolExecutor
    res, nredo, rounds, pending = [], 0, 0, list(batch)
    # rounds: every pending item is registered at once against the current state and merged in
    # order up to the first one that shares a name or an address with an item merged before it in
    # this round; the rest start a new round on the merged state (the first item of a round always
    # merges). After INTQ_REG_ROUNDS rounds a clashing item is registered serially instead.
    tspec = 0.0
    while pending:
        rounds += 1
        last = rounds >= REG_ROUNDS
        base = {f: os.path.getsize(os.path.join(EP1, f)) for f in REG_FILES}
        if len(pending) == 1:
            specs = [None]
        else:
            import queue
            nj = min(REG_JOBS, len(pending))
            slots = queue.Queue()
            for j in range(nj):
                slots.put(os.path.join(REGDIR, 'r%d_%d' % (rounds, j)))
            t1 = time.time()
            with ThreadPoolExecutor(nj) as ex:
                specs = list(ex.map(lambda it: _spec_register(it, slots, base), pending))
            tspec += time.time() - t1
        seen_names, seen_spans = set(), []
        k = 0
        while k < len(pending):
            it = pending[k]
            clash = True
            if specs[k] is not None:
                adds, mapraw, out = specs[k]
                maplines = mapraw.decode('latin-1').splitlines() if mapraw is not None else []
                names, spans = _news({f: adds[f].decode('latin-1').splitlines() for f in REG_FILES},
                                     maplines, known)
                try:
                    mine = _obj_names(it) | names
                except Exception:
                    mine = None
                clash = mine is None or 'Traceback' in out or bool(mine & seen_names) or any(
                    a < b + m and b < a + n for a, n in spans for b, m in seen_spans)
                if clash and os.environ.get('INTQ_REG_DEBUG'):
                    log('REGDEBUG %s: names %s spans %s' % (it.stem, sorted((mine or set()) & seen_names)[:5], [
                        '%08X+%X' % (a, n) for a, n in spans for b, m in seen_spans if a < b + m and b < a + n][:5]))
            if clash and k > 0 and not last:
                break           # (a new round from this item on)
            if clash:
                if specs[k] is not None:
                    nredo += 1
                bk = {f: os.path.getsize(os.path.join(EP1, f)) for f in REG_FILES}
                out = run(check_args(it, EP1, os.path.join(EP1, 'place', 'src', it.map)))
                mp = os.path.join(EP1, 'place', 'src', it.map)
                maplines = open(mp, encoding='latin-1').read().splitlines() if os.path.exists(mp) else []
                adds = {}
                for f in REG_FILES:
                    with open(os.path.join(EP1, f), 'rb') as fh:
                        fh.seek(bk[f])
                        adds[f] = fh.read().decode('latin-1').splitlines()
                names, spans = _news(adds, maplines, known)
            else:
                for f in REG_FILES:
                    if adds[f]:
                        with open(os.path.join(EP1, f), 'ab') as fh:
                            fh.write(adds[f])
                mp = os.path.join(EP1, 'place', 'src', it.map)
                if mapraw is not None:
                    with open(mp, 'wb') as fh:
                        fh.write(mapraw)
            seen_names |= names
            seen_spans += spans
            it.newnames = names      # (fsplit: who added the name a first difference references)
            it.newspans = list(getattr(_news, 'allspans', []))
            res.append((it, register_tail(it, out)))
            k += 1
        pending = pending[k:]
        if pending:     # (what this round merged is now part of the state)
            for f in REG_FILES:
                known[f] = set(open(os.path.join(EP1, f), encoding='latin-1').read().split())
            known['map'] |= seen_names
        shutil.rmtree(REGDIR, ignore_errors=True)
    log('REGISTER %d in %d round(s)%s (check.py at once %.1f s, all %.1f s)' % (
        len(batch), rounds, (', %d serially' % nredo) if nredo else '', tspec, time.time() - t0))
    layout.source_index(refresh=True)
    shutil.rmtree(REGDIR, ignore_errors=True)
    return res


def register_tail(it, out, refresh=False):
    with open(it.logpath(), 'a') as f:
        f.write('\n--- register\n' + out)
    if 'Traceback' in out:
        return 'check.py failed'
    m = re.search(r'^BINDING CONFLICT .*$', out, re.M)
    if m:
        return m.group(0)[:200]
    err = lost_placements(it)
    if err:
        return err
    dest = os.path.join(EP1, 'src', it.full)
    os.makedirs(os.path.dirname(dest), exist_ok=True)
    shutil.copy(it.src, dest)
    if it.old and it.old != it.full:
        os.remove(os.path.join(EP1, 'src', it.old))
    if refresh:
        layout.source_index(refresh=True)
    return None


def finalize(confirm=False, msvc=True, lld=None):
    t0 = time.time()
    r = _finalize(confirm, msvc, lld)
    log('TIMING finalize %.0f s' % (time.time() - t0))
    return r


def lld_precheck():
    """tools/lldcheck.py --prep: (verdict IDENTICAL/DIFFERENT/ERROR, output)."""
    t0 = time.time()
    out = run([PY, os.path.join(D, 'tools', 'lldcheck.py'), '--prep', '-q'], cwd=D,
              env=dict(os.environ, INTQ_CHILD='1'))   # (lldcheck refuses --prep under someone else's lock)
    m = re.findall(r'^PRECHECK (IDENTICAL|DIFFERENT|ERROR)', out, re.M)
    verdict = m[-1] if m else 'ERROR'
    first = [l for l in out.splitlines() if l.startswith('first difference') or 'error' in l][:1]
    log('PRECHECK %s (%.0f s)%s' % (verdict, time.time() - t0, (': ' + first[0][:200]) if first and verdict != 'IDENTICAL' else ''))
    state['precheck'] = verdict
    return verdict, out


class Stages:
    """(11 Dec) per-stage wall time of a finalize: one 'TIMING stages a=1.2 b=...' line."""

    def __init__(self):
        self.t = time.time()
        self.parts = []

    def __call__(self, name):
        now = time.time()
        self.parts.append('%s=%.1f' % (name, now - self.t))
        self.t = now

    def log(self):
        if self.parts:
            log('TIMING stages ' + ' '.join(self.parts))
            self.parts = []


def _finalize(confirm=False, msvc=True, lld=None):
    """Regenerate, upload what changed, build. Returns (identical, output).
    With INTQ_PRECHECK=1 a pre-check that is not IDENTICAL returns before the build, unless
    `confirm` (a single file: the MSVC build decides, and disagreement is logged).
    Fast mode: msvc=False stops after the lld pre-check (its verdict is the result; the MSVC link
    runs later on a snapshot), lld=False runs the MSVC build without a pre-check."""
    state['precheck'] = None
    state['prepfail'] = False
    state['silent'] = 0
    snap_barrier()
    st = Stages()
    run([PY, os.path.join(D, 'tools', 'addstarts.py')])
    st('addstarts')
    shutil.rmtree(os.path.join(EP1, 'scaffold', 'text'), ignore_errors=True)
    out = run([PY, os.path.join(D, 'tools', 'gen_scaffold.py'), os.path.join(D, 'work', 'reference.exe'),
               os.path.join(D, 'work', 'functions_all.tsv'), os.path.join(EP1, 'scaffold'),
               os.path.join(EP1, 'decompiled.txt'), os.path.join(EP1, 'place', 'libs', 'ranges.txt')])
    st('gen_scaffold')
    if 'overlaps' in out:
        return False, out
    if 'scaffold chunks' not in out:
        # (23 Dec) gen_scaffold always prints its chunk count: without it nothing that follows means
        # anything. ENVFAIL makes the callers stop the run instead of recording the batch as bad.
        return False, 'ENVFAIL gen_scaffold printed nothing (%d silent child failures)\n%s' % (state.get('silent', 0), out)
    # (coverage overcounts and oversized vtables: tools/audit.py; new findings fail)
    # (11 Dec: audit, mkdrops, mkalias and mkincludes read the registered tree and the scaffold and
    # each write their own outputs: run at once, ~4 s instead of ~10 s)
    from concurrent.futures import ThreadPoolExecutor
    with ThreadPoolExecutor(4) as ex:
        fa = ex.submit(subprocess.run, [PY, os.path.join(D, 'tools', 'audit.py'), '--check'], capture_output=True)
        fd = ex.submit(sh, 'mkdrops.sh')
        fl = ex.submit(run, [PY, os.path.join(D, 'tools', 'mkalias.py'), EP1])
        fi = ex.submit(run, [PY, os.path.join(D, 'tools', 'mkincludes.py'), EP1])
        r, _, a, inc = fa.result(), fd.result(), fl.result(), fi.result()
    st('audit+mkdrops+mkalias+mkincludes')
    if r.returncode:
        return False, out + (r.stdout + r.stderr).decode(errors='replace')
    if 'mkalias:' in a or 'Traceback' in a:
        return False, out + a     # (no alias files: the link would fail with LNK1104)
    if 'mkincludes:' in inc or 'Traceback' in inc:
        return False, out + inc   # (stale srcinc*.rsp would keep /INCLUDEs of removed names)
    out += run([PY, os.path.join(D, 'tools', 'sync.py')])
    st('sync')
    pv, pout = None, ''
    if (PRECHECK in ('1', 'shadow')) if lld is None else lld:
        st.log()
        pv, pout = lld_precheck()
        state['prepfail'] = 'prep (build.bat compile/place) failed' in pout or 'flagcheck refused' in pout
        if not msvc:
            return pv == 'IDENTICAL', out + '\n--- lld pre-check (tools/lldcheck.py)\n' + pout
        if PRECHECK == '1' and pv != 'IDENTICAL' and not (confirm and PRECHECK_CONFIRM):
            return False, out + '\n--- lld pre-check (tools/lldcheck.py), MSVC build skipped\n' + pout
    st.log()
    out += sh('build.sh')
    ok = bool(re.search(r'^IDENTICAL', out, re.M)) and 'BUILD FAILED' not in out
    if not ok and state.get('silent'):
        return False, 'ENVFAIL %d child processes failed without output\n%s' % (state['silent'], out)
    if pv is not None:
        agree = (pv == 'IDENTICAL') == ok
        if PRECHECK == 'shadow' or not agree or pv != 'IDENTICAL':
            log('PRECHECK %s, MSVC build %s: %s' % (pv, 'IDENTICAL' if ok else 'NOT IDENTICAL',
                                                    'agree' if agree else 'DISAGREE (the MSVC build decides)'))
        out += '\n--- lld pre-check (tools/lldcheck.py): %s\n%s' % (pv, pout if not ok or not agree else '')
    return ok, out


SNAP_FILES = ['decompiled.txt', 'symbols.txt', 'symbols_src.txt']
SNAP_DIRS = ['src', os.path.join('place', 'src')]


def snapshot():
    shutil.rmtree(SNAP, ignore_errors=True)
    for f in SNAP_FILES:
        os.makedirs(os.path.dirname(os.path.join(SNAP, f)) or SNAP, exist_ok=True)
        shutil.copy(os.path.join(EP1, f), os.path.join(SNAP, f))
    for d in SNAP_DIRS:
        shutil.copytree(os.path.join(EP1, d), os.path.join(SNAP, d))


def rmtree_retry(d):
    # (a worker's dec.sh can hold a place/src map open for a moment; a failed
    # rmtree mid-restore once left the tree half deleted)
    for k in range(60):
        try:
            shutil.rmtree(d)
            return
        except FileNotFoundError:
            return
        except PermissionError:
            time.sleep(5)
    shutil.rmtree(d)


def restore():
    for f in SNAP_FILES:
        shutil.copy(os.path.join(SNAP, f), os.path.join(EP1, f))
    for d in SNAP_DIRS:
        rmtree_retry(os.path.join(EP1, d))
        shutil.copytree(os.path.join(SNAP, d), os.path.join(EP1, d))


state = {'identical': True, 'stopped': False}
# Stop safely: create work/intq2.stop. Checked between builds, where the tree is consistent.
STOP = os.path.join(D, 'work', 'intq2.stop')
# Exists while the tree holds uncommitted changes; a run killed in that window leaves it,
# and the next run restores the snapshot first.
DIRTY = os.path.join(D, 'work', '.intq2.dirty')
NOSPLIT = '--no-split' in sys.argv     # a failed batch is restored, not bisected


def mark_dirty(kind=''):
    # (fast mode writes 'journal': its recovery undoes work/intq2_journal/, never the old snapshot)
    with open(DIRTY, 'w') as f:
        f.write(kind)


def mark_clean():
    if os.path.exists(DIRTY):
        os.remove(DIRTY)


def clean_restore():
    restore()
    mark_clean()


# Sanity check for the incremental source placement (build.bat/sync.py, 6 Nov, user's request): every
# FULLCHECK_EVERY successful builds and at the end of a run, delete every placed object and build again,
# so every source object is placed from scratch. It must agree with the incremental build; if it does
# not, the incremental logic kept a stale object: stop and say so. INTQ_FULLCHECK=0 turns it off.
FULLCHECK_EVERY = int(os.environ.get('INTQ_FULLCHECK', '0' if FAST else '10'))
# (fast mode: no periodic full check unless INTQ_FULLCHECK=N asks for one; the end of a run always
# has one, which is also the final MSVC verification; INTQ_FULLCHECK=0 makes that a plain build)
FULLCHECK_END = os.environ.get('INTQ_FULLCHECK', '1') != '0'
PLACED = os.path.join(D, 'buildroot', 'SC4000Projects', 'Ep1', 'out', 'ReleaseSRT', 'obj', 'src')


def full_check(why):
    snap_barrier()
    for p in glob.glob(os.path.join(PLACED, '*.obj')):
        # (12 Dec: another process holding an object for a moment crashed a run here, leaving
        # its journal and .intq2.dirty; wait up to a minute per object)
        for k in range(60):
            try:
                os.remove(p)
                break
            except FileNotFoundError:
                break
            except PermissionError:
                if k == 59:
                    raise
                time.sleep(1)
    # (the MSVC build decides here, whatever the pre-check says; fast mode skips the pre-check)
    ok, out = finalize(confirm=True, lld=False if state.get('fast') else None)
    log('FULLCHECK (%s, every source object placed again): %s' % (why, 'IDENTICAL' if ok else 'NOT IDENTICAL'))
    if not ok and out.startswith('ENVFAIL'):
        open(os.path.join(D, 'work', 'intq_fullcheck.log'), 'w').write(out)
        log('FULLCHECK did not run: child processes fail without output (not a placement problem); stopping')
        state['stopped'] = True
        state['fullcheck_failed'] = True
        return ok
    if not ok:
        open(os.path.join(D, 'work', 'intq_fullcheck.log'), 'w').write(out)
        log('FULLCHECK FAILED: the incremental build said IDENTICAL but a full placement does not. '
            'Incremental placement kept a stale object (tools/sync.py, tools/placecache.py); stopping. '
            'Output: work/intq_fullcheck.log')
        state['stopped'] = True
        state['fullcheck_failed'] = True
    return ok


def process(batch):
    snap_barrier()
    if state['stopped'] or os.path.exists(STOP):
        state['stopped'] = True
        for it in batch:
            log('STOP  %s: not processed' % it.stem)
        return
    snapshot()
    mark_dirty()
    live = []
    bad = False
    # a move: every source of the group gives up its functions (and its map, which check.py reads for
    # the other files) before the first is registered, so their order in the queue does not matter
    for it in batch:
        if it.group:
            release(it)
            if os.path.exists(os.path.join(EP1, 'place', 'src', it.map)):
                os.remove(os.path.join(EP1, 'place', 'src', it.map))
    for it in batch:
        err = register(it)
        if err:
            log('FAIL  %s: %s' % (it.stem, err))
            bad = True
        else:
            live.append(it)
    for g in [u for u in units(batch) if u[0].group]:
        err = moves_error(g) if all(it in live for it in g) else 'another file of its move group failed'
        if err:
            log('FAIL  move group %s, restored: %s' % (', '.join(it.stem for it in g), err))
            live = [it for it in live if it not in g]
            bad = True
    if not live:
        clean_restore()
        return
    if bad:
        # a failed registration may have written part of its bindings
        clean_restore()
        process(live)
        return
    ok, out = finalize(confirm=len(live) == 1)
    state['identical'] = ok
    if ok:
        mark_clean()
        for it in live:
            log('OK    %s -> src/%s (%s)' % (it.stem, it.full, it.summary))
        state['ok_builds'] = state.get('ok_builds', 0) + 1
        if FULLCHECK_EVERY and state['ok_builds'] % FULLCHECK_EVERY == 0:
            full_check('after %d successful builds' % state['ok_builds'])
        return
    for it in live:
        with open(it.logpath(), 'a') as f:
            f.write('\n--- build of a batch of %d\n%s' % (len(live), out))
    clean_restore()
    state['identical'] = False
    if NOSPLIT:
        why = [l for l in out.splitlines()
               if re.search(r'BINDING CONFLICT|error|DIFFERENT|NO EXE|overlaps|audit: NEW', l)][:5]
        log('FAIL  batch of %d, restored (--no-split): %s' % (len(live), ' '.join(why)[:600]))
        return
    us = units(live)
    if len(us) > 1:
        half = len(us) // 2
        process(sum(us[:half], []))
        process(sum(us[half:], []))
        return
    if len(live) > 1:       # (one move group; not in intq_bad.tsv: the build does not say which file)
        log('FAIL  move group %s, restored: %s' % (', '.join(it.stem for it in live), ' '.join(why_of(out))[:300]))
        return
    it = live[0]
    if not it.retried:
        excl = run([PY, os.path.join(D, 'tools', 'libfalse.py'), os.path.join(D, 'work', it.stem + '.obj'),
                    it.logpath(), os.path.join(EP1, 'place', 'libs', 'defined.txt'),
                    os.path.join(EP1, 'place', 'exclude.txt')]).strip()
        excl = '\n'.join(l for l in excl.splitlines() if l.startswith('?'))
        if excl:
            with open(os.path.join(EP1, 'place', 'exclude.txt'), 'a') as f:
                f.write(excl + '\n')
            log('EXCL  %s: %s' % (it.stem, ' '.join(l.split()[0] for l in excl.splitlines())))
            sh('sync_place.sh')
            it.retried = True     # (exclude.txt is not in the snapshot: this survives a restore)
            process([it])
            return
    why = [l for l in out.splitlines()
           if re.search(r'BINDING CONFLICT|error|DIFFERENT|NO EXE|overlaps|audit: NEW', l)][:3]
    log('FAIL  %s: %s' % (it.stem, ' '.join(why)[:300]))
    # (with INTQ_PRECHECK_CONFIRM=0 the MSVC build never ran for it: said in the reason)
    only_lld = PRECHECK == '1' and not PRECHECK_CONFIRM and state.get('precheck') not in (None, 'IDENTICAL')
    record_bad(it, ('lld pre-check only: ' if only_lld else '') + (' '.join(why) or 'build not IDENTICAL'))


# ---------------------------------------------------------------- FAST MODE (12 Dec)
# The serial procedure spends most of its time in the MSVC link (~150 s of a ~215 s build, once per
# batch, on the critical path) and in copying src/ (snapshot ~12 s, restore ~25 s). Fast mode:
#  - prechecks (dec.sh) run INTQ_JOBS at once; queue hygiene first (an _mu twin of an _m file in the
#    queue, a second file with the same source name, a file whose source is integrated unchanged)
#  - snapshot = a journal of what registering a batch writes (the three binding files, each item's
#    src/ path(s) and place/src map), in work/intq2_journal/<n>/: ~0.1 s; undo writes those back
#  - each batch is gated by the lld pre-check only (scripts + sync + lldcheck --prep, ~20 s); not
#    IDENTICAL: undo and bisect (a second half whose first half passed is known to fail: split at
#    once; a first difference inside one item's own object tries the batch without it first)
#  - an IDENTICAL batch is accepted provisionally: the link inputs are hard-linked into
#    buildroot/msnap/<tag>/ (~1.5 s) and the MSVC link + pefix runs there in the background
#    (INTQ_MSVC_JOBS at once; a newer state covers older ones), while the next batch goes on top.
#    OK lines are written when an MSVC link of a state containing the batch is byte-identical to
#    work/reference.exe (or at the final check). A state MSVC rejects: every unconfirmed batch is
#    undone (newest first) and redone with the serial procedure, which the rest of the run then uses.
#  - a single file the pre-check fails is FAILed at once; its MSVC confirmation (for intq_bad.tsv)
#    runs in the background on a snapshot of the failing state
#  - batch size adapts: doubled after a batch passes whole (to INTQ_BATCH_MAX), halved after one
#    fails (to INTQ_BATCH_MIN)
#  - the run ends with one full-placement MSVC build of the live tree (full_check), which confirms
#    every accepted batch and leaves work/built.exe for job.sh's cmp
# A killed run leaves journals: the next start undoes them (back to the last MSVC-confirmed state).

CHAIN = []      # accepted, unconfirmed states, oldest first: dict(tag, items, journal, snap, status)
CONFIRMS = []   # single-file failures waiting for or running their MSVC confirmation
RUNNING = {}    # future -> state dict
_pool = []
_ref = []


def ref_bytes():
    if not _ref:
        _ref.append(open(os.path.join(D, 'work', 'reference.exe'), 'rb').read())
    return _ref[0]


def copy_retry(src, dst):
    for attempt in range(10):
        try:
            shutil.copyfile(src, dst)
            return
        except OSError:
            if attempt == 9:
                raise
            time.sleep(0.5 * (attempt + 1))


class Journal:
    """Prior contents of every file registering `items` writes (fast mode's snapshot)."""

    def __init__(self, items):
        os.makedirs(JOURNAL, exist_ok=True)
        have = [int(n) for n in os.listdir(JOURNAL) if n.isdigit()]
        self.dir = os.path.join(JOURNAL, '%05d' % (max(have + [0]) + 1))
        rels = list(SNAP_FILES)
        for it in items:
            for r in set([it.full, it.old or it.full]):
                rels.append('src/' + r)
            rels.append('place/src/' + it.map)
        os.makedirs(self.dir)
        index = []
        for i, rel in enumerate(sorted(set(rels))):
            p = os.path.join(EP1, *rel.split('/'))
            if os.path.isfile(p):
                shutil.copyfile(p, os.path.join(self.dir, str(i)))
                index.append('1\t' + rel)
            else:
                index.append('0\t' + rel)
        with open(os.path.join(self.dir, 'index.tmp'), 'w', newline='\n') as f:
            f.write('\n'.join(index) + '\n')
        os.replace(os.path.join(self.dir, 'index.tmp'), os.path.join(self.dir, 'index.txt'))

    def undo(self):
        undo_dir(self.dir)

    def drop(self):
        shutil.rmtree(self.dir, ignore_errors=True)


def undo_dir(d):
    """Write a journal's files back (a file that did not exist is deleted) and remove the journal.
    A journal without index.txt was never completed: nothing was registered after it."""
    idx = os.path.join(d, 'index.txt')
    if os.path.exists(idx):
        for i, line in enumerate(open(idx).read().splitlines()):
            had, rel = line.split('\t', 1)
            p = os.path.join(EP1, *rel.split('/'))
            if had == '1':
                os.makedirs(os.path.dirname(p), exist_ok=True)
                copy_retry(os.path.join(d, str(i)), p)
            elif os.path.exists(p):
                os.remove(p)
                try:      # (a class folder the batch created)
                    os.rmdir(os.path.dirname(p))
                except OSError:
                    pass
    rmtree_retry(d)
    layout.source_index(refresh=True)


def undo_all_journals():
    """Crash recovery: undo every journal left, newest first. Returns how many."""
    if not os.path.isdir(JOURNAL):
        return 0
    ds = sorted((n for n in os.listdir(JOURNAL) if n.isdigit()), reverse=True)
    for n in ds:
        undo_dir(os.path.join(JOURNAL, n))
    return len(ds)


def link_bat_lines(cdir):
    """build.bat's link and pefix steps, run in a snapshot folder (OUT=out, OBJ=obj)."""
    lines = open(os.path.join(EP1B, 'build.bat'), encoding='latin-1').read().splitlines()
    vs = next(l for l in lines if l.lower().startswith('call ') and 'vsvars32' in l.lower())
    a = next(k for k, l in enumerate(lines) if l.startswith('set SRCOBJ='))
    b = next(k for k in range(a, len(lines)) if lines[k].lower().startswith('%out%\\pefix.exe'))
    return (['@echo off', vs, 'cd /d ' + cdir, 'set OUT=out', 'set OBJ=obj'] + lines[a:b + 1] +
            ['echo BUILD OK', 'exit /b 0', ':fail', 'echo BUILD FAILED', 'exit /b 1'])


SNAPS = {}      # snapshot folder -> future of its creation (11 Dec: made in the background)
_snapper = []


def obj_snapshot(tag):
    """(11 Dec) Starts _obj_snapshot in a background thread and returns its folder at once; the
    link inputs are only rewritten by the next finalize/full check/exclusion, which call
    snap_barrier() first, so the snapshot overlaps the next batch's registration."""
    if not _snapper:
        from concurrent.futures import ThreadPoolExecutor
        _snapper.append(ThreadPoolExecutor(1))
    d = os.path.join(MSNAP, tag)
    SNAPS[d] = _snapper[0].submit(_obj_snapshot, tag)
    return d


def snap_barrier(d=None):
    """Wait for the background snapshot of `d` (None: all of them)."""
    for k in ([d] if d else list(SNAPS)):
        f = SNAPS.get(k)
        if f is not None:
            f.result()
            SNAPS.pop(k, None)


def _obj_snapshot(tag):
    """The link inputs as the last prep left them, hard-linked into buildroot/msnap/<tag> (build.bat
    and sync.py only ever delete and recreate those objects; syms.obj, simcity4.res, the response
    files and pefix are rewritten in place, so they are copied). ~1.5 s for ~13,800 objects."""
    t0 = time.time()
    d = os.path.join(MSNAP, tag)
    if os.path.exists(d):
        rmtree_retry(d)
    o = os.path.join(d, 'obj')
    for sub in ('text', 'libs', 'src'):
        os.makedirs(os.path.join(o, sub))
        for e in os.scandir(os.path.join(OBJB, sub)):
            if e.name.lower().endswith('.obj'):
                os.link(e.path, os.path.join(o, sub, e.name))
    for f in ('header_pad.obj', 'data.obj'):
        os.link(os.path.join(OBJB, f), os.path.join(o, f))
    for f in ('syms.obj', 'simcity4.res'):
        shutil.copyfile(os.path.join(OBJB, f), os.path.join(o, f))
    os.makedirs(os.path.join(d, 'place', 'libs'))
    os.makedirs(os.path.join(d, 'out'))
    for p in glob.glob(os.path.join(EP1B, 'place', '*.rsp')):
        shutil.copyfile(p, os.path.join(d, 'place', os.path.basename(p)))
    shutil.copyfile(os.path.join(EP1B, 'place', 'libs', 'includes.txt'), os.path.join(d, 'place', 'libs', 'includes.txt'))
    shutil.copyfile(os.path.join(EP1B, 'pefix.txt'), os.path.join(d, 'pefix.txt'))
    shutil.copyfile(os.path.join(EP1B, 'out', 'ReleaseSRT', 'pefix.exe'), os.path.join(d, 'out', 'pefix.exe'))
    cdir = CMSNAP + '\\' + tag
    # (not link.bat: cmd would find it in the current folder before link.exe and run itself again)
    with open(os.path.join(d, 'msvclink.bat'), 'w', newline='\n') as w:
        w.write('\n'.join(link_bat_lines(cdir)) + '\n')
    with open(os.path.join(d, 'run.bat'), 'w', newline='\r\n') as w:
        w.write('@echo off\ncall %s\\msvclink.bat > %s\\out\\link.log 2>&1\nexit /b %%errorlevel%%\n' % (cdir, cdir))
    log('TIMING snapshot %s %.1f s' % (tag, time.time() - t0))
    return d


def msvc_link(d):
    """(thread) MSVC link + pefix of a snapshot in the container; (identical, seconds, detail)."""
    t0 = time.time()
    snap_barrier(d)
    import cjob
    try:
        cjob.run(CMSNAP + '\\' + os.path.basename(d) + '\\run.bat', timeout=1500)
    except Exception as e:      # (a timeout: the verdict is NOT IDENTICAL)
        return False, time.time() - t0, 'link job: %r' % e
    exe = os.path.join(d, 'out', 'SimCity 4.exe')
    ok = os.path.exists(exe) and open(exe, 'rb').read() == ref_bytes()
    detail = ''
    if not ok:
        try:
            detail = '\n'.join(open(os.path.join(d, 'out', 'link.log'), errors='replace').read().splitlines()[-30:])
        except OSError:
            detail = 'no link.log'
        if os.path.exists(exe):
            detail += '\n' + run([PY, os.path.join(D, 'tools', 'pecmp.py'), os.path.join(D, 'work', 'reference.exe'),
                                  exe, os.path.join(D, 'work', 'functions.tsv')])[-3000:]
        else:
            detail += '\nNO EXE (link failed)'
    return ok, time.time() - t0, detail


def drop_snap(s):
    if s.get('snap'):
        snap_barrier(s['snap'])
        shutil.rmtree(s['snap'], ignore_errors=True)
        s['snap'] = None


def confirm_upto(s, how):
    """MSVC says the state of `s` is IDENTICAL: it and every older accepted batch are final."""
    while CHAIN:
        st = CHAIN.pop(0)
        for it in st['items']:
            log('OK    %s -> src/%s (%s)' % (it.stem, it.full, it.summary))
        st['journal'].drop()
        st['status'] = 'ok'
        if st is not s and st.get('future') is None:
            drop_snap(st)
        if st is s:
            break
    log('CONFIRMED %s by %s' % (s['tag'], how))
    if not CHAIN:
        mark_clean()


def handle_done(fut):
    s = RUNNING.pop(fut)
    s['future'] = None
    try:
        ok, secs, detail = fut.result()
    except Exception as e:
        ok, secs, detail = False, 0, 'link thread: %r' % e
    log('MSVC  %s %s (%.0f s, background link of the snapshot)' % (s['tag'], 'IDENTICAL' if ok else 'NOT IDENTICAL', secs))
    log('TIMING msvc-bg %.0f s' % secs)
    if s['kind'] == 'chain':
        if s['status'] == 'ok' or s.get('dropped'):
            pass                        # (confirmed meanwhile by a newer state or the final check / undone)
        elif ok:
            if os.path.exists(os.path.join(s['snap'], 'out', 'SimCity 4.exe')):
                copy_retry(os.path.join(s['snap'], 'out', 'SimCity 4.exe'), os.path.join(D, 'work', 'built.exe'))
            confirm_upto(s, 'its MSVC link')
        else:
            s['status'] = 'fail'
            s['detail'] = detail
            state['disagree'] = s
            open(os.path.join(D, 'work', 'intq_disagree.log'), 'w').write(detail)
    else:
        it = s['items'][0]
        if ok:
            log('PRECHECK %s, MSVC build IDENTICAL: DISAGREE for %s (not recorded in intq_bad.tsv; '
                'INTQ_MODE=serial INTQ_PRECHECK=0 integrates it)' % (s['verdict'], it.stem))
        else:
            with open(it.logpath(), 'a') as f:
                f.write('\n--- MSVC link of the failing state (background)\n' + detail)
            excl = '' if it.retried else libfalse(it)
            if excl:
                apply_excl(it, excl)
                state['requeue'].append(it)
            else:
                log('MSVC  confirms the failure of %s' % it.stem)
                record_bad(it, s['reason'])
    drop_snap(s)


def pump(wait=False):
    """Collect finished background links; start waiting ones (the newest chain state first: it
    covers the older ones). wait: until nothing is running or waiting."""
    while True:
        for fut in [f for f in RUNNING if f.done()]:
            handle_done(fut)
        while len(RUNNING) < MSVC_JOBS:
            waiting = [s for s in CHAIN if s['status'] == 'waiting']
            if waiting:
                s = waiting[-1]
                for old in waiting[:-1]:
                    old['status'] = 'covered'
                    drop_snap(old)
            elif CONFIRMS:
                s = CONFIRMS.pop(0)
            else:
                break
            s['status'] = 'running'
            if not _pool:
                from concurrent.futures import ThreadPoolExecutor
                _pool.append(ThreadPoolExecutor(MSVC_JOBS))
            s['future'] = _pool[0].submit(msvc_link, s['snap'])
            RUNNING[s['future']] = s
        if not wait or not RUNNING or state.get('disagree'):
            return
        from concurrent.futures import wait as fwait, FIRST_COMPLETED
        fwait(list(RUNNING), timeout=30, return_when=FIRST_COMPLETED)


def libfalse(it):
    excl = run([PY, os.path.join(D, 'tools', 'libfalse.py'), os.path.join(D, 'work', it.stem + '.obj'),
                it.logpath(), os.path.join(EP1, 'place', 'libs', 'defined.txt'),
                os.path.join(EP1, 'place', 'exclude.txt')]).strip()
    return '\n'.join(l for l in excl.splitlines() if l.startswith('?'))


def apply_excl(it, excl):
    snap_barrier()
    with open(os.path.join(EP1, 'place', 'exclude.txt'), 'a') as f:
        f.write(excl + '\n')
    log('EXCL  %s: %s' % (it.stem, ' '.join(l.split()[0] for l in excl.splitlines())))
    sh('sync_place.sh')
    it.retried = True     # (exclude.txt is not journaled: this survives an undo)


def rollback_unconfirmed():
    """Undo every accepted, unconfirmed batch (newest first). Returns their item lists, oldest first."""
    out = []
    for s in reversed(CHAIN):
        s['journal'].undo()
        s['dropped'] = True
        if s.get('future') is None:
            drop_snap(s)
        out.insert(0, s['items'])
    del CHAIN[:]
    return out


def why_of(out, n=3):
    return [l for l in out.splitlines()
            if re.search(r'BINDING CONFLICT|error|DIFFERENT|NO EXE|overlaps|audit: NEW|first difference', l)][:n]


def fprocess(batch, known_bad=False):
    """Fast mode's process(): True when the batch was accepted whole in one step."""
    if state['stopped'] or os.path.exists(STOP):
        state['stopped'] = True
        for it in batch:
            log('STOP  %s: not processed' % it.stem)
        return False
    pump()
    if state.get('disagree'):
        state['deferred'].append(batch)
        return False
    if known_bad and len(batch) > 1:
        log('SPLIT batch of %d without a build: it fails (the batch before it was the failing one minus it)' % len(batch))
        return fsplit(batch, '')
    t0 = time.time()
    mark_dirty('journal')
    j = Journal(batch)
    live = []
    bad = False
    for it, err in register_many(batch):
        if err:
            log('FAIL  %s: %s' % (it.stem, err))
            bad = True
        else:
            live.append(it)
    log('TIMING register %d %.1f s' % (len(batch), time.time() - t0))
    if not live or bad:
        j.undo()
        if not CHAIN:
            mark_clean()
        if live:
            fprocess(live)
        return False
    ok, out = finalize(msvc=False, lld=True)
    if not ok and (out.startswith('ENVFAIL') or state.get('silent')):
        # (23 Dec) the machine, not the batch: undo, stop, record nothing (the items stay queued)
        j.undo()
        if not CHAIN:
            mark_clean()
        state['stopped'] = True
        log('STOP  %s; batch of %d undone, not recorded in intq_bad.tsv: %s' % (
            'child processes fail without output', len(live), ' '.join(i.stem for i in live)[:300]))
        return False
    state['identical'] = ok
    if ok:
        state['nstate'] = state.get('nstate', 0) + 1
        tag = 's%03d' % state['nstate']
        s = dict(kind='chain', tag=tag, items=live, journal=j, status='waiting', future=None,
                 snap=None)
        # (11 Dec) a snapshot (~10 s of hard links on the critical path) only while fewer than
        # INTQ_CHAIN_LINKS accepted states wait for or run their MSVC link: a newer state's link
        # confirms the older ones, and the final full build confirms them all anyway
        if sum(1 for c in CHAIN if c['status'] in ('waiting', 'running')) < CHAIN_LINKS:
            s['snap'] = obj_snapshot(tag)
        else:
            s['status'] = 'nolink'
        CHAIN.append(s)
        state['ok_builds'] = state.get('ok_builds', 0) + 1
        log('PASS  batch of %d: lld IDENTICAL, accepted as %s (%s)' % (len(live), tag, 'MSVC link of its snapshot pending'
            if s['snap'] else 'confirmed by a later MSVC link or the final build'))
        pump()
        return True
    for it in live:
        with open(it.logpath(), 'a') as f:
            f.write('\n--- build of a batch of %d\n%s' % (len(live), out))
    verdict = state.get('precheck')
    snap = None
    sure = None
    if len(live) == 1 and verdict == 'DIFFERENT' and CONFIRM_SKIP:
        # (11 Dec) lld's first difference pins it on this file: inside its own object, or at a
        # relocation to a name only its registration added. Recorded as an lld verdict, no MSVC link.
        it0 = live[0]
        m = re.search(r'first difference: \S+ 0x[0-9A-Fa-f]+ in obj\\src\\(\S+?)\.obj', out)
        if m and os.path.splitext(it0.name)[0].upper() == m.group(1).upper():
            sure = 'first difference in its own object'
        else:
            sym = reloc_at_first_difference(out)
            tva = getattr(reloc_at_first_difference, 'target', None) if sym else None
            if sym and sym in getattr(it0, 'newnames', ()):
                sure = 'first difference at a reference to %s, which it adds' % sym
            elif tva and any(a <= tva < a + n for a, n in getattr(it0, 'newspans', ())):
                sure = 'first difference at a reference to %08X, where it adds a binding or range' % tva
    if len(live) == 1 and verdict in ('DIFFERENT', 'ERROR') and not state.get('prepfail') and PRECHECK_CONFIRM \
            and not sure:
        state['nconf'] = state.get('nconf', 0) + 1
        snap = obj_snapshot('c%03d' % state['nconf'])       # (the failing state, for MSVC's opinion)
    j.undo()
    if not CHAIN:
        mark_clean()
    if NOSPLIT:
        log('FAIL  batch of %d, restored (--no-split): %s' % (len(live), ' '.join(why_of(out, 5))[:600]))
        if snap:
            shutil.rmtree(snap, ignore_errors=True)
        return False
    if len(live) > 1:
        return fsplit(live, out)
    it = live[0]
    if not it.retried:
        excl = libfalse(it)
        if excl:
            if snap:
                shutil.rmtree(snap, ignore_errors=True)
            apply_excl(it, excl)
            fprocess([it])
            return False
    why = ' '.join(why_of(out)) or 'build not IDENTICAL'
    log('FAIL  %s: %s' % (it.stem, why[:300]))
    if snap:     # (recorded as bad only if the MSVC link of the same state fails too)
        CONFIRMS.append(dict(kind='confirm', tag=os.path.basename(snap), items=[it], snap=snap, status='waiting',
                             future=None, verdict=verdict, reason=why))
        pump()
    else:        # (no link ran: a compile or scaffold failure, which the MSVC build repeats; or CONFIRM=0)
        only_lld = verdict in ('DIFFERENT', 'ERROR') and not state.get('prepfail')
        if sure:
            log('BAD   %s: recorded from the lld verdict (%s; INTQ_CONFIRM_SKIP=1 set)' % (it.stem, sure))
        record_bad(it, ('lld pre-check only: ' if only_lld else '') + why)
    return False


def fsplit(live, out):
    """Bisect a failed batch: a first difference inside one item's own placed object tries the
    others first; else halves. A second part whose first part passed whole fails for sure."""
    m = re.search(r'first difference: \S+ 0x[0-9A-Fa-f]+ in obj\\src\\(\S+?)\.obj', out)
    sus = [it for it in live if m and os.path.splitext(it.name)[0].upper() == m.group(1).upper()]
    fsplit.where = 'the first difference is in its object'
    if not sus and len(live) > 1:
        # (12 Dec, I-09) the first difference lies inside what one item matched or placed, though
        # another object is there in the build (e.g. I-13: the item's code went elsewhere)
        fd = re.search(r'first difference: \S+ 0x([0-9A-Fa-f]+) in ', out)
        if fd:
            va = int(fd.group(1), 16)
            sus = [it for it in live if any(a <= va < a + n for a, n in item_ranges(it))][-1:]
            fsplit.where = 'the first difference, %08X, is inside what it places' % va
    if not sus:     # (gen_scaffold: "range <VA>+<n> overlaps": the last item that places that address)
        r = re.search(r'range ([0-9A-Fa-f]{8})\+[0-9A-Fa-f]+ overlaps', out)
        if r:
            va = int(r.group(1), 16)
            sus = [it for it in live if any(a <= va < a + n for a, n in item_ranges(it))][-1:]
            fsplit.where = 'gen_scaffold finds its range overlapping'
    if not sus and len(live) > 1:
        # (11 Dec) a first difference in another object (a library's, an integrated source's) at a
        # relocation: the items that newly bound/defined/placeholdered the symbol it references, or
        # whose objects reference it, go out first, all at once, and are then tried one by one
        sym = reloc_at_first_difference(out)
        if sym:
            many = [it for it in live if sym in getattr(it, 'newnames', ())]
            tva = getattr(reloc_at_first_difference, 'target', None)
            if not many and tva:     # (or added a binding or range at the address the original uses)
                many = [it for it in live if any(a <= tva < a + n for a, n in getattr(it, 'newspans', ()))]
            if not many:     # (or whose objects define it: the link may take their copy)
                many = [it for it in live if sym in obj_defs_cached(it)]
            if many and len(many) <= max(1, len(live) // 2):
                log('BLAME %s: %s at the first difference, which %s; the batch without %s first' % (
                    ' '.join(it.stem for it in many), sym,
                    'they add' if any(sym in getattr(it, 'newnames', ()) for it in many) else 'they add or define',
                    'them' if len(many) > 1 else 'it'))
                whole = fprocess([it for it in live if it not in many])
                for it in many:
                    fprocess([it])
                return False
    if sus and len(live) > 1:
        log('BLAME %s: %s; the batch without it first' % (sus[0].stem, fsplit.where))
        whole = fprocess([it for it in live if it is not sus[0]])
        fprocess([sus[0]], known_bad=whole)
        return False
    half = len(live) // 2
    whole = fprocess(live[:half])
    fprocess(live[half:], known_bad=whole)
    return False


def reloc_at_first_difference(out):
    """The symbol a relocation at lldcheck's first difference refers to ("first difference: .text
    0x.. in obj\\libs\\x.obj:(.text$VA)+0xN"), from the build's object; None if not one."""
    m = re.search(r'first difference: \S+ 0x[0-9A-Fa-f]+ in obj\\(\S+?\.obj):\((\S+?)\)\+0x([0-9A-Fa-f]+)', out)
    if not m:
        return None
    try:
        import coff
        obj = coff.Obj(os.path.join(OBJB, *m.group(1).split('\\')))
        off = int(m.group(3), 16)
        for sec in obj.sections:
            if sec.name != m.group(2):
                continue
            for roff, si, typ in sec.relocs:
                if roff <= off < roff + 4 and si in obj.symbols:
                    reloc_at_first_difference.target = None
                    try:     # (where the original's reference goes: REL32 or DIR32 at .text$<VA>+roff)
                        fva = int(m.group(2).split('$')[1][:8], 16) + roff
                        import gen_scaffold
                        if not _ref_secs:
                            _ref_secs.append(gen_scaffold.load_pe(os.path.join(D, 'work', 'reference.exe')))
                        for sva, _vs, blob in _ref_secs[0].values():
                            if sva <= fva < sva + len(blob) - 3:
                                v = int.from_bytes(blob[fva - sva:fva - sva + 4], 'little')
                                reloc_at_first_difference.target = (fva + 4 + v) & 0xFFFFFFFF if typ == 0x14 else v
                    except Exception:
                        pass
                    return obj.symbols[si].name
    except Exception:
        return None
    return None


_ref_secs = []


def obj_defs_cached(it):
    if not hasattr(it, 'objdefs'):
        try:
            import coff
            obj = coff.Obj(os.path.join(D, 'work', it.stem + '.obj'))
            it.objdefs = {x.name for x in obj.symbols.values() if x.defined and x.external}
        except Exception:
            it.objdefs = set()
    return it.objdefs


def obj_names_cached(it):
    if not hasattr(it, 'objnames'):
        try:
            it.objnames = _obj_names(it)
        except Exception:
            it.objnames = set()
    return it.objnames


def disagree_redo():
    """An MSVC link rejected a state the pre-check accepted: undo every unconfirmed batch and redo
    them (and the rest of the run) with the serial procedure."""
    s = state.pop('disagree')
    pump_drain_quiet()
    batches = rollback_unconfirmed()
    log('DISAGREE lld IDENTICAL but MSVC NOT IDENTICAL for %s (work/intq_disagree.log): %d unconfirmed '
        'batch(es) undone, redone with the serial procedure' % (s['tag'], len(batches)))
    mark_clean()
    state['fast'] = False
    for b in batches + state['deferred']:
        process(b)
    state['deferred'] = []


def pump_drain_quiet():
    """Wait for running links whose results no longer matter (the states are about to be undone)."""
    from concurrent.futures import wait as fwait
    if RUNNING:
        fwait(list(RUNNING))
        for fut in list(RUNNING):
            s = RUNNING.pop(fut)
            s['future'] = None
            if s['kind'] == 'confirm':
                RUNNING[fut] = s
                handle_done(fut)
            else:
                drop_snap(s)


def fast_main(ready, size):
    state['fast'] = True
    state['deferred'] = []
    state['requeue'] = []
    for d in glob.glob(os.path.join(MSNAP, '*')):
        shutil.rmtree(d, ignore_errors=True)
    i = 0
    while i < len(ready) or state['requeue']:
        if state.get('disagree'):
            disagree_redo()
        if not state['fast']:
            for k in range(i, len(ready), size):
                process(ready[k:k + size])
            i = len(ready)
            if state['requeue']:
                process(state['requeue'])
                state['requeue'] = []
            break
        if i < len(ready):
            batch = ready[i:i + size]
            i += len(batch)
        else:
            batch, state['requeue'] = state['requeue'], []
        whole = fprocess(batch)
        if state['stopped']:
            for it in ready[i:]:
                log('STOP  %s: not processed' % it.stem)
            break
        new = min(size * 2, BATCH_MAX) if whole else max(BATCH_MIN, size // 2)
        if new != size:
            log('BATCH size %d -> %d' % (size, new))
        size = new
    if state.get('disagree'):
        disagree_redo()
    if not state['fast']:
        return fast_end_serial()
    if state['stopped']:
        # the tree must be MSVC-confirmed: wait for the newest state's link; undo what it rejects
        if CHAIN and CHAIN[-1]['status'] == 'nolink':
            # (accepted without a link of its own: prepare the tree again, snapshot it, link it)
            ok, _out = finalize(msvc=False, lld=True)
            if ok:
                CHAIN[-1]['snap'] = obj_snapshot(CHAIN[-1]['tag'])
                CHAIN[-1]['status'] = 'waiting'
            else:
                state['disagree'] = CHAIN[-1]
        pump(wait=True)
        if state.get('disagree'):
            state.pop('disagree')
            pump_drain_quiet()
            for b in rollback_unconfirmed():
                for it in b:
                    log('STOP  %s: not processed (its batch was undone: MSVC rejected the state)' % it.stem)
            mark_clean()
        return
    if state.get('ok_builds'):
        if FULLCHECK_END:
            ok = full_check('end of run, final MSVC verification')
        else:
            ok, out = finalize(confirm=True, lld=False)
            log('final build: %s' % ('IDENTICAL' if ok else 'NOT IDENTICAL'))
        if ok:
            if CHAIN:
                confirm_upto(CHAIN[-1], 'the final MSVC build')
        else:
            # an accepted state MSVC rejects (the newest one's link decides), or the full placement
            state['stopped'] = False
            pump(wait=True)
            if state.get('disagree'):
                state.pop('fullcheck_failed', None)
                disagree_redo()
                return fast_end_serial()
            if any(c['status'] == 'nolink' for c in CHAIN):
                # (states accepted without a link of their own: any of them may be the one MSVC
                # rejects; undo them all and redo them with the serial procedure)
                state.pop('fullcheck_failed', None)
                state['disagree'] = CHAIN[-1]
                disagree_redo()
                return fast_end_serial()
            log('final MSVC build NOT IDENTICAL, the MSVC links of the accepted states IDENTICAL: '
                'the full placement differs from the incremental one (work/intq_fullcheck.log)')
            state['stopped'] = True
    elif not state['identical']:
        # nothing accepted: bring buildroot/ back in step with the (undone) tree; the pre-check says
        # whether it is still the reference (it was MSVC-identical when the run started)
        ok, out = finalize(msvc=False, lld=True)
        log('final pre-check of the unchanged tree: %s' % ('IDENTICAL' if ok else 'NOT IDENTICAL'))
        state['identical'] = ok
    pump(wait=True)
    if state.get('disagree'):     # (only an older state's late link: the final build already decided)
        log('NOTE  a late MSVC link of %s disagreed, but the final MSVC build of the whole tree decided'
            % state.pop('disagree')['tag'])
    for it in state['requeue']:
        log('RETRY %s: library exclusions added after its MSVC link; queue it again' % it.stem)


def fast_end_serial():
    """End of a run that fell back to the serial procedure."""
    if not state['stopped'] and FULLCHECK_END and state.get('ok_builds'):
        full_check('end of run')
    pump(wait=True)


def item_ranges(it):
    """(va, size) of what dec.sh matched or placed for an item (from its log)."""
    if not hasattr(it, 'ranges'):
        it.ranges = []
        try:
            txt = open(it.logpath(), encoding='utf-8', errors='replace').read().split('\n--- ')[0]
        except OSError:
            txt = ''
        for m in re.finditer(r'^(?:MATCH|PLACE)\s+([0-9A-F]{8})\s+(\d+)', txt, re.M):
            it.ranges.append((int(m.group(1), 16), max(1, int(m.group(2)))))
    return it.ranges


def drop_overlaps(ready):
    """Items whose matched/placed ranges overlap an earlier item's in the queue: the build would
    fail on gen_scaffold's overlap check (or place one of them twice). The first one stays."""
    import bisect
    taken, out, items = [], [], []
    for it in ready:
        hit = None
        for a, n in item_ranges(it):
            k = bisect.bisect_right(taken, (a, float('inf'), None)) - 1
            for j in (k, k + 1):
                if 0 <= j < len(taken) and taken[j][0] < a + n and a < taken[j][0] + taken[j][1]:
                    hit = items[taken[j][2]]
            if hit:
                where = '%08X+%d' % (a, n)
                break
        if hit:
            log('SKIP  %s: overlaps %s in this queue at %s (queue it again after that one)' % (
                it.stem, hit.stem, where))
            continue
        for a, n in item_ranges(it):
            bisect.insort(taken, (a, n, len(items)))
        items.append(it)
        out.append(it)
    return out


def scaffold_preflight(ready):
    """(11 Dec) gen_scaffold's data-hole check per item, before any registration: a placed data
    range that leaves its section (e.g. a "bss" object inside the file-backed part of .data) or
    overlaps a range the tree already places makes gen_scaffold refuse the whole batch, and finding
    such items one by one cost a full re-registration of the batch each (the 11 Dec slow run:
    9 x ~190 s). Fails them at once; returns the rest."""
    sys.path.insert(0, os.path.join(D, 'tools'))
    import bisect
    import gen_scaffold
    t0 = time.time()
    secs = gen_scaffold.load_pe(os.path.join(D, 'work', 'reference.exe'))
    rva, rsize, _ = secs['.rdata']
    dva, dsize, ddata = secs['.data']
    init_end = dva + len(ddata)
    v1, s1, _ = secs['.data1']
    bounds = {'rdata': (rva, rva + rsize), 'data': (dva, init_end), 'bss': (init_end, dva + dsize),
              'data1': (v1, v1 + s1)}
    tree = {k: [] for k in bounds}      # kind -> sorted [(va, size, owner src)]
    for path in (os.path.join(EP1, 'decompiled.txt'), os.path.join(EP1, 'place', 'libs', 'ranges.txt')):
        for line in open(path):
            body, _, comment = line.partition('#')
            tok = body.split()
            if len(tok) > 2 and tok[2] in tree:
                tree[tok[2]].append((int(tok[0], 16), int(tok[1], 16), comment.split()[-1] if comment.split() else ''))
    for k in tree:
        tree[k].sort()
    out = []
    for it in ready:
        own = ('src/' + it.full, 'src/' + (it.old or it.full))
        err = None
        try:
            txt = open(it.logpath(), encoding='utf-8', errors='replace').read().split('\n--- ')[0]
        except OSError:
            txt = ''
        for m in re.finditer(r'^PLACE\s+([0-9A-F]{8})\s+(\d+)\s+(\w+)', txt, re.M):
            va, n, kind = int(m.group(1), 16), int(m.group(2)), m.group(3)
            if kind not in bounds:
                continue
            if kind in ('rdata', 'data'):       # (check.py's kind_at: the original's section at va decides)
                if rva <= va < rva + rsize:
                    kind = 'rdata'
                elif dva <= va < dva + dsize:
                    kind = 'data' if va < init_end else 'bss'
            lo, hi = bounds[kind]
            if va < lo or va + n > hi:
                err = 'range %08X+%X (%s) leaves its section (gen_scaffold would refuse the build)' % (va, n, kind)
                break
            lst = tree[kind]
            k = bisect.bisect_left(lst, (va, -1, ''))
            js = list(range(max(0, k - 2), k))
            j = k
            while j < len(lst) and lst[j][0] < va + n:
                js.append(j)
                j += 1
            for j in js:
                a, sz, who = lst[j]
                if (a, sz) != (va, n) and who not in own and a < va + n and va < a + sz:
                    err = 'range %08X+%X (%s) overlaps %08X+%X of %s (gen_scaffold would refuse the build)' % (
                        va, n, kind, a, sz, who)
                    break
            if err:
                break
        if err:
            log('FAIL  %s: %s' % (it.stem, err))
            record_bad(it, err)
        else:
            out.append(it)
    log('TIMING preflight %d files %.1f s' % (len(ready), time.time() - t0))
    return out


def fast_prechecks(items):
    """Queue hygiene, then dec.sh for the rest, INTQ_JOBS at once. Returns the ready items."""
    classes()
    seen, ready, todo = {}, [], []
    stems = set(it.stem.lower() for it in items)
    for it in items:
        st = it.stem.lower()
        if st.endswith('_mu') and st[:-1] in stems:
            log('SKIP  %s: twin of %s in this queue' % (it.stem, it.stem[:-1]))
            continue
        if it.name.lower() in seen:
            log('SKIP  %s: same source name as %s in this queue' % (it.stem, seen[it.name.lower()]))
            continue
        seen[it.name.lower()] = it.stem
        if it.old and not it.replace and open(os.path.join(EP1, 'src', it.old), 'rb').read() == open(it.src, 'rb').read():
            log('SKIP  %s: already integrated as src/%s, same content' % (it.stem, it.old))
            continue
        todo.append(it)
    t0 = time.time()
    from concurrent.futures import ThreadPoolExecutor
    with ThreadPoolExecutor(PJOBS) as ex:
        errs = list(ex.map(precheck, todo))
    for it, err in zip(todo, errs):
        if err:
            log('SKIP  %s: %s' % (it.stem, err))
        else:
            ready.append(it)
    ready = drop_overlaps(ready)
    log('TIMING prechecks %d files %.0f s (%d at once)' % (len(todo), time.time() - t0, PJOBS))
    return scaffold_preflight(ready)


def main():
    args = sys.argv[1:]
    size = int(os.environ.get("INTQ_BATCH", "32"))
    specs = []
    while args:
        a = args.pop(0)
        if a in ('--no-final', '--no-split'):
            continue
        if a == '-b':
            size = int(args.pop(0))
        elif a == '-f':
            specs += [l.strip() for l in open(args.pop(0)) if l.strip() and not l.startswith('#')]
        else:
            specs.append(a)
    open(LOG, 'w').close()
    items = [Item(s) for s in specs]
    if FAST:
        t0 = time.time()
        log('MODE  fast (INTQ_MODE=serial: the serial procedure); batch %d, %d..%d; %d MSVC links at once'
            % (size, BATCH_MIN, BATCH_MAX, MSVC_JOBS))
        fast_main(fast_prechecks(items), size)
        snap_barrier()
        for d in glob.glob(os.path.join(MSNAP, '*')):
            shutil.rmtree(d, ignore_errors=True)
        if state['stopped'] and os.path.exists(STOP):
            log('stopped by %s; the tree is consistent' % STOP)
            os.remove(STOP)
        log('TIMING run %.0f s' % (time.time() - t0))
        log('done')
        return
    ready = []
    # (a run with a `!` replacement may move functions between its files: the verdicts wait for plan_moves)
    pairs = ((it, precheck(it)) for it in items)
    if any(it.replace for it in items):
        errs = [err for _, err in pairs]
        pairs = zip(items, plan_moves(items, errs))
    for it, err in pairs:
        if err:
            log('SKIP  %s: %s' % (it.stem, err))
        else:
            ready.append(it)
    batch = []
    for u in units(ready) + [None]:
        if batch and (u is None or len(batch) + len(u) > size):
            process(batch)
            batch = []
        batch = batch + (u or [])
    # (--no-final keeps the last failed build's exe in work/built.exe for
    # inspection; the local project is restored either way, and the next run's
    # sync brings buildroot/ back in step)
    if state['stopped']:
        log('stopped by %s; the tree is consistent' % STOP)
    elif not state['identical'] and '--no-final' not in sys.argv:
        ok, out = finalize(confirm=True)
        log('final build: %s' % ('IDENTICAL' if ok else 'NOT IDENTICAL (see work/intq_final.log)'))
        if not ok:
            open(os.path.join(D, 'work', 'intq_final.log'), 'w').write(out)
    # every run ends with a full-placement build, unless it already failed or was stopped
    if FULLCHECK_EVERY and not state['stopped'] and state['identical'] and state.get('ok_builds'):
        full_check('end of run')
    if state['stopped'] and os.path.exists(STOP):
        os.remove(STOP)
    log('done')


if __name__ == '__main__':
    if os.path.exists(STOP):
        sys.exit('intq2: %s exists from an earlier stop; delete it to run' % STOP)
    try:
        fd = os.open(LOCK, os.O_CREAT | os.O_EXCL | os.O_WRONLY)
    except FileExistsError:
        sys.exit('intq2: another integration holds %s (%s); remove it only '
                 'if that run is gone' % (LOCK, open(LOCK).read().strip()))
    os.write(fd, ('pid %d\n' % os.getpid()).encode())
    os.close(fd)
    try:
        if os.path.isdir(JOURNAL) and any(n.isdigit() for n in os.listdir(JOURNAL)):
            log('previous run did not finish: undoing its %d unconfirmed batch(es)' % undo_all_journals())
            mark_clean()
        elif os.path.exists(DIRTY) and open(DIRTY).read().startswith('journal'):
            mark_clean()      # (a fast run stopped between its last journal's removal and the marker's)
        elif os.path.exists(DIRTY):
            log('previous run did not finish: restoring its snapshot')
            clean_restore()
        main()
    finally:
        os.remove(LOCK)

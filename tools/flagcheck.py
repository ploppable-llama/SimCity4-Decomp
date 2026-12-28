"""Refuse source files whose name or `// flags:` line could reach a command line.

    python tools/flagcheck.py <file> [...]            before compiling one file (tools/dec.sh)
    python tools/flagcheck.py --tree <src dir> [...]   before a build (tools/build.sh)

For "vc6", "vc70" and "icl" sources, text from the first line is pasted into a cmd.exe command: by
tools/dec.sh into the compile batch file, and by reconstruction/build.bat (everything after the
compiler name). Sources come from outside contributors, so such a line must be exactly
"// flags: vc6|vc70|icl [options from the list below]". Lines that select none of these never reach
a command and may carry any comment, but no other compiler name ("vc700", "vc71"): that would silently
compile with cl 13.10. File names also reach batch files. Exit 1 on a refusal.
"""
import os
import re
import sys

# code-generation options only: nothing that takes a path, a macro or a file name
OPTION = (r'/(?:O[12dgistxy]|Ob[0-2]|Oy-|G[567FsyfdrzX]|GR-?|M[TDL]d?|Zl|Zp(?:1|2|4|8|16)|EHsc|J|W[0-4])')
STRICT = re.compile(r'// flags:[ \t]+(?:vc6|vc70|icl)(?:[ \t]+%s)*[ \t]*\r?\Z' % OPTION)
FLAGS = re.compile(r'\s*//\s*flags:(.*)', re.S)
STRICT_SETS = ('vc6', 'vc70', 'icl')     # folders under src/ whose files must have such a line
NAME = re.compile(r'[A-Za-z0-9_][A-Za-z0-9_.\-]*\Z')


def selects_other_compiler(line):
    m = FLAGS.match(line)
    return bool(m) and bool(re.search(r'(?<![A-Za-z0-9_])(?:vc[0-9][A-Za-z0-9_]*|icl)(?![A-Za-z0-9_])', m.group(1), re.I))


def problem(path, must_be_strict=False):
    """-> why this file is refused, or None."""
    if not NAME.match(os.path.basename(path)):
        return 'file name has characters outside A-Z a-z 0-9 _ . -'
    with open(path, 'rb') as f:
        lines = f.read(65536).decode('latin-1').split('\n')
    first = lines[0]
    # build.bat reads the first non-empty line, layout.py allows leading blanks: look at both
    nonempty = next((l for l in lines if l.strip()), '')
    if must_be_strict or selects_other_compiler(first) or selects_other_compiler(nonempty):
        if not STRICT.match(first):
            return ('a vc6/vc70/icl source must start with "// flags: vc6|vc70|icl" followed only by compiler options '
                    'from tools/flagcheck.py; got %r' % (first if first.strip() else nonempty)[:100])
    return None


def tree_problems(root):
    for d, _, files in os.walk(root):
        parts = os.path.relpath(d, root).replace(os.sep, '/').lower().split('/')
        for f in files:
            if f.lower().endswith(('.c', '.cpp')):
                p = os.path.join(d, f)
                why = problem(p, must_be_strict=parts[0] in STRICT_SETS)
                if why:
                    yield p, why


def tree_problems_parallel(roots, jobs=16):
    """tree_problems over several roots, the same result in the same order; the files are read by
    `jobs` threads (11 Dec: ~26,000 opens took ~4-10 s serially, before every pre-check and build)."""
    todo = []
    for root in roots:
        for d, _, files in os.walk(root):
            parts = os.path.relpath(d, root).replace(os.sep, '/').lower().split('/')
            for f in files:
                if f.lower().endswith(('.c', '.cpp')):
                    todo.append((os.path.join(d, f), parts[0] in STRICT_SETS))
    from concurrent.futures import ThreadPoolExecutor
    with ThreadPoolExecutor(jobs) as ex:
        whys = list(ex.map(lambda a: problem(*a), todo))
    return [(p, why) for (p, _s), why in zip(todo, whys) if why]


def main(args):
    if args[:1] == ['--tree']:
        bad = tree_problems_parallel([root for root in args[1:] if os.path.isdir(root)])
    else:
        bad = [(p, why) for p in args for why in [problem(p)] if why]
    for p, why in bad[:20]:
        print('error: refused %s: %s' % (p, why))
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))

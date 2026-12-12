# Agent guide: matching a function

The method that works, in order. Each step names the doc to read when you
get stuck there.

1. **Read the packet** (`.local/work/<VA>/<VA>.txt`): size, status, the
   current best draft's diff, the assembly, Ghidra pseudocode, notes from
   earlier attempts (`tried` lists levers that did not help: do not repeat
   them).
2. **Check the draft against the assembly first.** Drafts often have real
   bugs: uninitialised reads, swapped parameters or constants, wrong
   offsets, code after return, wrong loop tests, wrong callee calling
   conventions (`add esp,N` after a call tells you cdecl), double
   destructors. Arguments pushed before an inner call often belong to the
   outer call: count pushes against each call's `add esp`/`ret N` (Ghidra and
   drafts often get this wrong). A clean rewrite from the assembly often matches outright.
3. **Get the types right.** Typed structs with named fields instead of
   `*(int*)(p+0x1c)` casts; the real STLport 4.6.0 containers
   (`<vector>`, `<map>`, `<list>`, `<string>`) instead of hand-written ones;
   real classes with ctor/dtor where the original has them. Copy types from
   a matched file of the same class (`reconstruction/src/<set>/<Class>/`).
   Read float constants and strings from the binary (`python tools/wk.py rd <addr>`).
4. **Then the order levers** (`work/burn/RULES_1126.md`): register choice
   follows use counts and declaration order; named locals for call
   arguments; statement order; block-scoped locals; `__forceinline` helpers
   for block layout.
5. **Stuck on one pattern?** Search the knowledge docs for it:
   - `work/cookbook/cookbook.md`: numbered rules with examples
   - `work/gx/TECHNIQUES.md`: by topic (signatures, classes, slots, loops, floats)
   - `work/HANDBOOK.md` section 10: the codegen catalog
   - `work/BRIEF_near.md`, `work/gx/BRIEF_gmatch.md`: more levers for near misses
   - `work/bt/*_report.md`: recent "Reusable rules"
   - `docs/gimex_build.md`: functions at 0xA05400-0xA62000 (Gimex, Intel C++): the
     original module and command line (the packet names both)
6. **Stop and move on** after about 6 variants without progress; submit an
   improvement if `rel` went down.

## Tools you may use

| Command | What |
|---|---|
| `./sc4 check <file>` | compile in the container, grade each function |
| `python tools/var.py diff <file> <VA>` | full side-by-side diff of one function |
| `python tools/wk.py vt Name 14:"virtual int Get(int a);"` | struct with dummy virtuals up to the slots you need |
| `python tools/wk.py rd <VA>` | float/double/string at a data address |
| `python tools/wk.py sib <VA>` | matched relatives of a function, to copy from |
| `python tools/wk.py perm base.cpp out.txt` | one variant per order of marked statements |
| `python tools/fndb.py show <VA>` | everything recorded about a function |
| `./sc4 release <VA>` / `./sc4 note <VA> "..."` | give a function back; `next` then leaves it out for 12 hours (`--include-released` deals it anyway) |
| `./sc4 submit ... --dry-run` | grade and run the pre-checks, print where it would be filed, write nothing |
| `./sc4 submit <file> <helper VAs> --with-caller <VA>` | file-static register-argument helpers that MATCH while their caller does not: filed as an improvement recording the helpers' matches |
| `./sc4 submit <file> <VAs> --replaces-volatile "<why>"` | a clean match for every function of an integrated source that uses volatile/`__asm`/`_emit`: replaces that source |

Write your own small variant scripts in `.local/` if you need them.

## Library code (STLport templates and the like)

A function that is an instance of a library template (an STLport
`basic_string`, `vector`, `_Rb_tree` member, ...) is written as the real
template, instantiated, and bound to its address with a hint line in the file:

    // @place 00680BB0 ?find_last_of@?$basic_string@...@QBEIPBDI@Z

(the original's mangled name). Without it nothing is bound and `check` prints
`== 0 matched, 0 different`. Examples: `grep -rl "@place" reconstruction/src/game/std`.

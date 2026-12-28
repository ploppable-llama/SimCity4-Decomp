# Open integration and tooling issues (kept by the integrator; newest first)

Format: id, status, what, where, next step. Update in place; move done items to "Closed".

## Open
- I-28 (13 Dec, done) f1-a + c4-a filings (ploppable-llama), queue work/gx/q_sub12130553.txt: 2 match files
  00690270/006902D0 (cSC4BudgetSimulator GetEstIncome/GetEstExpenses, 172 B, were scaffold) 2 OK, 0 FAIL,
  CMP-IDENTICAL (06:01), fullverify IDENTICAL. Game 2,191,232 -> 2,191,404 B (48.95%), +172 B. 19 improved
  near misses to dec/sub12130553_*_nm.cpp, each re-checked first (.local/intc6/recheck.log): all lower rel
  than the recorded best except 006F9670 (0.234 vs 0.207), accepted because the recorded best
  dec/gm1515_006F9670.cpp uses volatile in code (submit's baseline rule: a volatile best does not count; not
  the --replaces-volatile route, which is for integrated sources). Grading oddity: 8 c4-a VAs (00851960
  00851E20 00852780 00852C80 008535B0 00853A20 008542A0 00854750) had fndb status near with rel 1.000 / score
  4 from 1-byte prmb_*.c stubs (regraded now: rel 0.982 rough); their new drafts (rel 0.31-0.45) set them to
  rough/draft, so near-or-better fell 67.77 -> 67.75% though every rel improved. Next: find why a stub got
  status near (fndb/regrade). Held aside and returned: merge/0089F6B3. Nothing arrived during the run.
  dec/ untracking 24: 0 suspects (untrack.py).
- I-27 (13 Dec, fixed) Tool fixes for waves c2-c4 (tools/sc4.py, tools/pkt.py; backups .local/backup_tl/*.1213,
  tests .local/tests/t_tl1213.py, t_fndb_race.py). (1) `next --from` now deals asm-allowed (mmx/asmok) VAs and
  reserves them; queues/lanes still leave them out; packets print an "asm policy:" line for asmok VAs.
  (2) `--lane clone` never dealt the fresh tier (score 999, cut by the 40-easiest pool): the batch is now split
  over the tiers by size (`--tier T` for one tier); fresh smallest first; families/template groups dealt
  together, lead first; the packet names lead and members. (3) "not a function start" for VAs that are in
  fndb.tsv: readers read the file unlocked while fndb.py rewrote it in place (repro: 4/15 unlocked reads
  miss the row); sc4/pkt now read under work/fndb.tsv.lock and retry a cut-off read. (4) packets mark cut
  notes, list pending submissions/notes files; `./sc4 packet <VA> --notes` prints all in full. (5) ./sc4 is
  sh (WinError 193 from subprocess), bare sc4.cmd not found (WinError 2): documented in AGENTS.md.
  (6) `status-of` shows asmok and clone tier/family (lead VA) or template.
- I-26 (13 Dec, done) Wave c4-a continued (ploppable-llama, still filing), queue work/gx/q_sub12130433.txt:
  60 match files (MMX span blenders 0x8573E0-0x864A90 via sc4_mmx.h) 60 OK, 0 FAIL, CMP-IDENTICAL (04:39),
  fullverify IDENTICAL. Game 2,173,065 -> 2,187,565 B (48.87%), +14,500 B = the 60 functions' sizes exactly
  (all were rough before, none match). 1 improved near miss to dec/: 00850620 rough 1.000 -> near 0.089
  (re-checked). The integrator ran all its steps itself this time (nohup, waited for exit). Held aside and
  returned: 14 improved files 00850AA0-00854C50 that arrived after the snapshot, note
  00850620_20261213043403.txt, merge/0089F6B3. dec/ untracking 46 drafts: 0 suspects (untrack.py).
  Integrator-side gotcha (not a tool bug): submit seems to write files by rename with an earlier mtime, so a
  file can be newer than a `ls` snapshot while carrying an older mtime; compare size+mtime, not mtime order.
- I-25 (13 Dec, done) Wave c4 (ploppable-llama; c4-b finished, c4-a still filing) integrated, queue
  work/gx/q_sub12130406.txt: 125 match files (MMX span blenders through sc4_mmx.h MulColor/SC4_EMMS,
  __forceinline helpers, no raw __asm; sc4_mmx.h unchanged, tools/mmx_equiv.py OK) 125 OK, 0 FAIL,
  CMP-IDENTICAL (04:18), fullverify IDENTICAL. Game 2,137,753 -> 2,173,065 B (48.54%), +35,312 B = the 125
  functions' sizes exactly (none had status match before; c4-b 35 fns 13,392 B at 0x831-0x846, c4-a 90 fns
  21,920 B at 0x855-0x863). 008603E0 arrived after the snapshot, between the last aside sweep and the
  integrator's listing, and went in with the rest (matched, identical). 0085F780 (rewritten 4 s after the
  snapshot), 8 later c4-a matches and 0089F6B3 (merge) were held aside and returned. 46 improved near misses
  to dec/ (each re-checked: lower rel than the recorded best; 44 near, 00850100 draft 0.322, 00853ED0 rough
  0.627). Nine are --fixes-bug 4444 packs (00848260 00848630 00849390 00849DE0 0084A2C0 0084B270 0084C270
  0084D1A0 0084DC20): verified, the original listing masks 0xf000/0xf00 on the store, the replaced c3 drafts
  (dec/sub12130234_*_nm.cpp, rel 0.119-0.143) pack 1555 (0x8000/0x7c00/0x3e0) and the new ones pack 4444.
  The `./sc4 integrate` shell was stopped by the agent's own 10-minute timeout right after job.sh finished;
  the remaining steps (fndb scan --new, regrade.sh, git_dec.py, readme) were run by hand in the same order.
  dec/ untracking: c3 untracked 96 and c4 153 drafts; checked against fndb before/after (.local/intc4/untrack.py):
  every one is the superseded best of a function now covered or whose new best draft is tracked (0 suspects).
 Wave c3 (ploppable-llama; c3-a, plus c2 leftovers 00838B30 00839960 0083A830 0083B640
  0083D1D0; c3-b filed no files) integrated, queue work/gx/q_sub12130234.txt: 78 match files (MMX span
  blenders via sc4_mmx.h MulColor/SC4_EMMS, per-file __forceinline Expand/Unpack1555/Pack1555/Pack565
  helpers, no flags line) 78 OK, 0 FAIL, CMP-IDENTICAL (02:41), fullverify IDENTICAL; no duplicate-symbol or
  alignment trouble (helpers are all __forceinline, no plain file-scope functions). Game 2,109,588 ->
  2,137,753 B (47.75%), +28,165 B = the 78 functions' sizes exactly (none had status match before).
  22 improved near misses to dec/ (all recorded bests were rel 1.000; new 0.013-0.287, 20 near, 2 draft:
  0085D830 0.287, 00862700 0.268). tools/mmx_equiv.py and --cpp: ALL OK. 0089F6B3 (merge) held aside and
  restored, still waiting.
- I-23 (13 Dec, watch) Wave c2 (ploppable-llama) integrated, queue work/gx/q_sub12130135.txt: 13 match files OK,
  0 FAIL, CMP-IDENTICAL, fullverify IDENTICAL; game 2,107,996 -> 2,109,588 B (47.13%), +1,592 B = the 13
  functions' sizes exactly (none had status match before). The five MMX blenders (0085B6C0 0085BFE0 0085D260
  0085DB60 0085E450) go through sc4_mmx.h MulColor/SC4_EMMS (guard inside the header, no raw `__asm` in the
  files): accepted and byte-identical. Six vc6 Miles files went in with their `// flags: vc6 ...` line unchanged.
  9 improved near misses to dec/ (all beat the recorded best). Watch: the regrade records 008664F0 at rel 0.150
  and 00866910 at 0.227, while `./sc4 check` of their own submission files gives 0.050 and 0.115 (the multi-
  function Miles files grade differently per file); 0089F6B3 (merge) and late arrivals (match 00839960,
  improved 00862700, plus 00838B30 0083A830 0083B640 0083D1D0) were not part of this run.
- I-22 (13 Dec, held) Clone-lane match files 0040D9D0 (_M_erase, 51 B) and 0040E440 (map::erase, 70 B) were
  not integrated: both VAs are already placed by src/game/cSC4Advisor/SC4Advisor.cpp (recovered under I-21);
  a second placement would collide. Files kept in .local/intclone/held/; drop them unless SC4Advisor.cpp loses
  those placements again. Same run (queue work/gx/q_sub12130115.txt): the other 14 clone files, 38 functions,
  1,720 B (none had status match before), 14 OK incl. the multi-function files 005958E0 (11 fns) and 008665A0
  (8 vc6 Miles fns), CMP-IDENTICAL, fullverify IDENTICAL; game 2,106,276 -> 2,107,996 B (47.09%).
- I-21 (13 Dec, fixed; watch) Unexplained drops in "game integrated" (README / tools/mkreadme.py = fndb status
  covered + match). (Numbered I-19 at first; I-19 is the clone lane's.)
  FIXED 13 Dec: tools/check.py keeps a set `bound_only` (names whose known_at entry comes only from a
  symbols.txt binding; dropped again when another source's map S line places the name) and skips the
  "library already supplies it" shortcut for them (backup .local/backup_ck/). tools/intq2.py: register /
  register_many record the source's decompiled.txt text rows before filtering them, and register fails with
  `LOSS re-registration places N function(s) fewer ...` when the re-registration places fewer
  (INTQ_ALLOW_LOSS=1 accepts; since 28 Dec a move to other files of the same run passes, see the end of
  this item). Filtering the source's bindings out of symbols.txt was not done: symbols.txt rows
  carry no source tag. Tests: .local/tests/test_rereg_keeps.py (compiles a copy of an integrated source,
  re-registers it against private copies of the binding files with old and new check.py; SC4Advisor.cpp: old
  loses the 8, new keeps all 47) and 32 other sources (20 random + 12 with >= 8 functions): MATCH/PLACE lines
  identical old vs new. Audit (.local/tests/audit_lost.py: text VAs any earlier decompiled.txt state (git
  history, intq2_snap, .local/prof, intv3 before) placed that nothing places now): 2 sources, 10 functions,
  384 B: SC4Advisor.cpp (8, 305 B, this cause) and o1/std/GZWinListBoxSort.cpp (2, 79 B: 009C9DDB _List_base
  ctor, 009CA01B list::erase; another cause: merge 009C94AD's file had dropped `template class
  std::list<cLBItem>;` and the two @place hints). Both re-integrated (queue work/gx/q_fx1213.txt,
  dec/fx1213_*.cpp, the second with the two lines restored).
  Integrators: when reporting a wave's gain, subtract functions that already had fndb status `match` before the
  run (they move match -> covered without raising the headline; see (b): 006457E0 and 0058E720, 628 B).
  Two causes, both found exactly (.local/intv3/cmpdb.py, m2c.py, qsum.py compare fndb snapshots):
  (a) Wave v2 (2,104,047 -> 2,103,906 B although +164 B integrated): a real loss of 305 B. The merge 00413730
  re-registered src/game/cSC4Advisor/SC4Advisor.cpp (`dec/mg12122101_00413730_m.cpp:!SC4Advisor.cpp`); its
  re-run of tools/check.py no longer PLACEd 8 code COMDATs the first registration had placed: 0040D9D0 _M_erase
  (51), 0040DE90 _M_find (144), 0040E440 map::erase (70), adjustor thunks 0040F370/0040F380/0040F390 and
  0057DB80/0057DB90 (8 each). Since the first registration the derived advisors (SC4AdvisorCitySituations,
  Finance, Safety, Traffic, Utility, PRM_004137C0_M) had added absolute bindings for these names to
  reconstruction/symbols.txt at the same address; check.py's `known_at` includes symbols.txt, and the branch
  `if t.comdat_sel == 2 and known_at.get(t.label()) == tva` (meant for "the library placement already supplies
  this COMDAT") then drops this file's copy and binds it. intq2.register filters only decompiled.txt /
  symbols_src.txt rows of the source, not those bindings. The build stays identical (the scaffold supplies the
  original bytes), so nothing fails: the code is simply no longer from source. Any merge or `!` replacement of
  an integrated source can lose placements this way.
  Fix (tested in memory first; applied 13 Dec, see FIXED above):
  track names whose known_at entry comes only from symbols.txt (`bound_only`; discard a name when another
  source map's S line or library defined.txt places it) and skip the shortcut for them
  (`... == tva and t.label() not in bound_only`). .local/intv3/fx/run_fix.py runs check.py with this patch:
  on work/mg12122101_00413730_m.obj it PLACEs all 8 again (25 PLACE lines vs 17, same sizes as HEAD's
  decompiled.txt rows; no WRONG/CONFLICT/UNPLACED). Coexisting placement + binding is what HEAD already had
  (--defs writes `X` lines so no absolute symbol is emitted for names the file defines). Recovery after the
  fix: re-integrate SC4Advisor.cpp unchanged as `dec/<copy>.cpp:!SC4Advisor.cpp` (+305 B game).
  (b) PR #19/#20 (+3,783 B headline vs 4,411 B in the intq2 tally): no loss. The 4,411 B is the MATCH bytes of
  the 16 OK items minus the merge base's already covered 006695A0/0066AB50 (912 B). Two of its functions were
  already counted as status `match` (an exact match in a dec/ improved file, counted as integrated by
  definition): 006457E0 (409 B, MATCH in dec/sub12030252_006457E0_nm.cpp) and 0058E720 (219 B, MATCH in
  dec/sub12120006_0058E720_nm.cpp, PR #14). 409 + 219 = 628 B exactly. Integrating a `match`-status function
  moves it to `covered` and does not raise the headline; the integrator's byte tally should subtract them
  (compare fndb status before the run) when reporting the gain. Also checked: no superseded.tsv row drops a
  MATCH (006C3B10 is still `match`), no VA left the integrated set between HEAD and 12 Dec 21:05 except (a).
  Wave v3 (13 Dec): +2,065 B = 811 + 753 + 501 exactly (2,103,906 -> 2,105,971), no losses.
  28 Dec: moves. The guard refused every re-registration that gives functions to other sources. In serial mode
  (INTQ_MODE=serial) queue the shrinking source (`x.cpp:!Old.cpp`) and all files that take its functions in one
  run; no declaration, any order. intq2.plan_moves re-checks the other files with check.py's new `--free <VAs>`
  (the addresses given up count as unplaced) and groups the old source with those that then match or place them.
  A function without a taker or with two, or a file that does not check, refuses the whole group before the tree
  is touched (`SKIP ... MOVE refused`, naming the VAs). The group is registered together (batches and the
  bisection never cut it), then moves_error reads decompiled.txt: every function given up must be placed exactly
  once, by another source of the group, or the snapshot is restored; so does a failed registration or build. A
  loss with no taker in the run is refused as before. Fast mode does not move: LOSS / TAKEN as before.
  First use: the asm thunks of SCLuaThunksAsm.cpp and GDriverDDThunks.cpp, GZCOMLibrary2.cpp (81 functions).
- I-18 (12 Dec, fixed; watch) Intel C++ switch jump tables: icl emits a switch's table into the object's plain,
  symbol-less, non-COMDAT `.data1` section (32-byte aligned, zero padded; the original has them packed the same
  way, e.g. 00A25EA0's table at 0xBBDD40, 0x60 bytes incl. padding). tools/check.py refused every non-COMDAT
  reference target ("uses non-COMDAT .data1 (.data1); avoid file-level statics"), so `./sc4 check` said
  UNPLACED with identical code bytes (PR #23 note on 00A25EA0; earlier m2-a note). objplace/gen_scaffold already
  handle `.data1$<VA>` (place.py does it for library float packets), so only check.py was in the way. Fix
  (backup .local/backup_pr23/check.py): a non-COMDAT `.data1` data section with no external symbol may be a
  placement target like a COMDAT (same data_matches / one-address checks); kind_at returns `data1` for it in the
  original's .data1, so the map line is `S .data1~1 .data1$<VA>`, the PLACE line and --ranges say `data1` (the
  intq2 overlap precheck and gen_scaffold's data1 holes take it as is). Test: 00A25EA0 (96 B, switch on 17
  cases) MATCH, integrated alone, CMP-IDENTICAL + fullverify IDENTICAL. Caveat: the section is always linked; a
  file with an icl switch function that does not match would still link its table unplaced (no such file
  integrated now).
  I-18b (13 Dec, fixed) TU-static data: a file's statics (`static float k = 0.0625f;`, static consts and
  tables, $SG literals) sit in its plain non-COMDAT `.data`/`.rdata`/`.bss` section without an external
  symbol; check.py refused it the same way. Fix (tools/check.py only, backup .local/backup_sd/check.py):
  static_data_problem() lets such a section (statics only, no external symbol) be placed as a whole at the
  address the original code's operand implies (all references must agree on one base, so two statics of
  one section work when the original has them at the same distance), when its bytes (zero for .bss) equal
  the original's there, the kind agrees (bss with bss, data/rdata with data/rdata) and no other source or
  placed code overlaps it. Map: `S <static name> .data$<VA>` (or .rdata$/.bss$) plus `L <static name>`
  (keeps mkincludes from writing /INCLUDE for a non-external name: without it an .rdata static failed the
  lld precheck with "undefined symbol: _kMaxDrop"). A static another source already places at that very
  address (a sibling function's file, header-static copies) is used through the COMDAT alias path:
  `R <name>`, `N <name> <name>$<VA>`, binding `<VA> D <name>$<VA>`. Not done: splitting one section
  whose statics the original keeps apart (define only the statics the function needs, or all of the TU's
  in original order). Tests: regression on 61 random integrated sources + 00A25EA0: PLACE/MATCH/map
  identical (no integrated source had a non-COMDAT data section before); integrated 00753210 (static
  placed), 00752E80 (alias path), 004593B0 + 00459F30 (cSC4City, gCellsPerUnit 0xB07F28), 00695610
  (0xB0D1DC), 005D4A20 (.bss static 0xB23020), 00537130 (.rdata kMaxDrop 0xA98F9C; compare written
  against the literal, address of the static): all CMP-IDENTICAL, fullverify IDENTICAL. Maps of
  00753210/004593B0/005D4A20/00695610 were written before the L line (harmless for .data/.bss).
  I-18c (28 Dec, fixed) unreferenced icl constant pool: icl keeps a plain .data1 pool even when every use was
  folded into an immediate, and the section is always linked, so it shifted .data1 (00A63EE0: 0.4f, 0.3f at
  00BBEE80). tools/check.py now places such a section (non-COMDAT, no relocations, no external symbol, at least
  8 bytes, not all zero, file fully matched) where its bytes occur exactly once in the original's .data1. Old
  and new check.py gave the same output, map and registration on 66 integrated icl sources; 00A63EE0 integrated
  alone, CMP-IDENTICAL. A 4-byte pool is still not placed: change the source (00A08270: float instead of double).
- I-13 (12 Dec) Merge submissions: `./sc4 integrate` could merge none of the 6 (all "needs a manual merge").
  Causes and what was done (all 5 integrable ones integrated by hand, queue work/gx/q_i05mg.txt, CMP-IDENTICAL):
  (a) tools/tumerge.py renamed colliding class names but not the mangled names in `// @place` lines (the code
  only had a comment for it): fixed (backup .local/backup_i05/tools/tumerge.py) -> 006632B0 + 006819E0 merged
  into GM1748_004B5CA0_MU.cpp in one tumerge call.
  (b) a base wrapped in `namespace X { ... }` is one chunk for tumerge, so the new block is dropped as
  "already in base" (008883F0 into DX7Driver69.cpp): merged by hand (block inserted before 00888590).
  (c) `merge-vas` is not passed to tumerge as `file@VA`, so a file full of near misses brings them all in
  (0089F6B3/008A0B02 files): run `tumerge.py <base> sub.cpp@<VA>`. Next: let cmd_integrate pass `@<merge-vas>`.
  (d) 008A0B02 renamed its GlyphClass (the base's layout differs but its fields are unused): base struct replaced.
  (e) 009AADB3 matches only with the comparator body (0x009A8888, base GZWinGridPool.cpp) in the same file
  under the name SortCmp: the base's cGridSortCompare was replaced by the submission's SortCmp (same code).
  Also: codeseg_split (I-01) silently skips multi-function files with C++-named hints (no error, as I-01
  claimed): sub12110815_00A64840_m (cMpegBase ctor+dtor) failed the pre-check (GM119 first-diff) for that
  reason; fixed with explicit `#pragma code_seg` per function (dec/i0512_00A64840c.cpp, integrated).
  Tool fixed 12 Dec (I-09 agent, tools/intq2.py): codeseg_split now reads C++ hints (?f@Cls@@, ??0/??1
  ctor/dtor, common operators, global ?f@@YA) and splits ordinary out-of-class definitions (the original
  sub12110815_00A64840_m comes out identical to the hand-made file); in-class/inline/template ones are left
  alone. A candidate it cannot find (macro-generated, overloads) fails the precheck as "CODESEG ..." and is
  recorded in work/intq_bad.tsv; a second net after dec.sh fails any file whose object still holds >= 2
  hinted ordinary functions in plain .text. Tests: .local/i13test/t_cs.py; no verdict change on all 13,534
  integrated sources and 78k dec files except the 3 known split cases.
  git_dec.py in the first `./sc4 integrate` run failed ("git rm failed": dec/mg12112103_*_m.cpp and
  dec/sub12112103_00A79118_m.cpp have staged content differing from file and HEAD): left as is, not staged.
  Tool follow-up 12 Dec (ploppable-llama; backups .local/backup_i13/tools/): (c) done: cmd_integrate passes
  `submissions/merge/<f>@<merge-vas>` (comma list; tumerge accepts `file@VA1,VA2`), so only the listed functions
  come in; a NOT READY merge no longer leaves its dec/mg<stamp>_*_m.cpp behind (the ~30 old dec/mg*_0089F6B3 /
  008883F0 files are such leftovers). (b) done: tumerge splits `namespace X {` / its `}` into chunks of their own
  and puts new chunks from inside X in front of the base's closing brace; a function the base declares but does
  not define keeps its name (was renamed `_<VA>`); a new copy of a class the base defines whose name is a header
  name (cannot be renamed) is dropped, the base's wins. Tests: .local/tests/test_tumerge_i13.py [--compile]
  (008883F0 merged into a copy of DX7Driver69.cpp without that block: 29 matched, 0 different against the
  integrated file; 0089F6B3@VA keeps 1 of 22 blocks and is NOT READY: MISSING 0089F6B3, as I-14 expects).
  codeseg_split (intq2.py, not changed here): the owner's 12 Dec version already rewrites C++-named hints
  (`?name@Class@@`, ??0/??1) and returns an error (CODESEG ...) instead of skipping when a hinted function
  cannot be found or classified; checked on dec/sub12110815_00A64840_m.cpp (cMpegBase ctor+dtor: both get
  `.text$00A64840` / `.text$00A648A0`, no error). So the change I-13 asked for (error or auto-pragma instead
  of a silent skip) is in place; `./sc4 check` and `submit` see it through intq2.precheck (Item.cs_error).
  Left for the intq2 owner only if wanted: a hinted name used in the file but not found is an error, a hint
  whose name the file never mentions is skipped as stale (dec.sh says NOHINT); that stays a silent skip.
  (b)-(c) remaining: I-14 (0089F6B3) still needs a matching caller.
- I-14 0089F6B3 (ParseInt, 64 B, t1.c): a file-static with register arguments; MATCHes only when its callers
  (T1Decode 0089F8B5, T1Find, T1ReadInfo, T1ReadSubrs, ... all DIFF) are in the same file. Not integrable until
  one caller matches. Submission left in submissions/merge/0089F6B3.cpp (`./sc4 integrate` will keep
  reporting it as a manual merge).
- I-15 GM174 pair 00A72160 / 00A722A0 (`_$E1` of the global ZRS strings "Radio\Stations\" and
  "Region\Music\"). The drafts define the global (`__declspec(allocate(".data$si2"))`), which shifts .bss (first
  diff GM174_005055F0+1, its guard 0xB22744). Their `_$E2` dtors 00A7B200/00A7B220 are integrated as plain
  functions (I-04 style). The init as a plain function with placement new on an extern global: rel 0.391,
  with `__forceinline` ctors rel 0.219 (one extra stack slot, extra zero stores); .local/i05/i05_00A72160_b.cpp.
  Still in work/intq_bad.tsv (sub12112103_00A72160_m, sub12112103_00A722A0_m).
- I-03 (closed 12 Dec) STLport init/term thunks at 0xA795C0-0xA79750 / 0xA7F820-0xA7F960. The globals
  belong to placed library objects (locale_impl, iostream, ...). Those objects also hold the thunks (.text$yc/yd
  `_$E<n>`), but place.py leaves them out ("-" in place/libs/*.map: reachable only from the removed .CRT$XCU).
  The tooling route (teach place.py to place .text$yc/yd and rerun tools/sync_place.sh) was NOT taken: it
  regenerates every library map and the scaffold, and 49 such thunks in 10 library maps would need checking.
  Source route used instead: each thunk is a plain function on an *extern* global (placement new on the
  global for the ctor, explicit `g.~T()` for the dtor, `#pragma vtordisp(off)` for the virtual-base
  streams), so no global is defined and nothing overlaps the library's data. Integrated dec/i0312_*
  (20 functions, 486 B, CMP-IDENTICAL). The last three, 00A7F8C0/00A7F8E0/00A7F960 (wcerr/wclog/wcout
  dtors), failed with an invented class: its vtable COMDAT landed at 0xAE4D64, inside fstream.obj's
  basic_ostream<unsigned short> vtable 0xAE4D60+8. Fixed by writing them on the real STLport type
  (`#include <ostream>`, `namespace _STL { extern wostream wcerr; }`, `_STL::wcerr.~basic_ostream();`):
  the vtable and globals then bind to the library's own (defined.txt). Needs `// flags: eh`: without /EHsc
  cl inlines ~basic_ios (extra store, jmp to ~ios_base). Queue q_i0312b, 3 OK, 84 B, CMP-IDENTICAL,
  fullverify IDENTICAL. (work/intq_bad.tsv still lists the old i0312_00A7F8C0 sha: stale, harmless.)
- I-04 (mostly done 12 Dec) Destructor thunks with no ctor thunk (static locals inside larger functions).
  They do not need their function: a plain `void __cdecl f()` with `// @place <VA> ?f@@YAXXZ` on an extern
  global matches (callers keep the absolute address; GM1397's SLStrDtor binding to 0xA7A320 still works).
  Generated .local/i02/gen04.py / gen04b.py + 4 by hand; integrated dec/i0412_* (112 functions, 2920 B,
  CMP-IDENTICAL). Open: 00A7B120 (array-of-4 RZString dtor loop, rel 0.333: counter in edi vs our ebx,
  pointer offset; 5 loop shapes tried). Note: a caller later written with a real function-local static would
  produce its own `_$E` thunk at the same VA: write it with an explicit atexit(extern) instead (as GM1397 does)
  or merge.
- I-07 Register-argument families that need caller+helpers in one file: 0067E140, 0089CD4B,
  0067C8C0/0067DA00 (merge into the 0067C380 source).
  Status 12 Dec: not cheap, not attempted; notes left (submissions/notes/*_20261212*). 0067E140 needs a clean
  file-static 0067DFD0 first (only volatile draft is near); 0089CD4B needs caller 0089D56A + Cmap_ComputeIndex
  in one file; 0067C8C0/0067DA00 unchanged at rel 0.22/0.27 (start files listed in the notes).
- I-08 PR #17/#18 (noratheexplora): integrated 12 Dec (queue q_sub12121142, 35 match files, 35 OK,
  CMP-IDENTICAL, fullverify IDENTICAL; 38 functions / 9049 B incl. 00429080, 0063E340, 007A6290 from the same
  files); 56 improved files into dec/sub12121142_*_nm.cpp, 30+2 notes recorded. None held (all lower rel, or
  --fixes-bug 004F2140 (004F35F0 0.126->0.140) / --cleaner 0084FDC0). Open: matches inside improved files not
  integrated: 004F2140/004F21B0 and 00660E60 are file-static helpers (keep.py MISSING without their callers
  004F35F0 / 00660E80, both DIFF). 006457E0: integrated with PR #20 (SUB12121206_00644FD0_MU.cpp). 006C3B10
  (109 B): a register-argument file-static, integrable only with its caller 006CBF40 (near, rel 0.037,
  dec/sub12121142_006CBF40_nm.cpp) once that matches; a match-only copy does not work (rel 0.53 alone).
  0067C8C0/0067DA00 are improvements (rel 0.135/0.244), not matches: no merge into GM1342 needed yet.
  PR #19/#20 (noratheexplora): integrated 12 Dec (queue q_sub12121206, 15 match files + merge 00685AE0 into
  SUB12030113_006695A0_MU.cpp via the normal tumerge flow; 16 OK, CMP-IDENTICAL, fullverify IDENTICAL; 19
  functions / 4411 B incl. 00425EA0, 0058E720 and 006457E0 from the same files). 40 improved files into
  dec/sub12121206_*_nm.cpp (004DEDF0 fixes-bug; 007E4800/0081F180 replace volatile bests, both beat the best
  clean draft), 16 notes recorded. Held (.local/pr1920/held/): 004CDF80.cpp (004CE320 0.409 vs clean gm1017 0.27;
  also carries 004CE440 0.145 < 0.154) and 004EDE20.cpp (helper MATCH, caller 004EE560 0.287 vs clean if_ 0.27):
  both would supersede the volatile best with a draft worse than the best clean one.
  PR #23 (noratheexplora, batch 22; mirror 46117373): integrated 12 Dec (queue q_sub12121952, 27 match files,
  27 OK, 0 FAIL, CMP-IDENTICAL, fullverify IDENTICAL; 27 functions / 9444 B). 8 improved files into
  dec/sub12121952_*_nm.cpp, 3 notes recorded (fndb). No collisions; nothing held. 0047F750.cpp carried our old
  draft's provenance trailer (wave11-d / fixes-bug / improves): dropped in the copy (comments only, still MATCH).
  Its note on 00A25EA0 (icl switch table in .data1, UNPLACED) led to I-18; 00A25EA0 itself then integrated as a
  test (queue q_sub12122011, CMP-IDENTICAL, fullverify IDENTICAL). submissions/merge/0089F6B3.cpp is still the
  old I-14 leftover (NOT READY on every run).
  Wave v3 (ploppable-llama, v3-a/b/c): integrated 13 Dec (queue q_sub12130045, 3 match files 0077B960 811 B,
  00646D00 753 B, 00645370 501 B: 3 OK, CMP-IDENTICAL). 7 improved files into dec/sub12130045_*_nm.cpp, all now
  the fndb best_file: 0063D080 0.054->0.018, 00714740 0.238->0.006 and 00714BE0 0.209->0.010 (both carry the
  integrated register-convention helper 0070DE70 from SUB11301925_0070DE70_MU.cpp: `needs-merge-with` line;
  improvements, not matches), 0077A6F0 0.251->0.128 (--fixes-bug), 007103B0 0.225->0.153 (the 0.07 prmb draft
  is volatile), 00645AC0 --fixes-bug 0.343 vs 0.323 (verified with ./sc4 asm: the recorded prmb draft's Cells
  is vtable slot 24 = +0x60, the original calls +0x5c; it also applies the z min/max after the box test),
  0077A960 --cleaner (same 0.093; note the recorded best was already volatile-free via devol-tool: the new file
  drops the unused generated vtable types and artificial scopes). 16 notes recorded. Nothing held.
  0089F6B3 moved aside for the run and put back.
- I-09 Integrator: serial lld bisection (several worker trees would test singles in parallel);
  utilisation ~42% host CPU peak. INTQ_CHAIN_LINKS / INTQ_CONFIRM_SKIP unvalidated, off.
  12 Dec (tools/intq2.py): fewer probes instead of parallel ones. The dec.sh precheck now fails
  MISALIGNED (a code section placed at an address its alignment forbids, the I-02a 16-byte case; 0 of
  ~19.6k integrated non-o1 ranges are misaligned, 121 integrated files re-checked: no false hit; it also
  flags 6 gxm_*.c thunks in fndb's "match" list) and CODESEG (I-13) files, recorded in intq_bad.tsv; fsplit
  blames the item whose own range holds the first difference. Replay of the 11 Dec run2 queue: 76 -> 48
  lld probes (~-15 min), the 15 I-02a pairs caught at the precheck (simulation .local/i09r/simbisect.py,
  replay .local/i09r/replay.py). full_check retries a locked object instead of crashing.
  Still open: parallel probes need sync/gen_scaffold/lldcheck (fixed paths, C:\SimCity4 mirror) to take
  a worker root; per probe ~10 s scripts + ~13 s lldcheck, intq2's own share < 1 s.
  Also seen: GM1739_004BC190 passed lld but MSVC fails LNK1179 (duplicate COMDAT ?Reset@__unnamed@...),
  a lld/MSVC disagreement not in lldcheck's fix-ups.
- I-10 MMX: byte stores of MulColor(..)>>24 get one extra `mov esi,eax` (00863830 rel 0.008 and 4
  more); u-stepping family 0085B3C0 +11 at rel 0.5; 00407000 pmaddwd filter not yet tried with
  intrinsics.
- I-11 Contributor tooling notes (work/gx/tooling_notes_1212.md), 12 Dec: 1-3, 5-9 done in tools (shell.py
  sh fallback; release/note cooldown 12 h; decompiled.txt filter + packet warning; submit --replaces-volatile,
  --with-caller, --dry-run; packet heuristics; Miles flags hint). Item 5 closed 12 Dec (ploppable-llama):
  `./sc4 submit` used to drop already-integrated VAs before it looked at --replaces-volatile, so a clean match
  of a volatile source was refused ("every listed function is already integrated"). Now, when every listed
  VA is integrated from ONE source that uses volatile/__asm/_emit, submit takes the replacement route by itself
  (submit_replace: covers the whole source, intq2 pre-check as `x:!Old.cpp`, `// replaces:` line); a clean
  owner, mixed owners or a partly integrated list get a reason and a `next:` hint; `./sc4 check` names the
  route for INTEGRATED VAs of a volatile source (and no longer exits 3 on their TAKEN line). End to end:
  0087517F (D37_V0Ctor.cpp, volatile vptr stores) rewritten clean (novtable derived class over
  cIGZSystemService + the 8-slot interface of 00875F76: the base ctors store the intermediate vptrs),
  submitted, integrated by `./sc4 integrate` as `dec/sub12121306_0087517F_m.cpp:!D37_V0Ctor.cpp`:
  1 OK, CMP-IDENTICAL (13:09); the source is now volatile-free. (A later
  .local/fullverify.py run overlapped another agent's intq2 run (.local/i09r, LNK1179 in GM1739_004BC190.obj, its
  journal left in work/intq2_journal): re-run fullverify once that run is recovered). Tests: .local/tests/test_submit_integrated_i11.py (routing, stubbed),
  .local/tests/test_replace.py. Open: item 4 not reproduced (the four sources are not in any PR;
  extra_functions already accepts select-any template copies, test .local/tests/test_extra_functions.py): ask
  the contributor for the refused file and message.
- I-12 Miles Sound System 0086D280/0086D480/0086D7A0/0086D7D0 (0x104-byte table entry + tail call): unmatched;
  cl 7.1 indexes with imul, VC6 does not tail-call (noratheexplora). Packets now print the range's flags mix.
- I-17 (12 Dec) Class tables integrated (third-party archive "sc4-641-class-tables", owner confirmed the
  GPL-3.0-derived names are compatible). What: all 2,921 vtables (exact slot counts, 23 split + 267 added by us,
  4 base 2-cycles of the archive broken: fix=cycle, +19 fnslots rows), slot owners, pure slots, MI subobject
  offsets, 5,502 names for junk/unnamed functions. Where: work/gx/classtables/ (tracked via a .gitignore
  exception; README provenance/licence, ORIGINAL_README.md, archive/ = the archive's own tables),
  docs/class-tables.md (attribution), docs/STATE.md. Uses: tools/pkt.py `name:` (work/gx/ctnames.py: ours when
  real, incl. integrated sources' names, else the archive's), `virtual:`, `templates:` and, for rough/draft
  packets, generated class vtables (work/gx/vtypes.py: one struct per vtable, every slot, MI as a struct
  deriving from all with padding); `./sc4 next --lane vslot` / `./sc4 queues` (work/burn/lane_vslot.tsv from
  work/gx/ctlane.py: 404 open functions in 168 (introducing table, slot) groups with integrated siblings as
  templates; sc4.py: lane_info(first), lane_extra, lane_counts); work/gx/vtlen.py lengths. Also fixed: a
  thread race in pkt.py (vtable_context/known_callees published half-filled caches, so `--jobs N` packets
  could lack `virtual:`). Tests: .local/tests/test_classtables.py (gitignore, 60,127 generated slots == exe
  dwords, ??_7 claims fit, names policy, lane, packets in 6 threads), .local/tests/test_classtables_mi_compile.py
  (cl 7.1 via ./sc4 check: subobject casts add +8/+0xC, slot calls +0xC/+0x14, sizeof 16). Open for the owner:
  work/gx/classtables/conflicts_840.tsv (1,270 rows now that integrated sources' names count; 596 with a class
  name known elsewhere, 674 with a class only our sources use); the archive's Mac names are not always right
  even as `anchor` (cSC4App slots 50-53 are one slot off: 0044B520 is IsRunFirstTimeAfterInstall, as gzcom-dll
  and our source say), so ours stay preferred. names.tsv used the converter's junk test; 1,284 of its rows now
  have a real integrated name and are not shown.
- I-19 (13 Dec) Clone lane: unmatched game functions whose normalised instruction shape equals (or nearly
  equals) an integrated function's, plus never-attempted `scaffold` functions. Data: work/burn/lane_clone.tsv
  (lane columns + `tier` exact/shape/near/similar/family/fresh, `templates` VA:size:src like lane_vslot, `diff`
  = template value -> needed value for disp/imm/callees). Regenerate: `venv/Scripts/python.exe
  .local/clone/clone_scan.py` (capstone over work/reference.exe with fndb bounds, ~1 min; cache
  .local/clone/sigs.pkl is rebuilt when fndb.tsv is newer; VAs filed in submissions/match are skipped; report in
  .local/clone/clone_report.txt, unmatched-only families in .local/clone/families.tsv). Adapter:
  `.local/clone/adapt.py <VA> [<template VA>]` copies the template file (flags line included), keeps its block,
  renames the VA, rewrites changed literal offsets/constants (not struct-layout offsets). Dealing it needs
  .local/clone/sc4_clone.patch (sc4.py: lane_extra also takes `scaffold` for lane clone; pkt.py: a `templates:`
  block from lane_clone.tsv); not applied. Findings: exact+shape+near clones of integrated code are nearly used
  up (48 fn / 6 KB at scan time), the unmatched-only families (194, 432 fn / 151 KB) and the 95 `scaffold`
  functions (39.5 KB, never dealt by any queue) are the cheap pool. First pass: 40 functions / 1,841 B
  submitted (submissions/match, author ploppable-llama), 3 of them near misses that failed earlier and match
  with the template's `// flags: o1`. Unsolved: Miles 00866550/008664C0 (load order), 00866790/008667C0 (cl
  duplicates the epilogue; vc6 flags, 5 loop forms tried).

## Closed
- I-05 (closed 12 Dec) PR #14 bug-fix improvements 0043F330, 0051C3D0, 00740750, 00829A20: verified against
  ./sc4 asm; the four dec/sub12120006_*_nm.cpp are correct code, the replaced volatile drafts were wrong;
  remaining differences are register/scheduling only.
- I-06 (closed 12 Dec) 007B5CA0: the volatile best draft (0.138, wrong code: adds dy to r.t after Inval/Flush)
  is demoted; the clean correct rewrite went in via `./sc4 integrate` as dec/sub12121014_007B5CA0_nm.cpp and is
  the fndb best_file (draft, rel 0.333; rect copy keeps l,r in registers and t,b in memory in the original,
  9 variants tried). An open draft for contributors, not an integration issue.
- I-16 (closed 12 Dec) work/intq_bad.tsv backlog (142 entries + 3 from this pass). Classified with
  .local/i05/classify.py (.local/i05/class.tsv); most were already integrated by I-01..I-04 or their duplicates.
  Fixed and integrated (queues q_i05bad, q_i05b, q_i05c; all CMP-IDENTICAL; 44 functions, 1486 B code):
  bss globals that leave their section / overlap another source (A70960, A727B0, A72EA0, A72EB0, A73040,
  A73080, A73840, A73870, A74E20, A794E0, A794F0, A79500 + their `_$E2`; A797D0, A79800, A79860, A798C0 +
  `_$E2`): rewritten as plain Init/Term functions on extern globals, `#pragma code_seg` per function
  (generator .local/i05/gen.py), files dec/i0512_<VA>.cpp; lld pre-check singles at odd VAs (A78F7F, A79226,
  A7924C, A79256): `// flags: o1` (I-02a); A79354 also needed an extern global (its object is a 1-byte empty
  class at 0xB63301, the draft's `int` shifted .bss); size 7524352/7528448 (icl A0DC90, A0F6F0, A100C0): stale
  since the 11 Dec objplace fix, retried unchanged; GM119 (A64840/A648A0): see I-13. Pruned 140 entries
  (backup .local/backup_i05/). Left: I-15 (2 files); I-03's 00A7F8C0 is done (see I-03).
- I-02 (closed 12 Dec) Initialiser pairs of q_sub12112103 failing the pre-check. Two causes, both in the
  sources, no tool change:
  (a) 15 pairs (A78FD1 A79118 A7913A A7915A A791B0 A79260 A7926C A79278 A79293 A792F0 A793D6 A793F1 A79438
  A79444 A7991C) place `_$E1`/`_$E2` at addresses that are not 16-aligned. Without a flags line they compile
  /O2 (game set), whose code sections are 16-byte aligned (objplace -align1 only covers scaffold blobs), so the
  linker pads the placed section up to the next 16 bytes and the whole static-init/atexit-thunk area shifts
  (.text grows by 32 B; the first visible diff is the atexit push of 0xA7A320 in GM1397_00424600). The
  0x9116DF/0x9361F0 first-diffs were the same shift, starting later. LOCALIZED `_$E2` was harmless. Fix: `// flags: o1`
  (the neighbouring SI3_* thunks are o1; /O1 sections are 1-byte aligned; all still MATCH).
  (b) 20 mg12112103_* merge files (A73C30..A78470) contained both the old integrated FUN_00a7xxxx dtor
  and the new pair's `_$E2` at the same VA: the code was placed twice (lldcheck "placed 2 times") and
  everything after it shifted. Fix: dropped the old block, the pair's `_$E2` (diffs 0) replaces it (queued
  `dec/mg...:!SUB12110211_<E2>_MU.cpp`).
  All 35 integrated (.local/i02/q_i02.txt), FULLCHECK and CMP-IDENTICAL; +1859 B (653 + 1206). Originals of
  the edited dec files in .local/backup_i02/dec/. Still failing in q_sub12112103, other causes: bss globals
  that overlap a section or another source (A70960, A727B0, A72EA0..A74E20, A794E0..A79500, A797D0..A798C0:
  the draft defines the global; writing the thunk as a plain function on an extern global, as for I-03,
  avoids it), A72160/A722A0 (GM174 +1), 008627B0/00862DC0 (collate.obj +0x1D).
  Rule for drafts: a thunk/pair placed at a non-16-aligned VA needs `// flags: o1` (or another 1-byte-aligned set).
- I-01 (closed 12 Dec) Multi-function @place files (008627B0 x7, 00862DC0 x3) failed integration: dec.sh
  compiles with /Gy, the build without, so all plain functions of a file share one `.text` and the S lines
  put the whole block at one VA. Not MulColor: its unreferenced select-any COMDAT is dropped by /OPT:REF.
  Fix: tools/intq2.py `codeseg_split` integrates a copy (work/intq2_cs/) with `#pragma code_seg(".text$<VA>")`
  per hinted `_name` function; both files integrated, CMP-IDENTICAL. Open risk: C++-named plain functions
  and macro-generated definitions are not rewritten (the file is SKIPped with a clear reason);
  `./sc4 check` gives no warning for this case.
- Intel -?comment strings overflowing the PE header (4096 B shift): fixed in objplace.c (11 Dec).

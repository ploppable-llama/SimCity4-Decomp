# classtables: vtable boundaries, slot owners, class layout and names (third-party derived)

Tracked and publishable (owner decision, 12 Dec 2026; `.gitignore` has an exception for this folder only).
Attribution and licence: see "Licence and attribution" below and `docs/class-tables.md`.

## Provenance

Converted on 12 Dec 2026 from a third-party archive "sc4-641-class-tables" (zip SHA-256
4fb37b04d5200e582897956718d0f3bd8211bab3520e1d0105f301a15e084749; built 16 Nov 2026). Its README is kept
verbatim in `ORIGINAL_README.md`; its tables (all but the 4.5 MB `slots.tsv`, whose content is in
`fnslots.tsv`, `pureslots.tsv` and the base chain) are kept unchanged in `archive/`. The archive itself
and the conversion/validation scripts stay outside the repo (`.local/dl_ct/`; converter `convert.py`,
validators `validate.py`, `names.py`, `boundaries.py`, `slotfam.py`).

## Licence and attribution

The archive was built from the game binary with its author's own scripts plus public facts from
[gzcom-dll](https://github.com/nsgomez/gzcom-dll) (interface slot order),
[DeSCAi4](https://github.com/CadenKalez/DeSCAi4) at `06656b1c` (Mac class names, hierarchy and GZCOM IDs;
GPL-3.0), [OpenSC4](https://github.com/tloriato/OpenSC4) (function-name anchors; GPL-3.0) and the symbol
names of the Aspyr PowerPC Mac build. So the class and function names here are in part GPL-3.0-derived
(DeSCAi4, OpenSC4) and in part Aspyr PPC symbols. Addresses, slot counts and table boundaries are facts
read from the game binary and were re-verified against `work/reference.exe`. The project owner has
confirmed that this licence is compatible with the project (12 Dec 2026). Names are hints for
contributors; they never reach the build (placements bind the mangled names in `reconstruction/`).

## Files

- `vtables.tsv` (2,921 rows): `va slots class offset base_vftable depth pure_slots confidence name_source fix`.
  `fix` empty: archive row as is (2,631). `split` (23): the archive merged tables; code stores a vptr to an
  address inside, so the row is cut there. `added` (267): tables the archive missed, found from
  `mov dword ptr [..], imm32` vptr stores; slots run up to the next known table start. Class names
  `Class_<VA>` are unnamed. `offset` = where the table's vptr sits in its class (multiple inheritance).
  `cycle` (4): the archive made two tables each other's base (every slot "inherited", so nobody owned them);
  the one with more vptr writers is now the base (`.local/dl_ct/analysis/fix_cycles.py`).
- `fnslots.tsv` (24,832 rows): `function vftable slot class offset method mac_name evidence fix`: one row per
  table slot a function owns (not inherited from the base table, not `_purecall`). `offset` non-zero = the
  table belongs to a subobject at `this+offset`. 19 rows (evidence `cycle` or the archive's) come from the
  cycle fix. `method` is the interface name in MSVC slot order; `mac_name` the PPC name of the slot.
- `pureslots.tsv` (5,571 rows): `vftable slot method mac_name fix`: every `_purecall` slot (0x5D4A10), with the
  interface/Mac name where known (3,809). Every other slot not in `fnslots.tsv` is inherited: the base
  table's function in the same slot.
- `names.tsv` (5,473 rows): `va name source evidence fix`: Mac/PPC names for slot functions whose fndb name is
  missing or generator junk and that winmac.tsv does not name. Hints only; `evidence` `aligned` is the weaker
  kind (archive's own held-out test: 4,126/4,262 right).
- `fix` in these three files (29 Dec 2026) marks a corrected row and keeps the old name; the column is left
  out of rows that are as converted. How a row was judged: the words `ret N` of the slot's functions pop must
  fit the arguments of its name (11,683 rows fit, 124 could not), then the public gzcom-dll header of the
  interface decides. `gzcom; was X`: the header names the slot otherwise. `order; was X`: overloads or
  neighbours of the same names in the header's order. `misfit; was X`: the name cannot be right and nothing
  else names the slot, so it is empty. 348 rows in 106 tables, e.g. cSC4App 50-58 and cSC4PropManager 23-25. (The Mac
  names of cGZWinSlider and cGZWinScrollbar were 11 slots off: the 11 overrides of cIGZWinSlider belong to the
  secondary table, at offset 216.)
  `archive/` keeps the original rows.
- `interfaces.tsv` (6,599 rows): `interface slot method args ret`: the virtual methods of the gzcom-dll
  headers (https://github.com/nsgomez/gzcom-dll, LGPL-2.1; read 29 Dec 2026) in MSVC slot order. 93 slots
  whose arguments do not fit the exe are left out. Read by `tools/vnames.py`.
- `kept_names.tsv`: `class slot ours tables reason`: names of our sources that differ from the tables and were
  left on purpose after a review; `tools/vnames.py` does not report them.
- `conflicts_840.tsv` (1,073 rows; the first validation counted about 840 before integrated sources' names
  were counted): functions where our real name (integrated source, symbols.txt, fndb, winmac, OpenSC4) and
  the archive's disagree in the method (destructor vs scalar deleting destructor is not a conflict; invented
  slot names such as `Slot43` are junk, not ours). `ours_kind` own-class = only our sources know that class
  name (often an integrator's invention). Ours is kept everywhere; the list is for the owner. Regenerate with
  `python work/gx/ctnames.py conflicts`. Note: the archive is not always right even for `anchor` Mac names
  (cSC4App slots 50-53 are one slot off; gzcom-dll and the code agree with ours).
- `archive/`: the archive's own tables, unchanged: `vftables.tsv` (with `writers`, `interfaces`,
  `slot_interface`), `classes.tsv` (class -> `offset:vftable` list, base class), `inheritance.tsv` (base
  edges with evidence), `rtti.tsv`, `name_conflicts.tsv`, `ppc/`, `mac/`, `summary.json`.

## Who reads it

- `work/gx/ctnames.py`: name policy (ours when real, else the archive's) and the `name:` line of packets.
- `tools/pkt.py`: `name:`, `virtual:` (slot, table, subobject offset), `templates:` (vslot lane) lines and,
  for rough/draft packets, the generated class vtables.
- `tools/vnames.py`: names of virtual methods in our sources against these tables (also the warning of
  `./sc4 submit`).
- `work/gx/vtypes.py`: per-class vtable structs for all 2,921 tables, MI classes as a struct deriving from
  one struct per vtable with padding so each vptr lands at its exe offset (`--class cSC4Advice`).
- `work/gx/ctlane.py` -> `work/burn/lane_vslot.tsv`: `./sc4 next --lane vslot`.
- `work/gx/vtlen.py`: table lengths for vtable claims.
- Tests: `python -I .local/tests/test_classtables.py` (local).

## How it was validated (against work/reference.exe and our own data)

- Every one of the 56,320 archive slot dwords equals the exe; no archive tables overlap. The generated
  slot functions of all 2,921 tables (own, inherited through the base chain, pure) equal the exe dwords.
- All 1,869 integrated vtable claims (`??_7` lines in reconstruction/decompiled.txt) start at a table of
  `vtables.tsv`; none claims more slots than the table has (766 claim exactly the archive count, the rest
  are partial claims).
- A plain run of code pointers (`vtlen.py` before) is longer than the real table for 1,615 of 2,654 archive
  tables (adjacent tables without RTTI); use `slots` from here for claim sizes.
- Names: on slot functions named both by the archive and by us, 6,079 agree, 200 differ only in the class
  (base vs derived), about 840 differ (many are ICF-folded tiny bodies with several valid names); spot checks of
  larger conflicts favoured the archive (e.g. 004EFE80 is `cSC4AudioEventHandler::Init`, winmac said the
  destructor).

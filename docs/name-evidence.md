# Evidence for names

[`./sc4 names`](semantic-names.md) counts which names were chosen and which were generated. This tool asks the next question: **is a name the
developers' own?** For every function it lists the proposed names with the evidence for and against each.

The owner's rule: "When available, the name used by the original developers is preferred, even if we can come up with a name that better describes the symbol."

Hence:

- The score says how likely a name is the original one. How well it describes the code is a separate mark, used only where no original name is known.
- Typing errors in an original name are kept. A better description goes into a comment.
- A poor description is not evidence against an original name.
- **A name proposed by a reader (person or model) is never an original name.** In a blind test, model readers found 0 of 40 original names, but they could
  often judge a given one: two mid-size models supported 23 of 40 right names and none of 40 wrong ones. A small model supported 11 right and 3 wrong ones.
- Our own source is not evidence.

## Grades

| Grade | Meaning |
|---|---|
| certain | at least 97% right where measured, or compiled from the published library source to the same bytes |
| likely | 90 to 97%, or a comparable reason named by the tool. **From here on the original name counts as available** |
| estimated | probably original, but nothing could measure it. Kept apart: not counted as available, not used for renaming |
| open | 50 to 90%, or not measured |
| doubtful | below 50%, or the executable speaks against it |
| words | known from Lua: the words, not the spelling |
| described | no original name; a reader says that ours fits |

A percentage is shown only for at least 40 measured cases.

## Where the evidence comes from

Sources that may have copied each other count as one group.

| Group | Tracked in | Origin and licence |
|---|---|---|
| Library source, same bytes | `reconstruction/place/libs/ranges.txt` | the published source of each library, under its own licence |
| Class table archive, Mac builds | `work/gx/classtables/` | in part GPL-3.0 (DeSCAi4, OpenSC4), in part symbols of the Mac build; see its [README](../work/gx/classtables/README.md) |
| Mac x86 build | `work/gx/winmac.tsv` | our own pairing of functions; the names are symbols of the Mac build |
| Header of the interface | `work/gx/classtables/interfaces.tsv` | gzcom-dll, LGPL-2.1 |
| Texts and Lua registration | read from `work/reference.exe` | your own copy of the game |

The tool also checks whether the arguments fit what the function pops, whether the header has the name in another slot, and whether functions
of the same class are next to it. Not used: names of members, parameters and locals (no source here), and the Mac debug data, which is not in the repository.

## How often a name is right

One source was hidden and used as judge: the library source, the headers, or functions with a unique text or constant. "Right" means the same method name.
The range is 95%, drawn by class because errors come in runs. All rows are in
`names/measured.tsv`; `measure` computes them again.

| Situation | Right | Range |
|---|---|---|
| One Mac pairing and the header agree | 178 of 180, 98.9% | 96-100% |
| Both Mac pairings agree | 442 of 451, 98.0% | 96-100% |
| Archive pair alone | 661 of 682, 96.9% | 94-99% |
| Mac x86, unique text or constant | 61 of 64, 95.3% | 88-100% |
| Mac x86, similar body | 209 of 220, 95.0% | 92-98% |
| Mac pairing and Lua name | 39 of 42, 92.9% | 84-100% |
| Archive pair, another name also proposed | 35 of 42, 83.3% | 55-100% |
| Mac x86, order of calls or slots | 119 of 151, 78.8% | 70-86% |
| Archive, paired in a later round | 50 of 82, 61.0% | 41-81% |
| Arguments do not fit | 4 of 32 | too few |

Rarer situations have a grade with a stated reason instead of a rate (`NOTE` in `tools/nameproof/model.py`).

## Limits

- **Nothing can judge ordinary game functions** (not virtual, not library). 2,189 of them have a similar Mac function and a fitting class. We estimate 88-99% right. They are the "estimated" ones.
- The judges are library code and virtual functions. Rates may be lower elsewhere, and errors that two sources share stay invisible.
- "Mac x86, similar body" and "Mac pairing and Lua name" were measured almost only on library code.
- Several situations rest on fewer than 40 cases or on a few classes.
- The reader test was small (40 functions, wrong names picked at random), and all readers were models.
- "Our source uses it" compares the method, not the class.

## One body, several functions

The linker kept one copy of functions with equal machine code, so one body can stand in the tables of unrelated classes. When it does so under another method
name, the original name is **right for one user of this body only**. The state is then `shared`: `show` lists the other users, and the name still counts as
available, but nothing is renamed because of it unless the owner decides so.

- Where the other method has no known name, its slot decides: classes of one family hold a function in the same slot (1,248 of 1,284 pairs of bodies over
  16 bytes). This is not applied to bodies over 40 bytes, which do the same job in both classes, or to `AddRef` and `Release` in classes without a name.
- A class without a name is not counted when its table is a base or a descendant of a table of the named class.
- A body that stands in tables of two named, unrelated classes under the same method name proves the method, but not the class.
- A row of the class tables that we corrected (column `fix`) no longer speaks for its old name: that name belongs to another slot, and its grade is
  `doubtful` unless something else supports it. For the measurements the archive stays as it came, because our own names helped to correct it.

## Forwarding functions

About 2,200 functions only pass a call on to the real method. The compiler made them, nobody wrote them, so they have no name of their own. Our tools
`mkthunks.py` and `mkvtd.py` write them as templates; they keep the tool's names and are counted apart, not as generated names to be replaced.

## A choice is never final

Choosing a name closes nothing: `show` keeps listing every candidate, for and against, and the earlier choices. Three files, which only grow, hold what was known then:

- `names/chosen.tsv`: one line per rename (date, function, old and new name, best original name, situation, grade, rate, evidence version). The last line of a function counts.
  When the evidence did not hold, a line gives the old name back (grade `none` or `doubtful`); `show` then says "goes back, the evidence did not hold".
- `names/classes.tsv`: one line per class of our source that got the name of an original class (its functions, old and new name, grade). The class is as sure as the
  method that proves it. An empty original class means that an earlier claim was taken back. A suffix such as `cFoo_00401000` marks a private copy next to other definitions of the same class.
- `names/in_use.tsv`: functions that had the original name without a rename, when that was first seen (`update` adds them).

`recheck` compares all three with today's evidence and lists a function when another name is now best, ours is no longer good enough, it is now disputed, or our
source no longer has the recorded name. It never renames, and exits with 1 when it lists something. After a rename run `choose --since <git revision>`;
`choose <symbol>` records that you looked again and the name stays, which takes it off the list until the evidence changes again.

## Commands

    python tools/name_evidence.py show 0046AEC0            also Class::method or slot:cIGZWin:55
    python tools/name_evidence.py stats
    python tools/name_evidence.py worst --generated        original name available, ours is generated; without the option: ours is another
    python tools/name_evidence.py recheck                  chosen names that need another look
    python tools/name_evidence.py review-queue             one more piece of evidence would decide; most called first
    python tools/name_evidence.py support 0046AEC0 <Class::method> --why TEXT --cites TEXT
    python tools/name_evidence.py record --by <handle>     writes the statements of this session
    python tools/name_evidence.py check                    validates all records

`propose`, `dispute`, `retract` and `drop` work alike; `--json` prints JSON. The figures of each day are in `work/name_evidence_history.tsv`
(`update`, called by `./sc4 readme`). Rows with different `version` cannot be compared.

Needed: `work/reference.exe` and the package `capstone` (`./sc4 setup`). Without them the checks in the executable are left out and the tool says so;
`update` and `measure` then write nothing. The cache in `.local/names/` (10 MB) can be deleted.

## Records

For now only maintainers (`structural/config.json`) add statements. One session is one file, `names/records/<month>/<handle>-<hash>.jsonl`. It is never
changed: to withdraw a statement, add a `retract`. The format is in `tools/nameproof/records.py`.

- A statement counts only with `--cites`: what in the original shows it. The tool stores a hash of the function that was read.
- A `dispute` counts only with a hard reason: `args`, `type`, `opposite` or `other-symbol`.
- All readers together count as one voice for and one against. If they disagree, neither counts and the name is shown as disputed.
- Nobody submits figures or the results of script checks; the tool computes them.

# Tracking structural work: strategy

*28 December 2026, against commit 6f3ad462f, updated after the first survey (section 8). "Measured" was run on that tree; "assumed" is marked.
Web sources are at the end. How to use it: [`structural-review.md`](structural-review.md).*

## 1. The choice in short

1. **A finding belongs to a function's original address, and its truth to a hash of the text that was judged.** The address says where to
   look after any refactoring; the hash says whether the finding still describes what is there.
2. **States are computed, never stored.** The repository holds only what people and agents said: "I read this text under these rules, and
   found this". Everything else follows by comparing hashes.
3. **Records are small files that are only ever added,** one per contribution. Parallel pull requests cannot conflict.
4. **Scripts and reviewers share rules, identifiers, states and one index,** but script findings are not committed: they are recomputed
   in seconds, so they are never stale. Only verdicts on them (exceptions, false alarms) are stored.
5. **Progress counts functions and bytes, not notes:** known fault, nothing found so far, or not known.
6. **Absence of findings is not proof.** Code is never called clean: readers miss things, and rules are added.

## 2. Options considered

| Question | Option | Verdict |
|---|---|---|
| Identity | path + line, or hash of the line (SARIF fingerprints, SonarQube) | GitHub opens a new alert when the path changes; SonarQube follows renamed files and a hash of the first line. Both guess at what the address tells us exactly |
| | path + scope + rule (Rush Stack's bulk suppressions) | close to ours; they rejected line numbers as brittle across merges. Breaks when a file moves |
| | **original address** | survives any move, split, merge or rename of the source |
| Validity | commit or file changed | one file edit would drop everything in it |
| | the quoted line is still there (SonarQube) | cheap, but the line can stay while its meaning changes |
| | **hash of the function, plus the declarations it uses** | exact, and small unrelated edits do not touch it |
| Storage | GitHub issues | 21,650 functions are too many; no offline use, no checking by script. Good for discussions only |
| | SQLite in git | binary, conflicts on every parallel change |
| | one table, or one file per function | a table conflicts; per-function files conflict when two people review the same one |
| | an append-only log per contribution (idea from git-bug: store operations, derive state) | **chosen**, as plain files in the normal tree |
| | `merge=union` on a shared log | git's manual warns that lines land in random order; hosting sites need not honour it (recalled) |

## 3. Identity

| Subject | Written as | When it moves or is renamed |
|---|---|---|
| Function | `fn:0046AEC0` | found by its `code_seg` line; without one, by the name that `decompiled.txt` gives for the address |
| Type | `type:cRZRect`, address suffix removed | by name; if gone, by identical content if exactly one candidate has it; else a `rename` record |
| Inline helper in a shared header | `helper:Name` | like a type. Members of a class belong to the class |
| File | `file:path` | script rules only, so nothing can go stale except accepted exceptions |
| Global data | planned: `data:00B43CEC` | has an address too. Not built: the rules for it need `symbols.txt` |
| Library, whole program | none | requirements 40, 45, 48-50 are build or graph checks, not notes on a subject |

A type has several copies today (8,655 names). Its hash covers the header version if there is one, else all copies. Only header types
are dealt for review; private copies are a script finding on the functions that use them.
Of 32,380 addresses in `decompiled.txt`, 26,012 have a function text. The rest is what the compiler generates, library instances and
functions made by macros; they are counted apart and not reviewed.

## 4. Staleness

Each function has three hashes ("facets"). Comments, spacing and address suffixes never count.

| Facet | Covers | Unaffected by |
|---|---|---|
| `body` | the function; names replaced by order of first use | any consistent renaming, any change outside the function |
| `use` | body, plus the members, prototypes, macros and inline helpers it mentions, wherever declared | renaming, moving a type to a header, adding members it does not use |
| `names` | the same with real names | moving only |

**Every rule names the facet it depends on.** "Is this loop disguised?" needs `body`. "Is this int really a pointer?" needs `use`. A review
stores the hashes and the rule versions; a finding also stores its quote and position.

**Measured on history** (26 December to HEAD, 24,438 functions): 1,308 functions were in files whose text changed. Tying notes to files would
have voided all of them; `body` changed for 181 and `use` for 305. Since 14 December: 1,345, 184, 298.

**Measured by simulation:** private copies replaced by the shared header, reviews that survive, over all functions in the affected files
(also those that do not use the type):

| Type | Functions | `body` | `use` |
|---|---|---|---|
| `cRZPoint` / `cRZRect` | 1,688 / 1,998 | 100% | 99% / 91% |
| `cIGZString` / `cRZString` | 2,492 / 3,966 | 100% | 96% / 76% |
| `cIGZUnknown` / `cIGZWin` | 350 / 1,820 | 100% | 47% / 10% |

The low figures are correct: the private copies declare other signatures than the header. They decide the order of work (section 8).

**States.** Stored: `review`, `finding`, `verdict` (confirm, reject, gone, accept, fix), `rename`. Computed:

- *Coverage*, per rule and subject: **not reviewed**, **changed since**, **reviewed** (nothing found, or with findings). A new rule leaves every other
  rule's coverage alone, so packets then ask only the new question.
- *Finding*: open, confirmed, disputed, recheck, claimed, fixed, rejected, accepted, orphan (table in `docs/structural-review.md`).
- A changed text turns a finding into **recheck**: it claims nothing until somebody looks. It is never closed by itself, and never shown as
  true. If the change is reverted, the hash matches again and so does the finding.
- Identical functions share reviews from 25 tokens upwards, because the hash is the same. That saves about 8% of the reading.

## 5. Refactorings

All rows are automated tests on small repositories.

| Change | Findings | Coverage |
|---|---|---|
| Function moved, file split or merged, folder or library reorganised | stay, with the new path | stays |
| Type or member renamed everywhere, suffixes dropped, comments, formatting | stay; the quote shown is today's text | stays (a `names` rule is asked again) |
| Type moved to a shared header with more members | stay | stays if the used members are declared alike |
| A used member changes its type | `body` findings stay, `use` findings: recheck | same |
| Inlined helper extracted | recheck | changed since |
| Type renamed / merged into another | follows by content / orphan until a `rename`, then recheck | same |
| Mechanical edit over many files | as above, per function; nothing in the store is rewritten | same |
| `code_seg` lines removed | function found through `decompiled.txt` | stays |
| Function lost | orphan, reported by `check` | - |

## 6. Rules

`structural/rules/*.toml`: 47 rules (31 script, 16 reviewer) for 36 of the 60 requirements. Each has a stable name, a version, the question, what
to report, what not, an example and its better form. `rules.lock.json` holds a hash per version, so a changed meaning without a new version is
refused. `docs/structural-rules.md` is generated. Each rule names number *and title* of its requirement; `rules check --doc` fails when the
requirements document is renumbered or retitled, and the generated page lists requirements without a rule.

A script hit counts only if the detector's precision is high (figures from the survey; two changed detectors were sampled again: 20 of 20 and 15 of 15). Weaker detectors
(`goto`, puns, bare blocks) only point the reviewer at a place.

## 7. Quality and trust

- **Evidence:** the quote must occur in the code shown; the script finds and stores its position. No quote, no finding. Severity, praise and
  general advice have no field.
- **Duplicates:** two findings of one rule with overlapping quotes are one finding, also when two branches found it separately. The second counts
  as a confirmation.
- **Disagreement** is a state. A lead of two readers or a maintainer decides.
- **A fix is confirmed by someone else.** For script rules the detector decides. Otherwise the fixer may only claim it; the tool refuses `gone` from the
  same handle, and the gate refuses reviews of code that the same pull request changes.
- **"Clean" cannot be proven.** Reviews that found nothing are dealt to a second reader too (`next --kind audit`), and `progress --readers` shows each handle's record.
- **Untrusted input:** closed schema, length limits, printable ASCII, no links, mentions or markup; file name = hash of content; handle = pull request
  author. The word filter for notes is a small extra, not the defence. The defence is that notes are short, marked as data, shown only when needed,
  and that quotes are printed from our source. Source comments remain a route: they were removed at first, but some rules need them as evidence, so they are shown, cut to 150 characters.

## 8. Cost and order of work

**What was done.** Reading everything was put off. Instead a random tenth was read in waves (`tools/lint_waves.py`), after a comparison of four
readers, and audited; the total is an estimate with a range (`tools/lint_estimate.py`, `structural/surveys/`). Method and results are in
[`structural-review.md`](structural-review.md#reading-in-waves). In short: a cheap reader with a fixed answer format is right in 92% of its claims
and finds about two thirds of the problems; scripts count about 90,000 issues, readers would find about 39,000 more.
In the sample, 93% of the functions of at least 25 tokens have a script fault (S1 or S2) or a finding. Script figures over time are in
`work/struct_history.tsv`, computed again for old commits with today's rules.

The table below is the plan from before the survey.

Measured: size of the packets in characters. Assumed: 3.5 characters per token, 12 functions per packet, 250 tokens of answer and reasoning per function.

| Step | Functions | Code | Rules, instructions | Answers | Total |
|---|---|---|---|---|---|
| S1 review of all functions without a script fault | 16,370 (15,046 distinct) | 4.5M | 3.3M | 3.8M | **about 12M tokens** |
| Of these, those that also pass the S2 scripts | 3,853 | 0.7M | 0.8M | 0.9M | about 2.5M |
| Functions that fail a script rule | 5,145 | 1.2M | 1.1M | 1.1M | not now: they will be rewritten |
| Functions under 25 tokens | 3,720 | - | - | - | never: scripts only |

Second readings of findings add an estimated 1-2M. Tool overhead of agents (context read again per step) is not included and can exceed the reading itself.

**Order:** (1) script faults and the mechanical cleanups; (2) reviews of shared headers, 103 types: cheap, and everything rests on them;
(3) the 3,853 functions whose types are already in order; (4) `body` rules elsewhere (`next --facet body`), since header work does not
touch those reviews; (5) `use` rules, folder by folder, after its types moved to headers.

**What `next` offers:** first findings in doubt (small, certain), then reviews, then fixes. Fixes are chosen by the bytes of functions for which this rule is
the *last* obstacle, not by the number of hits. People start in different folders, by handle. **Progress** is a share of functions and bytes; many small notes on one function change nothing.

## 9. Compared with the coordination proposal

| Proposal | Here |
|---|---|
| Script linter, ratchet, computed status, no stored baseline | agree; the scanner and rules here can be that linter. The ratchet itself is not built |
| Compare moved code by address | agree, and extended to reviews |
| `struct finding <VA>` for forms that must stay | becomes an exception (`verdict accept`) on a rule, with a reason |
| Exceptions as data beside the rules | in the same records, so they do not make a file that everyone edits |
| Generated `work/struct.tsv` in git | no state per function in git: the index is rebuilt in 13 s. Only totals per day are kept, `work/struct_history.tsv` |
| 13 requirements by review only | reviewer rules exist for three of them so far (27, 59, 60) |

## 10. Limits

- The scanner is not a parser. Overloaded operators are not tracked as declarations a function relies on; statements that inline
  members execute are judged with the class, so a vtable stored there is not counted against the caller.
- Replacing one unknown name by another in an otherwise equal function changes only `names`. For library names (`vector`, `memcpy`) it counts as a change.
- If the scanner itself changes how it hashes, stored reviews turn "changed since". Such a change needs a one-time restamping by a maintainer script
  that reads each reviewed text with both versions. Not built; change `cxx.py` with care.
- One file per contribution: about 1,800 files, 6.4 MB (1.1 MB compressed) for a full review with 0.8 findings each (measured, synthetic). If it grows
  beyond that, a maintainer can fold old files into one per quarter. Not built.
- The rule `gen-function-by-hand` came after the survey and has not been put to any reader, so no function is fully reviewed yet.
- The estimate covers functions, not shared types or whole files, and only what the present rules ask about.
- Handles are only as good as the check of the pull request's author. One person with two accounts can confirm their own findings.

## Sources

Read for this: [GitHub, SARIF support](https://docs.github.com/en/code-security/code-scanning/integrating-with-code-scanning/sarif-support-for-code-scanning) (only `primaryLocationLineHash`
is used; a changed path gives a new alert); [git-bug data model](https://github.com/git-bug/git-bug/blob/master/doc/design/data-model.md);
[gitattributes](https://git-scm.com/docs/gitattributes) (union merge). From search summaries only:
[SonarQube issue tracking](https://docs.sonarsource.com/sonarqube-server/2025.6/user-guide/issues/solution-overview),
[Rush Stack bulk suppressions](https://www.npmjs.com/package/@rushstack/eslint-bulk),
[ESLint bulk suppressions](https://eslint.org/blog/2025/04/introducing-bulk-suppressions/),
[defect-focused automated review](https://arxiv.org/html/2505.17928v2) (models produce nitpicks and invented comments; a filter stage is needed). No study of
repeated-run consistency was found; the duplicate handling is our own reasoning.

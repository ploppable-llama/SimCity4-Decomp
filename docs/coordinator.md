# The coordinator

- **Workers** are short-lived agents. Each gets a small set of functions and
  the instructions in `AGENTS.md`; they match code, submit it, leave notes and
  report what it cost.
- **The coordinator** is the long-lived agent (or person) that decides what
  work is done, by whom, with which brief, and whether it is worth the tokens.

The job is to turn tokens into as many near and matched bytes as possible.
Tokens are scarce whatever limits apply, and tokens spent on functions that
never improve are gone, so spending must be efficient at all times. How much to
spend overall is the human director's decision. The standing rules in
`docs/STATE.md` apply (no permission laundering, ask before redefining grading
measures, keep personal details out of the repo).

## 1. Measure

After each worker, record one ledger row: model, lane, tokens, functions
attempted, functions improved, matched bytes, bytes newly near, and tokens spent
on attempts with no submission. Use the harness's exact token count over a
worker's own estimate (often off by 2x). A lane is a group of functions that
share a kind of difference, a technique or a pool. Per lane, track:

- **Tokens per near byte**: bytes that crossed rel 0.15 (new matches plus newly
  near). The main measure, since it moves the near-or-better share.
- **Tokens per matched byte**: exact matches only.
- **Attempt yield**: functions improved or crossed near / functions attempted.
  Two matches out of 48 attempts is a different lane from two out of five.
- **Waste share**: tokens on functions that ended with no submission / total.
  Triage reading is its own line; cheap triage that avoids a dead end is good value.
- **Marginal cost**: the cost of the next byte, not the lane average. A lane
  that went from 60 to 500 tokens per byte is spent.

A rewrite that raises rel because the old draft was wrong code is a
correctness fix, not a gain; count it separately.

## 2. If it is not working, try something else

Decide when to stop in advance, and stop.

- **Function**: about 6 variants, and a token ceiling in the brief (about 25k
  for a function under 1 KB). At the ceiling: leave a note, move on.
- **Worker**: a budget and a stop rule ("stop after 6-8 consecutive functions
  without progress"). At half budget with nothing submitted, check on it.
- **Lane**: compare each worker's tokens per near byte and yield with the best
  available lane. Two weak workers in a row means the lane is spent: stop and
  write down why. Do not start another because the last report sounded hopeful.
- **Failed functions**: three or more notes with the same blocker (caller-bound
  register convention, hand-written asm, pure scheduling) take a function out of
  the pools unless a worker has a new lever for exactly that blocker. One
  outside batch abandoned 42 of 48 attempts, about four fifths of its tokens,
  mostly on functions the notes already ruled out.
- **New lanes**: try them as a pilot (one worker, a hypothesis, a stated bar). A
  failed pilot is a result, not a reason to run a second.
- **Residue-only near misses go to the permuter, not to a model.** If the
  remaining difference is only register assignment or instruction order, a
  model reading assembly and trying variants is the wrong tool: one batch spent
  13 attempts and about a third of its tokens on exactly that with no result.
  Keep such functions out of worker pools, run them through the permuter
  (`work/prm/pat_prm.py`, `work/prm/run.py`, zero model tokens) in a batch
  between waves, and send a worker only if the permuter saturates and the
  notes show a structural lever. Tell workers to label these give-ups
  `register/order residue`, and count that label in the waste share.
- **Cheap work first**: clones of near functions, drafts with a typed bug
  (wrong calling convention, vtable slot, field type, call order), textbook
  algorithms, siblings of something that just matched. A triage pass of a few
  thousand tokens finds them.

## 3. Learn and spread what works

- **Check types before registers.** Most large gains came from fixing facts,
  not nudging registers: callee calling convention (`YA` in the mangled name =
  cdecl), vtable slots, int vs float fields, struct sizes (from an integrated
  constructor), call order, a field written before a copy overwrites it. Put
  this first in every brief for drafts.
- **Rules.** Workers append rules to a shared rules file
  (`.local/stackslot_rules.md`; mature rules go to `work/cookbook` and
  `work/gx/TECHNIQUES.md`, edited only by the owner). Note which function proved
  each; a rule that fixed more than one is a lever, and goes first in the next brief.
- **Transfer.** When a lever works, find siblings with the same shape (class,
  clone family, callee, frame pattern) and give them to the next worker first.
- **Negative results** go in the function's note (`./sc4 note`) and as a short
  negative in the rules file; they save the next worker its first variants.
- **Steering is not a source.** A lever that only makes the compiler produce
  the bytes (a dead use keeping a store, a meaningless cast) is flagged in the
  submission, and the owner decides if it is acceptable.
- **Check your own workers' output** for errors rel cannot show (wrong vtable
  slots, wrong argument sources).

## 4. Fix what blocks workers

Every report lists blockers. Treat them as bug reports on the tools and
instructions, and fix them between waves, never during one: misleading packets,
slow or hanging tools, traps (CRLF in start files makes a text replace silently
do nothing), missing shared helpers (GZ allocator holder, Vec3/Xform classes,
common message constructor), instructions that cost tokens without helping.
Fix the most common one each wave and tell the next worker.

## 5. Brief template

One screen, containing:

1. Goal and unit (`near = rel <= 0.15`, bytes still needed).
2. Pool file, its order, and a skip list (tried, integrated, ruled out).
3. Three to six levers that paid recently, each with the VA that proved it, and
   the first check for every function (types and conventions).
4. Reading list: `AGENTS.md`, the rules file, nothing else.
5. Budgets: worker tokens, tokens per function, stop rule.
6. What to submit (`--fixes-bug`, `--cleaner`, `--merge`, notes for give-ups) and
   what not to touch.
7. Report format: per function VA, size, rel before/after, tokens; total (exact or
   estimate); waste; new rules; blockers.

Use no model at all where a tool does the job (the permuter for register and
order residue), a cheaper model for mechanical work, and the strongest model
for matching; test a model change on a pilot with a stated bar first.

## 6. The loop

1. Refresh the pools; remove what notes and the ledger rule out.
2. Dispatch workers on disjoint pools, with briefs.
3. On each report: ledger row, read new rules, spot-check claims, make sure
   submissions are filed.
4. Compare lanes: stop the spent ones, scale the best, pilot one new idea.
5. Report to the human director: figures, cost, decisions, open questions.

## 7. Pull requests and the structural stage

- **Pull requests may not touch `structural/`, `tools/` or `docs/`** (nor `reconstruction/` and `work/`, as before): they add files under
  `submissions/` only. Rules, review records and the tools that read them decide what counts as an issue, so only the maintainers change them. Ask for
  the change to be taken out, or take the good parts over yourself after reading them.
- Structural review is run by the maintainers for now ([`structural-review.md`](structural-review.md)). Do not brief outside workers for it.
- `./sc4 readme`, and so every integration, adds the day's row to `work/struct_history.tsv`: commit it with the README. A warning that the
  rules changed means that the table needs `python tools/struct_history.py rebuild`.

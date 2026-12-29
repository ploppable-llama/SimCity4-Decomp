# Counting names

`./sc4 names` counts how many names in the source were made by a tool and how many were chosen. It is the first measure of the
semantic stage ([`decompilation-levels.md`](decompilation-levels.md)).

**It does not say whether a name is right.** "Chosen" means "not recognised as generated or weak": a wrong name counts as chosen too.
Which names are the developers' own, and how sure that is: [`name-evidence.md`](name-evidence.md).

| Category | Meaning | Examples |
|---|---|---|
| generated | a tool, an address, an offset or a counter made it | `FUN_00412345`, `F_00412345`, `iVar3`, `field_0x34`, `arg1`, `G107R` |
| weak | someone typed it, but it says little | `p`, `tmp`, `Obj`, `qx` |
| chosen | everything else, and short names that are conventional where they stand | `HasSection`, `count`, `i` as a loop index, `x` next to `y` |
| excluded | not a free choice, or nothing to name | operators, constructors, `uint32_t`, padding nobody reads, the files of forwarding functions our tools write |

An address suffix does not count: `Init_00412345` is `Init` (chosen). A weak word with an address, such as `F_00412345` or `Obj_00412345`, is
generated: only the address tells it apart. `./sc4 names rules` lists all rules;
`./sc4 names classify <name> --kind local` shows which one applies. They are in `tools/semnames/rules.py`.

## What counts as one symbol

Functions, inline helpers, types, members, virtual methods, parameters, locals, globals, enum constants and macros.

- **The headline counts symbols, not declarations.** Hundreds of files declare their own copy of `cISC4Lot`. That is one symbol, so copying
  a declaration is no progress. If copies disagree, the definition or shared header decides, then the most frequent name. Declarations are shown too.
- Types whose name is generated or weak cannot be matched by name. They count once per function address.
- A declaration counts when the code uses it or a shared header holds it. Unused private ones (mostly slots that fill up a vtable) are left out.
- Third-party code is counted apart.

Not covered: comments, unnamed parameters, parameters of prototypes, template and macro parameters, labels, functions the compiler generates.

## Following a symbol

Functions and globals are known by address, parameters by position, members by type and offset, virtual methods by class and slot. A new name
or file does not make a new symbol. Weak spots: a type is followed through a rename only if its layout stays the same, and locals are paired by
name, then by type, when others come or go. Helpers and macros have only their name, so a rename shows as one gone and one new.

## Commands

    ./sc4 names                                    counts per kind
    ./sc4 names show 0046AEC0                      one symbol (address, id, Class::name or name) and its history
    ./sc4 names list --kind type --category generated
    ./sc4 names list --function 0046AEC0           also --class, --file, --rule
    ./sc4 names worst functions                    or classes, files
    ./sc4 names check .local/work/<VA>/<VA>.cpp    generated and weak names in a draft
    ./sc4 names history [--kind member]            counts per day
    ./sc4 names evidence <command>                 evidence for original names (name-evidence.md)

## Data

- `work/names_history.tsv` (in git, about 1 KB per day): the counts per day and kind; the columns are explained in `tools/semnames/history.py`.
- `.local/semnames/` (not in git, about 175 MB): the database with every symbol, all its names and its changes, and a cache of files already
  read. It is computed from the source. Deleting it is safe.

`./sc4 readme` adds the row of the day. If that fails, it prints a warning and the old figures stay. Rows made with different rules cannot be
compared: after a change to the rules or the parser, `update` refuses until `./sc4 names rebuild` has computed all days again (1.5 to 2.5 minutes).

## Accuracy

Random samples, the same number from each kind and category, labelled by hand before seeing the answer. The labels come from one reader, a language model.

| Sample | Names | Disagreements |
|---|---|---|
| 2 | 322 | 21 (6.5%) |
| 3 | 322 | 12 (3.7%) |
| 4 | 322 | 23 (7.1%) |
| 5 | 322 | 13 (4.0%) |

The rules were corrected after each sample, also after the last one, so no sample measures the present rules exactly. Rules version 2 (weak word plus address is generated) came later still. In sample 5, precision and recall were
97% and 95% for generated, 91% and 99% for weak, 99% and 94% for chosen. Helpers and globals were worst (5 of 35 and 5 of 33 wrong); the other kinds
had at most one error. A sample of about 33 names per kind cannot prove an error rate below 3%. The border between weak and chosen is a matter of taste.

In 3,000 random files, 0.6% of the identifiers in function bodies belonged to no symbol the scanner knew. Nearly all were template parameters or
names from system headers.

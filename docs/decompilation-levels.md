# Degrees of decompilation

*Draft, 28 December 2026. The project owner expects this definition to be refined as more cases are found: requirements may be added,
split or dropped, and the counts below change with them. How the structural part is checked: [`structural-review.md`](structural-review.md).*

"Decompiled" can mean several things. This document separates three qualities, and spells out the second one
for C and C++.

| Quality | Question it answers | How it is checked |
|---|---|---|
| **Matching** | Does the source compile to the original bytes? | By machine: yes or no |
| **Structural** | Is it built the way a C++ program is built? | Partly by machine, partly by review |
| **Semantic** | Does it say what things mean? | By review, against evidence. A script counts generated and weak names ([`semantic-names.md`](semantic-names.md)), not whether the others are right |

**They are separate qualities, not steps.** A function can match and be unreadable, or be well named and not
match. They do support each other:

- Matching protects structural work. A refactoring that keeps the bytes has not changed the behaviour.
- Structure supports meaning. A type can only get one good name once it has one definition.
- Matching does not prove structure. Different sources can give the same bytes, so a match shows that a
  source is *possible*, not that it is the original.

**Where structural ends and semantic begins.** Test: could you make the change without knowing what the program
is about? That these 40 functions share one type of three floats is structural. That the type is a colour is
semantic. Names the binary itself supplies (RTTI, exported symbols, assertion strings) are evidence for both.

## Structural requirements for C and C++

The aim is source that a C++ programmer of the time (2002-2003, C++98) could have written and maintained.
"Idiomatic" means idiomatic *then*: no `auto`, no smart pointers the original did not have.

### 1. Types

1. **One definition per type**, in one header, used everywhere.
2. **The compiler does the layout.** Members have their real types. No members added to shift an offset. Every gap
   is one `unknown_0xNN` member with its true offset, so it can be found and checked.
3. **Access by member**, not `*(T*)((char*)this + 0x34)`. No casts between unrelated types to reach a field.
4. **The right basic type:** signedness and width, `bool` instead of `int`, pointer instead of `int`,
   array instead of `field_10, field_14, field_18`.
5. **Enumerations and flags** for closed sets of constants; `sizeof(T)` and array sizes instead of their values.
6. **`const` correctness** on parameters, member functions and data.
7. **Unions and bit-fields** where the original reuses storage, instead of reinterpreting casts.
8. **Sizes and offsets asserted** where they are known, so a wrong edit fails to compile.
9. **A type is not fitted to one function.** A structure known from a single function is labelled as a guess.
10. **A shared type has one shape.** No macro changes its layout or members to suit one function.

### 2. Classes and the object model

11. **Inheritance is declared.** Base classes are bases, not a first member or copied fields. This includes
   multiple inheritance and the `this` adjustments that follow from it.
12. **Virtual calls are virtual calls**, through a class that declares them. No function pointers read from a
    vtable. Unknown slots are declared in the
    shared class, in one way, without counting macros or filler templates.
13. **The compiler writes what the compiler wrote:** vtables, thunks, deleting destructors, default copy
    operations, static initialisers, exception tables. None of these appear by hand.
14. **Static objects are declared as objects.** No hand-written guard variables, `atexit` calls or destructor functions.
15. **Construction and destruction are the language's:** constructors with initialiser lists, destructors,
    `new` and `delete`. No separate allocate, set vtable, call init.
16. **Ownership by object lifetime (RAII)** where the original had it: the string, the lock, the reference
    pointer, not the release calls the compiler generated at each exit.
17. **Exceptions as `try`, `catch` and `throw`.**
18. **Member, static member or free function** as the calling convention and use show. Operators are operators.
19. **Encapsulation:** `private` and `protected` where the evidence allows, accessors where other classes use them.
20. **Library internals stay closed:** no `#define private public`, no access to a container's own members.

### 3. Functions and inlining

21. **Inlined functions are extracted** and defined once. The same six instructions in fifty callers are one
    helper, and it lives in a header with its class.
22. **One declaration per function,** with one signature. Callers include it; they do not redeclare it.
    Parameter and return types tell the truth: `bool` for a yes or no, no variadic prototype for a fixed list.
23. **Templates are templates,** not one copy per type. Library containers and algorithms are used as such.
24. **Macros are recovered** where repetition shows one (assertions, logging, interface tables).
25. **No calling-convention tricks:** `__fastcall` with an unused argument to imitate `__thiscall`, or a
    forced convention where the default gives the same.

### 4. Control flow and expressions

26. **Structured control flow:** `for`, `while`, `switch`, early `return`. `goto` only where a programmer would
    have used it, such as a single cleanup exit in C code.
27. **Optimisations are undone.** Not written out by hand: unrolled loops, division by multiplication, strength
    reduction, moved loop invariants, merged tails, recursion turned into a jump.
28. **No code whose only purpose is to steer the compiler:** self-assignment, tests that cannot fail, unused locals,
    odd operand order, needless `register`, `__forceinline` or `#pragma optimize`.
29. **`volatile` only with evidence** in the original, such as repeated reads with no write between them.
30. **No inline assembly** unless C++ cannot express it, and then in a small named helper with a portable
    alternative.
31. **Locals have one purpose, the narrowest scope and a real type.** One variable per value, not per register.
32. **No accidental undefined behaviour:** uninitialised reads, aliasing violations, overflow the code relies on.
    A real bug in the original stays, with a comment. So do deliberate idioms of the time,
    such as the fast float-to-integer conversion through a `double`.

### 5. Data

33. **Global data is typed, defined once and initialised in source,** not declared `extern` at an address.
34. **One symbol and one type per address.** Several names only where the linker folded identical functions, and then recorded.
35. **No image address as a number** in source, such as a vtable address stored as an integer.
36. **Constants and strings are literals at the place of use,** or one named constant if the original shared it.
37. **Tables are arrays of structures,** with their size derived rather than repeated.
38. **The right linkage and lifetime:** file-static, class-static, function-local static or global.
39. **Relations between data are explicit:** a pointer to a table is a symbol, a count comes from the table.

### 6. Files, libraries and dependencies

40. **Translation units follow the original** where it can be determined: address ranges, link order, shared
    literals, static initialisers and compiler flags all show which functions were compiled together.
41. **One class or topic per file pair,** with functions in the order of the original. Where this conflicts with the
    original translation unit, the translation unit wins.
42. **Headers stand alone,** have include guards, and include only what they need.
43. **No dead declarations:** a file declares only what it uses.
44. **Internal things stay internal:** `static` or unnamed namespace, not visible to other files.
45. **Libraries are separate units** with a public interface. Dependencies go one way: the game uses the framework,
    never the reverse.
46. **Third-party code is the third party's code:** the original release, unmodified, with any changes kept as
    a visible patch, and with its licence and origin.
47. **Compiler and flags are set per library,** not per function. A function that needs its own flags usually
    points to a wrong boundary or wrong source.

### 7. The program as a whole

48. **It builds from source alone.** No bytes copied from the executable, no code placed at fixed addresses.
49. **It survives change (shiftable).** Adding a function or a field gives a working program, because every
    address comes from a symbol. This is the strongest single test: it finds hidden constants, fake padding and
    missing relations that a matching build hides.
50. **It compiles without suppressed warnings.** For other compilers and systems, see section 8.
51. **The same thing is done the same way everywhere.** One spelling per idiom, one style.
52. **Names and comments are true.** None states a wrong offset, type or status.
53. **No working notes in the source:** tool markers, matching status and "do not edit" lines belong elsewhere. Credits and licences are kept, in one agreed place.

### 8. Portability

The matching build is one configuration of the source: 32-bit x86, Windows, the original compilers. The same source
should also build for other compilers, operating systems and processors **where that is sensible**. Each part falls
into one of three classes:

| Class | Examples | Requirement |
|---|---|---|
| **Portable** | Simulation, containers, strings, serialisation, most of the framework | Builds everywhere, with no platform code |
| **Portable interface, platform implementation** | Files, threads, timers, windows, input, sound, SIMD blenders | The interface is portable; each implementation is in its own file or guard |
| **Platform only** | The DirectX driver, COM and registry code, crash handler | Guarded as a whole; other platforms leave it out or supply another driver behind the same interface |

54. **Platform code is contained.** `windows.h`, DirectX and Win32 types appear only in platform files, not in
    shared headers or game code.
55. **Guards name a feature, not a compiler or function:** `SC4_SUPPORTS_X86`, `SC4_PLATFORM_WINDOWS`. They are defined
    in one central header and sit around a file or a small helper, not in the middle of game logic.
56. **Every guard has another side:** a portable version, another implementation, or a clear compile error.
    Never silently missing behaviour.
57. **Compiler extensions go through one header:** `__forceinline`, `__declspec`, calling conventions, `__int64`, `#pragma`.
    Win32 structured exceptions (`__try`) stay in platform code.
58. **Pointers are not integers.** No pointer kept in an `int`, no assumed pointer size of 4. Known sizes and
    offsets (requirement 8) are asserted for the original 32-bit target only.
59. **File and network formats are independent of memory layout:** explicit widths and byte order, field by field where the
    original does so. Where the original reads a whole structure, that structure is marked as a file format.
60. **No reliance on what the language leaves open:** evaluation order, signedness of `char`, size of `long` and `wchar_t`, unaligned access,
    x87 precision. Where the original relies on it, the place is marked.

**Limits.** The matching build decides: a guard or wrapper must leave its bytes unchanged. The portable side is new code
that no byte comparison protects, so it needs its own tests, against the original side where both can run.
Portable means the source allows it; a finished port to another system is a separate project.

## When structure and matching disagree

1. A match is not given up for style. The structural form is tried first, and the awkward form stays only if the
   structural one does not match.
2. An awkward form that is needed for a match is a finding. Often a type, an inlined helper or a file boundary
   is still wrong. Mark it, so that it can be found again.
3. Some originals were not idiomatic. A `goto`, a cast or a global in the original belongs in the source
   if there is evidence for it.

So each structural decision has one of three states:

| State | Meaning | Example |
|---|---|---|
| **Proven** | The binary shows it | Class name and bases from RTTI |
| **Inferred** | The best explanation of several observations | A helper that fits all fifty callers |
| **Chosen** | Several forms fit; we took the plain one | `for` instead of `while` |

## Measuring it

Structural quality can be graded per function or file, so progress is visible:

| Grade | Content |
|---|---|
| **S0** | Matches; generated or raw form (address names, offsets, padding) |
| **S1** | Clean body: sections 3 and 4, no offset arithmetic, no steering code |
| **S2** | Shared types: sections 1, 2 and 5, everything from common headers |
| **S3** | Right place: section 6, in its file and library, with that library's flags |

Section 7 applies to the whole program or a library, not to one function. Section 8 is recorded separately, per file:
its class (portable, interface, platform only) and whether it builds with a second compiler.

A script can check many of these points: offset casts, `goto`, `volatile`, assembly, address-suffixed names,
padding, `code_seg` pragmas, types defined more than once, local redeclarations. Review is needed
for extracted helpers, file boundaries and class relations.

### Where this project stands

From a survey on 28 December 2026: scripts over 16,966 source files and 25,277 matched functions, with third-party
code left out, and about 220 files read. Precision was judged by eye on 12-20 random hits per script, so
the figures are good estimates, not exact counts.

| Pattern | Extent |
|---|---|
| Types defined in more than one file | 8,655 names, 67,083 definitions; 5,728 names have differing definitions |
| Copies of `cRZString` alone | 1,062, in 318 different versions |
| Function prototypes never used in their file | 93,571 of 120,418 |
| Filler structures of numbered slots (`V0` to `V5`) | 2,827 copies, 13.9% of all source text, used by 257 functions |
| Names with an address suffix | 740,682 uses in 14,094 files |
| Numbered virtual functions | 654,658 uses in 8,090 files |
| `__fastcall` with a dummy argument | 17,326 in 1,047 files, mostly unused prototypes |
| Repeated bodies of inlined helpers | 15,510 copies of 1,219 forms |
| Casts of a pointer plus an offset | 4,587 in 742 files, plus 3,742 hidden in macros |
| Vtable address stored as a number | 791 in 267 files |
| Inline assembly without a guard | 23 files |

**Function bodies:**

- 73.6% are free of the coarse problems: offset arithmetic, `goto`, `volatile`, assembly, steering code, generated names,
  hand-written object model.
- Only 26.6% (12.9% of the bytes) are also free of address names, numbered members and calls, casts
  between classes and stand-in calling conventions. In the `o1` folder this is 68%, in `game` 11%.

**Issues.** The rules made from this document ([`structural-rules.md`](structural-rules.md), 47 so far) cover part of the requirements. Scripts count about
90,000 issues, more than half of them a type that a function's file defines privately although others define it too. A sample of a tenth of the functions,
read by a model and audited, gives an estimate of 39,000 more that only a reader sees (95% range 35,000 to 45,000). A new rule raises these numbers without
the code getting worse, and code in which nothing was found is not proven to be free of problems. Current figures: [README](../README.md).

**Conclusion:** most of the source text is not function code but repeated or unused declarations. The largest debt
is in shared types. The bodies mostly follow from that: names, members and calls become real once the types do.

### Suggested order

1. **Safe removals:** unused prototypes and filler structures, wrong padding names (`pad_0xad`), doubled suffixes, tool comments.
2. **Shared headers,** most useful first: strings and `cIGZUnknown` (first merge the two existing `cRZString` headers), windows,
   geometry and messages, graphics and buffers, smart pointers, game interfaces, raster structures, 3D math, resources.
3. **Use the headers.** 1,060 files still declare their own `cRZString` although a header exists.
4. **One declaration per function and global,** which removes most address-suffixed names.
5. **Inlined helpers,** which become visible once the types are shared.
6. **File and library boundaries,** which then allow `code_seg` to go. Class folders need checking: 2,351 of 7,738
   functions with a class name are in another class's folder.
7. **A shiftable build,** one library at a time, starting with the addresses stored as numbers.
8. **A second compiler,** one library at a time, starting with one that has little platform code. First for 32-bit, then 64-bit.
   This needs shared headers (steps 2 and 3) first.

Every step is checked with the full matching build. `./sc4 check` is not enough for integrated functions: it does
not compare their constants.

## Open questions

- Is a structural form that does not match ever preferred, for example next to the matching one?
- Which level does a new contribution need? Today only matching is required, and style is a soft preference.
- Should the grade be recorded per function next to the matching status, or per file? For now neither is stored: the state of a function follows
  from its findings (`./sc4 review status <address>`).

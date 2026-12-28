# Structural rules

Generated from `structural/rules/*.toml` by `struct_notes.py rules render`. Do not edit.

What the levels mean: [`decompilation-levels.md`](decompilation-levels.md). `Precision`: right hits in a sample of what the script found.
New rules are added as cases turn up, so a function in which nothing was found is not proven free of problems.

| Rule | Version | Requirement | Checked by | Level | Counts | Precision |
|---|---|---|---|---|---|---|
| `alloc-by-address` | 1 | 15 | script | S1 | yes | 20/20 |
| `alloc-literal-size` | 1 | 5, 15 | script | - | candidate for `obj-by-hand` | 20/20 |
| `call-through-cast` | 1 | 12 | script | - | candidate for `obj-by-hand` | 18/20 |
| `data-float-bits` | 1 | 4, 36 | script | S1 | yes | 14/14 |
| `data-image-address` | 1 | 35 | script | S1 | yes | 20/20 |
| `decl-untrue` | 2 | 22 | reviewer (use) | S2 | yes | see audits |
| `decl-unused` | 1 | 43 | script | S2 | yes | high |
| `flow-goto` | 1 | 26 | script | - | candidate for `flow-unstructured` | 12/12 |
| `flow-unstructured` | 2 | 26 | reviewer (body) | S1 | yes | see audits |
| `fn-fastcall-member` | 1 | 18, 25 | script | S1 | yes | 20/20 |
| `gen-function-by-hand` | 1 | 13, 14 | reviewer (use) | S1 | yes | see audits |
| `hard-asm` | 1 | 30 | script | S1 | yes | 12/12 |
| `hard-volatile` | 1 | 29 | script | S1 | yes | 20/20 |
| `header-shape-macro` | 1 | 10 | script | S2 | yes | not measured |
| `inline-not-extracted` | 2 | 21 | reviewer (body) | S2 | yes | see audits |
| `lib-container-by-hand` | 2 | 23 | reviewer (use) | S2 | yes | see audits |
| `lib-open-private` | 1 | 20 | script | S2 | yes | ~100% |
| `local-reused` | 2 | 31 | reviewer (body) | S1 | yes | see audits |
| `mem-offset-cast` | 1 | 3 | script | S1 | yes | 20/20 |
| `mem-offset-index` | 1 | 3 | script | S1 | yes | 20/20 |
| `mem-offset-macro` | 1 | 3 | script | S1 | yes | 15/15 |
| `mem-scalar-pun` | 1 | 7 | script | - | candidate for `ub-accidental` | 14/20 |
| `name-generated` | 1 | 31 | script | S1 | yes | ~100% |
| `note-tool-marker` | 1 | 53 | script | S2 | yes | 100% |
| `obj-by-hand` | 2 | 11, 13, 15 | reviewer (use) | S1 | yes | see audits |
| `obj-deleting-dtor` | 1 | 13 | script | S1 | yes | 20/20 |
| `obj-static-guard` | 1 | 14 | script | S1 | yes | 20/20 |
| `obj-this-adjust` | 1 | 11 | script | S1 | yes | 19/20 |
| `obj-vtable-store` | 1 | 13, 35 | script | S1 | yes | 19/20 |
| `opt-written-out` | 2 | 27 | reviewer (body) | S1 | yes | see audits |
| `pad-false-offset` | 1 | 52 | script | S2 | yes | ~100% |
| `port-open-language` | 2 | 59, 60 | reviewer (use) | P | yes | see audits |
| `port-win32-include` | 1 | 54 | script | - | reported only | not measured |
| `ptr-as-int` | 1 | 58 | script | - | candidate for `type-wrong-basic` | 16/20 |
| `raii-release` | 2 | 16 | reviewer (use) | S1 | yes | see audits |
| `steer-bare-block` | 1 | 28 | script | - | candidate for `steer-code` | 9/12 |
| `steer-code` | 2 | 28 | reviewer (body) | S1 | yes | see audits |
| `steer-self-assign` | 1 | 28 | script | - | candidate for `steer-code` | 8/12 to 12/12 |
| `steer-wrapper` | 1 | 28 | script | S1 | yes | 11/12 |
| `type-false-layout` | 1 | 2 | reviewer (use) | S2 | yes | see audits |
| `type-magic-number` | 2 | 5 | reviewer (use) | S2 | yes | see audits |
| `type-one-function` | 1 | 9 | reviewer (use) | S2 | yes | see audits |
| `type-private-copy` | 1 | 1 | script | S2 | yes | high |
| `type-wrong-basic` | 2 | 4 | reviewer (use) | S1 | yes | see audits |
| `ub-accidental` | 2 | 32 | reviewer (use) | S1 | yes | see audits |
| `virt-by-offset` | 1 | 12 | script | S1 | yes | high for the VCn form |
| `virt-filler` | 1 | 12 | script | S2 | yes | ~100% |

## alloc-by-address

Allocator called by its address name.

- **Fix:** new and delete, or the container whose allocator this is.

## alloc-literal-size

Allocation with a literal size.

- **Fix:** new T.

## call-through-cast

Method called through a cast to another class.

- **Fix:** Give the object its class.

## data-float-bits

A float written as its bit pattern.

- **Fix:** Declare the target float and write 1.0f.

## data-image-address

An address of the original image written as a number.

- **Fix:** Declare the object and use its name, or write the constant.

## decl-untrue

A prototype or signature that does not tell the truth.

- **Question:** Does a declaration used here contradict how it is used?
- **Report:** A variadic prototype f(...) for a function called with a fixed list; a result declared but never set, or void and then used; an object pointer declared int* or void* though methods are called on it or its class is in view; a parameter that only receives the result (a structure returned by value, written out); a global or member declared with a type that every use casts away.
- **Do not report:** Parameters that are merely unused: virtual overrides have them. Placeholder names. A pointer declared int (type-wrong-basic). A cast whose target is not in view.
- **Example:** `extern int FUN_0052ab10(...);  FUN_0052ab10(this, 4);`
- **Better:** `void Notify(cWindow *w, int code);`
- **Fix:** Declare the real parameter and result types, as a member if `this` is passed.

## decl-unused

Declarations the file never uses.

- **Fix:** Delete them (mechanical, done by a maintainer script).

## flow-goto

goto.

- **Fix:** See flow-unstructured.

## flow-unstructured

Control flow a programmer would have written differently.

- **Question:** Is a loop or switch disguised?
- **Report:** An endless loop whose first or last statement is the exit test; a do-while behind an if that repeats its condition; goto that forms a loop, a break or an else; three or more exclusive tests of one integer or enum value against constants (a switch).
- **Do not report:** A do-while whose body must run once. A single cleanup exit by goto. String comparisons, independent tests. Nesting or a missing early return. A form you would merely like better.
- **Example:** `if (n != h) { do { ... n = n->next; } while (n != h); }`
- **Better:** `for (n = h->next; n != h; n = n->next) { ... }`
- **Fix:** for, while or switch.

## fn-fastcall-member

__fastcall with a dummy argument in place of a member function.

- **Fix:** Make it a member function.

## gen-function-by-hand

A function that only the compiler writes.

- **Question:** Is the whole function something the compiler generates from a declaration?
- **Report:** A this-adjusting thunk; a memberwise copy constructor or assignment; an array constructor or destructor iterator; the dynamic initialiser of a global, or its atexit destructor.
- **Do not report:** Functions that also do other work. A constructor or destructor of a class (obj-by-hand).
- **Example:** `void Init_00a71cd0() { gStep = kPi / 4.0f; }`
- **Better:** `float gStep = kPi / 4.0f;`
- **Fix:** Delete it and write the declaration that generates it.

## hard-asm

Inline assembly.

- **Fix:** C++, or the central header with a portable alternative.

## hard-volatile

volatile.

- **Fix:** Remove it, or have it accepted with the evidence.

## header-shape-macro

A shared type changes shape by macro.

- **Fix:** One shape for all users; a use that cannot match with it is a finding of its own.

## inline-not-extracted

An inlined helper left in place.

- **Question:** Does the function repeat a group of statements, or hold one that is clearly the body of a small member function?
- **Report:** Two or more consecutive statements that recur with only the object, a local or an operand changed, so that one helper would replace them; string assignment, or release-and-clear of a counted pointer, written out even once; a whole structure copied, compared or set member by member.
- **Do not report:** A single statement or call. Groups whose steps differ.
- **Example:** `r.left = 0; r.top = 0; r.right = w; r.bottom = h;   (twice)`
- **Better:** `r.Set(0, 0, w, h);`
- **Fix:** Name the helper's class in the note; use group to link the same helper in other functions.

## lib-container-by-hand

A library container or algorithm imitated.

- **Question:** Is this std::vector, list, map, set, string or an algorithm in disguise?
- **Report:** Separate nodes with next and prev or left, right, parent walked, linked or freed by hand; three pointers used as begin, end and capacity; a pure find, copy or remove loop over raw nodes or pointers; a private copy of std::min, max or swap. A function that is itself library code (container, stream, locale): once, quote its signature, note "library-instance".
- **Do not report:** Intrusive lists and pointer-plus-count arrays of the game itself. A loop over real library iterators whose body does other work.
- **Example:** `q->prev = p; p->next = q; Free(n);`
- **Better:** `items.erase(it);`
- **Fix:** Use the container.

## lib-open-private

Library internals opened by redefining private.

- **Fix:** Use the public interface.

## local-reused

A local that serves two purposes.

- **Question:** Does one variable hold unrelated values in turn, as a register would?
- **Report:** A variable assigned a second, unrelated value; a parameter overwritten to serve as a counter or temporary of another meaning.
- **Do not report:** Accumulators, cursors and loop variables. A parameter clamped or advanced in its own meaning. A buffer or out-parameter refilled with the same kind of value. A local declared at the top of the function: only its use matters.
- **Example:** `int n = a->Count(); ... n = b->Height();`
- **Better:** `int count = ...; int height = ...;`
- **Fix:** One variable per value.

## mem-offset-cast

Field reached by offset arithmetic.

- **Fix:** Declare the member and use it.

## mem-offset-index

Field reached by a byte offset divided into an array index.

- **Fix:** Declare the member and use it.

## mem-offset-macro

Field reached by an offset macro.

- **Fix:** Declare the member and use it.

## mem-scalar-pun

Value reinterpreted through a pointer cast.

- **Fix:** Use a union or the shared helper.

## name-generated

Decompiler types or names (undefined4, iVar3, param_1).

- **Fix:** Real types, and names for what the value holds.

## note-tool-marker

Tool markers and submission lines in comments.

- **Fix:** Delete them (mechanical).

## obj-by-hand

Object construction, destruction or inheritance spelled out.

- **Question:** Does the function do by hand what a constructor, destructor, base class or new-expression does?
- **Report:** Allocate, test for null, then call an Init or Ctor method; calls to Dtor or Ctor methods, or to a deleting destructor with its flag; a vtable pointer stored by hand, here or in a helper class shown with it; members of a base destroyed one by one; a cast to a second class that views the same object; a free or static function that takes the object as first argument and uses it like this; an exception thrown through a runtime helper.
- **Do not report:** Placement of an object in raw memory inside a container or allocator. Interfaces obtained by QueryInterface. Raw member offsets and what the script already lists.
- **Example:** `T *p = (T *)Alloc(0x20); if (p) p->Ctor();`
- **Better:** `T *p = new T;`
- **Fix:** Constructor with initialiser list, destructor, base class, new or delete.

## obj-deleting-dtor

Deleting destructor written by hand.

- **Fix:** Declare a virtual destructor.

## obj-static-guard

Guard or atexit call of a static object written by hand.

- **Fix:** static T object;

## obj-this-adjust

this adjusted by hand.

- **Fix:** Declare the base classes; the compiler converts.

## obj-vtable-store

Vtable pointer stored by hand.

- **Fix:** Make it the constructor or destructor of a class with virtual functions.

## opt-written-out

An optimisation written out by hand.

- **Question:** Does the source show the compiler's work instead of the programmer's?
- **Report:** Unrolled copies of a loop body; multiply and shift in place of a division; a pointer or counter stepped beside an index that gives the same value; one tail shared by unrelated branches; a value loaded early and kept only to avoid reading it again.
- **Do not report:** Pixel, sound and maths kernels that were tuned by hand. A cached end() or size(). Null-checked pointer adjustments and casts. A goto to a shared return (flow-unstructured).
- **Example:** `if (n >= 4) { do { a[0]=b[0]; a[1]=b[1]; a[2]=b[2]; a[3]=b[3]; ... } while (...); }`
- **Better:** `for (i = 0; i < n; ++i) a[i] = b[i];`
- **Fix:** Write the plain operation and let the compiler optimise.

## pad-false-offset

Padding named pad_0xad, an offset it does not have.

- **Fix:** Rename to unknown_0xNN with the true offset.

## port-open-language

Relies on what the language leaves open.

- **Question:** Would another compiler, byte order or 64-bit target change the result?
- **Report:** A structure read from or written to a file or network as raw memory; two side effects on one object in one expression; a char used as a signed or unsigned number where it matters; pointer size 4 used as a number (n * 4 for pointers, p + 4 to skip one).
- **Do not report:** A pointer kept in an int (type-wrong-basic only). Win32 or DirectX code. int assumed to have 32 bits.
- **Example:** `stream->Read(&header, sizeof(header));`
- **Better:** `header.count = stream->ReadUint32LE();`
- **Fix:** Explicit widths and byte order, or mark the structure as a file format.

## port-win32-include

Windows or DirectX header included.

- **Fix:** Only in platform files. Counted, not a fault by itself until platform files are listed.

## ptr-as-int

Pointer converted to an integer.

- **Fix:** Give the field, parameter or variable its pointer type.

## raii-release

The same release on several exits.

- **Question:** Is one local resource released by hand at two or more exits, or held only for a use in between?
- **Report:** Release, free, unlock or string cleanup of the same local before each return; an AddRef and Release pair around a use.
- **Do not report:** A single release at a single exit, or of a member followed by member = 0: both can be original. A close call whose result is checked. A local already held by a smart pointer. A resource handed to the caller or stored.
- **Example:** `if (!a) { s->Release(); return false; } ... s->Release(); return true;`
- **Better:** `cRZAutoRefCount<T> s;`
- **Fix:** A smart pointer, lock guard or string object.

## steer-bare-block

Bare scope block.

- **Fix:** Often an inlined helper: extract it.

## steer-code

Code whose only purpose is to steer the compiler.

- **Question:** Would removing or simplifying this change nothing a reader can see?
- **Report:** A copy or alias of a variable or member that saves no call or computation; a test always true or always false, with no call in between that could change it; an unused local; a store overwritten before any read; a bare block whose removal causes no name clash; a comma expression or cast without effect; an empty tag object passed to force a stack slot; noinline or forceinline on a game function or a twin of a function that differs only in that.
- **Do not report:** A cached result of a call or longer expression, or a local that names one. Casts that change the value. Empty portability macros. What a comment explains as needed for the match: report it with sure = low.
- **Example:** `int c = x; if (c) use(x);`
- **Better:** `if (x) use(x);`
- **Fix:** Simplify. If the match needs it, propose an exception: the cause is usually a type or an inline function.

## steer-self-assign

Self-assignment or double negation.

- **Fix:** Remove it.

## steer-wrapper

Generator locals and wrappers (c_44, W_prmw).

- **Fix:** Find the type or inline function that gives the same code.

## type-false-layout

Members added or shaped only to reach an offset.

- **Question:** Does the definition hide what is unknown?
- **Report:** Padding that is not one unknown_0xNN member per gap with its true offset; a member that exists only to shift another; a gap covering bytes that another member or a base class already explains.
- **Do not report:** A gap that is named and placed correctly. Compiler alignment that is not written out.
- **Example:** `char pad[0x60]; T *p;`
- **Better:** `char unknown_0x04[0x5c]; T *p;   // 0x60`
- **Fix:** One unknown_0xNN member per gap.

## type-magic-number

A size, count or closed set written as a bare number.

- **Question:** Is a number used where the declarations in view give a sizeof, an array length or a named constant?
- **Report:** memset(&x, 0, 0x40), new or a count * 8 with a literal size where the type is in view; a bound equal to the length of a declared array, or a mask equal to that length minus 1; the same state, message or id number used two or more times in the function, or three or more different state numbers given to one member.
- **Do not report:** Ids used once. 0, 1, -1. The length of a string literal. Byte counts of a basic type. Shift counts and masks in pixel or bit code.
- **Example:** `for (i = 0; i < 8; ++i) slots[i] = 0;   // int slots[8]`
- **Better:** `for (i = 0; i < sizeof(slots) / sizeof(slots[0]); ++i)`
- **Fix:** sizeof, array length or an enumeration.

## type-one-function

A type known from one function, not labelled as a guess.

- **Question:** Is this type justified by more than one user, or marked as a guess?
- **Report:** A shared type with one user in the packet's user count and no comment that says so.
- **Do not report:** Types with two or more users; types whose vtable or RTTI names them.
- **Example:** `struct G15 { char pad[0x60]; T *p; };   // one user`
- **Better:** `// Guess: seen only in 004EBF40.  struct ...`
- **Fix:** Merge it with the class it belongs to, or label it.

## type-private-copy

A type is defined privately although other files define it too.

- **Fix:** Include the shared header; if there is none, propose one.

## type-wrong-basic

A variable, field, parameter or result has the wrong basic type.

- **Question:** Does the code show that a declared type is not the real one?
- **Report:** A result, field or flag declared int, char or unsigned that is only ever 0 or 1 or used as a condition; an integer that holds a pointer (it is cast to a pointer to be used); an unsigned that is compared or shifted as signed; T* passed as int; a character compared with or set to its number instead of a literal.
- **Do not report:** A type only unproven, not contradicted here: a field that is only cleared, a parameter judged only by the constants passed. A code that also takes other values. WPARAM and LPARAM. An id, handle or mask kept as unsigned. Names.
- **Example:** `char F(X *p) { if (!p) return 0; return 1; }`
- **Better:** `bool F(X *p) { return p != 0; }`
- **Fix:** State the type the uses show.

## ub-accidental

Accidental undefined behaviour.

- **Question:** Does the code read something uninitialised, break aliasing, return nothing or run past an array?
- **Report:** A path on which a variable is read before it is set; a non-void function that can end without return; an object read through a pointer to an unrelated basic type; an index outside a declared array (often a missing member); a test that detects signed overflow after it happened (v + d < v).
- **Do not report:** Class-to-class casts (obj-by-hand). Raw member offsets (script). The known float-to-integer trick (add 12582912.0f, read as int). Allocator page masks. A bug of the original that a comment names. An empty tag object passed without a value.
- **Example:** `int r; if (a) r = 1; return r;`
- **Better:** `int r = 0; ...`
- **Fix:** Correct the declaration that causes it, or mark a real original bug.

## virt-by-offset

Virtual call by slot number or raw vtable read.

- **Fix:** Declare the class with its virtual functions and call by name.

## virt-filler

Slots made by a filler struct or counting macro.

- **Fix:** Declare unknown slots once, in the shared class.

## Requirements without a rule

- 6. `const` correctness
- 8. Sizes and offsets asserted
- 17. Exceptions as `try`, `catch` and `throw`.
- 19. Encapsulation:
- 24. Macros are recovered
- 33. Global data is typed, defined once and initialised in source,
- 34. One symbol and one type per address.
- 37. Tables are arrays of structures,
- 38. The right linkage and lifetime:
- 39. Relations between data are explicit:
- 40. Translation units follow the original
- 41. One class or topic per file pair,
- 42. Headers stand alone,
- 44. Internal things stay internal:
- 45. Libraries are separate units
- 46. Third-party code is the third party's code:
- 47. Compiler and flags are set per library,
- 48. It builds from source alone.
- 49. It survives change (shiftable).
- 50. It compiles without suppressed warnings.
- 51. The same thing is done the same way everywhere.
- 55. Guards name a feature, not a compiler or function:
- 56. Every guard has another side:
- 57. Compiler extensions go through one header:

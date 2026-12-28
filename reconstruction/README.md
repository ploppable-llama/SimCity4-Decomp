# SimCity 4 (1.1.641) matching rebuild

`build.bat` rebuilds `out\ReleaseSRT\SimCity 4.exe` with Visual Studio .NET 2003
(cl 13.10.3077 / link 7.10.3077). The output is byte-identical to the shipped
executable with its Steam DRM wrapper removed (`.bind` section dropped, original
entry point 0x009F15DC restored, checksum 0).

## How the image is produced

| Part | Source |
|---|---|
| Game code not yet decompiled | `scaffold\text\*.c`: one `__declspec(naked)` function of `_emit` bytes per function, in section `.text$<VA>` |
| Decompiled game code | `src\game\<Class>\*.cpp` (compiled with `flags.rsp`, `/O2`), each function in `#pragma code_seg(".text$<VA>")` |
| Decompiled framework code | `src\o1\<Class>\*.cpp` (compiled with `flags_o1.rsp`, `/O1`) |
| Other decompiled code | `src\eh`, `src\o1eh` (`/EHsc`), `src\od` (`flags_od.rsp`, `/Od`), `src\icl` (Intel C++ 6.0), `src\vc6` (Visual C++ 6.0, `C:\SimCity4\ThirdParty\VC6`), `src\vc70` (Visual C++ .NET 2002, `C:\SimCity4\ThirdParty\VC70`); each grouped in `<Class>` folders like the two above |
| Lua 5.0 | the original Lua 5.0 C sources (`C:\SimCity4\ThirdParty\lua-5.0`), `/O2 /MT` |
| Static CRT | Microsoft's VS2003 RTM `LIBCMT.lib`, as in the original link |
| STLport 4.6.0 | its static release library, built with the stock `vc7.mak` (`C:\SimCity4\ThirdParty\STLport-4.6.0`, from Scion) |
| Gonzo/Rizzo framework | the functions that [Scion](https://github.com/nsgomez/scion) (LGPL-2.1+) reproduces exactly, `/O1` (`C:\SimCity4\ThirdParty\scion`) |
| `.rdata` / `.data` not yet owned by code | `scaffold\data.c`, verbatim byte arrays per address range |
| Resources | `scaffold\simcity4.rc` |

The linker sorts grouped sections (`name$suffix`) by suffix, and every piece
uses its original virtual address as the suffix, so the image comes out in
the original order. The `<Class>` folders under each flag set only group files
for people (`tools/layout.py` at the repository root decides them); the build
goes by basename (objects, `place\src\<name>.map`, the link order of
`obj\src\*.obj`), so basenames are unique across `src`. Supporting tools (all
C, built by `build.bat`):

* `tools\objplace.c` renames sections of compiled objects to `<section>$<VA>`,
  removes unplaced library sections, and forces 1-byte alignment for scaffold
  pieces and placed library sections.
* `tools\mksyms.c` writes absolute COFF symbols, so source code can call and
  reference anything in the original by name (`symbols.txt`).
* `tools\pefix.c` restores the header layout the Steam tool left behind
  (0x7000-byte headers, NT headers at 0x140, no DOS stub) and the data
  directories that point into verbatim data.

## Recovered build settings

* Game code: `/O2` (frame pointers omitted), no `/GS`, no RTTI, no `/GX`, `/MT`.
* Framework libraries (GZCOM, resource manager, ...; about 0x870000-0x9E0000):
  `/O1`. Their functions are packed without alignment padding, because `/Os`
  gives code sections 1-byte alignment.
* Link: `/OPT:REF /OPT:ICF` (identical COMDATs are folded), no relocations.
* STLport 4.6.0 (`_STL` namespace, `STLPORT_` section), Lua 5.0, LEAD MPEG
  decoder (hand-written MMX, `LBMPEG_D` section).
* 0x9FF000-0xA62000 is EA's Gimex library (libpng 1.0.5, zlib 1.1.3, jpeg-6a)
  built with Intel C++ 6.0; MSVC cannot reproduce it. `build.bat` compiles
  those libraries with `icl` (`:icllibs`, `C:\SimCity4\ThirdParty`) and
  `src\icl` with it.
* The Miles Sound System (0x870000-0x874340) was built with Visual C++ 6.0.

## Decompiling a function

Decompiled code is written and checked outside this tree (`dec`,
`tools/dec.sh`) and integrated by `tools/intq2.py`, which
binds the names a matched file uses (`symbols.txt`), places its string
literals/constants/vtables at the original addresses (`place\src\*.map`),
records the ranges (`decompiled.txt`), regenerates the scaffold, builds and
compares. See `work/HANDBOOK.md`. A source file has declarations
first (first line `// flags: o1` for framework code; other flags lines in the
handbook), then one block per function starting with
`#pragma code_seg(".text$<VA>")`. Name callees and globals freely (not
`sub_...`); string literals, float constants and vtables are fine.
`tools\host` holds early copies of the host scripts; the current ones are in
`tools`.

Codegen and placement notes:

* Variants of one function in one file must not share a name (redefinition
  errors); give them distinct names or try them in separate files.
* An inline function that a placed library (Scion) also defines is dropped
  from the decompiled object (`R` map line) and the library's copy is used.
* MSVC groups overloaded virtual functions and lays each group out in reverse
  declaration order; declare interfaces in their original (Scion) order.
* Methods that override a non-primary base's virtuals get `this` pointing at
  that base (`[ecx-8]` accesses); no adjustor thunks are involved.
* cl 7.1 compiles a file bottom-up through its call graph and lets callers use
  the callee's register usage. When a caller keeps values in `ecx`/`edx`
  across a call that the original does not, the callee lived in another
  source file: move it to its own file (e.g. `RZDate.cpp`).
* A temporary passed by reference reuses the constructor's return value; the
  original re-deriving the address with `lea` means a named local.
* `dec eax; je ...; sub eax, X; je ...` is a `switch` (QueryInterface).
* End a file with `#pragma code_seg()`: inline functions instantiated at the
  end of the file otherwise land in the last function's section.
* STLport members the original linked from /O2 game code do not match the /O1
  copies; check.py drops those copies (`R`) and binds them to the original.
* A placed library vtable can be wrong (its slots are relocations, so any
  pointers match); `place/exclude.txt` and leaving an object out of the
  placement fix that (Scion's cRZString derives from std::string first).
* SimCity 4's STLport allocates through `__stl_new`/`__stl_delete` on a
  framework heap (`RZSTLAlloc`/`RZSTLFree`, 0x90CF54/0x90CF63) with
  `_STLP_USE_NEWALLOC`; `include\stl\_new.h` and `include\stl\_site_config.h`
  reproduce that for decompiled code.
* Byte swapping uses `bswap` inline assembly on a stack temporary (forcing an
  `ebp` frame); see `RZSwap32`/`RZSwap16` in `src\o1\cRZOStream\RZStream.cpp`.
* A vtable slot that MSVC fills with a weak external (`??_E` defaulting to
  `??_G`) is followed to the scalar deleting destructor by check.py.
* Shared class declarations live in `include\` (`cIGZString.h`,
  `cRZString.h`); every file must declare a class's virtuals identically, or
  its emitted vtable will not match.
* SEH helpers (`__try`/`__except`) can be decompiled when each `static`
  helper gets its own `code_seg`: its scope table is placed by section name,
  so a file may contain only one of them (see `src\o1\cGZCOMLibrary\GZCOMLibrary.cpp`).
  The compiler drops unused parameters from calls to such static functions.
* Identical template instances were folded into one copy by `/OPT:ICF`;
  check.py binds the second instance to the copy already placed.
* A member loaded into a local before a call through it (or a smart pointer)
  loads straight into `ecx`.
* Flag words read with `shr`/`test al,1` are bitfields.
* A function that both stores and returns `true` loads `al` first.
* Identical virtual functions across classes are usually one class template
  (or plain duplicates) folded by `/OPT:ICF`.
* Constructors whose vtable store precedes the member zeroing have members of
  class type (e.g. `cRZAutoRefCount<T>`).

# Near-miss techniques (game code, cl 7.1 /O2)

Each item: what the original shows = the source form that produces it. Example VAs have matched files
(`ls dec/*_<VA>_m.cpp`). work/lint/lint.py and work/gen/rewrite.py implement some of these mechanically.

## Signatures and calling conventions
- u64 ARG: call with `push 0; ... push eax` and arithmetic BEFORE the pushes = one `unsigned __int64` parameter, not
  (uint, 0). Example 00449C70.
- BYTE ARG ORDER: `call f; mov ecx,obj; push eax` (ecx before the push) = f returns unsigned char/bool passed to an
  unsigned char parameter; int types give `push eax; mov ecx,obj`. Example 00430360 (Mac shows undefined1).
- `__stdcall` member declared for a thiscall callee adds `push ecx`: check callee conventions before frame fiddling (007E4180).
- GHIDRA MISATTRIBUTES thiscall ARGS: `push [n+18]; push [n+14]; mov ecx,ebx` drafted as `((T*)n[5])->F(n[6])`; trust the
  packet's arg count and the Mac signature. Example 0057CD70.
- PUSHES WITH NO MATCHING ARGS BELONG TO THE OUTER CALL: `Init(s->Find(a2,a1))` -> `Init(s->Find(), a2, a1)`.
  Example 0052AB00 (Mac signature: 3 args).
- FRAME SHORT BY 8 NEXT TO AN STL INSERT = sret too small: hash_map/set insert returns pair<iterator,bool> = 12 bytes.
  Example 00448AB0 (frame 0x14 -> 0x1c).
- SAME-FILE CALLEE REGISTER KNOWLEDGE: a thiscall after another call that skips `mov ecx,esi` (reuses ecx) means the
  earlier callee's body was compiled EARLIER IN THE SAME FILE (cl knows it preserves ecx). Example 004D95D0 (with
  004D8AC0's body above it); 004D96E0 same pattern. Put the callee in the caller's file.
- FILE-STATIC REGISTER-ARGUMENT HELPERS (packet: "reads eax/esi/... before writing it"): cl 7.1 gives a static
  function a custom convention (arguments in eax/edx/esi/edi) only when it sees the body and every caller in one
  file. Write the helper `static __declspec(noinline)` ABOVE its caller in the same file and submit both VAs
  (`--with-caller <VA>` while only the helpers match). Families 0078EAC0, 007DB6A0 (007DB450 file), 007BDE90,
  0058E720, 0048F380/00490820 (caller 004933A0); noratheexplora, 12 Dec.
- STALE DUMMY-VTABLE COUNTS: check that vNN names in dummy virtual runs match the computed slot of each call offset
  (a 'v36' sitting at slot 44 is a common draft error).

## Classes, bases, ctors and dtors
- ADJUSTED-THIS NULL-CHECKED BASE CAST = REAL MULTIPLE INHERITANCE: `lea r,[ecx-0xc]; test r,r; lea r,[ecx-4]` = member of
  `struct Full : B0, B8, BC` overriding a BC virtual, arg `static_cast<B8*>(this)`; named `Full* f = this` gives
  full-object-relative addressing. Example 004E1AB0.
- `mov edi,ecx; ... add edi,-8` and a final call through the original ecx = OVERRIDE OF A VIRTUAL FROM A NON-PRIMARY BASE:
  `Derived : Prim, Base`, no volatile spill. Example 006AE0C0.
- BASE-CAST LEA: `p ? &p->sub : 0` gives `add r,off` on a temp; original `lea r,[this+off]` = implicit derived->base
  conversion `Base* r = &member;` with the sub-object a non-first base. Example 00822D50.
- COPIED SOURCE POINTER = BASE-SUBOBJECT COPY: `mov eax,src; mov ecx,eax`, copies through ecx, then `add eax,off` = leading
  fields in a base struct copied with `: Base(o)`. Example 006BB8F0.
- CTOR NOT INIT: a function storing params to members and returning this (`mov eax,esi`) is a constructor; init-list
  members built via inline ctor taking const float& copy floats with integer moves; body then reloads members.
  Example 00470EC0.
- VPTR STORE BEFORE FREE: `if (d) free(d); vt = X;` loses the store; `vt = X; if (d) free(d);` (dtor body order)
  keeps it. Example 0051F010.
- NESTED INLINE KEEPS LOAD AFTER VPTR STORE: `vt = X; if (p) free(p);` in one inline still hoists the p load; outer
  `Str::D(){ vt = X; b.D(); }` with inner `SB::D(){ if(p) free(p); }` does not. Example 0081CEE0.
- NAMED BASE POINTER STOPS HOISTING: when the vptr is stored through `eax = this+N` before member loads, name `Base* b =
  this+N` and store through it. Example 0076F010.
- REVERSE MEMBER-ARRAY LOOP READING [esi-4] = element wrapper with inline method: `do { (--q)->D(); } while(--n);` over
  `RP arr[5]` (inlined member-array dtor); raw `r = q[-1]; q--` starts at arr[4] and reads [esi]. Example 0076F010.
- ONE DTOR CALL, CL DUPLICATES IT: dtor call + epilogue on every exit = a real destructor and a single fall-through
  per path; explicit calls before each return add uses and move the slot. Example 006E6DA0.
- RELEASE HELPER: `mov ecx,eax` before the null test = inline helper taking the pointer member by reference and
  copying it to a local: `template<class T> inline void Rel(T*& p){ if(p){T* t=p; p=0; t->Release();} }`.
  Example 00525330.
- RELEASE-THEN-NULL ORDER: `mov [slot],0` before `call [vt+8]` = `old = p; p = 0; old->Release();`.
- NULL CHECK AGAINST A ZERO REGISTER = `p = mem ? mem->Ctor() : 0;` (`cmp eax,esi` with esi=0; also `jmp J; xor edi,edi`
  else-tail); plain `if (mem)` gives test eax,eax. Examples 007CDC50, 0054A2A0.
- Duplicate operator delete (0x5E5620 vs 0x90CF63): call FUN_0090cf63(b) directly (0048C6D0).

## Inline members and sub-structs (scheduling barriers)
- SUBOBJECT THIS BLOCKS REORDER: runs of FLD(T,off) accesses on `this` let cl hoist loads above stores to other
  fields; the same work as an inline member of a struct at that offset (best: the real STLport container, e.g.
  FLD(std::vector<unsigned long>,0x24).clear()) keeps the original's load/store order and memory-operand compares.
  Examples 00479A10, 007D9DF0 (V3::Set). Replacing volatile-hacked ctor groups with non-volatile inline Z()
  sub-structs removes real residue (004797A0); real ctors probably need real member classes (cRZString, vector<bool>).
- INLINE operator= ON SUB-STRUCT: copies via a user-written inline operator=/method interleave load/store pairs and act
  as a barrier (later loads not hoisted above, earlier pointer loads not CSE'd -> original's reloads). Compiler-
  generated copies and field stores do neither. Example 005AB190. Decide which members are really vectors.
- INLINE NESTING CHANGES SCHEDULING: flat `m4=m8=mc=m10=0; Init(100)` -> vector part in its own inline `v.Z()` called
  from `Ctor(n)`: the arg push moves after the third store. Example 00678B00 (3 zeroed pointers = vector sub-object).
- LOADS REVERSED, STORES IN ORDER = INLINE CALL ARGS: two field assignments -> inline setter `m->Set(g->a, g->b)` (args
  evaluated right to left, stored in member order); bind the global to a named local. Example 0048C6D0.
- SPLIT BYTE INCREMENT = STRUCT WITH USER operator=: `*(char*)(p+off) += 1` + a dword copy run = struct {serial; b1; pad;
  int d[N];} with `__forceinline operator=` doing `++serial`, copies, `b1` last. cl picks load/inc/store or `inc [mem]`
  per call site; no flat form matches both. Without __forceinline it is called out of line. Examples 00589AF0, 005BD5A0.
- THREE-WAY REG COPY = CTOR FROM const float&: `mov edx,[g]; mov eax,edx; mov ecx,edx` + 3 adjacent stores = `Vec3 v(g,g,g)`
  with inline `Vec3(const float&,const float&,const float&)` and float members (one temp per reference arg); an int
  version stores directly. Construct in place; `v = Vec3(...)` adds a 12-byte temp. Examples 0050A130, 004D9D80.
- BY-VALUE STRUCT WHOSE ZERO STORES SHARE ONE ZERO REGISTER: inline user copy ctor + local zeroed field by field;
  generated copy / S3() / ={0} give one xor per field. Check arg order vs sub esp/push. Example 0054A2A0.
- SINGLE-BIT TEST THROUGH A bool HELPER: original `mov r,[m]; shr r,K; test cl,1` vs ours `test byte ptr [m],1<<K` ->
  inline `bool BitK() const { return (m >> K) & 1; }`. Examples 00435610, 00583480.
- INLINE empty() LOADS BOTH FIELDS: `v.b == v.e` in the body gives `cmp eax,[mem]`; inline `empty(){return b==e;}` gives two
  register loads; return-expression order sets load order. Example 005869C0.
- LOAD b, LOAD e, sub reg,reg = size() via inline begin()/end(); `e - b` directly gives `sub reg,[mem]`. `if (++i >=
  v.size())` also gives the `mov ebx,edi` counter copy. Example 005BDB60.
- FABS HELPER: `inline float Abs(float v){return (float)fabs(v);}` gives the `fxch st(1); fxch st(1)` pair before fcompp.
  Example 00470EC0.
- MODEL THE CONTAINING STL/REGION OBJECT: region struct instead of separate Rect+CellMap locals; 12-byte
  pair<it,bool> return; STLport __uninitialized_copy / _M_insert_overflow helpers. Examples 0047BBA0, 0048C6D0, 0051F010.

## Locals, registers and stack slots
- MEMBER USED DIRECTLY IN ONE ARG LIST: `F(m->A(), m->B(), m->C())` keeps m across inner virtual calls (copies in
  several regs); a named local `T* g = m;` gives one register. Example 0069F260.
- NAMED CALL-RESULT INDEX `k = call(); arr[k]` moves a later load ahead of the pushes (0060D410).
- INITIALISED DECLARATION ORDER sets load order, spill store order and spill choice (00430360, 0081EBD0).
- DEAD PARAMETER SLOT GOES BY STATEMENT ORDER/SCOPE, not use count: an address-taken local in its own {} takes it
  (005F7E50); reordering an unrelated initialised declaration moves the slot (006DA700); reusing the same out-locals for
  a second call keeps them in the slots (006CF780). Declaration order matters when the declaration has an
  initializer. Run asearch (scope_in/swap) before manual frame fiddling.
- IN-PLACE UPDATE KEEPS ONE REGISTER: `pos = (pos==-1)?0:pos+1` instead of a fresh variable gives `mov edi,eax ... inc edi`
  not `lea edi,[eax+1]`. Example 0081EBD0.
- RE-READ THE MEMBER TO BLOCK JUMP THREADING: a local cache (`st = state`, `h = s->hdr`) tested again lets cl thread known
  facts and drop the compare; re-reading the member keeps the redundant compare (`mov edx,ecx; cmp edx,ecx; jne`, repeated
  `cmp eax,1`). Examples 005E9410 (STLport _M_header pattern), 00426CE0.
- BYTE LOCALS SHARING ONE SLOT = SHORT-LIVED TEMPORARIES: named `KS k(...)` in its own {}, default-argument allocator temp
  (`const Al& = Al()`, Al with user ctor), outer `char ok = call(...)`. Example 007D18E0.
- HAND-WRITTEN STRING TEMP -> `s = std::string();`: the tag shares the live parameter slot (frame -1 word). Example 00424600.
- INDEX INSTEAD OF A VOLATILE SPILL: `p = base+idx; *p = ...` with a volatile spill -> `base[i0]` with a named byte index (0042DDF0).
- ONE-WORD STACK GAP: wrap a local `struct { int pad; T s; } w; T& s = w.s;` to shift it by 4 (0059E2F0). A workaround;
  the real cause is probably a hidden temporary.
- BY-VALUE ITERATOR WITH USER COPY CTOR: `push ecx; mov eax,esp; mov [eax],reg` = iterator built in place; result reloaded
  from a stack slot = call through an inline wrapper returning by value (map::insert -> insert_unique). The pair needs
  `__forceinline ~P(){}`. Example 00641C40 (STLport map::operator[]).
- STLPORT PUSH_BACK TAG: two `lea` of the same slot as args 2 and 3 of _M_insert_overflow = the real STLport
  push_back (`#include <vector>`); hand-written stand-ins give mov ecx,edx and an own slot for the empty tag.
  Example 005FC100.
- FLOAT ZERO STORES NOT CSE'D: int fields zeroed via xor reg are scheduled before call pushes; `mov [m],0` immediates
  after the pushes mean those fields are floats. Example 006F8710.
- BITFIELD FROM A CHAR: `s.raw = 0; if (a) s.b0 = 1; else s.b0 = 0;` keeps the dead zero store (test/setne);
  `s.b0 = (a != 0)` adds `and eax,1` and merges. Example 007D2B50.

## Control flow and returns
- RETURN VALUE IN A VARIABLE: when the original preloads `mov al,1` before a je to a shared epilogue, use one
  `bool result` assigned per path (007D9DF0).
- FALL-THROUGH RESULT: `mov bl,1 ... mov al,bl` at a shared epilogue = `result = true;` falling through to the shared tail,
  not an early `return true`. Example 007CA3D0.
- SHARED SUCCESS RETURN AFTER RAII SCOPE: `if (flag) return true; {Ptr p; ...; return true;}` -> `if (!flag) { Ptr p; ...;
  if (!ok) return false; ... } return true;` one join (dtor then mov al,1) moves the push to entry. Example 00793190.
- ONE POP AFTER `mov eax,1` AT SHARED EPILOGUE = early `return 1` inside the then-branch with an RAII local (if/else with
  one return puts pops before the dtor test). Example 0040A2F0. The counter-case to the return-join above: try both.
- TEMP + INLINE DTOR JOINS THE SHARED RETURN: `x = T();` with inline dtor, else-if chain and one final return (ctor result
  pushed into operator=, dtor null-skip je to the other path's `mov al,1`). Example 00426CE0.
- HOISTED `mov ecx,this` ABOVE COMPARES + SHARED TAIL = DUPLICATED TAIL + TAIL RECURSION: write each path with its own call
  and `return Self();`; cl removes tail recursion and cross-jumps. Example 00440420.
- JUMP THREADING ON A CONSTANT FIELD: plain if/else-if/else that only stores `kind = K`, then later `if (kind==3)...
  if (kind==1)...` tests; cl threads the constant store into the compare (no call between). Replaces hand-threaded
  gotos/duplicated tails. Example 004AE9E0.
- LOOP SKIP AS TRAILING ELSE: `if (c) { node = next; continue; } BIG` -> `if (!c) { BIG } else { node = next; }`.
  Example 00696A50.

## Loops
- SWAPPED this/PARAM REGISTERS IN A LOOP -> MAC SOURCE SHAPE: do/while with duplicated `if (len==0) break` -> `while (len)`
  with body in an inline member helper and a reference parameter. Example 00817AF0 (Mac lookup).
- LOOP-ENTRY mov reg,reg = SEPARATE LOOP COUNTER: `if (n) { unsigned k = n; do {...} while (--k); }`; a member read twice
  (two movzx) = one hoisted named local. Example 00801040.
- COUNTER ZEROED BEFORE TRIP TEST, POINTER AFTER = `for (j=0;j<n;j++) arr[j]...` (cl strength-reduces); `mov eax,[n];
  xor edi,edi; cmp eax,ebp; jbe`. Example 00448AB0.
- POINTER LOOP WITH jl AGAINST A FIXED ADDRESS = `for (int i=0;i<N;i++)` over a typed global array (cl strength-reduces).
  N = (end-base)/stride. Example 00763D50.
- LOOP-INVARIANT `1.0/x` STAYS IN THE LOOP BODY: cl hoists it and rotates the for loop (`cmp eax,[mem]` at entry);
  hand-hoisting gives `mov edx,[ecx+4]; cmp eax,edx`. Example 00475820.

## Floats
- FLOAT CONSTANT IN ADD CHAIN: `a() + 16.0f + b` compiles as +b then +16; `(a() + 16.0f) + b` keeps source order.
  Example 0047BBA0.
- `x += (float)call()` vs `x = (float)(call + x)`: the compound form schedules fstp after the following address
  computation. Example 005BDB60.
- CHAINED FLOAT STORE ORDER: `a = b = expr` stores the rightmost target first; `fst member; fstp local` =
  `local = member = expr`. Example 00557A20.
- FLOAT COMPARE OPERAND ORDER: `fld mn; fcomp v` = `mn > v`, not `v < mn`. Example 006F70E0.
- x87 NaN POLARITY: `test ah,0x41; jne` => source `!(a > b)` or `a > b` with code on the else side; `a <= b` / `b >= a`
  give jp and cannot match.
- SEPARATE FLOAT CONSTANT COPY: a literal gives WRONG __real@...; when the original reads its own copy use
  `extern const float DAT_xxx`. Example 007D2B50.
- Sum-of-products term order is chosen by cl, not by the source (005D6FF0).

## Unsolved (no source form found)
- cl push/pop of a callee-saved reg around an inner region (shrink-wrapping-like): 004E1AB0 (esi after first je,
  edi inside inlined vector erase), 00612780 (pushes before vs after `if(!m)`).
- 00435030: all 4 callee-saved regs taken; original spills bool r into a dead param slot, ours spills loc.
- cl delays `push ebp` to just before a loop when loop exit and skip branch share a dtor block (0051ECA0).
- cl emits an outer else block right after the first unconditional jmp inside the then-block (007D9DF0, 006BF800).
- 006A8AE0 STLport sort: Partition's comparator copy built before the nested Median call; explicit instantiation of
  __introsort_loop emits no .text$VA section.
- 007DDC50: real std::list base in work/bt/gm1397_007DDC50_L3.cpp (strict 42, no volatile).

## Tool limits
- work/big/regions.py grades the first COMDAT in .text$VA; when an inline dtor is also emitted out of line there it
  reports the wrong function (0047F950).
- tools/var.py norm_lines masks only the displacement when one instruction has two relocations (`mov [global],imm`
  vptr store), so regions.py/asearch show `mov [R],0` vs `[R],R`; bt.py grading is unaffected.

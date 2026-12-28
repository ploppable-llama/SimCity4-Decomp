// flags: o1
// The cGZCOMLibrary loader wrappers not in GZCOMLibrary.cpp: LoadLibraryA,
// LoadLibraryW and GetProcAddress, each in a structured exception handler.
// (Static in the original; external here, since nothing in this file calls
// them.)
//
// The original has one SEH scope table per wrapper. The build can place
// only one anonymous compiler-made scope table per object file, so only
// LoadLibraryA is written with __try here; the other two wrappers are written
// out in assembly (the code the compiler makes for the same __try / __except),
// split into body, filter and handler chunks, with named scope tables. In a
// file of their own they compile from __try as well.
#include "cGZCOMLibrary.h"

extern "C" void _SEH_prolog(void);
extern "C" void _SEH_epilog(void);

extern bool GZCOMLoadLibrary(HINSTANCE *handle, const char *path);
extern bool GZCOMLoadLibraryW(HINSTANCE *handle, const wchar_t *path);
extern bool GZCOMLoadLibraryWFilter();
extern bool GZCOMLoadLibraryWHandler();
extern bool GZCOMGetProcAddress(FARPROC *proc, const HINSTANCE *handle, const char *name);
extern bool GZCOMGetProcAddressFilter();
extern bool GZCOMGetProcAddressHandler();
#pragma const_seg(".rdata$00AC32B8")
extern __declspec(selectany) const unsigned kLoadLibraryWScope[3] = { (unsigned)-1, (unsigned)GZCOMLoadLibraryWFilter, (unsigned)GZCOMLoadLibraryWHandler };
#pragma const_seg(".rdata$00AC32D8")
extern __declspec(selectany) const unsigned kGetProcAddressScope[3] = { (unsigned)-1, (unsigned)GZCOMGetProcAddressFilter, (unsigned)GZCOMGetProcAddressHandler };
#pragma const_seg()

#pragma code_seg(".text$0087B23D")
bool GZCOMLoadLibrary(HINSTANCE *handle, const char *path)
{
	__try
	{
		*handle = LoadLibraryA(path);
		return true;
	}
	__except (EXCEPTION_EXECUTE_HANDLER)
	{
		return false;
	}
}

#pragma code_seg(".text$0087B276")
__declspec(naked) bool GZCOMLoadLibraryW(HINSTANCE *handle, const wchar_t *path)
{
	__asm
	{
		push 8
		push offset kLoadLibraryWScope
		call _SEH_prolog
		and dword ptr [ebp - 4], 0
		push dword ptr [ebp + 0xc]
		call dword ptr [LoadLibraryW]
		mov ecx, dword ptr [ebp + 8]
		mov dword ptr [ecx], eax
		or dword ptr [ebp - 4], -1
		mov al, 1
		jmp done
		// filter (GZCOMLoadLibraryWFilter)
		xor eax, eax
		inc eax
		ret
		// handler (GZCOMLoadLibraryWHandler)
		mov esp, dword ptr [ebp - 0x18]
		or dword ptr [ebp - 4], -1
		xor al, al
	done:
		call _SEH_epilog
		ret
	}
}

#pragma code_seg(".text$0087B2DB")
__declspec(naked) bool GZCOMGetProcAddress(FARPROC *proc, const HINSTANCE *handle, const char *name)
{
	__asm
	{
		push 8
		push offset kGetProcAddressScope
		call _SEH_prolog
		and dword ptr [ebp - 4], 0
		push dword ptr [ebp + 0x10]
		mov eax, dword ptr [ebp + 0xc]
		push dword ptr [eax]
		call dword ptr [GetProcAddress]
		mov ecx, dword ptr [ebp + 8]
		mov dword ptr [ecx], eax
		or dword ptr [ebp - 4], -1
		mov al, 1
		jmp done
		// filter (GZCOMGetProcAddressFilter)
		xor eax, eax
		inc eax
		ret
		// handler (GZCOMGetProcAddressHandler)
		mov esp, dword ptr [ebp - 0x18]
		or dword ptr [ebp - 4], -1
		xor al, al
	done:
		call _SEH_epilog
		ret
	}
}

#pragma code_seg()

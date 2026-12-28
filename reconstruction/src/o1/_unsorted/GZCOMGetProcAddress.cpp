// flags: o1
// The cGZCOMLibrary loader wrapper of GetProcAddress, in a structured exception handler. (Static in
// the original; external here, since nothing in this file calls it.)
//
// One wrapper per file (the others: GZCOMLibrary2.cpp and GZCOMLoadLibraryW.cpp): the
// original has one SEH scope table per wrapper, and the build can place only one anonymous
// compiler-made scope table per object file.
#include "cGZCOMLibrary.h"

#pragma code_seg(".text$0087B2DB")
bool GZCOMGetProcAddress(FARPROC *proc, const HINSTANCE *handle, const char *name)
{
	__try
	{
		*proc = GetProcAddress(*handle, name);
		return true;
	}
	__except (EXCEPTION_EXECUTE_HANDLER)
	{
		return false;
	}
}

#pragma code_seg()

// flags: o1
// The cGZCOMLibrary loader wrapper of LoadLibraryW, in a structured exception handler. (Static in
// the original; external here, since nothing in this file calls it.)
//
// One wrapper per file (the others: GZCOMLibrary2.cpp and GZCOMGetProcAddress.cpp): the
// original has one SEH scope table per wrapper, and the build can place only one anonymous
// compiler-made scope table per object file.
#include "cGZCOMLibrary.h"

#pragma code_seg(".text$0087B276")
bool GZCOMLoadLibraryW(HINSTANCE *handle, const wchar_t *path)
{
	__try
	{
		*handle = LoadLibraryW(path);
		return true;
	}
	__except (EXCEPTION_EXECUTE_HANDLER)
	{
		return false;
	}
}

#pragma code_seg()

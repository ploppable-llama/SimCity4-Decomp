// flags: o1
#include <windows.h>
extern HMODULE ghKernel32;
#pragma code_seg(".text$00A7F551")
void ReleaseCriticalSectionLoader()
{
    if (ghKernel32)
        FreeLibrary(ghKernel32);
}
// submitted: noratheexplora; model GPT-6.3 Astra

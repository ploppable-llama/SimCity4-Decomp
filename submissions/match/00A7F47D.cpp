// flags: o1
#include <windows.h>
extern HMODULE ghRZShell32;
#pragma code_seg(".text$00A7F47D")
void ReleaseShellFunctions()
{
    if (ghRZShell32)
        FreeLibrary(ghRZShell32);
}
// submitted: noratheexplora; model GPT-6.3 Astra

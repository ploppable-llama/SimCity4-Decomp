#include <windows.h>
extern FARPROC DAT_00b23018;
extern FARPROC DAT_00b2301c;
extern FARPROC DAT_00b23020;
extern HMODULE DAT_00b23024;
#pragma code_seg(".text$00A7BA80")
void ReleasePsapi()
{
    if (DAT_00b23024) {
        DAT_00b23018 = 0;
        DAT_00b2301c = 0;
        DAT_00b23020 = 0;
        FreeLibrary(DAT_00b23024);
        DAT_00b23024 = 0;
    }
}
// submitted: noratheexplora; model GPT-6.3 Astra

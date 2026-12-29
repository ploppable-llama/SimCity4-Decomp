#include "gzcom.h"

extern "C" uint32_t __stdcall FUN_00477b10(uint32_t); // 0x477b10

#pragma code_seg(".text$00477E00")
uint32_t GetPrimaryBaseConfigurationObject_00477E00()
{
    return FUN_00477b10(2);
}
#pragma code_seg()

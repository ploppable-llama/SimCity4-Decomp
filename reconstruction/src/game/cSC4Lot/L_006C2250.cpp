#include "gzcom.h"

struct cThing_006C2250
{
    uint8_t pad0[0x83];
    uint8_t value;
    uint32_t GetVacateReason();
};

#pragma code_seg(".text$006C2250")
uint32_t cThing_006C2250::GetVacateReason()
{
    return value;
}
#pragma code_seg()

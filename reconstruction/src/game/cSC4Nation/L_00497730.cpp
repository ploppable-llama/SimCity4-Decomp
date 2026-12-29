#include "gzcom.h"

struct cThing_00497730
{
    uint8_t pad0[0x14];
    uint32_t a; // +0x14
    uint32_t b; // +0x18
    uint32_t GetRegionCount();
};

#pragma code_seg(".text$00497730")
uint32_t cThing_00497730::GetRegionCount()
{
    return (uint32_t)(((int32_t)b - (int32_t)a) >> 2);
}
#pragma code_seg()

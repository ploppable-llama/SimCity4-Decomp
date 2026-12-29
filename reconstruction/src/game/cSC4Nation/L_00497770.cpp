#include "gzcom.h"

struct cThing_00497770
{
    uint8_t pad0[0x14];
    uint32_t *array;
    uint8_t pad1[8];
    uint32_t index;

    uint32_t GetActiveRegion();
};

#pragma code_seg(".text$00497770")
uint32_t cThing_00497770::GetActiveRegion()
{
    uint32_t idx = index;
    uint32_t *p = array;
    return p[idx];
}
#pragma code_seg()

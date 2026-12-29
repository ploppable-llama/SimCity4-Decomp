#include "gzcom.h"

struct cThing_00497740
{
    uint8_t pad0[0x14];
    uint32_t *data;
    uint32_t GetRegion(uint32_t index);
};

#pragma code_seg(".text$00497740")
uint32_t cThing_00497740::GetRegion(uint32_t index)
{
    return data[index];
}
#pragma code_seg()

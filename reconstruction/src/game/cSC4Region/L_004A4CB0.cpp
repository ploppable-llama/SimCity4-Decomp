#include "gzcom.h"

struct cThing_004A4CB0
{
    uint8_t pad0[0x34];
    uint32_t value;
    void SetBaseTerrainType(uint32_t v);
};

#pragma code_seg(".text$004A4CB0")
void cThing_004A4CB0::SetBaseTerrainType(uint32_t v)
{
    value = v;
}
#pragma code_seg()

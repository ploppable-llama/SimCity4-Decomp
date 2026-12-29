#include "gzcom.h"

struct cThing_006C20F0
{
    uint8_t pad0[0x81];
    uint8_t value;

    uint32_t GetZoneType();
};

#pragma code_seg(".text$006C20F0")
uint32_t cThing_006C20F0::GetZoneType()
{
    return value;
}
#pragma code_seg()

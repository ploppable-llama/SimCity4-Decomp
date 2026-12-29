#include "gzcom.h"

struct cThing_005E8B90
{
    uint8_t pad0[0x2f];
    uint8_t value;

    void SetAllFlags(uint8_t v);
};

#pragma code_seg(".text$005E8B90")
void cThing_005E8B90::SetAllFlags(uint8_t v)
{
    value = v;
}
#pragma code_seg()

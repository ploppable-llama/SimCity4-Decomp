#include "gzcom.h"

struct cThing_005ECAE0
{
    uint8_t pad0[0x64];
    uint8_t field;
    void SetPropUsage(uint8_t v);
};

#pragma code_seg(".text$005ECAE0")
void cThing_005ECAE0::SetPropUsage(uint8_t v)
{
    field = v;
}
#pragma code_seg()

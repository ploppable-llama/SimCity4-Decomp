#include "gzcom.h"

struct cThing_00517EF0
{
    uint8_t pad0[0x54];
    uint32_t value;
    void SetLifetime(uint32_t v);
};

#pragma code_seg(".text$00517EF0")
void cThing_00517EF0::SetLifetime(uint32_t v)
{
    value = v;
}
#pragma code_seg()

#include "gzcom.h"

struct cThing_006CE250
{
    uint8_t pad0[0x44];
    uint32_t value;
    void SetLastIncAmount(uint32_t v);
};

#pragma code_seg(".text$006CE250")
void cThing_006CE250::SetLastIncAmount(uint32_t v)
{
    value = v;
}
#pragma code_seg()

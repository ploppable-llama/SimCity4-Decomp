#include "gzcom.h"

struct cThing_006D6E80
{
    uint8_t pad0[0xc4];
    uint8_t field;
    void Reset();
};

#pragma code_seg(".text$006D6E80")
void cThing_006D6E80::Reset()
{
    field = 0;
}
#pragma code_seg()

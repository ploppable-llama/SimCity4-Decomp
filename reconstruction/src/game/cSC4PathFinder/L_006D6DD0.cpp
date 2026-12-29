#include "gzcom.h"

struct cThing_006D6DD0
{
    uint8_t pad0[0x64];
    uint16_t field64;
    uint16_t field66;

    void ClearAllTravelTypeFlags();
};

#pragma code_seg(".text$006D6DD0")
void cThing_006D6DD0::ClearAllTravelTypeFlags()
{
    field66 = 0;
    field64 = 0;
}
#pragma code_seg()

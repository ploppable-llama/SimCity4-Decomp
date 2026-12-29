#include "gzcom.h"

struct cThing_006C21A0
{
    uint8_t pad0[0x79];
    uint8_t flags;

    bool GetNeedsPower() const;
};

#pragma code_seg(".text$006C21A0")
bool cThing_006C21A0::GetNeedsPower() const
{
    uint8_t t = flags;
    t >>= 3;
    t &= 1;
    return t;
}
#pragma code_seg()

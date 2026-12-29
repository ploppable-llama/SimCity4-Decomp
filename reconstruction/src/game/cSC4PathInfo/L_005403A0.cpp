#include "gzcom.h"

struct cThing_005403A0
{
    uint8_t pad0[0x30];
    uint8_t flag;

    bool UseElevation() const;
};

#pragma code_seg(".text$005403A0")
bool cThing_005403A0::UseElevation() const
{
    return (flag & 1) != 0;
}
#pragma code_seg()

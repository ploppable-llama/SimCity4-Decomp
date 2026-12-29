#include "gzcom.h"

struct cThing_006F6F10
{
    uint8_t pad0[0x178];
    uint8_t flag;
    bool SchoolIsOnStrike();
};

#pragma code_seg(".text$006F6F10")
bool cThing_006F6F10::SchoolIsOnStrike()
{
    return flag;
}
#pragma code_seg()

#include "gzcom.h"

struct cThing_006F6F20
{
    uint8_t pad0[0x118];
    uint8_t flag;
    bool HealthIsOnStrike();
};

#pragma code_seg(".text$006F6F20")
bool cThing_006F6F20::HealthIsOnStrike()
{
    return flag;
}
#pragma code_seg()

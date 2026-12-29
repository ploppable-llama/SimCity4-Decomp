#include "gzcom.h"

struct cThing_006E4F70
{
    uint8_t pad0[0x198];
    uint64_t value;

    uint64_t GetGarbageIncineratedPrevMonth();
};

#pragma code_seg(".text$006E4F70")
uint64_t cThing_006E4F70::GetGarbageIncineratedPrevMonth()
{
    return value;
}
#pragma code_seg()

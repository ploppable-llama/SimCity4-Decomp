#include "gzcom.h"

struct cThing_006E4F90
{
    uint8_t pad0[0x1a8];
    uint64_t value;

    uint64_t GetGarbageLandfilledPrevMonth();
};

#pragma code_seg(".text$006E4F90")
uint64_t cThing_006E4F90::GetGarbageLandfilledPrevMonth()
{
    return value;
}
#pragma code_seg()

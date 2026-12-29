#include "gzcom.h"
struct cThing_006E4F20
{
    uint64_t GetGarbageAbductedPrevMonth();
};
#pragma code_seg(".text$006E4F20")
uint64_t cThing_006E4F20::GetGarbageAbductedPrevMonth()
{
    return *(uint32_t *)((char *)this + 0x1b8);
}
#pragma code_seg()

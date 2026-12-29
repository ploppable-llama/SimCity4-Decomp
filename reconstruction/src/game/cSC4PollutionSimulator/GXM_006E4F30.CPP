#include "gzcom.h"

struct cThing_006E4F30
{
    uint8_t pad0[0x178];
    uint64_t value;
    uint64_t GetGarbageProducedPrevMonth() const;
};

#pragma code_seg(".text$006E4F30")
uint64_t cThing_006E4F30::GetGarbageProducedPrevMonth() const
{
    return value;
}
#pragma code_seg()

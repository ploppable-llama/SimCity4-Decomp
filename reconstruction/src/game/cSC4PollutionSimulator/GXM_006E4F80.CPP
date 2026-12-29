#include "gzcom.h"

struct cOwner_006E4F80
{
    uint8_t pad0[0x1a0];
    uint64_t value;

    uint64_t GetGarbageConvertedToEnergyPrevMonth() const;
};

#pragma code_seg(".text$006E4F80")
uint64_t cOwner_006E4F80::GetGarbageConvertedToEnergyPrevMonth() const
{
    return value;
}
#pragma code_seg()

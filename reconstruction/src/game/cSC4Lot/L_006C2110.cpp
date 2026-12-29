#include "gzcom.h"

struct cThing_006C2110
{
    uint8_t pad0[0x80];
    uint8_t value;
    uint32_t GetCondition() const;
};

#pragma code_seg(".text$006C2110")
uint32_t cThing_006C2110::GetCondition() const
{
    return value;
}
#pragma code_seg()

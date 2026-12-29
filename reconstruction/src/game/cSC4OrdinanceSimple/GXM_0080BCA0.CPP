#include "gzcom.h"

struct cThing_0080BCA0
{
    uint8_t pad0[0x98];
    uint64_t value;
    uint64_t GetMonthlyAdjustedIncome();
};

#pragma code_seg(".text$0080BCA0")
uint64_t cThing_0080BCA0::GetMonthlyAdjustedIncome()
{
    return value;
}
#pragma code_seg()

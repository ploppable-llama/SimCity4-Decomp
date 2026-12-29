#include "gzcom.h"

struct cThing_006FEA60
{
    uint8_t pad0[0x3c8];
    uint8_t value;

    void SetGlobalAutoBudgetForSchools(uint8_t v);
};

#pragma code_seg(".text$006FEA60")
void cThing_006FEA60::SetGlobalAutoBudgetForSchools(uint8_t v)
{
    value = v;
}
#pragma code_seg()

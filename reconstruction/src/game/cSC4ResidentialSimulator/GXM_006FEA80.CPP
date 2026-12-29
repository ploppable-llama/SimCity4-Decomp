#include "gzcom.h"

struct cThing_006FEA80
{
    uint8_t pad0[0x3c9];
    uint8_t field;
    void SetGlobalAutoBudgetForHospitals(uint8_t value);
};

#pragma code_seg(".text$006FEA80")
void cThing_006FEA80::SetGlobalAutoBudgetForHospitals(uint8_t value)
{
    field = value;
}
#pragma code_seg()

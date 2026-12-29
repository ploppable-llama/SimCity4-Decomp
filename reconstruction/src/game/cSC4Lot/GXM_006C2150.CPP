#include "gzcom.h"

struct cThing_006C2150
{
    uint8_t pad0[0x7f];
    uint8_t field;
    bool IsInLivableState() const;
};

#pragma code_seg(".text$006C2150")
bool cThing_006C2150::IsInLivableState() const
{
    return field == 3;
}
#pragma code_seg()

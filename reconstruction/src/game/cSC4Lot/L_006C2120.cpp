#include "gzcom.h"

struct cThing_006C2120
{
    uint8_t pad0[0x79];
    uint8_t flag;

    uint8_t GetVerticesAreLocked() const;
};

#pragma code_seg(".text$006C2120")
uint8_t cThing_006C2120::GetVerticesAreLocked() const
{
    uint8_t v = flag;
    v >>= 6;
    v &= 1;
    return v;
}
#pragma code_seg()

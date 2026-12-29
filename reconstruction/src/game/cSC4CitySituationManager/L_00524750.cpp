#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x18];
    uint32_t count;

    uint32_t AddRef_00524750();
};

#pragma code_seg(".text$00524750")
uint32_t cThing::AddRef_00524750()
{
    return ++count;
}
#pragma code_seg()

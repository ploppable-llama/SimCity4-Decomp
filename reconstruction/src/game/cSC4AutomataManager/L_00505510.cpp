#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x38];
    uint32_t counter;
    uint32_t AddRef_00505510();
};

#pragma code_seg(".text$00505510")
uint32_t cThing::AddRef_00505510()
{
    return ++counter;
}
#pragma code_seg()

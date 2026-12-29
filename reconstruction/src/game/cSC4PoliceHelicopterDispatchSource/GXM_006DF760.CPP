#include "gzcom.h"

struct cThing_006DF760
{
    uint8_t pad0[0x14];
    uint32_t field;
    char CanHandleDispatchType(uint32_t v);
};

#pragma code_seg(".text$006DF760")
char cThing_006DF760::CanHandleDispatchType(uint32_t v)
{
    return v == field;
}
#pragma code_seg()

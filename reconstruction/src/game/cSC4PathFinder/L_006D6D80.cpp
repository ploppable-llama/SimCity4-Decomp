#include "gzcom.h"

struct cThing_006D6D80
{
    void ClearAllDestinationFlags();
};

#pragma code_seg(".text$006D6D80")
void cThing_006D6D80::ClearAllDestinationFlags()
{
    *(uint8_t *)((char *)this + 0x84) = 0;
}
#pragma code_seg()

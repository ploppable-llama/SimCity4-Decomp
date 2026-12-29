#include "gzcom.h"

struct cThing_006C20A0
{
    void SetFacing(char v);
};

#pragma code_seg(".text$006C20A0")
void cThing_006C20A0::SetFacing(char v)
{
    *(uint8_t *)((char *)this + 0x7e) = v;
}
#pragma code_seg()

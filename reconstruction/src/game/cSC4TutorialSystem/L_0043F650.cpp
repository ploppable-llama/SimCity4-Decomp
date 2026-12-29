#include "gzcom.h"

struct cThing_0043F650
{
    uint8_t pad0[0x1f];
    uint8_t flag;

    bool IsTutorial();
};

#pragma code_seg(".text$0043F650")
bool cThing_0043F650::IsTutorial()
{
    uint8_t v = *(uint8_t *)((char *)this + 0x1f);
    return v != 0;
}
#pragma code_seg()

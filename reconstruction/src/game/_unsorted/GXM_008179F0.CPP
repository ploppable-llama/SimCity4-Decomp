#include "gzcom.h"

struct cThing_008179F0
{
    uint8_t pad0[4];
    uint8_t flag;

    bool Init();
};

#pragma code_seg(".text$008179F0")
bool cThing_008179F0::Init()
{
    bool result = true;

    if (flag == 0)
        flag = result;

    return result;
}
#pragma code_seg()

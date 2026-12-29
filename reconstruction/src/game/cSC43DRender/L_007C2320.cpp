#include "gzcom.h"

struct cTarget_007C2320
{
    void FUN_007cde60(); // 0x007CDE60
};

struct cOwner_007C2320
{
    uint8_t pad0[0x8c];
    cTarget_007C2320 *target;

    void SetZoomAndRotation();
};

#pragma code_seg(".text$007C2320")
void cOwner_007C2320::SetZoomAndRotation()
{
    target->FUN_007cde60();
}
#pragma code_seg()

#include "gzcom.h"

struct cTarget_007C22E0
{
    void Func2(); // FUN_007ce0e0
};

struct cOwner_007C22E0
{
    uint8_t pad0[0x8c];
    cTarget_007C22E0 *target;

    void ZoomOut();
};

#pragma code_seg(".text$007C22E0")
void cOwner_007C22E0::ZoomOut()
{
    target->Func2();
}
#pragma code_seg()

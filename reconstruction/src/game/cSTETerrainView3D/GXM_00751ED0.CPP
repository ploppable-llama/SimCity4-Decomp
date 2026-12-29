#include "gzcom.h"

struct cInner_00751ED0
{
    void FUN_00750CA0(); // FUN_00750CA0
};

struct cOuter_00751ED0
{
    uint8_t pad0[0x60];
    cInner_00751ED0 *inner;

    void ClearCurrentSelections();
};

#pragma code_seg(".text$00751ED0")
void cOuter_00751ED0::ClearCurrentSelections()
{
    if (inner)
        inner->FUN_00750CA0();
}
#pragma code_seg()

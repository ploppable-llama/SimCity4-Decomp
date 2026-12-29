#include "gzcom.h"

struct cSub_0082CFE0
{
    void fn(uint32_t *p); // 0x627100
};

struct cHtmlContainer_0082CFE0
{
    uint8_t pad0[0x2c];
    uint32_t child;
    uint8_t pad1[0x4c];
    cSub_0082CFE0 sub;

    void PushTransform();
};

#pragma code_seg(".text$0082CFE0")
void cHtmlContainer_0082CFE0::PushTransform()
{
    sub.fn(&child);
}
#pragma code_seg()

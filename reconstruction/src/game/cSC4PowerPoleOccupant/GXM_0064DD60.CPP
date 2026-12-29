#include "gzcom.h"

// (bound to the original's 00B46770: a definition here adds a separate 8-aligned .bss)
extern uint64_t DAT_00b46770;

#pragma code_seg(".text$0064DD60")
uint64_t GetCostOfDemolition_0064DD60()
{
    return DAT_00b46770;
}
#pragma code_seg()

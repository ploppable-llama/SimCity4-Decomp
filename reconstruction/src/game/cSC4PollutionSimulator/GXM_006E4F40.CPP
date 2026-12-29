#include "gzcom.h"

struct cOwner_006E4F40
{
    uint8_t pad0[0x180];
    uint64_t pair;
    uint64_t GetGarbageImportedPrevMonth();
};

#pragma code_seg(".text$006E4F40")
uint64_t cOwner_006E4F40::GetGarbageImportedPrevMonth()
{
    return pair;
}
#pragma code_seg()

#include "gzcom.h"

struct cThing_005D7B40
{
    uint8_t pad0[0x24];
    uint32_t count;

    uint32_t AddRef();
};

#pragma code_seg(".text$005D7B40")
uint32_t cThing_005D7B40::AddRef()
{
    return ++count;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cSC4OrdinanceSimple/L_005D7B40.cpp

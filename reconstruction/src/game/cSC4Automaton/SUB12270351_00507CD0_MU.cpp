#include "cRZAutoRefCount.h"
struct cIGZUnknown
{
    virtual bool QueryInterface(unsigned iid, void **object);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct cIGZMessage2_00507CD0 : cIGZUnknown
{
    virtual void vfn_0x0c_00507CD0();
    virtual unsigned GetType();
    virtual void vfn_0x14_00507CD0(); virtual void vfn_0x18_00507CD0(); virtual void vfn_0x1c_00507CD0();
};
struct cIGZMessage2Standard_00507CD0 : cIGZMessage2_00507CD0
{
    virtual void vfn_0x20_00507CD0(); virtual void vfn_0x24_00507CD0();
    virtual cIGZUnknown *GetVoid1();
    virtual void vfn_0x2c_00507CD0(); virtual void vfn_0x30_00507CD0(); virtual void vfn_0x34_00507CD0();
    virtual unsigned GetData2();
};
struct AutomatonController_00507CD0_00507CD0
{
    char pad_0x00[0x28];
    cRZAutoRefCount<cIGZUnknown> sender; // +0x28
};
struct cSC4AutomatonBase_00507CD0_00507CD0
{
    virtual void vfn_0x00_00507CD0(); virtual void vfn_0x04_00507CD0(); virtual void vfn_0x08_00507CD0(); virtual void vfn_0x0c_00507CD0();
    virtual void vfn_0x10_00507CD0(); virtual void vfn_0x14_00507CD0(); virtual void vfn_0x18_00507CD0(); virtual void vfn_0x1c_00507CD0();
    virtual void vfn_0x20_00507CD0(); virtual void vfn_0x24_00507CD0(); virtual void vfn_0x28_00507CD0(); virtual void vfn_0x2c_00507CD0();
    virtual void vfn_0x30_00507CD0(); virtual void vfn_0x34_00507CD0(); virtual void vfn_0x38_00507CD0(); virtual void vfn_0x3c_00507CD0();
    virtual void vfn_0x40_00507CD0(); virtual void vfn_0x44_00507CD0(); virtual void vfn_0x48_00507CD0(); virtual void vfn_0x4c_00507CD0();
    virtual void vfn_0x50_00507CD0(); virtual void vfn_0x54_00507CD0(); virtual void vfn_0x58_00507CD0(); virtual void vfn_0x5c_00507CD0();
    virtual void vfn_0x60_00507CD0(); virtual void vfn_0x64_00507CD0(); virtual void vfn_0x68_00507CD0(); virtual void vfn_0x6c_00507CD0();
    virtual void vfn_0x70_00507CD0(); virtual void vfn_0x74_00507CD0(); virtual void vfn_0x78_00507CD0(); virtual void vfn_0x7c_00507CD0();
    virtual void vfn_0x80_00507CD0(); virtual void vfn_0x84_00507CD0(); virtual void vfn_0x88_00507CD0(); virtual void vfn_0x8c_00507CD0();
    virtual void vfn_0x90_00507CD0(); virtual void vfn_0x94_00507CD0(); virtual void vfn_0x98_00507CD0(); virtual void vfn_0x9c_00507CD0();
    virtual void vfn_0xa0_00507CD0(); virtual void vfn_0xa4_00507CD0(); virtual void vfn_0xa8_00507CD0(); virtual void vfn_0xac_00507CD0();
    virtual void vfn_0xb0_00507CD0(); virtual void vfn_0xb4_00507CD0(); virtual void vfn_0xb8_00507CD0(); virtual void vfn_0xbc_00507CD0();
    virtual void vfn_0xc0_00507CD0(); virtual void vfn_0xc4_00507CD0(); virtual void vfn_0xc8_00507CD0(); virtual void vfn_0xcc_00507CD0();
    virtual void vfn_0xd0_00507CD0();
    virtual void vfn_0xd4_00507CD0();
    virtual void vfn_0xd8_00507CD0(); virtual void vfn_0xdc_00507CD0(); virtual void vfn_0xe0_00507CD0();
    virtual AutomatonController_00507CD0_00507CD0 *FindState_00507CD0(int kind);
    char pad_0x04[0x34];
};
struct cIGZMessageTarget2_00507CD0 { virtual bool DoMessage(cIGZMessage2_00507CD0 *message); };
struct cSC4Automaton_00507CD0_00507CD0 : cSC4AutomatonBase_00507CD0_00507CD0, cIGZMessageTarget2_00507CD0
{
    virtual bool DoMessage(cIGZMessage2_00507CD0 *message);
};
#pragma code_seg(".text$00507CD0")
bool cSC4Automaton_00507CD0_00507CD0::DoMessage(cIGZMessage2_00507CD0 *message)
{
    bool handled = false;
    if (message->GetType() == 0x9d92fc3)
    {
        cIGZMessage2Standard_00507CD0 *standard = static_cast<cIGZMessage2Standard_00507CD0 *>(message);
        unsigned state = standard->GetData2();
        if (state >= 2 && state <= 3)
        {
            AutomatonController_00507CD0_00507CD0 *controller = FindState_00507CD0(0x34);
            if (controller != 0)
            {
                cIGZUnknown *sender = standard->GetVoid1();
                if (controller->sender == sender)
                {
                    controller->sender = 0;
                    vfn_0xd4_00507CD0();
                }
            }
            handled = true;
        }
    }
    return handled;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

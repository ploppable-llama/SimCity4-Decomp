#include <stddef.h>
extern bool DAT_00b22bb9_0057F820;

struct cSC4DisasterInstance_Primary_0057F820 {
    virtual void vfn_0x0_0057F820(); virtual void vfn_0x4_0057F820(); virtual void vfn_0x8_0057F820(); virtual void Shutdown();
    virtual void vfn_0x10_0057F820(); virtual void vfn_0x14_0057F820(); virtual void vfn_0x18_0057F820(); virtual void vfn_0x1c_0057F820();
    virtual void vfn_0x20_0057F820(); virtual void Init();
    virtual void StartDeformation_0057F820();
    virtual void EndDeformation_0057F820();
};
struct cISC4DisasterInstanceVolcano_0057F820 {
    virtual void vfn_0x0_0057F820(); virtual void vfn_0x4_0057F820(); virtual void vfn_0x8_0057F820(); virtual void vfn_0xc_0057F820();
    virtual void vfn_0x10_0057F820(); virtual void vfn_0x14_0057F820(); virtual void vfn_0x18_0057F820(); virtual int GetState_0057F820();
    virtual bool SetState(int state);
};
struct cIGZMessageTarget2_Volcano_0057F820 {
    virtual void vfn_0x0_0057F820(); virtual void vfn_0x4_0057F820(); virtual void vfn_0x8_0057F820(); virtual void DoMessage();
};
// TODO(layout): only the fields used here are named
struct cSC4DisasterInstanceVolcano_0057F820 : cSC4DisasterInstance_Primary_0057F820, cISC4DisasterInstanceVolcano_0057F820, cIGZMessageTarget2_Volcano_0057F820 {
    char pad_0xc[0x24 - 0xc];
    int state;
    char pad_0x28[0x40 - 0x28];
    bool lavaActive;
    char pad_0x41;
    bool eruptionDone;
    bool flag_0x43;

    void StartLava_0057F820();   // 0x57F360
    void FlowLava_0057F820();    // 0x57F3D0
    void EndLava_0057F820();     // 0x57F740
    bool SetState(int state);
};

#pragma code_seg(".text$0057F820")
bool cSC4DisasterInstanceVolcano_0057F820::SetState(int newState)
{
    if (newState == state)
        return false;
    state = newState;
    switch (newState)
    {
    case 3:
        StartDeformation_0057F820();
        if (DAT_00b22bb9_0057F820 && !flag_0x43 && !lavaActive)
        {
            StartLava_0057F820();
            SetState(5);
            return true;
        }
        break;
    case 5:
        if (DAT_00b22bb9_0057F820 && !lavaActive)
        {
            FlowLava_0057F820();
            return true;
        }
        break;
    case 7:
        eruptionDone = true;
        if (DAT_00b22bb9_0057F820)
        {
            if (!lavaActive)
                SetState(8);
            else
                SetState(5);
        }
        else
            SetState(8);
        break;
    case 8:
        if (DAT_00b22bb9_0057F820)
            EndLava_0057F820();
        EndDeformation_0057F820();
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <stddef.h>
extern bool DAT_00b22bb9;

struct cSC4DisasterInstance_Primary {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void Shutdown();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void Init();
    virtual void StartDeformation();
    virtual void EndDeformation();
};
struct cISC4DisasterInstanceVolcano {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void SetLocation(); virtual void GetLavaHeightByCityCell(); virtual int GetState();
    virtual bool SetState(int state);
};
struct cIGZMessageTarget2_Volcano {
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void DoMessage();
};
// TODO(layout): only the fields used here are named
struct cSC4DisasterInstanceVolcano : cSC4DisasterInstance_Primary, cISC4DisasterInstanceVolcano, cIGZMessageTarget2_Volcano {
    char pad_0xc[0x24 - 0xc];
    int state;
    char pad_0x28[0x40 - 0x28];
    bool lavaActive;
    char pad_0x41;
    bool eruptionDone;
    bool flag_0x43;

    void StartLava();   // 0x57F360
    void FlowLava();    // 0x57F3D0
    void EndLava();     // 0x57F740
    bool SetState(int state);
};

#pragma code_seg(".text$0057F820")
bool cSC4DisasterInstanceVolcano::SetState(int newState)
{
    if (newState == state)
        return false;
    state = newState;
    switch (newState)
    {
    case 3:
        StartDeformation();
        if (DAT_00b22bb9 && !flag_0x43 && !lavaActive)
        {
            StartLava();
            SetState(5);
            return true;
        }
        break;
    case 5:
        if (DAT_00b22bb9 && !lavaActive)
        {
            FlowLava();
            return true;
        }
        break;
    case 7:
        eruptionDone = true;
        if (DAT_00b22bb9 && lavaActive)
        {
            SetState(5);
            return true;
        }
        SetState(8);
        return true;
    case 8:
        if (DAT_00b22bb9)
            EndLava();
        EndDeformation();
        break;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0057F820
// cleaner: real cSC4DisasterInstanceVolcano MI class (primary + cISC4DisasterInstanceVolcano at +4) instead of the PRI(this-4) cast macro

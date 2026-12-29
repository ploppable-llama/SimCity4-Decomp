// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cISC4App_VT_004852A0 {        // interface, 50 slots (OpenSC4 ABI tables)
    virtual int slot0_004852A0();   // +0x0
    virtual int slot1_004852A0();   // +0x4
    virtual int slot2_004852A0();   // +0x8
    virtual int slot3_004852A0();   // +0xc
    virtual int slot4_004852A0();   // +0x10
    virtual int slot5_004852A0();   // +0x14
    virtual int slot6_004852A0();   // +0x18
    virtual int slot7_004852A0();   // +0x1c
    virtual int slot8_004852A0();   // +0x20
    virtual int slot9_004852A0();   // +0x24
    virtual int slot10_004852A0();   // +0x28
    virtual int slot11_004852A0();   // +0x2c
    virtual int slot12_004852A0();   // +0x30
    virtual int slot13_004852A0();   // +0x34
    virtual int slot14_004852A0();   // +0x38
    virtual int slot15_004852A0();   // +0x3c
    virtual int slot16_004852A0();   // +0x40
    virtual int SavePreferences_004852A0();   // +0x44
    virtual int slot18_004852A0();   // +0x48
    virtual int slot19_004852A0();   // +0x4c
    virtual int slot20_004852A0();   // +0x50
    virtual int GetDebugFunctionalityEnabled_004852A0();   // +0x54
    virtual int slot22_004852A0();   // +0x58
    virtual int slot23_004852A0();   // +0x5c
    virtual int slot24_004852A0();   // +0x60
    virtual int slot25_004852A0();   // +0x64
    virtual int slot26_004852A0();   // +0x68
    virtual int slot27_004852A0();   // +0x6c
    virtual int slot28_004852A0();   // +0x70
    virtual int slot29_004852A0();   // +0x74
    virtual int slot30_004852A0();   // +0x78
    virtual int slot31_004852A0();   // +0x7c
    virtual int slot32_004852A0();   // +0x80
    virtual int slot33_004852A0();   // +0x84
    virtual int slot34_004852A0();   // +0x88
    virtual int slot35_004852A0();   // +0x8c
    virtual int slot36_004852A0();   // +0x90
    virtual int GetCity_004852A0();   // +0x94
    virtual int GetPreferences_004852A0();   // +0x98
    virtual int slot39_004852A0();   // +0x9c
    virtual int slot40_004852A0();   // +0xa0
    virtual int slot41_004852A0();   // +0xa4
    virtual int slot42_004852A0();   // +0xa8
    virtual int slot43_004852A0();   // +0xac
    virtual int slot44_004852A0();   // +0xb0
    virtual int slot45_004852A0();   // +0xb4
    virtual int slot46_004852A0();   // +0xb8
    virtual int GetLuaInterpreter_004852A0();   // +0xbc
    virtual int slot48_004852A0();   // +0xc0
    virtual int GetTutorialRegistry_004852A0();   // +0xc4
};
// ---- end generated types ----
//@@block 004852A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void FUN_0090cf63_004852A0(void *p);
struct cRZString { int vt; char *p; int a, b, c; cRZString(const char *s); __forceinline ~cRZString() { vt = 0xa80810; if (p) FUN_0090cf63_004852A0(p); } };
struct cLotCfgMgr_004852A0 { V4 V1 virtual void Save(void *key); };
struct cISC4App_004852A0 { V16 V16 V4 V1 virtual cLotCfgMgr_004852A0 *GetCity(); };
extern cISC4App_004852A0 *DAT_00b43cec_004852A0;
extern int DAT_00b43d18_004852A0;
static char DAT_00b216b8;
struct cSC4WinLotConfigurationEditor_004852A0 {
    V64 V64 V16 V4 V4 virtual bool SaveAs_004852A0(int a, bool b, bool c); V1 virtual bool CanSave_004852A0();
    char pad_0x4[0x12c - 4]; char f12c; char pad_0x12d[0x168 - 0x12d]; int f168;
    bool VerifyObjectsAreWithinLotBounds_004852A0(bool a, bool b);
    void SetTitle_004852A0();
    int MessageBoxA_004852A0(const cRZString &s, unsigned flags);
    bool Save(bool showOk, bool showErr);
};
#pragma code_seg(".text$004852A0")
bool cSC4WinLotConfigurationEditor_004852A0::Save(bool showOk, bool showErr)
{
    bool ok = false;
    if (f168 == 0)
    {
        DAT_00b216b8 = 1;
        bool r = SaveAs_004852A0(0, showOk, showErr);
        DAT_00b216b8 = ok;
        return r;
    }
    if (VerifyObjectsAreWithinLotBounds_004852A0(true, true))
    {
        if (DAT_00b43d18_004852A0 != 0 && CanSave_004852A0())
        {
            ok = true;
            f12c = 0;
            SetTitle_004852A0();
            DAT_00b43cec_004852A0->GetCity()->Save(&f168);
            if (showOk)
            {
                MessageBoxA_004852A0(cRZString("Lot configuration saved."), 0);
            }
        }
        else
        {
            if (showErr)
            {
                MessageBoxA_004852A0(cRZString("Error saving lot configuration."), 0x10000);
            }
        }
    }
    return ok;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5

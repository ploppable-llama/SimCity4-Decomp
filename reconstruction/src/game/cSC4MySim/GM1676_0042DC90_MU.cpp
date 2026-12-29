// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySim_00a851a4_VT_0042DC90 {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0042DC90(int, int);   // +0x0
    virtual int slot1_0042DC90();   // +0x4
    virtual int slot2_0042DC90();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT_0042DC90 {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_0042DC90(int, int);   // +0x0
    virtual int slot1_0042DC90();   // +0x4
    virtual int slot2_0042DC90();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0042DC90();   // +0x14
    virtual int GetName_0042DC90();   // +0x18
    virtual int SetName_0042DC90();   // +0x1c
    virtual int GetPersonalName_0042DC90();   // +0x20
    virtual int SetPersonalName_0042DC90();   // +0x24
    virtual int GetCurrentAdvices_0042DC90();   // +0x28
    virtual int GetCurrentAdvices_11_0042DC90();   // +0x2c
    virtual int GetAdviceByGUID_0042DC90(int);   // +0x30
    virtual int GetAdviceBySessionID_0042DC90(int);   // +0x34
    virtual int Simulate_0042DC90(int);   // +0x38
    virtual int GetHeadAnimCount_0042DC90(int);   // +0x3c
    virtual int SetHeadAnim_0042DC90(int, int);   // +0x40
    virtual int GetHeadAnimID_0042DC90(int);   // +0x44
    virtual int PushEvent_0042DC90(int, int);   // +0x48
    virtual int CommandWouldTrigger_0042DC90(int);   // +0x4c
    virtual int RetireAdvice_0042DC90(int);   // +0x50
};
struct cISC4MySim_VT_0042DC90 {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0_0042DC90(int, int);   // +0x0
    virtual int slot1_0042DC90();   // +0x4
    virtual int slot2_0042DC90();   // +0x8
    virtual int slot3_0042DC90();   // +0xc
    virtual int slot4_0042DC90(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence_0042DC90();   // +0x14
    virtual int ChangeResidence_0042DC90(int);   // +0x18
    virtual int slot7_0042DC90(int, int, int);   // +0x1c
    virtual int ChangeJob_0042DC90(int);   // +0x20
    virtual int DeleteFromGame_0042DC90();   // +0x24
    virtual int AsBool_0042DC90();   // +0x28
    virtual int GetLua_0042DC90();   // +0x2c
    virtual int GetEngine_0042DC90();   // +0x30
    virtual int SetResidence_0042DC90(int);   // +0x34
    virtual int GetLocation_0042DC90(int);   // +0x38
    virtual int slot15_0042DC90(int);   // +0x3c
    virtual int slot16_0042DC90();   // +0x40
    virtual int slot17_0042DC90();   // +0x44
    virtual int slot18_0042DC90();   // +0x48
    virtual int GetMonthlyConsumption_0042DC90();   // +0x4c
    virtual int slot20_0042DC90();   // +0x50
    virtual int GetCurrentLocation_0042DC90();   // +0x54
    virtual int GetVisualTimeMode_0042DC90();   // +0x58
    virtual int slot23_0042DC90();   // +0x5c
    virtual int slot24_0042DC90(int);   // +0x60
    virtual int slot25_0042DC90();   // +0x64
    virtual int slot26_0042DC90();   // +0x68
    virtual int GetJobTitle_0042DC90(int, int);   // +0x6c
    virtual int slot28_0042DC90();   // +0x70
    virtual int slot29_0042DC90(int);   // +0x74
    virtual int GetHQAsText_0042DC90(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence_0042DC90();   // +0x80
    virtual int slot33_0042DC90();   // +0x84
    virtual int ShowLocation_0042DC90();   // +0x88
    virtual int HideLocation_0042DC90();   // +0x8c
    virtual int slot36_0042DC90(int);   // +0x90
    virtual int slot37_0042DC90();   // +0x94
    virtual int LeaveForWork_0042DC90();   // +0x98
    virtual int ReturnHome_0042DC90();   // +0x9c
    virtual int AnnounceMoveIn_0042DC90();   // +0xa0
    virtual int DoScriptCommand_0042DC90(int);   // +0xa4
    virtual int slot42_0042DC90(int);   // +0xa8
    virtual int DoBuildingChanged_0042DC90(int);   // +0xac
    virtual int DoBuildingRemoved_0042DC90(int, int);   // +0xb0
    virtual int slot45_0042DC90(int, int);   // +0xb4
    virtual int slot46_0042DC90(int, int);   // +0xb8
    virtual int slot47_0042DC90(int, int);   // +0xbc
    virtual int DoDisaster_0042DC90(int, int, int);   // +0xc0
    virtual int slot49_0042DC90(int, int);   // +0xc4
    virtual int slot50_0042DC90(int);   // +0xc8
    virtual int slot51_0042DC90(int);   // +0xcc
    virtual int slot52_0042DC90(int, int);   // +0xd0
    virtual int slot53_0042DC90(int, int);   // +0xd4
    virtual int slot54_0042DC90();   // +0xd8
    virtual int GetCurrentScreenLocationXY_0042DC90(int, int);   // +0xdc
    virtual int slot56_0042DC90();   // +0xe0
    virtual int slot57_0042DC90(int);   // +0xe4
    virtual int slot58_0042DC90(int);   // +0xe8
    virtual int slot59_0042DC90(int);   // +0xec
    virtual int slot60_0042DC90();   // +0xf0
    virtual int slot61_0042DC90();   // +0xf4
    virtual int slot62_0042DC90();   // +0xf8
    virtual int slot63_0042DC90();   // +0xfc
    virtual int slot64_0042DC90();   // +0x100
    virtual int slot65_0042DC90();   // +0x104
    virtual int slot66_0042DC90();   // +0x108
    virtual int CreateDispatchTool_0042DC90();   // +0x10c
    virtual int ActivateLuaContext_0042DC90();   // +0x110
};
// ---- end generated types ----
//@@block 0042DC90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct WM836k_0042DC90 { V16 V16 V4 V4 V1 V1 virtual char MA8(); };
struct Fw836k_0042DC90 { V4 V1 virtual void M14(unsigned a, unsigned b, WM836k_0042DC90 **out); };
Fw836k_0042DC90 *__cdecl RZGetFramework_008793ec_0042DC90();
struct SP836k_0042DC90 { WM836k_0042DC90 *p; void Dtor_004177f0_0042DC90();
    __forceinline SP836k_0042DC90() { p = 0; Fw836k_0042DC90 *fw = RZGetFramework_008793ec_0042DC90(); if (fw) fw->M14(0xa417445e, 0x5a4, &p); }
    __forceinline ~SP836k_0042DC90() { Dtor_004177f0_0042DC90(); } };
struct B8_836k_0042DC90 { V64 V4 virtual void M110(); };
struct Tm836k_0042DC90 { char IsTimerRunning_0088fefb(); unsigned GetElapsedTime_00890198(); void Stop_008905f0(); };
struct T248_836k_0042DC90 { V16 virtual char M40(); };
struct This836k_0042DC90 {
	char pad_u1[0x5c]; int f5c; char pad_0x60[0x58]; char fb8[8]; int fc0; char pad_0xc4[0x1c]; int fe0, fe4; char pad_0xe8[0x14]; int ffc; char pad_0x100[0x58];
	char f158; char pad_0x159[7]; char f160; char pad_0x161[0xe7]; T248_836k_0042DC90 *f248; char pad_0x24c[0x18]; int f264; Tm836k_0042DC90 f268;
	char FindNewJob_00425a30_0042DC90(); char CheckCommute_0042d9e0_0042DC90(); void simulate_balloons_00428590_0042DC90(int); void AdvSimDay_0040f460_0042DC90();
	void UpdateTrip_00427770_0042DC90(int, int, int, int, int); char DispatchPylon_00426480_0042DC90();
	void simulate_day();
};
#pragma code_seg(".text$0042DC90")
void This836k_0042DC90::simulate_day()
{
    bool skip = !fc0 || SP836k_0042DC90().p->MA8();
    if (skip)
    {
        return;
    }
    if (!fe0 && !fe4 && !f158 && fc0 == 2 && !FindNewJob_00425a30_0042DC90())
    {
        ffc++;
    }
    if (f160)
    {
        CheckCommute_0042d9e0_0042DC90();
        f160 = 0;
    }
    ((B8_836k_0042DC90 *)fb8)->M110();
    simulate_balloons_00428590_0042DC90(0);
    AdvSimDay_0040f460_0042DC90();
    if (f5c - f264 > 0)
    {
        f264 = f5c;
        int a_9 = -1;
        UpdateTrip_00427770_0042DC90(a_9, -1, -1, -1, 0);
    }
    if (f248 && f268.IsTimerRunning_0088fefb())
    {
        if (f248->M40())
        {
            f268.Stop_008905f0();
        }
        else if (f268.GetElapsedTime_00890198() > 5)
        {
            DispatchPylon_00426480_0042DC90();
            f268.Stop_008905f0();
        }
    }
}
#pragma code_seg()





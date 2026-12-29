// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FireTruck_00a985f0_VT_00532D80 {        // vtable 00a985f0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00532D80(int, int);   // +0x0
    virtual int slot1_00532D80();   // +0x4
    virtual int slot2_00532D80();   // +0x8
    virtual int HasProperty_00532D80(int);   // +0xc
    virtual int GetPropertyList_00532D80(int);   // +0x10
    virtual int GetProperty_00532D80(int, int, int);   // +0x14
    virtual int GetProperty_6_00532D80(int, int, int);   // +0x18
    virtual int GetProperty_7_00532D80(int, int);   // +0x1c
    virtual int GetProperty_8_00532D80(int, int);   // +0x20
    virtual int GetProperty_9_00532D80(int);   // +0x24
    virtual int AddProperty_00532D80(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00532D80(int, int, int);   // +0x2c
    virtual int AddProperty_12_00532D80(int, int, int);   // +0x30
    virtual int AddProperty_13_00532D80(int, int, int);   // +0x34
    virtual int AddProperty_14_00532D80(int, int, int);   // +0x38
    virtual int AddProperty_15_00532D80(int, int);   // +0x3c
    virtual int CopyAddProperty_00532D80(int, int);   // +0x40
    virtual int RemoveProperty_00532D80(int, int);   // +0x44
    virtual int RemoveAllProperties_00532D80(int);   // +0x48
    virtual int EnumProperties_00532D80(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00532D80(int, int);   // +0x50
    virtual int CompactProperties_00532D80();   // +0x54
    virtual int slot22_00532D80(int);   // +0x58
    virtual int slot23_00532D80(int);   // +0x5c
    virtual int slot24_00532D80(int);   // +0x60
};
struct cSC4FireTruck_00a98654_VT_00532D80 {        // vtable 00a98654, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00532D80(int, int);   // +0x0
    virtual int slot1_00532D80();   // +0x4
    virtual int slot2_00532D80();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FireTruck_00a986f8_VT_00532D80 {        // vtable 00a986f8, 27 slots (OpenSC4 ABI tables)
    virtual int slot0_00532D80();   // +0x0
    virtual int slot1_00532D80();   // +0x4
    virtual int slot2_00532D80();   // +0x8
    virtual int slot3_00532D80();   // +0xc
    virtual int slot4_00532D80();   // +0x10
    virtual int slot5_00532D80();   // +0x14
    virtual int slot6_00532D80();   // +0x18
    virtual int slot7_00532D80();   // +0x1c
    virtual int slot8_00532D80();   // +0x20
    virtual int slot9_00532D80();   // +0x24
    virtual int slot10_00532D80();   // +0x28
    virtual int slot11_00532D80();   // +0x2c
    virtual int slot12_00532D80();   // +0x30
    virtual int slot13_00532D80();   // +0x34
    virtual int slot14_00532D80();   // +0x38
    virtual int slot15_00532D80();   // +0x3c
    virtual int slot16_00532D80();   // +0x40
    virtual int slot17_00532D80();   // +0x44
    virtual int slot18_00532D80();   // +0x48
    virtual int slot19_00532D80();   // +0x4c
    virtual int slot20_00532D80();   // +0x50
    virtual int slot21_00532D80();   // +0x54
    virtual int slot22_00532D80();   // +0x58
    virtual int slot23_00532D80();   // +0x5c
    virtual int slot24_00532D80();   // +0x60
    virtual int SetDispatchState_00532D80(int);   // +0x64
    virtual int GetDispatchState_00532D80();   // +0x68
};
struct cISC4Automaton_VT_00532D80 {        // interface of cSC4FireTruck, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant_00532D80();   // +0x14
    virtual int AsOccupant_6_00532D80();   // +0x18
    virtual int GetPosition_00532D80(int);   // +0x1c
    virtual int SetPosition_00532D80(int);   // +0x20
    virtual int SetVisible_00532D80(int);   // +0x24
    virtual int SetDestination_00532D80(int);   // +0x28
    virtual int GetDestination_00532D80(int);   // +0x2c
    virtual int GetTransform_00532D80(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius_00532D80();   // +0x44
    virtual int GetDisabled_00532D80();   // +0x48
    virtual int PlayAnim_00532D80(int);   // +0x4c
    virtual int PlayAnim_20_00532D80(int);   // +0x50
    virtual int PlayAnimByName_00532D80(int);   // +0x54
    virtual int AttachAnim_00532D80(int, int, int, int);   // +0x58
    virtual int GetCallNumber_00532D80();   // +0x5c
    virtual int SetCallNumber_00532D80(int);   // +0x60
    virtual int SetDispatchState_00532D80(int);   // +0x64
    virtual int GetDispatchState_00532D80();   // +0x68
    virtual int GetDispatchInfoID_00532D80();   // +0x6c
    virtual int SetDispatchInfoID_00532D80(int);   // +0x70
    virtual int ReturnToSourceOccupant_00532D80();   // +0x74
    virtual int SetAutomataFlag_00532D80(int, int);   // +0x78
    virtual int CheckAutomataFlag_00532D80(int);   // +0x7c
    virtual int GetOpacity_00532D80();   // +0x80
    virtual int SetOpacity_00532D80(int, int);   // +0x84
    virtual int GetCurrentSpeed_00532D80();   // +0x88
    virtual int GetDefaultSpeed_00532D80();   // +0x8c
    virtual int SetSpeed_00532D80(int, int);   // +0x90
    virtual int GetMaxSpeed_00532D80();   // +0x94
    virtual int GetActualSpeed_00532D80();   // +0x98
    virtual int AddCallback_00532D80(int);   // +0x9c
    virtual int RemoveCallback_00532D80(int);   // +0xa0
    virtual int AddRegEffect_00532D80(int, int);   // +0xa4
    virtual int FindRegEffect_00532D80(int);   // +0xa8
    virtual int RemoveRegEffect_00532D80(int);   // +0xac
    virtual int StartNamedEffects_00532D80(int, int);   // +0xb0
    virtual int StopNamedEffects_00532D80(int, int);   // +0xb4
    virtual int ToggleNamedEffects_00532D80(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects_00532D80(int, int, int);   // +0xbc
    virtual int GetLeader_00532D80();   // +0xc0
    virtual int SetLeader_00532D80(int);   // +0xc4
    virtual int FindDrivingAutomaton_00532D80();   // +0xc8
    virtual int SetState_00532D80(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState_00532D80(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState_00532D80();   // +0xd4
    virtual int SetBehavior_00532D80(int, int);   // +0xd8
    virtual int PushBehavior_00532D80(int, int);   // +0xdc
    virtual int GetState_00532D80();   // +0xe0
    virtual int FindState_00532D80(int);   // +0xe4
    virtual int PrevState_00532D80(int);   // +0xe8
    virtual int GetBehavior_00532D80();   // +0xec
    virtual int HandlePlayerDriveCommand_00532D80(int, int);   // +0xf0
    virtual int StartSFX_00532D80(int);   // +0xf4
    virtual int StopSFX_00532D80(int);   // +0xf8
    virtual int GetPriority_00532D80();   // +0xfc
    virtual int SetPriority_00532D80(int);   // +0x100
    virtual int HandleCollision_00532D80(int, int);   // +0x104
    virtual int GetCollidePosition_00532D80(int);   // +0x108
    virtual int GetAutomataGroup_00532D80();   // +0x10c
    virtual int RegisterInGameDataRegistry_00532D80();   // +0x110
    virtual int UnregisterInGameDataRegistry_00532D80();   // +0x114
};
// ---- end generated types ----
//@@block 00532D80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct Tw17_00532D80 { int x; float GetCurrent(); };
struct T17_00532D80 {
    V16 V4 V4 V1 V1 virtual int GetY_00532D80();
    V4 V4 V1 V1 V1 virtual float GetSpeed_00532D80();
    V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual void SetX_00532D80(int a, int b);
    char pad_0xad[0x19c]; Tw17_00532D80 tw; char pad_0xad2[0x128]; int state; char pad_0xad3[0x10]; void* crew;
    void Release(); void Create(); bool Base(int cmd, bool b); bool HandlePlayerDriveCommand(int cmd, bool b);
};
#pragma code_seg(".text$00532D80")
bool T17_00532D80::HandlePlayerDriveCommand(int cmd, bool b)
{
    if (crew && (cmd == 0 || cmd == 1))
        Release();
    if (cmd == 7)
    {
        if (b)
        {
            if (crew)
            {
                state = 2;
                SetX_00532D80(7, GetY_00532D80());
                Release();
            }
            else
            {
                float f = (float)fabs(tw.GetCurrent());
                if (f < 0.001f)
                {
                    state = 5;
                    SetX_00532D80(7, GetY_00532D80());
                    Create();
                }
            }
        }
    }
    else if (cmd == 8 && !crew)
    {
        float f = GetSpeed_00532D80();
        if (f < 0.001f)
        {
            state = 5;
            SetX_00532D80(7, GetY_00532D80());
            Create();
        }
    }
    return Base(cmd, b);
}
#pragma code_seg()







// submitted: wave5-a; model claude-opus-5-5

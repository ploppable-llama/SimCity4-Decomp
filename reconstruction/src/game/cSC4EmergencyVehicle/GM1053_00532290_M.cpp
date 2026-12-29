// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4EmergencyVehicle_00a980d8_VT {        // vtable 00a980d8, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4EmergencyVehicle_00a9813c_VT {        // vtable 00a9813c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4EmergencyVehicle_00a981e0_VT {        // vtable 00a981e0, 30 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int slot21();   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int SetDispatchState(int);   // +0x64
    virtual int GetDispatchState();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int slot28();   // +0x70
    virtual int GoHome();   // +0x74
};
struct cISC4Automaton_VT {        // interface of cSC4EmergencyVehicle, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant();   // +0x14
    virtual int AsOccupant_6();   // +0x18
    virtual int GetPosition(int);   // +0x1c
    virtual int SetPosition(int);   // +0x20
    virtual int SetVisible(int);   // +0x24
    virtual int SetDestination(int);   // +0x28
    virtual int GetDestination(int);   // +0x2c
    virtual int GetTransform(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius();   // +0x44
    virtual int GetDisabled();   // +0x48
    virtual int PlayAnim(int);   // +0x4c
    virtual int PlayAnim_20(int);   // +0x50
    virtual int PlayAnimByName(int);   // +0x54
    virtual int AttachAnim(int, int, int, int);   // +0x58
    virtual int GetCallNumber();   // +0x5c
    virtual int SetCallNumber(int);   // +0x60
    virtual int SetDispatchState(int);   // +0x64
    virtual int GetDispatchState();   // +0x68
    virtual int GetDispatchInfoID();   // +0x6c
    virtual int SetDispatchInfoID(int);   // +0x70
    virtual int ReturnToSourceOccupant();   // +0x74
    virtual int SetAutomataFlag(int, int);   // +0x78
    virtual int CheckAutomataFlag(int);   // +0x7c
    virtual int GetOpacity();   // +0x80
    virtual int SetOpacity(int, int);   // +0x84
    virtual int GetCurrentSpeed();   // +0x88
    virtual int GetDefaultSpeed();   // +0x8c
    virtual int SetSpeed(int, int);   // +0x90
    virtual int GetMaxSpeed();   // +0x94
    virtual int GetActualSpeed();   // +0x98
    virtual int AddCallback(int);   // +0x9c
    virtual int RemoveCallback(int);   // +0xa0
    virtual int AddRegEffect(int, int);   // +0xa4
    virtual int FindRegEffect(int);   // +0xa8
    virtual int RemoveRegEffect(int);   // +0xac
    virtual int StartNamedEffects(int, int);   // +0xb0
    virtual int StopNamedEffects(int, int);   // +0xb4
    virtual int ToggleNamedEffects(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects(int, int, int);   // +0xbc
    virtual int GetLeader();   // +0xc0
    virtual int SetLeader(int);   // +0xc4
    virtual int FindDrivingAutomaton();   // +0xc8
    virtual int SetState(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState();   // +0xd4
    virtual int SetBehavior(int, int);   // +0xd8
    virtual int PushBehavior(int, int);   // +0xdc
    virtual int GetState();   // +0xe0
    virtual int FindState(int);   // +0xe4
    virtual int PrevState(int);   // +0xe8
    virtual int GetBehavior();   // +0xec
    virtual int HandlePlayerDriveCommand(int, int);   // +0xf0
    virtual int StartSFX(int);   // +0xf4
    virtual int StopSFX(int);   // +0xf8
    virtual int GetPriority();   // +0xfc
    virtual int SetPriority(int);   // +0x100
    virtual int HandleCollision(int, int);   // +0x104
    virtual int GetCollidePosition(int);   // +0x108
    virtual int GetAutomataGroup();   // +0x10c
    virtual int RegisterInGameDataRegistry();   // +0x110
    virtual int UnregisterInGameDataRegistry();   // +0x114
};
// ---- end generated types ----
//@@block 00532290
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern void* g1017l_a80810[];
extern "C" void* __cdecl G1017l_alloc(unsigned);
extern "C" void __cdecl G1017l_free(void*);
struct G1017l_S {
    char* b; char* e; char* c;
    void assign3(const char* f, const char* l, void* a);
    void append3(const char* f, const char* l, void* a);
    void AppendC(const char* s);
};
struct G1017l_VT { void* vt; };
struct G1017l_RS : G1017l_VT, G1017l_S {
    int f;
    __forceinline G1017l_RS() {
        b = 0; e = 0; c = 0;
        char* q = (char*)G1017l_alloc(8);
        b = q; e = q; c = q + 8; *q = 0;
        vt = g1017l_a80810; f = 0;
    }
    __forceinline ~G1017l_RS() { vt = g1017l_a80810; if (b) G1017l_free(b); }
};
extern "C" void __cdecl G1017l_Sprintf(G1017l_RS*, const char*, ...);
struct G1017l_Veh {
    V16 V4 V4 V4 V1 V1 V1 virtual bool HasFlag(int f);
    char pad_0x4[0x2c8 - 4]; unsigned char f2c8; char pad_u1[3]; int f2cc;
    G1017l_RS* BaseText();
    G1017l_RS* GetDebugExtraText();
};
#pragma code_seg(".text$00532290")
G1017l_RS* G1017l_Veh::GetDebugExtraText()
{
    static G1017l_RS s;
    G1017l_RS* r = BaseText();
    G1017l_S* sp = r;
    char al;
    if (sp != static_cast<G1017l_S*>(&s)) s.assign3(sp->b, sp->e, &al);
    switch (f2cc) {
    case 0: s.AppendC(" [at station]"); break;
    case 1: s.AppendC(" [route blocked]"); break;
    case 2: s.AppendC(" [done]"); break;
    case 3: s.AppendC(" [en route]"); break;
    case 4: s.AppendC(" [no resources]"); break;
    case 5: s.AppendC(" [handling event]"); break;
    case 6: s.AppendC(" [returning home]"); break;
    }
    if (HasFlag(0x200)) {
        G1017l_RS t;
        G1017l_Sprintf(&t, " repath attempts: %d", f2c8);
        s.append3(t.b, t.e, &al);
    }
    return &s;
}
#pragma code_seg()











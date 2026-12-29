// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4Helicopter_00a990d8_VT {        // vtable 00a990d8, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Helicopter_00a9913c_VT {        // vtable 00a9913c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Helicopter_00a99158_VT {        // vtable 00a99158, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4Helicopter_00a991e0_VT {        // vtable 00a991e0, 27 slots (OpenSC4 ABI tables)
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
};
struct cISC4Automaton_VT {        // interface of cSC4Helicopter, 70 slots (OpenSC4 ABI tables)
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
//@@block 005397C0
struct V3_L {
    float x, y, z;
    __forceinline V3_L() {}
    __forceinline V3_L(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_L& operator=(const V3_L& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Tmp_L { char b[0x50]; void Ctor(); };
struct P2_L { float x, z; P2_L &operator=(const P2_L &o) { x = o.x; z = o.z; return *this; } bool operator!=(const P2_L &o) const { return x != o.x || z != o.z; } };
struct X_L { int m0; int m4; int m8; };
struct Pos_L { char pad[0x18]; V3_L p; };
struct Heli_L {
    X_L* x; int state; unsigned char flags; char p9[7]; P2_L a10; P2_L a18; char pad20[0x74]; Pos_L* pos;
    char pad98[0x28]; int mc0; char padc4[0x88]; int m14c; char pad150[0x18]; float m168; int m16c; char pad170[0x44];
    int m1b4; int m1b8; int m1bc; char pad1c0[4]; W_prmw<float> m1c4; float m1c8;
};
struct Ctrl_L {
    char pad[0x40]; V3_L v40;
    float GetAltitude(V3_L* p);
    void Eng(Heli_L* h, float dt); int YPR(Heli_L* h, float dt); char XZ(Heli_L* h, float dt); void Y(Heli_L* h, float dt);
    void NextFrame(Heli_L* h, float dt);
};
#pragma code_seg(".text$005397C0")
void Ctrl_L::NextFrame(Heli_L* h, float dt)
{
    X_L* x = h->x;
    Tmp_L tmp;
    {
        tmp.Ctor();
    }
    float ft = (float)(x->m4 * 120 + x->m8 + 30);
    const int& r4 = x->m4;
    int two;
    two = 2;
    const int& m = r4 < two ? r4 : two;
    {
        float fu = (float)((float)(m * 120 + h->m1bc));   // (the second cast was found by trying)
        h->m1c8 = (ft - fu) / ft;
        h->m1b4 = 0;
        h->m14c = 0;
        h->m1b8 = 0;
    }
    if (h->flags & 1)
    {
        V3_L& p = h->pos->p;
        v40 = V3_L(p.x * 0.3f, p.y * 0.3f, p.z * 0.3f);
        {
            float alt = GetAltitude(&v40);
            if (h->state == 5)
            {
                if (alt > v40.y)
                {
                    h->state = 6;
                    h->m16c = 0;
                }
            }
        }
        if (h->state == 6)
        {
            return;
        }
        if (!(h->mc0 >= 0 || h->state == 5))
        {
            h->state = 5;
            h->m168 = 0.8f;
        }
    }
    else
    {
        if (h->mc0 < 0)
        {
            if (h->state == 6)
            {
                return;
            }
            h->state = 6;
            h->m16c = 0;
        }
        if (h->state == 6)
        {
            return;
        }
    }
    Eng(h, dt);
    YPR(h, dt);
    XZ(h, dt);
    Y(h, dt);
    P2_L& c = h->a18;
    c.x = h->pos->p.x;
    c.z = h->pos->p.z;
    if (c != h->a10)
        h->a10 = c;
    if (h->state == 1)
    {
        h->m1c4 = dt + h->m1c4;
    }
}
#pragma code_seg()



// submitted: noratheexplora; model Claude Opus 5.6

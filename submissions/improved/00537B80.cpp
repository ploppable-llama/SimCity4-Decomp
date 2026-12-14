// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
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
//@@block 00537B80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct G4g_F { float v; __forceinline G4g_F() {} __forceinline operator float &() { return v; } __forceinline operator const float &() const { return v; } __forceinline G4g_F &operator=(float x) { v = x; return *this; } };
struct G4g_V3 { G4g_F x; G4g_F y; G4g_F z; };
struct G4g_Q { float x, y, z, w; };
struct G4g_Xf { unsigned char fl0, fl1; short pad; float m[9]; G4g_V3 t; float s; };
__forceinline void G4g_Init(G4g_Xf* x)
{
    x->m[0] = 1.0f; x->m[3] = 0.0f; x->m[6] = 0.0f;
    x->m[1] = 0.0f; x->m[4] = 1.0f; x->m[7] = 0.0f;
    x->m[2] = 0.0f; x->m[5] = 0.0f; x->m[8] = 1.0f;
    x->s = 1.0f;
    x->t.x = 0.0f; x->t.y = 0.0f; x->t.z = 0.0f;
    x->fl1 = 0; x->fl0 = 0;
}
struct G4g_Light { V1 V1 V1 virtual void On(int); virtual void Off(int); virtual bool IsOn(); V1 V1 virtual void SetXf(G4g_Xf*); V4 V1 V1 virtual void GetXf(G4g_Xf*); };
struct G4g_Occ { char p0[0x9c]; float f9c; char pa0[0x21c - 0xa0]; G4g_V3 tgt; };
struct G4g_M { char p0[0x28]; float m[9]; };
struct G4g_P { int f0; int f4; char p8[0x94 - 8]; G4g_M* m; };
struct G4g_Mode { V16 V4 V1 V1 virtual int GetMode(); };
struct G4g_Pick { V16 V16 V16 V4 V4 V4 V1 virtual bool Pick(G4g_V3*, G4g_V3*, G4g_V3*, int, int); };
extern G4g_Mode* g4g_mode;
extern G4g_Pick* g4g_pick;
extern float g4g_init;
extern G4g_V3 g4g_down;
struct G4g_Heli {
    V16 V16 V16 V4 V4 V1 virtual G4g_Occ* Get57(int);
    char p4[0x200 - 4]; G4g_Light* l1; G4g_Light* l2; G4g_V3 tgt; G4g_V3 dir; unsigned char b220; char p221[0x254 - 0x221]; G4g_P* P;
    void UpdateSpotlight();
};
#pragma code_seg(".text$00537B80")
void G4g_Heli::UpdateSpotlight()
{
    if (!l1 || !l2)
    {
        return;
    }
    G4g_Xf xf2;
    G4g_Occ* occ = Get57(0x10);
    G4g_Xf xf;
    if (g4g_mode->GetMode() == 1 && b220 && P->f4)
    {
        G4g_Light* c_25 = l1;
        if (!l1->IsOn())
        {
            l1->On(0);
        }
        if (!l2->IsOn())
        {
            l2->On(0);
        }
    }
    else
    {
        if (l1->IsOn())
        {
            l1->Off(1);
        }
        if (l2->IsOn())
        {
            l2->Off(1);
        }
    }
    G4g_Init(&xf);
    l1->GetXf(&xf);
    G4g_V3 d;
    d.x = g4g_init;
    d.y = g4g_init;
    d.z = g4g_init;
    if (occ != 0 && occ->f9c >= 0.0f)
    {
        float vx = tgt.x - xf.t.x, vy = tgt.y - xf.t.y, vz = tgt.z - xf.t.z;
        float inv = 1.0f / (float)sqrt(vz * vz + vy * vy + vx * vx);
        d.x = vx * inv;
        dir.x = d.x;
        d.y = vy * inv;
        d.z = vz * inv;
        dir.y = d.y;
        dir.z = d.z;
        float* m = P->m->m;
        float nx = dir.z * m[6] + dir.y * m[3] + dir.x * m[0];
        float ny = dir.z * m[7] + dir.x * m[1] + dir.y * m[4];
        float nz = dir.z * m[8] + dir.x * m[2] + dir.y * m[5];
        dir.z = nz;
        dir.x = nx;
        dir.y = ny;
        float inv2 = 1.0f / (float)sqrt(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
        dir.x = inv2 * dir.x;
        dir.y = inv2 * dir.y;
        dir.z = inv2 * dir.z;
    }
    else
    {
        d = dir;
        float* m = P->m->m;
        float a = d.z * m[2] + d.y * m[1] + d.x * m[0];
        float b = d.z * m[5] + d.y * m[4] + d.x * m[3];
        float c;
        c = d.z * m[8] + d.y * m[7] + d.x * m[6];
        float inv = 1.0f / (float)sqrt(a * a + c * c + b * b);
        d.x = a * inv;
        d.y = b * inv;
        d.z = c * inv;
    }
    if (occ)
    {
        occ->tgt = tgt;
    }
    {
        G4g_V3* a_37 = &tgt;
        if (d.y < 0.0f && g4g_pick->Pick(&xf.t, &d, a_37, 0, 1) == 0)
        {
            if (l2->IsOn())
            {
                l2->Off(1);
            }
        }
    }
    float c = d.z * g4g_down.z + d.y * g4g_down.y + d.x * g4g_down.x;
    G4g_Q q;
    if (c >= 0.9999f)
    {
        q.x = 0.0f;
        q.y = 0.0f;
        q.z = 0.0f;
        q.w = 1.0f;
    }
    else
    {
        if (c <= -0.9999f)
        {
            q.x = 0.0f;
            q.w = 0.0f;
            q.y = g4g_down.x;
            q.z = -g4g_down.y;
            if (q.z * q.z + g4g_down.x * g4g_down.x < 1e-8f)
            {
                q.x = -g4g_down.z;
                q.y = 0.0f;
                q.z = g4g_down.x;
            }
            float inv = 1.0f / (float)sqrt(q.x * q.x + q.z * q.z + q.y * q.y);
            q.x = q.x * inv;
            q.y = q.y * inv;
            q.z = q.z * inv;
        }
        else
        {
            float ax = d.z * g4g_down.y - d.y * g4g_down.z;
            float inv = 1.0f / (float)sqrt((d.y * g4g_down.x - d.x * g4g_down.y) * (d.y * g4g_down.x - d.x * g4g_down.y) + (d.x * g4g_down.z - d.z * g4g_down.x) * (d.x * g4g_down.z - d.z * g4g_down.x) + ax * ax);
            q.x = inv * ax;
            q.y = (d.x * g4g_down.z - d.z * g4g_down.x) * inv;
            q.z = (d.y * g4g_down.x - d.x * g4g_down.y) * inv;
            float s = (float)sqrt((1.0f - c) * 0.5f);
            q.x = s * q.x;
            q.w = (float)sqrt((c + 1.0f) * 0.5f);
            q.y = q.y * s;
            q.z = q.z * s;
        }
    }
    {
        float xx = q.x * q.x;
        xx = xx + xx;
        float xy = q.y * q.x;
        xy = xy + xy;
        float xz = q.z * q.x;
        xz = xz + xz;
        float xw = q.w * q.x;
        xw = xw + xw;
        float yy = q.y * q.y;
        yy = yy + yy;
        float yz = q.z * q.y;
        yz = yz + yz;
        float yw = q.w * q.y;
        yw = yw + yw;
        float zz = q.z * q.z;
        zz = zz + zz;
        float zw;
        zw = q.w * q.z;
        zw = zw + zw;
        xf.m[0] = 1.0f - (zz + yy);
        xf.m[1] = xy - zw;
        xf.m[7] = yz + xw;
        xf.m[2] = yw + xz;
        xf.m[3] = zw + xy;
        xf.m[4] = 1.0f - (zz + xx);
        xf.m[6] = xz - yw;
        xf.m[8] = 1.0f - (yy + xx);
        xf.m[5] = yz - xw;
    }
    xf.fl1 |= 4;
    l1->SetXf(&xf);
    {
        G4g_Xf* a_26 = &xf2;
        G4g_Init(a_26);
        l2->GetXf(&xf2);
        xf2.t = tgt;
        xf2.fl1 |= 1;
        xf2.fl0++;
        l2->SetXf(&xf2);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: three bugs: dir.y was set from the not-yet-computed d.y (g4g_init); the matrix transform of dir read already-overwritten dir.x/dir.y for the third row; the second light's transform was passed to SetXf before t/flags were set (original sets t=tgt, fl1|=1, fl0++ then SetXf). Also drops Z_prmz zero-init scaffolding
// improves: 00537B80

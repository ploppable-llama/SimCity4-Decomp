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
//@@block 00539000
#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern const float DAT_00b09b34;
extern float DAT_00b22898;
struct H1V {
    float x, y, z;
    __forceinline H1V() {}
    __forceinline H1V(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline float Length() const { float a = x; float b = y; float c = z; return (float)sqrt(a * a + b * b + c * c); }
    __forceinline float LengthSq() const { float a = x; float b = y; float c = z; return a * a + b * b + c * c; }
    __forceinline void Normalize() {
        if (Length() > 0.0f) { float inv = DAT_00b09b34 / Length(); x = inv * x; y = inv * y; z = inv * z; }
    }
    __forceinline void Clamp(float m) {
        float sq = LengthSq();
        if (sq > 0.0f) { float s = m / (float)sqrt(sq); x = s * x; y = s * y; z = s * z; }
    }
};
struct H1Params { char p0[0x64]; float k64; float max68; float k6c; };
struct H1Xform { char p0[0x18]; float px, py, pz; float p24; float r[3][3]; };
struct H1Motion { char p0[0x1c]; H1V fwd; float scale; int a2c; float f30; H1V vel; };
struct H1Obj {
    H1Params *params;           // 0
    int state;                  // 4
    char p08[0x94 - 0x08];
    H1Xform *xf;                // 94
    char p98[0xc8 - 0x98];
    float fc8;                  // c8
    float fcc;                  // cc
    H1V vel;                    // d0
    float fdc;                  // dc
    float fe0;                  // e0
    char pe4[0xf0 - 0xe4];
    H1V dir;                    // f0
    float ffc;                  // fc
    int timer;                  // 100
    char p104[0x10c - 0x104];
    float f10c;                 // 10c
    float f110;                 // 110
    float f114, f118, f11c;     // 114
    char p120[0x128 - 0x120];
    float speed;                // 128
    float accel;                // 12c
    float f130, f134;           // 130
    char p138[0x154 - 0x138];
    float f154;                 // 154
    char p158[0x1cc - 0x158];
    int mode;                   // 1cc
};
__forceinline const float &H1Max(const float &a, const float &b) { return (a < b) ? b : a; }
struct H1Heli {
    char p0[0x58];
    H1V dir;                    // 58
    char p64[0x258 - 0x64];
    H1Motion *mot;              // 258
    void F534ab0(int a, H1Obj *o, H1V *f, float speed);
    float F5367c0(H1Obj *o);
    void F534c90(H1V *vel, float *m, float dt, H1V *f, float *e);
    void MoveXZReal(H1Obj *o, float dt);
};
#pragma code_seg(".text$00539000")
void H1Heli::MoveXZReal(H1Obj *o, float dt)
{
    float k;
    float oldSpeed = o->speed;
    H1Params *p = o->params;
    H1V force;
    force.x = DAT_00b22898;
    force.y = DAT_00b22898;
    force.z = DAT_00b22898;
    if (o->state == 6)
    {
        o->f130 = 0.0f;
        o->f134 = 0.0f;
        return;
    }

    if (o->state == 5)
    {
        return;
    }
    o->dir = dir;
    o->dir.Normalize();
    float *r = &o->xf->r[0][0];
    mot->fwd = H1V((r[2] + r[0]) * 0.0f + r[1], (r[5] + r[3]) * 0.0f + r[4], (r[8] + r[6]) * 0.0f + r[7]);
    mot->fwd.Normalize();
    H1V f = mot->fwd;
    if (o->mode == 1 && o->speed < 120.0f)
    {
        float fs_672 = o->speed * 0.008333334f;
        k = fs_672 * 0.65f + 0.35f;
        mot->vel.y = f.y * mot->scale * k;
        mot->vel.x = f.x * mot->scale * k;
        mot->vel.z = f.z * mot->scale * k;
    }
    else
    {
        mot->vel.y = f.y * mot->scale;
        mot->vel.x = f.x * mot->scale;
        mot->vel.z = f.z * mot->scale;
    }
    mot->vel.x += (float)fabs(dir.x) * (1.0f - p->k64) * mot->vel.x;
    mot->vel.z += (float)fabs(dir.z) * (1.0f - p->k64) * mot->vel.z;
    mot->vel.y -= o->fc8 * 32.0f;
    float alt = o->xf->py - o->f154;
    float zero = 0.0f;
    float h = H1Max(zero, alt);
    if (h < 100.0f)
    {
        mot->vel.y += (100.0f - h) * 0.01f * (o->fc8 * 8.0);
    }
    F534ab0(mot->a2c, o, &force, o->speed);
    float k6 = p->k6c;
    force.x = force.x * k6;
    force.y = force.y * k6;
    force.z = force.z * k6;
    {
        float drag = F5367c0(o) * o->fe0 * o->fe0 * o->fc8;
        mot->vel.y += f.y * drag;
        mot->vel.x = (f.x * drag) + mot->vel.x;
        mot->vel.z += drag * f.z;
    }
    F534c90(&mot->vel, &o->fc8, dt, &force, &o->fe0);
    float vx = o->vel.x;
    float vz = o->vel.z;
    float len = (float)sqrt(vz * vz + vx * vx);
    float *ps_speed = &o->speed;
    *ps_speed = len;
    if (len > 0.0f)
    {
        float inv = DAT_00b09b34 / len;
        vx = inv * vx;
        vz = inv * vz;
    }
    long t = o->timer;
    if (t > 0)
    {
        o->timer = (int)((float)t - dt);
        o->speed = o->f10c * 0.125f;
    }
    o->accel = o->speed - oldSpeed;
    o->fcc = (vz * o->dir.z + vx * o->dir.x) * o->speed;
    mot->f30 = o->fcc * 0.0002f;
    mot->f30 = mot->f30 + (mot->f30 * o->fcc);
    if (mot->f30 > 1.0f)
    {
        mot->f30 = 1.0f;
    }
    if (o->vel.Length() > p->max68)
    {
        o->vel.Clamp(p->max68);
    }
    o->f130 = dt * o->vel.x;
    o->f134 = dt * o->vel.z;
    if (0 == o->state)
    {
        o->speed = 0.0f;
        o->f114 = 0.0f;
        o->f118 = 0.0f;
        o->f11c = 0.0f;
        o->f130 = 0.0f;
        o->f134 = 0.0f;
    }
    o->xf->pz += o->f134;
    o->xf->px += o->f130;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: four bugs: params fields were at 0x68/0x6c/0x70 (p0[0x67] padded) instead of 0x64/0x68/0x6c; accel was speed-speed (=0) instead of speed minus the speed saved on entry; vel.x damping used the old velocity instead of the freshly set mot->vel.x; F534ab0/F534c90 got an uninitialised force_s1 instead of the DAT_00b22898-initialised force
// improves: 00539000

// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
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
//@@block 00535D80
typedef unsigned char byte;
extern float DAT_00b09b34;
extern int DAT_00b22898;
struct Xf {
    byte cnt, dirty; short pad; int f[13];
    __forceinline void Reset() {
        if (dirty) {
            f[0] = 0x3f800000; f[3] = 0; f[6] = 0; f[1] = 0; f[4] = 0x3f800000; f[7] = 0;
            f[2] = 0; f[5] = 0; f[8] = 0x3f800000; f[12] = 0x3f800000; f[9] = 0; f[10] = 0; f[11] = 0;
            dirty = 0; cnt = cnt + 1;
        }
    }
};
struct V3_5D { float x, y, z; };
struct Mat3 { int m[9]; };
struct Node {
    Node* a; Node* b; char p[0x10]; float pos[3]; Xf x24; Xf x5c;
    __forceinline void SetPos(const int* s) { int* d = (int*)pos; d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
    __forceinline void CopyMat(const Mat3& m, bool i) { }
};
struct Def { char p0[0x40]; int d40; char p1[0x8]; int d4c; char p2[0xc]; int d5c; char p3[0x24]; int d74; int d78; };
struct Obj {
    Def* d; unsigned pad4; int flags; int c; float f10, f14, f18, f1c; Xf x20; Xf x58;
    Node* n0; Node* n1; Node* n2; Node* n3; Node* n4; Node* n5; Node* n6; Node* n7; Node* n8; Node* n9;
    int w[(0x1d0 - 0xb8) / 4];
};
#define W(o,off) ((o)->w[((off) - 0xb8) / 4])
#define F(o,off) (*(float*)&W(o,off))
struct Par { char p[0x94]; Node* n94; };
struct Q { Q* ctor(); int a, b, c, d; char p[0x18]; int e, f, g; char q[0x0c]; };
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define V16(a) V4(a##a) V4(a##b) V4(a##c) V4(a##d)
struct Heli {
    V16(x) V16(y) V16(z) V16(w) V4(t) V4(u) virtual void s72(); virtual void s73(); virtual void s74(); virtual void Slot(Xf*);
};
struct Heli2 {
    virtual void v0();
};
struct HeliD : Heli {
    char pad1[0x40 - 4]; int pos[3]; char pad2[0xfc - 0x4c]; float fc; int _100; float f104; int _108; float f10c;
    char pad3[0x254 - 0x110]; Par* p254; Q* p258;
    unsigned SetState(int); int Calc(Mat3*, float, float, float);
};
void* __cdecl FUN_005e55e0(unsigned);
#pragma code_seg(".text$00535D80")
void __fastcall FUN_00535d80(HeliD* t, int _edx, Obj* o, const float* v)
{
    const int* vi = (const int*)v;
    Def* d = o->d;
    float s = DAT_00b09b34 * 3.3333333f;
    V3_5D t3;
    t3.x = s * v[0];
    t3.y = s * v[1];
    t3.z = s * v[2];
    *(V3_5D*)o->n1->pos = t3;
    o->n1->x24.Reset();
    o->n0->SetPos(vi);
    o->n0->x24.Reset();
    o->n6->x24.Reset();
    o->n7->x24.Reset();
    o->n8->SetPos(vi);
    o->n8->x24.Reset();
    o->n2->SetPos(vi);
    o->n2->x24.Reset();
    o->n3->SetPos(vi);
    o->x20.Reset();
    o->n9->SetPos(vi);
    o->n4->SetPos(vi);
    o->x58.Reset();
    o->n5->SetPos((const int*)o->n3->pos);
    Node* *ps_a = &o->n1->a;
    *ps_a = o->n3;
    o->n3->a = o->n4;
    o->n4->a = o->n5;
    o->n5->a = o->n2;
    o->n2->a = o->n6;
    o->n6->a = o->n7;
    o->n7->a = o->n0;
    o->n0->a = o->n8;
    o->n8->a = o->n9;
    o->n9->a = 0;
    o->n1->b = o->n3;
    o->n3->b = o->n4;
    o->n4->b = o->n5;
    o->n5->b = o->n2;
    o->n2->b = o->n6;
    o->n6->b = o->n7;
    o->n7->b = o->n0;
    o->n0->b = o->n8;
    o->n8->b = o->n9;
    o->n9->b = 0;
    o->f10 = o->f18 = (float)(short)(int)v[0];
    o->f14 = o->f1c = (float)(short)(int)v[2];
    W(o,0xf0) = 0;
    W(o,0xf4) = 0;
    W(o,0xf8) = 0x3f800000;
    t->SetState(0);
    W(o,0x1a8) = 0;
    W(o,0x10c) = 0;
    W(o,0x148) = 0;
    W(o,0x120) = 0;
    Obj* c_158 = o;
    W(c_158,0x128) = 0;
    W(c_158,0x144) = 1;
    W(c_158,0xc8) = d->d5c;
    W(c_158,0xdc) = d->d5c;
    W(c_158,0x108) = 0;
    Obj* c_128 = c_158;
    W(c_128,0xfc) = 0;
    W(c_158,0x104) = 0;
    W(c_158,0x100) = 0;
    W(c_158,0x14c) = 0;
    W(c_158,0x13c) = 1;
    W(c_158,0xc0) = d->d4c;
    W(c_158,0x1c4) = 0;
    W(c_158,0x1c0) = d->d40;
    W(c_158,0xc4) = 0;
    W(c_158,0x140) = 0;
    W(c_158,0x138) = 0;
    c_158->c = 0;
    W(c_158,0x1b4) = 0;
    W(c_158,0x1b8) = 0;
    W(c_158,0x1bc) = 0;
    W(c_158,0x1a8) = 0x11;
    W(c_158,0xd0) = 0;
    W(c_158,0x1b0) = 1;
    c_158->flags |= 3;
    W(c_158,0x1ac) = 1;
    W(c_158,0xd4) = 0;
    Obj* c_159 = c_158;
    W(c_159,0xd8) = 0;
    W(c_159,0xe4) = 0;
    W(c_159,0xe8) = 0;
    W(c_159,0xec) = 0;
    W(c_159,0xcc) = 0;
    W(c_159,0x150) = 0;
    W(c_159,0xe0) = 0;
    W(c_159,0x124) = 0;
    Obj* c_99 = c_159;
    W(c_99,0x154) = 0;
    W(c_99,0x1c8) = 0;
    float m[9];
    for (int i = 0; i < 9; ++i)
        m[i] = *(float*)&DAT_00b22898;
    t->Calc((Mat3*)m, F(c_99,0xfc) * 0.00174533f, F(c_99,0x10c) * 0.00174533f, F(c_99,0x104) * 0.00174533f);
    Xf& x1 = c_158->n1->x24;
    x1.f[0] = *(int*)&m[0]; x1.f[1] = *(int*)&m[3]; x1.f[2] = *(int*)&m[6];
    x1.f[3] = *(int*)&m[1]; x1.f[4] = *(int*)&m[4]; x1.f[5] = *(int*)&m[7];
    x1.f[6] = *(int*)&m[2]; x1.f[7] = *(int*)&m[5]; x1.f[8] = *(int*)&m[8];
    x1.dirty |= 4; x1.cnt++;
    Xf& x2 = t->p254->n94->x24;
    x2.f[9] = t->pos[0]; x2.f[10] = t->pos[1]; x2.f[11] = t->pos[2];
    x2.dirty |= 1; x2.cnt++;
    for (int j = 0; j < 9; ++j)
        m[j] = *(float*)&DAT_00b22898;
    t->Calc((Mat3*)m, F(c_99,0xfc) * 0.00174533f, F(c_99,0x10c) * 0.00174533f * d->d78, F(c_99,0x104) * 0.00174533f * d->d74);
    Xf& x3 = t->p254->n94->x5c;
    x3.f[0] = *(int*)&m[0]; x3.f[1] = *(int*)&m[3]; x3.f[2] = *(int*)&m[6];
    x3.f[3] = *(int*)&m[1]; x3.f[4] = *(int*)&m[4]; x3.f[5] = *(int*)&m[7];
    x3.f[6] = *(int*)&m[2]; x3.f[7] = *(int*)&m[5]; x3.f[8] = *(int*)&m[8];
    x3.dirty |= 4; x3.cnt++;
    Xf& x4 = t->p254->n94->x5c;
    x4.f[9] = t->pos[0]; x4.f[10] = t->pos[1]; x4.f[11] = t->pos[2];
    x4.dirty |= 1; x4.cnt++;
    t->Slot(&t->p254->n94->x5c);
    if (0 == t->p258)
    {
        Q* q = (Q*)FUN_005e55e0(0x40);
        t->p258 = q != 0 ? q->ctor() : 0;
        t->p258->a = 0;
        t->p258->b = 0;
        t->p258->c = 0;
        t->p258->d = 0;
        t->p258->e = 0;
        t->p258->f = 0;
        t->p258->g = 0;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls vtable slot 68 (+0x110) instead of slot 75 (+0x12c), writes both rotation matrices into Xf stack copies instead of the node transforms (n1->x24, p254->n94->x5c), reads loop var i after its scope, and uses a double 0.00174533 constant; rewritten tail does in-place transposed matrix copy + translation writes
// improves: 00535D80

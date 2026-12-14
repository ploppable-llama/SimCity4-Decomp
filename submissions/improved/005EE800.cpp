// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropOccupantVisualEffect_00aa4d60_VT {        // vtable 00aa4d60, 25 slots (OpenSC4 ABI tables)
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
struct cSC4PropOccupantVisualEffect_00aa4dc4_VT {        // vtable 00aa4dc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropOccupantVisualEffect_00aa4de0_VT {        // vtable 00aa4de0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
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
    virtual int GetLotTag(int);   // +0x6c
    virtual int SetLotTag(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4PropOccupantVisualEffect_00aa4e78_VT {        // vtable 00aa4e78, 24 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int SetBoundingBox(int, int);   // +0x10
    virtual int GetProjectionMatrixEntries();   // +0x14
    virtual int DebugDumpEdgeTypes(int);   // +0x18
    virtual int GetPropType();   // +0x1c
    virtual int SetPropType(int);   // +0x20
    virtual int GetOrientation();   // +0x24
    virtual int SetOrientation(int);   // +0x28
    virtual int SetState(int);   // +0x2c
    virtual int GetState();   // +0x30
    virtual int SetTimeOfDayRange(int, int);   // +0x34
    virtual int GetTimeOfDayRange(int, int);   // +0x38
    virtual int SetSimulatorDateRange(int, int, int, int);   // +0x3c
    virtual int TickSimulatorDate(int);   // +0x40
    virtual int EnableTransparentBackground(int);   // +0x44
    virtual int GetRandomChance();   // +0x48
    virtual int GetPropTimerBitfield();   // +0x4c
    virtual int GetPropTimerState(int);   // +0x50
    virtual int SetPropTimerState(int, int);   // +0x54
    virtual int GetPropUsage();   // +0x58
    virtual int SetPropUsage(int);   // +0x5c
};
struct cIGZSerializable_PropOccupantVisualEffect__VT {        // interface of cSC4PropOccupantVisualEffect, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PropOccupantVisualEffect_VT {        // interface of cSC4PropOccupantVisualEffect, 9 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsOccupant();   // +0xc
    virtual int AsPropOccupant();   // +0x10
    virtual int SetEffectType_uint32_(int);   // +0x14
    virtual int SetEffectType_char_const__(int);   // +0x18
    virtual int StartEffect(int);   // +0x1c
    virtual int StopEffect(int);   // +0x20
};
// ---- end generated types ----
//@@block 005EE800
#include <math.h>
#pragma intrinsic(sin, cos)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Vc3 { float x, y, z; };
struct Mx3 { Vc3 r0, r1, r2; };
struct XB { Mx3 m; Vc3 t; float s; };
struct Xf {
    unsigned char f0, f1;
    XB b;
    __forceinline void Init() {
        b.m.r0.x = 1.0f; b.m.r1.x = 0.0f; b.m.r2.x = 0.0f;
        b.m.r0.y = 0.0f; b.m.r1.y = 1.0f; b.m.r2.y = 0.0f;
        b.m.r0.z = 0.0f; b.m.r1.z = 0.0f; b.m.r2.z = 1.0f;
        b.s = 1.0f; b.t.x = 0.0f; b.t.y = 0.0f; b.t.z = 0.0f;
        f1 = 0; f0 = 0;
    } int _pad_prm[1]; };
__forceinline void SetEuler(Xf& x, float rx, float ry, float rz)
{
    float cx = (float)cos(rx);
    float sx = (float)sin(rx);
    float cy = (float)cos(ry);
    float sy = (float)sin(ry);
    float cz = (float)cos(rz);
    float sz = (float)sin(rz);
    x.b.m.r0.x = cz * cy;
    x.b.m.r0.y = -(sz * cy);
    x.b.m.r0.z = sy;
    x.b.m.r1.x = sz * cx + sy * sx * cz;
    x.b.m.r1.y = cz * cx - sy * sx * sz;
    x.b.m.r1.z = -(cy * sx);
    x.b.m.r2.x = sz * sx - sy * cx * cz;
    x.b.m.r2.y = cz * sx + sy * cx * sz;
    x.b.m.r2.z = cy * cx;
    x.f1 |= 4;
    x.f0++;
}
extern float g_b231a0;
struct F1Pos { V4 V4 virtual void GetPosition(Vc3 *v); };
struct F1Dir { V4 V4 V1 virtual int GetDir(); };
struct F1Sink { V4 V1 V1 V1 virtual void SetTransform(Xf *x); };
struct F1Obj { int p0; F1Dir dir; int p8; F1Pos pos; char p10[0x6c - 0x10]; F1Sink *sink; void Update(); };
#pragma code_seg(".text$005EE800")
void F1Obj::Update()
{
    Xf xf;
    F1Sink * c_873 = sink;
    F1Sink * pm_sink = c_873;
    Xf c_39;
    F1Pos c_90;
    if (sink != 0)
    {
        {
            Vc3 v;
            v.x = g_b231a0;
            v.y = g_b231a0;
            v.z = g_b231a0;
            F1Pos c_100 = pos;
            c_90 = c_100;
            pos.GetPosition(&v);
            c_39 = xf;
            xf.Init();
            int n = dir.GetDir();
            SetEuler(xf, 0.0f, (float)-n * 1.5707964f, 0.0f);
            xf.b.t.x = v.x;
            xf.b.t.y = v.y;
            xf.b.t.z = v.z;
            xf.f0++;
            xf.f1 |= 1;
            Xf c_58 = xf;
            pm_sink->SetTransform(&xf);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads the sink pointer at this+0x94 instead of this+0x6c (F1Pos padded with _pad_prm[10]), and uses volatile
// improves: 005EE800

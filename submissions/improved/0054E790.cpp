// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficAutomaton_00a9bf60_VT {        // vtable 00a9bf60, 25 slots (OpenSC4 ABI tables)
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
struct cSC4TrafficAutomaton_00a9bfc4_VT {        // vtable 00a9bfc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cSC4TrafficAutomaton_00a9bfe0_VT {        // vtable 00a9bfe0, 34 slots (OpenSC4 ABI tables)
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
// ---- end generated types ----
//@@block 0054E790
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double sqrt(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, fabs)
struct Vec3 { float x, y, z;
    __forceinline void Normalize() { float z_ = z, y_ = y, x_ = x; float inv = 1.0f / (float)sqrt(x_ * x_ + y_ * y_ + z_ * z_); x = inv * x; y = inv * y; z = inv * z; }
    __forceinline void Normalize2() { float inv = 1.0f / (float)sqrt(x * x + y * y + z * z); x = inv * x; y = inv * y; z = inv * z; } };
struct IAttr { V16 V16 V16 V4 V1 virtual bool Can(int, unsigned char, unsigned char); };
struct cSC4TrafficAutomaton {
    V16 V4 V4 V4 V1 V1 V1 virtual bool Is(int);
    V64 V16 V4 V4 V1 V1 virtual bool s122(Vec3*);
    V16 V16 V16 virtual void s171(IAttr*, Vec3*, unsigned char*, int); V1 V1 virtual void s174();
    char pad[0x94]; int m98; int m9c; float mA0; Vec3 mA4;
    bool ApplyAttractionWeight(IAttr*, float*);
};
#pragma code_seg(".text$0054E790")
bool cSC4TrafficAutomaton::ApplyAttractionWeight(IAttr* a, float* w)
{
    bool r = false;
    if (a)
    {
        if (s122(&mA4))
        {
            mA0 = 100.0f;
        }
        else
        {
            if (!m98 || Is(0x4000))
            {
                return r;
            }
        }
        s174();
        mA4.Normalize();
        unsigned char dir;
        s171(a, &mA4, &dir, 1);
        unsigned char opp = (dir + 2) % 4;
        float f = (float)fabs(mA0) * 0.01f;
        if (dir != 0xff)
        {
            for (unsigned char i = 0; i < 4; i++)
            {
                if (a->Can(0, i, dir))
                {
                    float* p = &w[opp + i * 4];
                    float v = *p;
                    if (!(v > 100.0f))
                    {
                        v = 100.0f;
                    }
                    v *= f;
                    w[dir + i * 4] += v;
                    {
                        float rem = *p - v;
                        if (!(rem > 0.0f))
                        {
                            rem = 0.0f;
                        }
                        *p = rem;
                    }
                }
            }
        }
        return true;
    }
    else
    {
        return r;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0054E790

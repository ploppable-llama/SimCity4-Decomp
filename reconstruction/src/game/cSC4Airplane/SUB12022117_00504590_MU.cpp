// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Airplane_00a94a30_VT_00504590 {        // vtable 00a94a30, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_00504590(int, int);   // +0x0
    virtual int slot1_00504590();   // +0x4
    virtual int slot2_00504590();   // +0x8
    virtual int HasProperty_00504590(int);   // +0xc
    virtual int GetPropertyList_00504590(int);   // +0x10
    virtual int GetProperty_00504590(int, int, int);   // +0x14
    virtual int GetProperty_6_00504590(int, int, int);   // +0x18
    virtual int GetProperty_7_00504590(int, int);   // +0x1c
    virtual int GetProperty_8_00504590(int, int);   // +0x20
    virtual int GetProperty_9_00504590(int);   // +0x24
    virtual int AddProperty_00504590(int, int, int, int);   // +0x28
    virtual int AddProperty_11_00504590(int, int, int);   // +0x2c
    virtual int AddProperty_12_00504590(int, int, int);   // +0x30
    virtual int AddProperty_13_00504590(int, int, int);   // +0x34
    virtual int AddProperty_14_00504590(int, int, int);   // +0x38
    virtual int AddProperty_15_00504590(int, int);   // +0x3c
    virtual int CopyAddProperty_00504590(int, int);   // +0x40
    virtual int RemoveProperty_00504590(int, int);   // +0x44
    virtual int RemoveAllProperties_00504590(int);   // +0x48
    virtual int EnumProperties_00504590(int, int, int);   // +0x4c
    virtual int EnumProperties_20_00504590(int, int);   // +0x50
    virtual int CompactProperties_00504590();   // +0x54
    virtual int slot22_00504590(int);   // +0x58
    virtual int slot23_00504590(int);   // +0x5c
    virtual int slot24_00504590(int);   // +0x60
};
struct cSC4Airplane_00a94a94_VT_00504590 {        // vtable 00a94a94, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00504590(int, int);   // +0x0
    virtual int slot1_00504590();   // +0x4
    virtual int slot2_00504590();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Airplane_00a94ab0_VT_00504590 {        // vtable 00a94ab0, 34 slots (OpenSC4 ABI tables)
    virtual int slot0_00504590(int, int);   // +0x0
    virtual int slot1_00504590();   // +0x4
    virtual int slot2_00504590();   // +0x8
    virtual int slot3_00504590();   // +0xc
    virtual int slot4_00504590();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment_00504590();   // +0x18
    virtual int GetTractCountZ_00504590();   // +0x1c
    virtual int slot8_00504590(int);   // +0x20
    virtual int slot9_00504590(int);   // +0x24
    virtual int GetBoundingBox_00504590(int, int);   // +0x28
    virtual int GetBoundingCityCells_00504590(int);   // +0x2c
    virtual int SetRemovalFlags_00504590(int);   // +0x30
    virtual int UnsetRemovalFlags_00504590(int);   // +0x34
    virtual int CanRemove_00504590(int);   // +0x38
    virtual int slot15_00504590(int, int);   // +0x3c
    virtual int GetHighlight_00504590();   // +0x40
    virtual int SetHighlight_00504590(int, int);   // +0x44
    virtual int SetVisibility_00504590(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00504590();   // +0x4c
    virtual int GetOrCreatePlaceableObject_00504590();   // +0x50
    virtual int SetPlaceableObject_00504590(int);   // +0x54
    virtual int IsOccupantGroup_00504590(int);   // +0x58
    virtual int AddOccupantGroup_00504590(int);   // +0x5c
    virtual int GetOccupantGroups_00504590(int);   // +0x60
    virtual int GetOccupantManagerBBox_00504590(int);   // +0x64
    virtual int SetOccupantManagerBBox_00504590(int);   // +0x68
    virtual int CanHandleOccupant_00504590(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_00504590(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags_00504590(int);   // +0x78
    virtual int ClearFlag_00504590(int);   // +0x7c
    virtual int IsFlagSet_00504590(int);   // +0x80
    virtual int GetFlags_00504590();   // +0x84
};
// ---- end generated types ----
//@@block 00504590
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double sqrt(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, fabs)
struct Vec3_00504590 { float x, y, z; Vec3_00504590& operator=(const Vec3_00504590& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct IOcc_00504590 { V4 V1 virtual int Cell(Vec3_00504590*); };
extern IOcc_00504590* g_b43d08_00504590;
extern int g_b21c84_00504590;
extern Vec3_00504590 g_b09a04_00504590;
struct cSC4Airplane_00504590 {
    V16 V4 V4 V1 virtual void SetDispatchState_00504590(int);
    V4 V1 V1 virtual float GetOpacity_00504590(); virtual void S33(float, int);
    V16 V1 V1 virtual void Set(int, int, float, int, int, int, int); virtual void PopState_00504590();
    V4 V1 virtual int State();
    char pad_0xad[0x3c]; Vec3_00504590 m40; Vec3_00504590 m4c; char pad_u1[0x194]; int m1ec; char pad_u2[0x38]; bool m228; char pad_u3[3]; float m22c; int m230;
    Vec3_00504590 m234; char pad_u4[0xf4]; int m334; Vec3_00504590 m338; char pad_u5[8]; Vec3_00504590 m34c;
    bool FindFireNearLocation_00504590(Vec3_00504590*, Vec3_00504590*);
    void ClipToWorld_00504590(Vec3_00504590*);
    bool AI_GotoDestination_00504590(Vec3_00504590*, float);
    bool AI_Land_00504590(float);
    bool AI_Stop_00504590(float);
    void AI_PursueGoal(float);
};
#pragma code_seg(".text$00504590")
void cSC4Airplane_00504590::AI_PursueGoal(float dt)
{
    float k;
    switch (State())
    {
        case 0x39:
        if (FindFireNearLocation_00504590(&m338, &m4c))
        {
            if (m230 > 0)
            {
                SetDispatchState_00504590(3);
                Set(0x35, 0, -1.0f, 0, 0, 0, 0);
                Set(0x33, 0, -1.0f, 0, 0, 0, 0);
                return;
            }
            goto a4;
        }
        if (m230 <= 0)
        {
            a4:
            SetDispatchState_00504590(4);
            Set(0x32, 0, -1.0f, 0, 0, 0, 0);
            return;
        }
        PopState_00504590();
        SetDispatchState_00504590(3);
        Set(0x32, 0, -1.0f, 0, 0, 0, 0);
        Set(0x35, 0, -1.0f, 0, 0, 0, 0);
        Set(0x33, 0, -1.0f, 0, 0, 0, 0);
        return;
        case 0x33:
        {
            Vec3_00504590* q = &m4c;
            ClipToWorld_00504590(q);
            if (((float)fabs(q->x - g_b09a04_00504590.x) < 0.0001f && (float)fabs(q->y - g_b09a04_00504590.y) < 0.0001f && (float)fabs(q->z - g_b09a04_00504590.z) < 0.0001f)
            || AI_GotoDestination_00504590(q, dt))
            {
                PopState_00504590();
            }
            return;
        }
        case 0x35:
        SetDispatchState_00504590(5);
        if (!m228)
        {
            m228 = true;
            m22c = 2.0f;
            m230--;
        }
        if (m22c <= 0.0f)
        {
            m228 = false;
            PopState_00504590();
        }
        return;
        case 0x32:
        if (m334 != 4 && m334 != 0)
        {
            SetDispatchState_00504590(6);
        }
        if (AI_Land_00504590(dt))
        {
            SetDispatchState_00504590(0);
            PopState_00504590();
        }
        return;
        default:
        PopState_00504590();
        case 0:
        if (m1ec > 1)
        {
            Set(0x32, 0, -1.0f, 0, 0, 0, 0);
            return;
        }
        if (m1ec == 1)
        {
            AI_Stop_00504590(dt);
        }
        if (m1ec == 0)
        {
            IOcc_00504590* g = g_b43d08_00504590;
            int a = g->Cell(&m40);
            if (a != g->Cell(&m34c))
            {
                float t = GetOpacity_00504590();
                if (t == 0.0f)
                {
                    m40 = m34c;
                    float z = m234.z, y = m234.y, x = m234.x;
                    float l2 = x * x + y * y + z * z;
                    if (l2 > 0.0f)
                    {
                        k = 0.0f / (float)sqrt(l2);
                        m234.x = k * m234.x;
                        m234.y = k * m234.y;
                        m234.z = k * m234.z;
                    }
                    S33(1.0f, g_b21c84_00504590);
                    return;
                }
                if (t == 1.0f)
                {
                    S33(0.0f, g_b21c84_00504590);
                }
            }
        }
        return;
    }
}
#pragma code_seg()
// submitted: exp-c; model claude-opus-5-5

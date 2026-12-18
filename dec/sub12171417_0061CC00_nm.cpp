// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkOccupant_00aa7f78_VT {        // vtable 00aa7f78, 25 slots (OpenSC4 ABI tables)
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
struct cSC4NetworkOccupant_00aa7fdc_VT {        // vtable 00aa7fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkOccupant_00aa7ff8_VT {        // vtable 00aa7ff8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition();   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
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
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cISC4NetworkOccupant_VT {        // interface of cSC4NetworkOccupant, 81 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsManagedGlobally();   // +0x14
    virtual int CheckForRetrofit();   // +0x18
    virtual int SetRetrofitFlag_bool_(int);   // +0x1c
    virtual int HasAllNetworkFlags_uint32_mask_(int);   // +0x20
    virtual int HasAnyNetworkFlag(int);   // +0x24
    virtual int SetNetworkFlag_uint32_(int);   // +0x28
    virtual int ClearNetworkFlag_uint32_(int);   // +0x2c
    virtual int GetNetworkFlag();   // +0x30
    virtual int GetConnectionNodeEdgeTypes_uint32__a__uint32__b_(int, int);   // +0x34
    virtual int slot14(int, int);   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int IsImmovable();   // +0x44
    virtual int SetImmovable_bool_(int);   // +0x48
    virtual int IsUsable();   // +0x4c
    virtual int SetUsable_bool_(int);   // +0x50
    virtual int IsPlaced();   // +0x54
    virtual int slot22();   // +0x58
    virtual int PieceId();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int slot25();   // +0x64
    virtual int GetOrientation();   // +0x68
    virtual int slot27(int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int SetQuadDraw(int, int);   // +0x78
    virtual int slot31(int, int, int, int);   // +0x7c
    virtual int OnMouseExit();   // +0x80
    virtual int GetModelInstances(int, int, int, int, int);   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int slot35(int);   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37(int, int);   // +0x94
    virtual int GetEdgeMaskForType_uint8_type_(int);   // +0x98
    virtual int slot39(int, int, int);   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41(int);   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44(int);   // +0xb0
    virtual int slot45();   // +0xb4
    virtual int slot46();   // +0xb8
    virtual int slot47(int, int);   // +0xbc
    virtual int operator__();   // +0xc0
    virtual int GetPathInfo();   // +0xc4
    virtual int ReleasePathInfo();   // +0xc8
    virtual int slot51(int);   // +0xcc
    virtual int GetBuildingDevelopmentSimulator();   // +0xd0
    virtual int slot53(int, int, int);   // +0xd4
    virtual int slot54(int, int, int);   // +0xd8
    virtual int slot55();   // +0xdc
    virtual int slot56(int, int);   // +0xe0
    virtual int slot57(int, int, int);   // +0xe4
    virtual int slot58(int, int);   // +0xe8
    virtual int slot59(int, int);   // +0xec
    virtual int slot60();   // +0xf0
    virtual int SetLit(int);   // +0xf4
    virtual int CanBeLit();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64(int, int);   // +0x100
    virtual int DebugDumpEdgeTypes(int);   // +0x104
    virtual int slot66(int);   // +0x108
    virtual int GetPassageCeiling_float__(int);   // +0x10c
    virtual int SetPassageCeiling_float_(int);   // +0x110
    virtual int slot69();   // +0x114
    virtual int SetOneWayDirections(int);   // +0x118
    virtual int GetIntersectionAnchorCell_uint32__x__uint32__z_(int, int);   // +0x11c
    virtual int slot72(int, int);   // +0x120
    virtual int slot73();   // +0x124
    virtual int slot74(int);   // +0x128
    virtual int slot75(int);   // +0x12c
    virtual int DrawOneWayArrow(int, int, int, int);   // +0x130
    virtual int slot77(int, int);   // +0x134
    virtual int slot78(int);   // +0x138
    virtual int UpdateLighting(int);   // +0x13c
    virtual int slot80(int, int);   // +0x140
};
// ---- end generated types ----
//@@block 0061CC00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V1 V1 V1 V4 V1 V4
#pragma intrinsic(memset)
extern "C" void* memset(void*, int, unsigned);
struct Stream {
    V4 V1 virtual void r14(void*); V1 virtual void r1c(void*); V1 virtual void r24(void*); virtual void r28(void*);
    V1 virtual void r30(void*);
    V4 V1 virtual bool f48();
};
struct Part { float x, y, z; unsigned char c0, c1, c2, c3; float u, v; };
struct AddOn { int id; Part p[3]; };
struct AddVec { char* b; void FUN_0061caf0(unsigned n, AddOn* v); };
struct Edge { char FUN_00619c90(Stream* s); };
struct Mat { unsigned char f; char p[7]; float a; int _pad_prm[1]; };
struct VB { V4 V4 V4 V1 V1 V1 virtual void f3c(Mat*); virtual void f40(Mat*); };
struct NetP { V4 V1 V1 V1 virtual void f1c(int); V16 V16 V16 V16 virtual void f120(int, int); };
void FUN_005da930(Stream*, void*);
void FUN_005da710(Stream*, void*);
unsigned FUN_006191a0(unsigned);
char FUN_005d9820(Stream*, unsigned, void*);
struct Net {
    char p0[0x34]; int* m34; char p38[0x24]; char m5c[0x38];
    Part m94[4]; int mf4; int mf8; char mfc; char mfd; char pfe[2]; Edge m100; char p101[0xf];
    AddVec m110; char p114[8]; float m11c[3]; float m128[3]; unsigned m134; char m138[0x23]; int m15c; char p160[5]; int m168;
    char FUN_005e8d60(Stream*);
    bool FUN_0061cc00(Stream* s);
};
static __forceinline int FastInt(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int*)&t + 0xb4c00000;
    int j = i + 1;
    if ((float)j == x) i = j;
    return i;
}
#pragma code_seg(".text$0061CC00")
bool Net::FUN_0061cc00(Stream* s)
{
    unsigned j = 0;
    unsigned short ver;
    int count;
    AddOn tmp;
    Mat mat;
    s->r1c(&ver);
    if (ver < 4)
    {
        return 0;
    }
    if (FUN_005e8d60(s))
    {
        if (ver < 5)
        {
            FUN_005da930(s, m5c);
        }
        else
        {
            FUN_005da710(s, m5c);
        }
        {
            Part* p = m94;
            int n = 4;
            do
            {
                s->r30(&p->x);
                s->r30(&p->y);
                s->r30(&p->z);
                s->r30(&p->u);
                s->r30(&p->v);
                s->r14(&p->c2);
                s->r14(&p->c1);
                s->r14(&p->c0);
                s->r14(&p->c3);
                ++p;
            }
            while (--n);
        }
        s->r24(&mf4);
        s->r14(&mfd);
        s->r24(&mf8);
        s->r14(&mfc);
        m100.FUN_00619c90(s);
        s->r24(&count);
        memset(&tmp, 0, sizeof(tmp));
        {
            AddVec* vec = &m110;
            vec->FUN_0061caf0(count, &tmp);
            unsigned i;
            int ofs;
            for (i = 0, ofs = 0; i < count; ++i, ofs += 0x4c)
            {
                j = 0;
                s->r24(vec->b + ofs);
                do
                {
                    s->r30(vec->b + ofs + j + 4);
                    Stream* c_208 = s;
                    c_208->r30(vec->b + ofs + j + 8);
                    c_208->r30(vec->b + ofs + j + 0xc);
                    c_208->r30(vec->b + ofs + j + 0x14);
                    c_208->r30(vec->b + ofs + j + 0x18);
                    c_208->r14(vec->b + ofs + j + 0x12);
                    c_208->r14(vec->b + ofs + j + 0x11);
                    c_208->r14(vec->b + ofs + j + 0x10);
                    c_208->r14(vec->b + ofs + j + 0x13);
                    (vec->b + ofs)[j + 0x13] = (char)0xff;
                    j += 0x18;
                }
                while (j < 0x48);
            }
        }
        {
            float* q = m128;
            int n = 3;
            do
            {
                s->r30(q - 3);
                s->r30(q);
                q++;
            }
            while (--n);
        }
        Stream* c_1113 = s;
        c_1113->r24(&m134);
        if (ver < 6)
        {
            m134 = FUN_006191a0(m134);
        }
        m134 &= 0xffff1fff;
        c_1113->r24(&m15c);
        if (m15c)
        {
            if (ver < 7)
            {
                float fa, fb;
                void* a_134 = &fb;
                c_1113->r30(&fa);
                c_1113->r30(a_134);
                int iz = FastInt(((m94[2].z + m94[0].z) * 0.5f + fb) * 0.0625f);
                ((NetP*)((char*)this - 8))->f120((FastInt(((m94[2].x + m94[0].x) * 0.5f + fa) * 0.0625f)), iz);
            }
            if (8 > ver)
            {
                ((NetP*)((char*)this - 8))->f1c(1);
            }
        }
        FUN_005d9820(c_1113, 0xa9667793, m138);
        c_1113->r28(&m168);
        ((VB*)((char*)&m34 + m34[1]))->f3c(&mat);
        {
            unsigned char* pc = &m94[0].c3;
            if (*pc != 0xff || (mat.f & 2))
            {
                mat.f &= 0xfd;
                unsigned char* q = pc;
                {
                    unsigned n = 4;
                    {
                        unsigned k_291 = n;
                        do
                        {
                            *q = 0xff;
                            q += 0x18;
                        }
                        while (--k_291);
                    }
                }
                mat.a = (float)(int)*pc * 0.00392157f;
                ((VB*)((char*)&m34 + m34[1]))->f40(&mat);
            }
        }
    }
    return s->f48() == 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0061CC00

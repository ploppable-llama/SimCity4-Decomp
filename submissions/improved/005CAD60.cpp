// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4ConstructionOccupant_00aa2138_VT {        // vtable 00aa2138, 25 slots (OpenSC4 ABI tables)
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
struct cSC4ConstructionOccupant_00aa219c_VT {        // vtable 00aa219c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ConstructionOccupant_00aa21b8_VT {        // vtable 00aa21b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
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
struct cSC4ConstructionOccupant_00aa2250_VT {        // vtable 00aa2250, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int SetLot(int);   // +0x10
};
struct cIGZSerializable_ConstructionOccupant__VT {        // interface of cSC4ConstructionOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 005CAD60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct G998_V3 {
    float x, y, z;
    __forceinline G998_V3();
};
extern float g998_b22f98;
__forceinline G998_V3::G998_V3() { x = g998_b22f98; y = g998_b22f98; z = g998_b22f98; }
struct G998_P3 { float x, y, z; };
struct G998_Vtx { float x, y, z, u, v; };
struct G998_CV { float x, y, z; unsigned char r, g, b, a; };
struct G998_Mdl { V4 V4 V1 V1 virtual void GetBox(G998_P3*, G998_P3*); };
struct G998_O6c { V1 V1 V1 virtual G998_Mdl* Get(); };
struct G998_Ter { V4 V4 V4 V1  virtual float H(float, float); };
extern G998_Ter* g998_b43cf4;
extern float g998_b0a7d0;
extern float g998_b0a7c8;
extern float g998_b0a7d4;
extern float g998_b0a7cc;
extern float g998_b22f88;
extern const int g998_aa1fa8[4][4];
__forceinline const float& G998_min(const float& a, const float& b) { return b < a ? b : a; }
__forceinline int G998_Floor(float v) { float t = v - 0.5f + 12582912.0f; int i = *(int*)&t - 0x4b400000; int j = i + 1; if ((float)j == v) i = j; return i; }
__forceinline void G998_SetV(G998_Vtx& d, const G998_V3& s) { d.x = s.x; d.y = s.y; d.z = s.z; d.u = s.x * g998_b22f88; d.v = s.z * g998_b22f88; }
struct G998_CO {
    char p0[0x6c]; G998_O6c* m6c; char p1[0xa8 - 0x70]; G998_P3 ma8; G998_P3 mb4; G998_P3 mc0; G998_P3 mcc;
    char p2[0xdc - 0xd8]; G998_Vtx* mdc[4]; G998_Vtx* mec; G998_Vtx* mf0; G998_CV* mf4; char p3[0x100 - 0xf8];
    W_prmw<unsigned char> m100; char p4[0x150 - 0x101]; unsigned m150; int m154; float m158; float m15c;
    void RebuildModel();
};
#pragma code_seg(".text$005CAD60")
void G998_CO::RebuildModel()
{
    float bx;
    int i;
    G998_Vtx** pp = mdc;
    int n = 4;
    do
    {
        if (!*pp)
        {
            G998_Vtx* q = (G998_Vtx*)new char[0x50];
            *pp = q;
            memset(q, 0, 0x50);
        }
        pp++;
    }
    while (--n);
    if (!mec)
    {
        mec = (G998_Vtx*)new char[0x140];
    }
    if (!mf0)
    {
        mf0 = (G998_Vtx*)new char[0x50];
    }
    if (!mf4)
    {
        mf4 = (G998_CV*)new char[0x500];
    }
    G998_P3 mn, mx;
    G998_P3* a_320 = &mx;
    m6c->Get()->GetBox(&mn, a_320);
    G998_Ter* T = g998_b43cf4;
    float y = mn.y;
    float y_ip93 = G998_min(y, T->H(mn.x, mn.z));
    y_ip93 = G998_min(y_ip93, T->H(mx.x, mn.z));
    float y_ip93_ip104 = G998_min(y_ip93, T->H(mn.x, mx.z));
    float y_ip93_ip104_ip398 = G998_min(y_ip93_ip104, T->H(mx.x, mx.z));
    m15c = (float)(mn.y + 0.1);
    mn.y = y_ip93_ip104_ip398;
    mn.x -= g998_b0a7d0;
    mn.z -= g998_b0a7d0;
    mx.x += g998_b0a7d0;
    mx.z += g998_b0a7d0;
    m158 = mx.y - m15c;
    m150 = G998_Floor(m158 / g998_b0a7c8) + 1;
    if (m150 < 1)
    {
        m150 = 1;
    }
    m158 = (float)m150 * g998_b0a7c8;
    G998_P3 c[4];
    c[0].x = mn.x;
    c[0].z = mn.z;
    c[1].x = mx.x;
    c[0].y = mn.y;
    c[1].y = mn.y;
    c[1].z = mn.z;
    c[2].x = mn.x;
    c[2].y = mn.y;
    c[2].z = mx.z;
    c[3].x = mx.x;
    c[3].y = mn.y;
    c[3].z = mx.z;
    G998_Vtx** pq = mdc;
    for (const int* t = &g998_aa1fa8[0][1]; t <= &g998_aa1fa8[3][1]; t += 4, pq++)
    {
        (*pq)[0].x = c[t[-1]].x;
        (*pq)[0].z = c[t[-1]].z;
        (*pq)[1].y = mx.y;
        (*pq)[1].x = c[t[0]].x;
        (*pq)[1].z = c[t[0]].z;
        (*pq)[2].z = c[t[1]].z;
        (*pq)[0].y = mn.y;
        (*pq)[2].y = mx.y;
        (*pq)[3].x = c[t[2]].x;
        (*pq)[3].z = c[t[2]].z;
        (*pq)[2].x = c[t[1]].x;
        (*pq)[3].y = mn.y;
    }
    for (i = 0; i < 4; i++)
    {
        G998_V3 v[4];
        float g2 = g998_b0a7d4;
        switch (i)
        {
            case 0:
            {
                {
                    v[0].x = c[0].x;
                    v[0].y = mx.y;
                    v[0].z = c[0].z + g998_b0a7d4;
                    v[1].x = c[0].x;
                    v[1].z = c[0].z;
                    v[1].y = mx.y;
                    v[3].x = c[1].x;
                    v[2].y = mx.y;
                    v[2].x = c[1].x;
                    v[2].z = c[1].z;
                    v[3].y = mx.y;
                    v[3].z = c[1].z + g998_b0a7d4;
                }
            }
            break;
            case 1:
            {
                {
                    v[0].x = c[3].x - g998_b0a7d4;
                    v[0].y = mx.y;
                    v[0].z = c[3].z - g998_b0a7d4;
                    v[1].x = c[1].x - g998_b0a7d4;
                    v[3].x = c[3].x;
                    v[1].y = mx.y;
                    v[1].z = c[1].z + g998_b0a7d4;
                    v[2].z = c[1].z + g998_b0a7d4;
                    v[2].y = mx.y;
                    v[2].x = c[1].x;
                    v[3].y = mx.y;
                    v[3].z = c[3].z - g998_b0a7d4;
                }
            }
            break;
            case 2:
            {
                {
                    v[0].x = c[2].x;
                    v[0].y = mx.y;
                    v[1].x = c[2].x;
                    v[0].z = c[2].z;
                    v[1].y = mx.y;
                    v[1].z = c[2].z - g998_b0a7d4;
                    v[2].x = c[3].x;
                    v[2].y = mx.y;
                    v[2].z = c[3].z - g998_b0a7d4;
                    v[3].x = c[3].x;
                    v[3].y = mx.y;
                    v[3].z = c[3].z;
                }
            }
            break;
            case 3:
            {
                {
                    v[0].x = c[2].x;
                    v[0].y = mx.y;
                    v[0].z = c[2].z - g998_b0a7d4;
                    v[1].x = c[0].x;
                    v[1].y = mx.y;
                    v[1].z = c[0].z + g998_b0a7d4;
                    v[2].x = c[0].x + g998_b0a7d4;
                    v[2].y = mx.y;
                    v[2].z = c[0].z + g998_b0a7d4;
                    v[3].x = c[2].x + g998_b0a7d4;
                    v[3].y = mx.y;
                    v[3].z = c[2].z - g998_b0a7d4;
                }
            }
            break;
            case -1:
            break;
        }
        G998_SetV(mec[i * 4], v[0]);
        G998_SetV(mec[i * 4 + 1], v[1]);
        G998_SetV(mec[i * 4 + 2], v[2]);
        G998_SetV(mec[i * 4 + 3], v[3]);
    }
    static float s_off[8] = { g998_b0a7d4, -g998_b0a7d4, g998_b0a7d4, g998_b0a7d4, -g998_b0a7d4, g998_b0a7d4, -g998_b0a7d4, -g998_b0a7d4 };
    mf0[0].x = c[2].x + s_off[0];
    mf0[0].y = mx.y;
    mf0[0].z = s_off[1] + c[2].z;
    G998_Vtx* c_70 = mf0;
    c_70[1].x = c[0].x + s_off[2];
    c_70[1].y = mx.y;
    c_70[1].z = c[0].z + s_off[3];
    c_70[2].y = mx.y;
    c_70[2].x = s_off[4] + c[1].x;
    c_70[2].z = c[1].z + s_off[5];
    c_70[3].x = c[3].x + s_off[6];
    c_70[3].y = mx.y;
    c_70[3].z = c[3].z + s_off[7];
    float h[4][2];
    float hv = g998_b0a7cc * -0.5f;
    h[0][0] = hv;
    h[0][1] = hv;
    h[1][0] = hv;
    h[1][1] = hv;
    h[2][0] = hv;
    h[2][1] = hv;
    h[3][0] = hv;
    h[3][1] = hv;
    float top = g998_b0a7cc + mx.y;
    for (i = 0; i < 4; ++i)
    {
        bx = c[i].x + h[i][0];
        float bz = c[i].z + h[i][1];
        G998_P3 b[4];
        b[0].x = bx;
        b[0].y = mn.y;
        b[0].z = bz;
        b[1].x = bx + g998_b0a7cc;
        b[1].y = mn.y;
        b[1].z = bz;
        b[2].x = bx;
        b[2].y = mn.y;
        b[2].z = bz + g998_b0a7cc;
        b[3].x = bx + g998_b0a7cc;
        b[3].y = mn.y;
        b[3].z = g998_b0a7cc + bz;
        int k = i * 20;
        int q = k;
        for (const int* t = &g998_aa1fa8[0][1]; t < &g998_aa1fa8[4][1]; t += 4, q += 4)
        {
            mf4[q].x = b[t[-1]].x;
            mf4[q].y = mn.y;
            mf4[q].a = 0xff;
            mf4[q + 1].y = top;
            mf4[q + 1].z = b[t[0]].z;
            mf4[q].z = b[t[-1]].z;
            mf4[q + 1].x = b[t[0]].x;
            mf4[q + 1].a = 0xff;
            mf4[q + 2].y = top;
            mf4[q + 2].x = b[t[1]].x;
            mf4[q + 2].a = 0xff;
            mf4[q + 3].x = b[t[2]].x;
            mf4[q + 2].z = b[t[1]].z;
            mf4[q + 3].y = mn.y;
            mf4[q + 3].z = b[t[2]].z;
            mf4[q + 3].a = 0xff;
        }
        mf4[k + 16].x = b[2].x;
        mf4[k + 16].y = top;
        mf4[k + 17].x = b[0].x;
        mf4[k + 16].z = b[2].z;
        mf4[k + 16].a = 0xff;
        mf4[k + 18].x = b[1].x;
        mf4[k + 17].y = top;
        mf4[k + 17].z = b[0].z;
        mf4[k + 17].a = 0xff;
        mf4[k + 18].y = top;
        mf4[k + 18].a = 0xff;
        mf4[k + 19].x = b[3].x;
        mf4[k + 18].z = b[1].z;
        mf4[k + 19].y = top;
        mf4[k + 19].z = b[3].z;
        mf4[k + 19].a = 0xff;
    }
    m100 = 1;
    mcc = mx;
    mc0 = mn;
    ma8.x = mn.x - g998_b0a7cc;
    ma8.y = mn.y;
    ma8.z = mn.z - g998_b0a7cc;
    mx.x += g998_b0a7cc;
    mx.z += g998_b0a7cc;
    mb4 = mx;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best uses volatile (removed); model getter on m6c is slot 3 (+0xc, draft +0x28); terrain-min height chain was truncated to int (original stays in x87, no ftol); the frame-quad loop did i = i * 20 on its own loop counter, so it ran once (now a separate base k = i * 20)
// improves: 005CAD60

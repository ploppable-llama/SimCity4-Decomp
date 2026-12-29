//@@block 0074FEA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint; typedef unsigned char uchar;
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
struct IBase_0074FEA0 { V1 virtual void AddRef(); };
struct ICity_0074FEA0 { V1 virtual void AddRef(); V16 V16 V16 V4 V4 V1
    virtual IBase_0074FEA0* g59(); V4 V4 V1 V1 virtual IBase_0074FEA0* g70(); V4 V4 V4 V1 V1 virtual IBase_0074FEA0* g85(); V1 virtual int g87(); V4 V1
    virtual uint g93(); virtual uint g94(); };
struct I20_0074FEA0 { V1 virtual void AddRef(); V16 V1 virtual void reg(void*, int, void*, int); };
struct I24_0074FEA0 { V1 virtual void AddRef(); V1 virtual void f3(); };
struct IMsg_0074FEA0 { V4 V1 virtual void add(void*, uint); };
struct ICmd_0074FEA0 { V4 V1 V1 virtual void add(uint, const char*, int); };
struct Srv_0074FEA0 { ICmd_0074FEA0* p; void FUN_00562dd0(); };
struct IFw_0074FEA0 { V4 V1 virtual void get(uint, uint, void*); };
extern float DAT_00b4bc60_0074FEA0;
struct V3c_0074FEA0 { float x, y, z; V3c_0074FEA0() : x(DAT_00b4bc60_0074FEA0), y(DAT_00b4bc60_0074FEA0), z(DAT_00b4bc60_0074FEA0) {} };
void* FUN_005e55e0_0074FEA0(int);
struct Cell_0074FEA0 { int a; V3c_0074FEA0 p; char pad_0x10[0x22 - 0x10]; short s22;
    static void *operator new[](unsigned n) { return FUN_005e55e0_0074FEA0(n); } };
struct V3i_0074FEA0 { int x, y, z; };
__forceinline void* copy_trivial_0074FEA0(const void* first, const void* last, void* result) {
    return last == first ? result : (char*)memmove(result, first, (const char*)last - (const char*)first) + ((const char*)last - (const char*)first);
}
inline void* operator new(unsigned, void* p) { return p; }
struct BVec_0074FEA0 { uchar* b; uchar* e; uchar* c;
    void FUN_004618e0_0074FEA0(uchar* pos, uint n, const uchar* v);
    __forceinline uchar* erase(uchar* first, uchar* last) {
        uchar* i = (uchar*)copy_trivial_0074FEA0(last, e, first);
        e = i;
        return first;
    }
    __forceinline void resize(uint n, const uchar* v) {
        if (n < (uint)(e - b)) erase(b + n, e);
        else FUN_004618e0_0074FEA0(e, n - (e - b), v);
    } };
struct BVV_0074FEA0 { BVec_0074FEA0* b; BVec_0074FEA0* e; BVec_0074FEA0* c; void FUN_00461120(uint n, void* v); };
struct V3c_0074FEA0;
V3c_0074FEA0* FUN_00506280_0074FEA0(V3c_0074FEA0*, V3c_0074FEA0*, V3c_0074FEA0*, char*, int);
struct VecV_0074FEA0 { V3c_0074FEA0* b; V3c_0074FEA0* e; V3c_0074FEA0* c;
    void FUN_004fbd30_0074FEA0(V3c_0074FEA0* pos, uint n, const V3c_0074FEA0& v);
    __forceinline V3c_0074FEA0* erase(V3c_0074FEA0* first, V3c_0074FEA0* last) {
        char tag;
        V3c_0074FEA0* i = FUN_00506280_0074FEA0(last, e, first, &tag, 0);
        e = i;
        return first;
    }
    __forceinline void resize(uint n) { resize(n, V3c_0074FEA0()); }
    __forceinline void resize(uint n, const V3c_0074FEA0& v) {
        uint sz = e - b;
        if (n < sz) erase(b + n, e);
        else FUN_004fbd30_0074FEA0(e, n - sz, v);
    } };
struct GridIter_0074FEA0 { char pad_0xad[0x60]; char FUN_0075c9e0(int); };
struct RStr_0074FEA0 { void** vt; char* b; char* e; char* c; int x; };
extern char DAT_00b4bc3c_0074FEA0;
extern ICity_0074FEA0* DAT_00b43cec_0074FEA0;
extern I24_0074FEA0* DAT_00b43cf0_0074FEA0;
extern int* DAT_00b4bcf8_0074FEA0;
extern float DAT_00b4b3fc_0074FEA0;
extern int DAT_00b4b404_0074FEA0;
extern IMsg_0074FEA0* DAT_00b43ccc_0074FEA0;
extern I20_0074FEA0* DAT_00b43d5c_0074FEA0;
extern void* PTR_FUN_00a80810_0074FEA0;
void FUN_0074fe40_0074FEA0();
void* FUN_0090ffb1_0074FEA0(void*, int, int);
void* FUN_0090cf54_0074FEA0(int);
void FUN_0090cf63_0074FEA0(void*);
IFw_0074FEA0* FUN_008793ec_0074FEA0();
IMsg_0074FEA0* FUN_00602600_0074FEA0();
struct cSTETerrain_0074FEA0 {
    V4 virtual void Shutdown();
    char msg[8]; char inited; char d0[3]; int p10[3];
    ICity_0074FEA0* city; I20_0074FEA0* p20; I24_0074FEA0* p24;
    uint w, h; int wm1, hm1; uint w1, h1; int x40, x44; uint w2, h2; float f50, f54; int x58;
    uint x5c; int x60, x64; char x68; char d1[3]; Cell_0074FEA0* x6c; int x70, x74, x78, x7c, x80;
    int x84, x88, x8c, x90, x94, x98, x9c, xa0; uchar xa4; char d2[3];
    char pad_0xa8[0xe0 - 0xa8]; void* xe0; char pad_0xe4[0xfc - 0xe4];
    IBase_0074FEA0* xfc; IBase_0074FEA0* x100; IBase_0074FEA0* x104; char pad_0x108[0x118 - 0x108];
    VecV_0074FEA0 x118; VecV_0074FEA0 x124; GridIter_0074FEA0 x130; BVV_0074FEA0 x190;
    unsigned char Init();
    void FUN_00741970_0074FEA0();
    char FUN_00748130_0074FEA0();
};
#pragma code_seg(".text$0074FEA0")
unsigned char cSTETerrain_0074FEA0::Init()
{
    if (!DAT_00b4bc3c_0074FEA0)
    {
        FUN_0074fe40_0074FEA0();
    }
    if (inited)
    {
        Shutdown();
    }
    inited = 1;
    if (city == 0)
    {
        city = DAT_00b43cec_0074FEA0;
        if (city)
        {
            city->AddRef();
        }
    }
    if (p24 == 0)
    {
        p24 = DAT_00b43cf0_0074FEA0;
        p24->AddRef();
    }
    w = city->g93();
    uint H = city->g94();
    uint W = w;
    wm1 = W - 1;
    uint c_30 = H;
    hm1 = c_30 - 1;
    w1 = W + 1;
    x5c = (W + 1) * (c_30 + 1);
    x60 = W * 2;
    h = c_30;
    h1 = c_30 + 1;
    x64 = W * 2 - 1;
    x44 = 0;
    x40 = 0;
    w2 = W;
    h2 = c_30;
    f50 = (float)W * 16.0f;
    f54 = (float)c_30 * 16.0f;
    x58 = city->g87();
    x78 = DAT_00b4bcf8_0074FEA0[x58];
    long v = (int)(DAT_00b4b3fc_0074FEA0 * 64.0f);
    if (v > 255)
    {
        xa4 = 0xff;
    }
    else
    {
        xa4 = (uchar)(v < 0 ? 0 : v);
    }
    {
        void* tmp[3];
        tmp[0] = 0;
        tmp[1] = 0;
        tmp[2] = 0;
        x190.FUN_00461120(h1, tmp);
    }
    uint i = 0;
    if (i < h1)
    {
        uchar z = 0;
        do
        {
            x190.b[i].resize(w1, &z);
            i++;
        }
        while (i < h1);
    }
    if (x100 == 0)
    {
        x100 = city->g70();
        if (x100)
        {
            x100->AddRef();
        }
    }
    if (x104 == 0)
    {
        x104 = city->g59();
        if (x104)
        {
            x104->AddRef();
        }
    }
    xfc = city->g85();
    if (xfc)
    {
        xfc->AddRef();
    }
    x130.FUN_0075c9e0(0x10);
    x7c = DAT_00b4b404_0074FEA0;
    uint a = w1;
    x84 = -1;
    x88 = -1 - a;
    x8c = -a;
    x90 = 1 - a;
    x94 = 1;
    x98 = a + 1;
    x9c = a;
    xa0 = a - 1;
    if (x6c == 0)
    {
        uint n = x5c;
        Cell_0074FEA0* mem = (Cell_0074FEA0*)FUN_005e55e0_0074FEA0(n * 0x24);
        Cell_0074FEA0* r;
        if (mem)
        {
            Cell_0074FEA0* c = mem;
            for (int k = n - 1; k >= 0; k--)
            {
                V3c_0074FEA0* v = &c->p;
                v->x = DAT_00b4bc60_0074FEA0;
                v->y = DAT_00b4bc60_0074FEA0;
                v->z = DAT_00b4bc60_0074FEA0;
                c++;
            }
            r = mem;
        }
        else
        {
            r = 0;
        }
        x6c = r;
        FUN_0090ffb1_0074FEA0(r, 0, x5c * 0x24);
        for (uint j = 0; j < x5c; j++)
        {
            x6c[j].a = 0;
            x6c[j].s22 = 0;
        }
        x70 = 0;
        x74 = 0;
    }
    x118.resize(w * 2);
    x124.resize(w * 2);
    FUN_00741970_0074FEA0();
    if (xe0 == 0)
    {
        xe0 = FUN_005e55e0_0074FEA0(x5c * 4);
    }
    IMsg_0074FEA0* m = DAT_00b43ccc_0074FEA0;
    if (m)
    {
        m->add(msg, 0x26d31ec1);
        m->add(msg, 0x470bd214);
        m->add(msg, 0x6716a4e6);
        m->add(msg, 0xa6b79602);
        m->add(msg, 0xc4a6af0);
        m->add(msg, 0xc4a6af1);
        m->add(msg, 0xc4a6af2);
        m->add(msg, 0xc4a6af4);
        m->add(msg, 0xc4a6af5);
        m->add(msg, 0xc4a6af6);
    }
    Srv_0074FEA0 srv;
    srv.p = 0;
    IFw_0074FEA0* fw = FUN_008793ec_0074FEA0();
    if (fw)
    {
        fw->get(0xeb903a32, 0xcb90253a, &srv);
    }
    if (srv.p)
    {
        srv.p->add(0xc4a6af0, "GetAltitude", 0);
        srv.p->add(0xc4a6af1, "SetAltitude", 0);
        srv.p->add(0xc4a6af2, "GetCellAltitude", 0);
        srv.p->add(0xc4a6af3, "SetCellAltitude", 0);
        ICmd_0074FEA0* c_85 = srv.p;
        c_85->add(0xc4a6af4, "GetSeaLevel", 0);
        srv.p->add(0xc4a6af5, "SetSeaLevel", 0);
        srv.p->add(0xc4a6af6, "ApplyTerrainBrush", 0);
    }
    if (p20 == 0)
    {
        p20 = DAT_00b43d5c_0074FEA0;
        p20->AddRef();
        RStr_0074FEA0 s;
        s.b = 0;
        s.e = 0;
        s.c = 0;
        char* b = (char*)FUN_0090cf54_0074FEA0(0xc);
        s.b = b;
        s.e = b;
        s.c = b + 0xc;
        s.e = (char*)memmove(b, "cSTETerrain", 0xb) + 0xb;
        *s.e = 0;
        void* c_18 = PTR_FUN_00a80810_0074FEA0;
        s.vt = &PTR_FUN_00a80810_0074FEA0;
        s.x = 0;
        p20->reg(msg, 6, &s, 2);
        s.vt = &PTR_FUN_00a80810_0074FEA0;
        if (s.b)
        {
            FUN_0090cf63_0074FEA0(s.b);
        }
    }
    IMsg_0074FEA0* m2 = FUN_00602600_0074FEA0();
    if (m2)
    {
        m2->add(msg, 0xc0);
    }
    if (!x68)
    {
        I24_0074FEA0* c_91 = p24;
        c_91->f3();
        FUN_00748130_0074FEA0();
    }
    srv.FUN_00562dd0();
    return true;
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
// fixes-bug: cell array init stored y into the next element (c++ before c->y) and left z of each cell unset
// improves: 0074FEA0
// submitted: ploppable-llama; model claude-opus-5-5

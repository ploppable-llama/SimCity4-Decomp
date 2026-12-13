#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))
void* __cdecl op_new(unsigned n);
void __cdecl op_del(void* p);
struct Prop { V1 virtual void AddRef(); virtual void Release(); };
char __cdecl PStr(Prop* p, unsigned id, void* s);
char __cdecl PVec(Prop* p, unsigned id, void* v);
char __cdecl PU32(Prop* p, unsigned id, void* v);
char __cdecl PU8(Prop* p, unsigned id, void* v);
char __cdecl PF32(Prop* p, unsigned id, void* v);
struct Pt { float x, y; Pt() {} Pt(float a, float b) : x(a), y(b) {} Pt(const Pt &o) : x(o.x), y(o.y) {} };
struct EaseS { void SetDelta(float a, float b); };
typedef std::vector<Pt> PtVec;
struct Curve { void SetData(const PtVec& v); char Read(void* k, unsigned id); };
struct Key12 { unsigned t, g, i; };
struct ResI { V1 V1 virtual void Release(); V4 virtual Prop* s7(); };
struct ResMgr { V1 V1 V1 virtual char s3(Key12*, unsigned, ResI**, int, int); };
extern ResMgr* g_b21950;
extern char* g_b43cc4;
struct RZS { void* v; char* b; char* e; char* c; int f; void Sprintf(const char* f, ...); };
extern void* vt_RZS;
struct StrV { V16 V4 V4 V1 V1 V1 virtual void Sprintf(const char* f, ...); };
struct STmp { void* a; char* b; char* e; char* c; STmp(const void* s); };
struct StdS { char* b; char* e; char* c; void assign(char* f, char* l, char* a); };
extern const char k_empty[];
typedef std::vector<unsigned> IVec;
struct Layer { char ReadTuning(unsigned id); };
#pragma code_seg(".text$004E7A90")
char Layer::ReadTuning(unsigned id)
{
    EaseS* ease = &M(EaseS, 0xe8);
    StrV* name;
    Curve *c1, *c2, *c3;
    char al;
    Key12 k;
    ResI* res;
    Prop* prop;
    unsigned lo, hi;

    ease->SetDelta(100.0f, 4000.0f);
    name = &M(StrV, 0x188);
    name->Sprintf("Noname_0x%08x", id);
    M(unsigned char, 0x1e0) = 0x1f;
    M(unsigned char, 0x1e1) = 0x1f;
    M(int, 0x1ec) = 0x400;
    M(int, 0x1e8) = 0x400;
    M(float, 0x20) = 50.0f;
    M(float, 0x24) = 50.0f;
    M(int, 0x1f0) = 100;
    M(int, 0x34) = 1;
    M(int, 0x38) = 5;
    M(float, 0x200) = 1.0f;
    M(int, 0x204) = *(int*)(*(char**)(g_b43cc4 + 0x18) + 0x314);

    PtVec v(0);
    v.push_back(Pt(0.0f, 100.0f));
    v.push_back(Pt(20.0f, 100.0f));
    c1 = &M(Curve, 0x1a0);
    c1->SetData(v);
    v.clear();
    v.push_back(Pt(0.0f, 0.0f));
    v.push_back(Pt(20.0f, 1024.0f));
    c2 = &M(Curve, 0x1b0);
    c2->SetData(v);
    v.clear();
    v.push_back(Pt(0.0f, 1024.0f));
    v.push_back(Pt(20.0f, 1024.0f));
    c3 = &M(Curve, 0x1c0);
    c3->SetData(v);

    k.t = 0x6534284a;
    k.g = 0xca25875d;
    k.i = id;
    res = 0;
    if (!g_b21950->s3(&k, 0xa52160f5, &res, 0, 0)) {
        RZS s;
        char* m;
        s.b = 0;
        s.e = 0;
        s.c = 0;
        m = (char*)op_new(8);
        s.b = m;
        s.e = m;
        s.c = m + 8;
        *m = 0;
        s.v = &vt_RZS;
        s.f = 0;
        s.Sprintf("Error cSC4AudioAmbienceLayer::_ReadTuningValues : Failed to get resource (%08x)\n", id);
        s.v = &vt_RZS;
        if (s.b) op_del(s.b);
        if (res) res->Release();
        return 0;
    }
    prop = res->s7();
    if (prop) prop->AddRef();
    {
        STmp t(k_empty);
        StdS* d = &M(StdS, 0x18c);
        if ((void*)&t.b != (void*)d)
            d->assign(t.b, t.e, &al);
        if (t.b) op_del(t.b);
    }
    PStr(prop, 0x20, name);
    M(IVec, 0x1d4).clear();
    PVec(prop, 0xea3fbdd7, &M(IVec, 0x1d4));
    M(IVec, 0x208).clear();
    PVec(prop, 0x2a3fbde1, &M(IVec, 0x208));
    M(IVec, 0x224).clear();
    PVec(prop, 0x2a3fbde5, &M(IVec, 0x224));
    M(IVec, 0x240).clear();
    PVec(prop, 0x0a410ba0, &M(IVec, 0x240));
    M(int, 0x1d0) = 0;
    PU32(prop, 0x6a3fbdda, &M(int, 0x1d0));
    M(unsigned char, 0x1e0) = 0;
    PU8(prop, 0x0a25896b, &M(unsigned char, 0x1e0));
    M(unsigned char, 0x1e1) = 0;
    PU8(prop, 0xaa3fbdde, &M(unsigned char, 0x1e1));
    PU32(prop, 0xea3fc42a, &M(int, 0x1ec));
    PU32(prop, 0xaa3fc48e, &M(int, 0x1e8));
    PU32(prop, 0x6a3fc4c7, &M(int, 0x1f0));
    PU32(prop, 0x8a552758, &M(int, 0x34));
    PU32(prop, 0x8a70b1a2, &M(int, 0x38));
    PF32(prop, 0x8a3fc5dd, &M(float, 0x200));
    c1->Read(&k, 0xca4132e9);
    c2->Read(&k, 0x6a4132f3);
    c3->Read(&k, 0x6a4132f6);
    PF32(prop, 0x0a4168e1, &M(float, 0x20));
    M(float, 0x24) = M(float, 0x20);
    PF32(prop, 0x0a56212a, &M(float, 0x24));
    lo = 100;
    hi = 4000;
    PU32(prop, 0x8aa039b7, &lo);
    PU32(prop, 0x4aa03db1, &hi);
    ease->SetDelta((float)lo, (float)hi);
    if (prop) prop->Release();
    if (res) res->Release();
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora

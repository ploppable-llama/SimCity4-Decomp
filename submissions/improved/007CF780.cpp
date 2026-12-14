//@@block 007CF780
#include <string.h>
#include <string>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char g_vtString[];
extern const char g_empty[];
extern const char g_release[];
extern char g_nl[];
extern "C" void rz_free(void* p);
struct Str {
    char* b; char* e; char* c;
    void Init(const char* s, const char* t, char* a);
    void assign(char* s, char* t, char* a);
    void append(const char* s, const char* t, char* a);
};
struct S0 : Str {
    __forceinline S0(const char* s, const char* t, char* a) { b = 0; e = 0; c = 0; Init(s, t, a); }
    __forceinline ~S0() { if (b) rz_free(b); }
};
struct RS {
    void* vt; Str s; int r;
    __forceinline ~RS() { vt = g_vtString; if (s.b) rz_free(s.b); }
};
struct RS1 {
    void* vt; std::string s; int r;
    RS1(const char* p);
};
struct RS1b {
    void* vt; Str s; int r;
    RS1b(const char* p);
};
extern "C" RS* FUN_0067a960(RS* out, RS* src, const char* d);
struct Info { char pad[0x24]; unsigned f24; int pad28; char f2c; char pad2d[3]; char f30_dummy; };
struct InfoX { char p0[0x20]; char f20; char p21[3]; unsigned f24; char p28[8]; char f30; char p31[3]; };
struct Ver {
    char pad[0x28];
    Ver();
    ~Ver();
    char GetUser(void* a, int b);
    char A(void* a);
    char B(void* a);
    char C(void* a);
    char D(void* a);
    char E(void* a, int b);
    unsigned Flags();
    unsigned Speed();
    char Mem(unsigned* a, unsigned* b);
};
struct CpuI { unsigned a, b, c; char p[0x10]; };
struct Adp {
    V64
    virtual void GetInfo(void* i);
    V4 V4 V4
    virtual const char* Desc();
};
struct Iface {
    virtual void QI();
    virtual void AddRef();
    virtual void Release();
    virtual Adp* Get();
};
struct GS {
    virtual void QI(unsigned id, void* out);
    V4 V4 V1
    virtual void Cpu(CpuI* i);
    V4 V4 V4
    virtual unsigned Mem(int a);
};
GS* RZ_GS();
extern "C" char FUN_008d2320(Adp* a);
char FUN_007c2790();
struct M40 { V4 V1 V1 virtual char Q(int a); };
struct Prod { V16 V4 V4 V1 virtual void Get(void* a, void* b); };
struct Svc { V4 V1 virtual void Get(unsigned a, unsigned b, void* out); };
Svc* FUN_008793ec();
struct ProdP {
    Prod* p;
    __forceinline ProdP() { p = 0; Svc* s = FUN_008793ec(); if (s) s->Get(0xe9d27715, 0x49d28666, &p); }
    ~ProdP();
};
struct RCfg : public Str { };
#define TOK(off) { char* f = m28; RS t; RS* q = FUN_0067a960(&t, &src, g_nl); Str* r = q ? &q->s : 0; Str* d = (Str*)(f + off); if (r != d) d->assign(r->b, r->e, &al); }
#define UNK(off) { RS1b t("Unknown"); Str* d = (Str*)(m28 + off); char* p; if (&t.s != d) { p = t.s.b; d->assign(p, t.s.e, &al); } else p = t.s.b; if (p) rz_free(p); }
struct Rule {
    char p0[0x24];
    unsigned m24;
    char* m28;
    char p2c[8];
    float* m34;
    char p38[8];
    M40* m40;
    __forceinline void SetFlag(unsigned f, bool on) { if (on) m24 |= f; else m24 &= ~f; }
    void Gather();
};
#pragma code_seg(".text$007CF780")
void Rule::Gather()
{
    char al;
    m24 = 0;
    *(std::string*)(m28 + 0x130) = std::string(g_empty, g_empty);
    ((std::string*)(m28 + 0x130))->append(g_release, g_release + 7);
    Ver ver;
    GS* gs = RZ_GS();
    ver.GetUser(m28, 0);
    ver.A(m28 + 0x14);
    ver.B(m28 + 0x28);
    ver.C(m28 + 0x3c);
    ver.D(m28 + 0x64);
    ver.E(m28 + 0x50, 0);
    unsigned fl = ver.Flags();
    if (fl & 0x800000) m24 |= 8; else m24 &= ~8u;
    if (fl & 1) m24 |= 0x10; else m24 &= ~0x10u;
    float* p34 = m34;
    p34[0] = (float)ver.Speed();
    CpuI cpu;
    gs->Cpu(&cpu);
    m34[3] = (float)cpu.a;
    m34[4] = (float)cpu.b;
    m34[5] = (float)cpu.c;
    unsigned mb, ma;
    ver.Mem(&ma, &mb);
    m34[1] = (float)ma;
    m34[2] = (float)mb;
    p34 = m34;
    p34[6] = (float)(gs->Mem(2) >> 20);
    p34 = m34;
    p34[7] = (float)(gs->Mem(0) >> 20);
    Iface* sp;
    {
        Iface* q = 0;
        gs->QI(0xc47b747c, &q);
        sp = q;
        if (sp) sp->AddRef();
        if (q) q->Release();
    }
    Adp* adp = sp->Get();
    InfoX info;
    adp->GetInfo(&info);
    m34[8] = (float)info.f24;
    SetFlag(0x40, FUN_008d2320(adp) != 0);
    SetFlag(1, info.f30 && !m40->Q(0));
    SetFlag(2, info.p28[4] != 0);
    SetFlag(4, info.f20 != 0);
    SetFlag(0x20, FUN_007c2790() != 0);
    {
    const char* ds = adp->Desc();
    RS src;
    src.s.b = 0; src.s.e = 0; src.s.c = 0;
    src.s.Init(ds, ds + strlen(ds), &al);
    src.vt = g_vtString;
    src.r = 0;
    { RS t; FUN_0067a960(&t, &src, g_nl); }
    TOK(0x7c)
    TOK(0x90)
    TOK(0xa4)
    TOK(0xb8)
    TOK(0xcc)
    TOK(0xe0)
    ProdP pp;
    if (pp.p) {
        char* f = m28;
        pp.p->Get(f + 0x104, f + 0x118);
    } else {
        UNK(0x108)
        UNK(0x11c)
    }
    }
    sp->Release();
}
#pragma code_seg()

// submitted: wave21-a; model claude-opus-5-5
// improves: 007CF780
// submitted: noratheexplora
// improves: 007CF780

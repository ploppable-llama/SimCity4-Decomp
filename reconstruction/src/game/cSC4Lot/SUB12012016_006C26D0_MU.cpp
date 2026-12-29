// 006C26D0 LotSC_006C26D0::SetCondition: compare written as c != f80 (operand order), old read inside the branch; SetOld takes unsigned
//@@block 006C26D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
struct RC_006C26D0 { virtual void Q_006C26D0(); virtual void AddRef(); virtual void Release(); };
struct Mk_006C26D0 : RC_006C26D0 { Mk_006C26D0* Make(void* lot); };   // 0x6C2450 (ctor into pool memory)
struct PoolB_006C26D0 { int a, b; void* freel; int cnt; };
struct Pool_006C26D0 { int pad; PoolB_006C26D0* b; void* Grow_006C26D0();   // 0x90CF9A
    __forceinline void* Alloc() { void* p = b->freel; if (!p) p = Grow_006C26D0(); b->freel = *(void**)p; b->cnt++; return p; } };
extern Pool_006C26D0 G_pool_006C26D0;   // 0xB0D3AC
void* __cdecl New_009133da_006C26D0(unsigned);
struct Ev_006C26D0 : RC_006C26D0 {
    V2 virtual void SetType(unsigned t);
    V4 V1 virtual void SetOld(unsigned v);
    V4 virtual void SetNew(unsigned v);
    V4 virtual void SetId(int v);
    V8 V2 V1 virtual void SetObj(Mk_006C26D0* m);
    char evpad[0x28];
    Ev_006C26D0();   // 0x9134D6
    void* operator new(unsigned n) { return New_009133da_006C26D0(n); }
};
struct Disp_006C26D0 { V4 virtual void Post(Ev_006C26D0* e, int z); };
extern Disp_006C26D0* g_disp_006C26D0;   // 0xB43CCC
struct Q68_006C26D0 { V16 V8 V2 virtual int Get68(); };
struct Sim_006C26D0 { V4 V2 V1 virtual Q68_006C26D0* GetQ(); };
extern Sim_006C26D0* g_sim_006C26D0;     // 0xB43D5C
struct LotSC_006C26D0 {
    char pad[0x38]; int f38; int f3c; char pad_0x40[0x7f - 0x40]; unsigned char f7f; unsigned char f80;
    void SetCondition(unsigned c);
};
#pragma code_seg(".text$006C26D0")
void LotSC_006C26D0::SetCondition(unsigned c)
{
    if (c != f80)
    {
        unsigned char old = f80;
        f80 = (unsigned char)c;
        if (f7f == 4)
            f38 = g_sim_006C26D0->GetQ()->Get68();
        Mk_006C26D0* m = ((Mk_006C26D0*)G_pool_006C26D0.Alloc())->Make(this);
        if (m) m->AddRef();
        Ev_006C26D0* e = new Ev_006C26D0;
        if (e) e->AddRef();
        e->SetType(0xe99b3d4d);
        e->SetObj(m);
        e->SetOld(old);
        e->SetNew(f80);
        e->SetId(f3c);
        g_disp_006C26D0->Post(e, 0);
        e->Release();
        if (m) m->Release();
    }
}
#pragma code_seg()
// submitted: wave9-b; model claude-opus-5-5

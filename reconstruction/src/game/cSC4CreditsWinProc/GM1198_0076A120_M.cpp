// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CreditsWinProc_VT {        // vtable 00ab4afc, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
// ---- end generated types ----
//@@block 0076A120
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* PTR_FUN_00a80810;
extern char DAT_00ab4ad0;
void FUN_0090cf63(void* p);
struct Str76A
{
    void* vt; char* b; char* e; char* c; int r;
    __forceinline ~Str76A() { char* p = b; vt = &PTR_FUN_00a80810; if (p) FUN_0090cf63(p); }
};
struct Sl76A : Str76A { int x[3]; Sl76A(unsigned a, unsigned b, int c); };
struct Rz76A : Str76A { Rz76A(void* src); };
struct Pl76A : Str76A { Pl76A(); };
struct Vw76A;
struct X76A
{
    V4 V4 V1 V1 V1 virtual Vw76A* Slot11(); V16 V16 V4 virtual int Slot48(); V16 V4 V4 virtual void* Slot73(); virtual void Slot74(const Str76A& s);
};
struct Vw76A
{
    V4 V4 V4 V1 V1 virtual void Add(void* w); V1 virtual void Slot16(X76A* x); V64 V16 V4 V1 V1 virtual void Slot103();
};
struct Win76A
{
    V16 V16 V1 V1 V1 virtual X76A* Slot35(unsigned id);
};
struct Top76A { V1 V1 V1 virtual Win76A* W(); };
struct Com76A { V1 V1 V1 virtual char Create(unsigned a, unsigned b, void* out); };
Com76A* FUN_0090ddf1();
struct Inner76A
{
    V1 V1 virtual void Release(); virtual void* Slot3(); V16 V1 V1 virtual void Slot22(void* a, const Str76A& b); V1 V1 V1 virtual void Slot26(int a); V1 virtual void Slot28(int a); V4 virtual void Slot33(const char* s);
};
struct Sub76A { V16 V16 V16 V4 V1 V1 virtual void Slot54(int a); V16 V16 V16 V4 virtual void Slot107(int a, int b, int c); };
struct cSC4CreditsWinProc { int p0, p4; Top76A* m8; Inner76A* mc; void InitDialog(); };
#pragma code_seg(".text$0076A120")
void cSC4CreditsWinProc::InitDialog()
{
    X76A* x = m8->W()->Slot35(0xa5d0e13);
    Vw76A* y = x->Slot11();
    if (!y)
        return;
    if (mc)
        return;
    Inner76A** rp = &mc;
    Com76A* gz = FUN_0090ddf1();
    if (*rp)
    {
        Inner76A* c = *rp;
        *rp = 0;
        c->Release();
    }
    if (!gz->Create(0xaa12e5f5, 0x4a11fd4a, rp))
        return;
    int val = x->Slot48();
    x->Slot74(Sl76A(0x8a4924f3, 0x4a5d648f, 1));
    Rz76A s2(x->Slot73());
    y->Slot103();
    (*rp)->Slot33(&DAT_00ab4ad0);
    ((Sub76A*)(*rp)->Slot3())->Slot54(val);
    ((Sub76A*)(*rp)->Slot3())->Slot107(0xc8, 0xdc, 0xdc);
    (*rp)->Slot28(0x40);
    (*rp)->Slot28(4);
    (*rp)->Slot26(8);
    y->Add((*rp)->Slot3());
    Inner76A* in = *rp;
    in->Slot22(&s2.b, Pl76A());
    y->Slot16(x);
}
#pragma code_seg()









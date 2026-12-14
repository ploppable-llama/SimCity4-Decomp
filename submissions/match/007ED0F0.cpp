//@@block 007ED0F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj { V1 virtual void AddRef(); virtual void Release(); virtual void* Get(); };
struct AR { Obj* p; __forceinline AR() { p = 0; } __forceinline ~AR() { if (p) p->Release(); }
    __forceinline void* AsPP() { if (p) { Obj* t = p; p = 0; t->Release(); } return &p; } };
struct Win {
    V16 V4 V4 virtual void f60();
    V4 V4 V4 virtual char Find(unsigned, unsigned, void*);
    V16 V4 V4 V4 V1 V1 virtual void f110(int, int);
    void SetFocus();
};
struct Z { V16 V16 V4 V4 V1 V1 V1 virtual int fac(); virtual int fb0(); };
struct Cam { void SendView(); void SetCitySize(float, float); };
struct Sub { V4 V4 virtual char f20(); };
struct City { V16 V4 V1 V1 virtual char f58(); V16 V4 V4 V4     virtual Sub* fcc(); V16 V16 V4 V1 virtual float f164(); virtual float f168(); };
struct G94 { V16 V4 V4 V4 V4 V1  V1 V1 V1 V1 V1 virtual unsigned char* f98(); };
struct Clk { V4 V1 virtual void f14(int); V4 virtual int f28(); V1 V1 virtual int f34(); V4 V4 V4 V1 V1 V1 virtual void f74(int); };
struct Tex { V4 V4 V1 V1 virtual unsigned f28(); };
struct Key { unsigned a, b, c; Key(unsigned x, unsigned y, unsigned z) : a(x), b(y), c(z) {} };
struct SL {
    int m0; Tex* p4; char pad[0x28];
    SL(int, unsigned, unsigned, int, int);
    SL(const Key&, int, int);
    ~SL();
};
struct Ent { unsigned id; int n; int ids[6]; unsigned char r, g, b; };
struct Btn { V1 V1 virtual void Release(); V1 virtual void SetColor(int); virtual void SetIds(int*, int); };
struct BtnF { V64 V16 V4 V1 V1 virtual void f158(Win*); };
struct Curve { void* begin; int a, b, c; Curve(); unsigned char SetData(void*, unsigned); __forceinline ~Curve(); };
struct SkF { V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual int ffc(); };
struct Sk { V1 V1 virtual void Release(); V1 virtual void f10(Tex*, Tex*); virtual void f14(int, Curve*); };
struct Res { V1 V1 virtual void Release(); V4 virtual void* f1c(); };
struct Rm { V1 V1 V1 virtual char Find(Key*, unsigned, Res**, int, int); };
void FreeMem(void*);
__forceinline Curve::~Curve() { if (begin) FreeMem(begin); }
struct Input { char data[0x3c]; Input(); };
struct Prog { V1 V1 virtual void Release(); void Shutdown(); };
char SetWindowEnabled(void*, unsigned, int);
char GetProp(void*, unsigned, int*);
char TipShown();
char TipEntries();
void TipShow(int);
extern City* g_b43cec; extern Obj* g_b43d5c; extern G94* g_b43c94; extern Clk* g_b43dbc; extern Rm* g_b43ca8;
extern unsigned gIds[6];
struct View3D {
    V4 V4 V1 V1 V1 virtual void f2c(int, int);
    virtual int f30();
    virtual int f34();
    V4 V4 V4 V1 V1 virtual void f70(Input*);
    char p4[0xe5 - 4];
    char me5;
    char pe6[0xf0 - 0xe6];
    Cam* mf0;
    char pf4[0x154 - 0xf4];
    Obj* m154;
    char p158[4];
    char m15c;
    char p15d[0x18c - 0x15d];
    void* m18c;
    char p190[0x30c - 0x190];
    Win* m30c;
    char p310[0x36c - 0x310];
    int m36c;
    char p370[8];
    int m378;
    int m37c;
    char p380[0x404 - 0x380];
    Prog* m404;
    void UpdateProgress();
    void Clock24(int, int);
    void Ambient();
    void SimClock();
    void Population();
    void DayNight();
    void MayorBar();
    void Established();
    void Obliterated();
    void Init();
};
template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$007ED0F0")
void View3D::Init()
{
    UpdateProgress();
    ((Win*)((char*)this + 0xc))->f60();
    ((Win*)((char*)this + 0xc))->f110(0x800, 0);
    f2c(0, 5);
    mf0->SendView();
    m15c = 1;
    City* city = g_b43cec;
    if (!m154)
    {
        m154 = g_b43d5c;
        m154->AddRef();
    }
    mf0->SetCitySize((city->f164()), city->f168());
    Clk* clk = g_b43dbc;
    unsigned char* tp = g_b43c94->f98();
    clk->f74(1);
    clk->f14(*tp);
    Clock24(clk->f28(), clk->f34());
    Ambient();
    SetWindowEnabled(m18c, 0x4992046a, f30());
    int a_14 = f34();
    SetWindowEnabled(m18c, 0xe9920494, a_14);
    SimClock();
    Population();
    DayNight();
    SL sl1(0, 0x46a006b0, 0x14015549, 1, 0);
    __int64 pct = city->fcc()->f20() + 100;
    m36c = (int)((__int64)(unsigned)sl1.p4->f28() * pct / 200);
    AR a14;
    AR a30;
    if (((Win*)((char*)this + 0xc))->Find(0xe9889775, 0x5386d516, &a30.p))
    {
        Win* w2 = (Win*)a30.p->Get();
        if (w2->Find(0xca5a415e, 0xc12cea13, a14.AsPP()))
        {
            m378 = ((Z*)a14.p->Get())->fac();
            m37c = ((Z*)a14.p->Get())->fb0();
        }
    }
    MayorBar();
    if (city->f58())
    {
        Established();
    }
    else
    {
        Obliterated();
    }
    Ent t[3] = {
        { 0x09d27eb0, 3, { 0x1010, 0x1020, 0x1030 }, 0, 0xc8, 0 },
        { 0x29d27ec0, 5, { 0x3110, 0x3120, 0x3320, 0x3130, 0x3330 }, 0, 0, 0xc8 },
        { 0x49d27ed0, 3, { 0x4200, 0x4300, 0x4400 }, 0xc8, 0xc8, 0 },
    };
    for (int i = 0; i < 3; i++)
    {
        Btn* b;
        void* a_11 = &b;
        if (((Win*)((char*)this + 0xc))->Find(t[i].id, 0x89e1574c, a_11))
        {
            b->SetColor((((t[i].r | 0xffffff00) << 8 | t[i].g) << 8) | t[i].b);
            int a_441 = t[i].n;
            b->SetIds(t[i].ids, a_441);
            ((BtnF*)((char*)b + 4))->f158(((Win*)((char*)this + 0xc)));
            b->Release();
        }
    }
    SL sl2(Key(0x856ddbac, 0x46a006b0, 0x14015580), 1, 0);
    SL sl3(Key(0x856ddbac, 0x46a006b0, 0x14015584), 1, 0);
    Rm* rm = g_b43ca8;
    for (int n = 0; n < 6; n++)
    {
        Sk* s;
        s = 0;
        if (m30c->Find(gIds[n], 0xca5c2f84, &s))
        {
            s->f10(sl2.p4, sl3.p4);
            int pv = 0xa5cbf37;
            Key k(0x6534284a, 0x690f693f, ((SkF*)((char*)s + 4))->ffc());
            Res* res;
            if (rm->Find(&k, 0xa52160f5, &res, 0, 0))
            {
                Curve c;
                if (GetProp(res->f1c(), 0x6a6564f4, &pv))
                {
                    if (c.SetData(&k, 0x6a6564f6))
                    {
                        s->f14(pv, &c);
                    }
                }
                res->Release();
            }
        }
        if (s)
        {
            s->Release();
        }
    }
    me5 = 0;
    Input* inp = new Input;
    if (inp)
    {
        ((Obj*)inp)->AddRef();
    }
    Input* c_438 = inp;
    f70(c_438);
    ((Win*)((char*)this + 0xc))->SetFocus();
    if (!TipShown() && TipEntries())
    {
        TipShow(0);
    }
    UpdateProgress();
    if (m404)
    {
        m404->Shutdown();
        m404->Release();
        m404 = 0;
    }
    if (c_438)
    {
        ((Obj*)c_438)->Release();
    }
}
#pragma code_seg()
// submitted: wave19-d; model claude-opus-5-5
// fixes-bug: all earlier drafts call wrong vtable slots (Win f60/f110, City f164/f168, Clk f28/f34/f74, View3D f70), copy a30.p into a local before Find so a30 is never released, and release a14 early instead of via the AsPP-style release-before-out-param; also volatile in the best draft
// improves: 007ED0F0
// submitted: noratheexplora

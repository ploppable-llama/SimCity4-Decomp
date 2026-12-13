//@@block 006DF0D0
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)
inline void* operator new(unsigned, void* p) { return p; }
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IUnk { V1 virtual void AddRef(); virtual void Release(); };
struct cIGZString;
struct cRZString {
    void* vt; char* buf; int len, cap, x;
    cRZString(const char* s);
    ~cRZString();
};
extern char PTR_FUN_00a80810[];
void Free_0090cf63(void* p);
__forceinline cRZString::~cRZString() { vt = PTR_FUN_00a80810; if (buf) Free_0090cf63(buf); }
void* Alloc_005e55e0(unsigned n);
struct cRZRandom { int d[6]; cRZRandom(unsigned seed); };
struct cISC4Grid : IUnk {};
struct cISC4City : IUnk {
    V16 V4 V4 V4 V1 V1 V1 virtual cISC4Grid* Get88();
    V16 V4 V4 V1 V1 V1 virtual cISC4Grid* GetF8();
    V1 V1 V1 virtual cISC4Grid* Get108();
    V16 V4 V4 V1 V1 virtual int SizeX(); virtual int SizeZ();
};
struct cIGZMessageTarget2;
struct cIGZMessageServer2 { V4 V1 virtual void Add(cIGZMessageTarget2* t, unsigned id); };
struct cISerReg { V16 V1 V1 V1 virtual void Reg(cIGZMessageTarget2* t, int a, cRZString* s, int b); };
struct cISub { V4 V1 V1 V1 virtual void Set1c(unsigned a, unsigned b); };
struct cISound : IUnk {
    V1 V1 virtual void Set14(unsigned a, unsigned b);
    V4 V1 V1 V1 virtual void Set34(void* p);
    V1 V1 V1 virtual cISub* Get44(int a, int b);
    V1 virtual void Set4c(int a);
};
struct cISoundMgr { V16 V4 V4 V1 virtual cISound* Create(unsigned a, unsigned b); };
struct cIOverlay : IUnk {
    virtual void Init(); V1 V1 virtual void SetId(unsigned id); V1 V1 virtual void Set24(int a);
    V16 V1 virtual void Set6c(int a);
};
extern char PTR_PTR_00a80784[];
extern char PTR_FUN_00a878c0[];
extern char PTR_FUN_00a878a4[];
struct cOverlayA { void* vt0; };
struct cOverlayB { void* vt4; __forceinline cOverlayB() { vt4 = PTR_PTR_00a80784; } };
struct cOverlay44 : cOverlayA, cOverlayB {
    char b8; int c; unsigned id; int x14; int x18; int pad[7]; int x38, x3c, x40;
    __forceinline cOverlay44() {
        vt0 = PTR_FUN_00a878c0;
        vt4 = PTR_FUN_00a878a4;
        b8 = 0; c = 0; id = 0x49b9e602; x18 = 0; x38 = 0; x3c = 0; x40 = 0;
    }
};
struct cRect { int x0, y0, x1, y1; };
struct cS144 { int a[4]; cRect r; cS144();
    __forceinline void SetBounds(int l, int t, int rr, int b) { cRect* p = &r; p->x0 = l; p->y0 = t; p->x1 = rr; p->y1 = b; if (r.x1 < p->x0) r.x1 = p->x0; if (r.y1 < p->y0) r.y1 = p->y0; }
    __forceinline void SetBounds2(int l, int t, int rr, int b) { r.x0 = l; r.y0 = t; r.x1 = rr; r.y1 = b; if (r.x1 < r.x0) r.x1 = r.x0; if (r.y1 < r.y0) r.y1 = r.y0; }
};
__forceinline void RectSet(cRect& r, int l, int t, int rr, int b) { r.x0 = l; r.y0 = t; r.x1 = rr; r.y1 = b; }
void BitInit_00603e00(unsigned* p, int n);
extern cISC4City* g_b43cec;
extern cISerReg* g_b43d5c;
extern cIGZMessageServer2* g_b43ccc;
extern cISoundMgr* g_b43d64;
extern char g_b49b40;
template <class T> __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
struct cSC4PlumbingSimulator {
    void* vt0;
    struct L { void* vt; } lis;
    int pad8;
    char mC, mD;
    char pade[10];
    cISC4City* m18;
    cIGZMessageServer2* m1c;
    cISC4Grid* m20; cISC4Grid* m24; cISC4Grid* m28;
    cRZRandom* m2c;
    cIOverlay* m30; cIOverlay* m34;
    char pad38[0x88 - 0x38];
    unsigned char* m88;
    int m8c, m90;
    unsigned* m94;
    int m98;
    char pad9c[0xa4 - 0x9c];
    cISound* mA4;
    char pada8[0xc0 - 0xa8];
    int mC0;
    bool mC4;
    char padc5[0x144 - 0xc5];
    cS144* m144;
    char pad148[0x19c - 0x148];
    int m19c;
    void Setup_006dc9e0();
    bool Init();
};
#pragma code_seg(".text$006DF0D0")
bool cSC4PlumbingSimulator::Init()
{
    if (!g_b49b40)
        g_b49b40 = 1;
    if (!m18)
    {
        m18 = g_b43cec;
        m18->AddRef();
    }
    if (!m2c)
        m2c = new (Alloc_005e55e0(sizeof(cRZRandom))) cRZRandom(-1);
    if (!m20)
    {
        m20 = m18->Get88();
        m20->AddRef();
    }
    if (!m24)
    {
        m24 = m18->Get108();
        m24->AddRef();
    }
    if (!m28)
    {
        m28 = m18->GetF8();
        m28->AddRef();
    }
    if (!mC)
    {
        mC = 1;
        Setup_006dc9e0();
        cISerReg* reg = g_b43d5c;
        cRZString name("cSC4PlumbingSimulator");
        cIGZMessageTarget2* t = (cIGZMessageTarget2*)&lis;
        reg->Reg(t, 6, &name, 2);
        reg->Reg(t, 4, &name, 2);
        reg->Reg(t, 10, &name, 2);
        if (!m1c)
        {
            m1c = g_b43ccc;
            ((IUnk*)m1c)->AddRef();
            m1c->Add(t, 0x99ef1142);
            m1c->Add(t, 0x99ef1143);
            m1c->Add(t, 0xca1b151c);
            m1c->Add(t, 0xea1f0dcd);
            m1c->Add(t, 0xea418d8f);
            m1c->Add(t, 0x6ac284f3);
        }
        if (!mA4)
        {
            cISound* p = g_b43d64->Create(0xaa4014b4, 0x4a357eaf);
            cISound* old = mA4;
            if (p != old)
            {
                if (p) p->AddRef();
                mA4 = p;
                if (old) old->Release();
            }
            mA4->Set14(0x6a3ff01c, 0x2a4937d3);
            mA4->Set34(&m19c);
            mA4->Get44(2, 0)->Set1c(0x6a3ff01c, 0x8a75f61e);
        }
        else
        {
            mA4->Set4c(1);
        }
    }
    if (!mD)
    {
        mD = 1;
        if (!m30)
        {
            m30 = (cIOverlay*)new (Alloc_005e55e0(sizeof(cOverlay44))) cOverlay44;
            m30->AddRef();
            m30->Init();
            m30->Set24(1);
            m30->SetId(0x49d5bb8c);
            m30->Set6c(0);
        }
        if (!m34)
        {
            m34 = (cIOverlay*)new (Alloc_005e55e0(sizeof(cOverlay44))) cOverlay44;
            m34->AddRef();
            m34->Init();
            m34->Set24(1);
            m34->SetId(0x49d5bba1);
            m34->Set6c(0);
        }
        m8c = m18->SizeX();
        int h = m18->SizeZ();
        m90 = h;
        int w = m8c;
        m98 = Max(w, h);
        if (!m88)
            m88 = (unsigned char*)Alloc_005e55e0(w * h);
        memset(m88, 0, m90 * m8c);
        if (!m94)
            m94 = (unsigned*)Alloc_005e55e0(((m98 * m98) >> 5) * sizeof(unsigned));
        BitInit_00603e00(m94, m98);
        if (!m144)
            m144 = new (Alloc_005e55e0(sizeof(cS144))) cS144;
        int z = m18->SizeZ() - 1;
        int x = m18->SizeX() - 1;
        m144->SetBounds(0, 0, x, z);
        mC0 = 0;
        return mC4 = true;
    }
    return true;
}
#pragma code_seg()
// submitted: wave18-b; model claude-opus-5-5
// fixes-bug: best draft used volatile, stored an uninitialised pointer to m18, wrong order of the six message-server ids, dropped mC0=0 (code after return)
// improves: 006DF0D0
// submitted: noratheexplora
// improves: 006DF0D0

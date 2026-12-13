#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IRef { V1 virtual void AddRef(); };
struct IGridY { V4 V1 V1 V1 virtual void Set(unsigned a, unsigned b); };
struct IGrid : IRef {
    V1 V1 V1 virtual void Bind(unsigned a, unsigned b);
    V4 V1 V1 V1 virtual void SetTarget(void* p);
    V1 V1 V1 virtual IGridY* Layer(int a, int b);
};
struct IGridMgr : IRef {
    V16 V4 V1 V1 V1 virtual IGrid* Create(unsigned a, unsigned b);
    V1 V1 virtual IGrid* Find(unsigned a);
};
struct ICity : IRef {
    V16 V16 virtual IRef* Get34();
    V1 virtual IRef* Get36();
    V4 V4 V4 V1 V1 V1 virtual IGridMgr* Get52();
    V4 V4 V1 virtual IRef* Get62();
    V16 V4 V4 V4 V1 V1 virtual int GetWidth();
    virtual int GetHeight();
};
struct IMgr : IRef {
    V1 virtual void Init();
    V1 V1 virtual void SetId(unsigned id);
    V1 V1 virtual void Enable(int on);
    V16 V1 virtual void Flag(int f);
};
struct IMsgTarget { V1 };
struct Str {
    void* vt;
    char* b; char* e; char* c;
    int ref;
    Str(const char* z);
    __forceinline ~Str() { char* p = b; vt = (void*)0xa80810; if (p) RZFree(p); }
    static void RZFree(void* p);
};
struct IOpts { V16 V1 V1 V1 virtual void Register(IMsgTarget* t, int kind, Str* name, int f); };
struct IRes { V4 V4 V4 V1 virtual void Preload(unsigned id, int f); };
struct IMsgServer { V4 V1 virtual void AddNotification(IMsgTarget* t, unsigned id); };
extern bool g_b4a5ac;
extern ICity* g_b43cec;
extern IRef* g_b43d00;
extern IOpts* g_b43d5c;
extern IRes* g_b43dc0;
extern IMsgServer* g_b43ccc;
void* GZNewArray(unsigned n);
struct URow { unsigned short* b; unsigned short* e; unsigned short* c; };
struct RowVec {
    std::vector<unsigned short>* b;
    std::vector<unsigned short>* e;
    std::vector<unsigned short>* c;
    int size() const { return e - b; }
    void resize(unsigned n, const URow& x);
    std::vector<unsigned short>& operator[](unsigned i) { return b[i]; }
};
struct PlotA { void* vt0; };
struct PlotB { void* vt1; __forceinline PlotB() { vt1 = (void*)0xa80784; } };
struct Plotter : PlotA, PlotB {
    bool m8;
    int mC;
    unsigned m10;
    int m14;
    int m18;
    char p1c[0x38 - 0x1c];
    int m38, m3c, m40;
    __forceinline Plotter() {
        vt0 = (void*)0xa878c0;
        vt1 = (void*)0xa878a4;
        m8 = false;
        mC = 0;
        m10 = 0x49b9e602;
        m18 = 0;
        m38 = 0;
        m3c = 0;
        m40 = 0;
    }
    void* operator new(unsigned n) { return GZNewArray(n); }
};
struct cSC4PowerSimulator
{
    void* vt;
    IMsgTarget target;
    char p8[4];
    bool m0c;
    bool m0d;
    char pe[0x18 - 0xe];
    ICity* m18;
    IGridMgr* m1c;
    IGrid* m20;
    char p24[4];
    IRef* m28;
    IRef* m2c;
    IRef* m30;
    IRef* m34;
    char p38[0x80 - 0x38];
    IMgr* m80;
    RowVec m84;
    long m90[12][10];
    long m270[10];
    char p298[0x2d8 - 0x298];
    bool m2d8;
    char p2d9[0x338 - 0x2d9];
    bool m338, m339, m33a;
    char p33b[0x34c - 0x33b];
    int m34c;
    char p350[0x368 - 0x350];
    char m368[4];
    void ReadTunables();
    void InitTables();
    bool Init();
};
#pragma code_seg(".text$006F03B0")
bool cSC4PowerSimulator::Init()
{
    if (!g_b4a5ac)
        g_b4a5ac = true;
    if (!m18) { m18 = g_b43cec; m18->AddRef(); }
    if (!m28) { m28 = m18->Get34(); m28->AddRef(); }
    if (!m2c) { m2c = m18->Get36(); m2c->AddRef(); }
    if (!m34) { m34 = g_b43d00; m34->AddRef(); }
    if (!m30) { m30 = m18->Get62(); m30->AddRef(); }
    if (!m1c) { m1c = m18->Get52(); m1c->AddRef(); }
    if (m1c && !m20)
    {
        m20 = m1c->Find(0x8910bc8a);
        if (m20)
            m20->AddRef();
    }
    if (!m0c)
    {
        m0c = true;
        ReadTunables();
        IOpts* o = g_b43d5c;
        if (o)
        {
            Str name((const char*)0xa8945c);
            o->Register(&target, 6, &name, 2);
            o->Register(&target, 4, &name, 2);
            o->Register(&target, 0xa, &name, 2);
        }
        IRes* r = g_b43dc0;
        if (r)
        {
            r->Preload(0xaa120d5e, 2);
            r->Preload(0xaa120d61, 2);
            r->Preload(0xaa120d63, 2);
            r->Preload(0xaa120d65, 2);
            r->Preload(0xaa120d66, 2);
            r->Preload(0xaa120d68, 2);
            r->Preload(0xaa120d6a, 2);
            r->Preload(0xaa120d6b, 2);
            r->Preload(0xaa120d6d, 2);
        }
        IMsgServer* ms = g_b43ccc;
        if (ms)
        {
            ms->AddNotification(&target, 0x99ef1142);
            ms->AddNotification(&target, 0x99ef1143);
            ms->AddNotification(&target, 0x7699455);
            ms->AddNotification(&target, 0xca1b151c);
            ms->AddNotification(&target, 0x278e6003);
            ms->AddNotification(&target, 0xc2c09554);
            ms->AddNotification(&target, 0xe8bda2e7);
            ms->AddNotification(&target, 0xea418d8f);
            ms->AddNotification(&target, 0x6ac284f3);
            ms->AddNotification(&target, 0x26d31ec1);
        }
        int w = m18->GetWidth();
        int h = m18->GetHeight();
        if (m84.size() != w)
        {
            {
                URow empty;
                empty.b = 0;
                empty.e = 0;
                empty.c = 0;
                m84.resize(w, empty);
            }
            for (unsigned x = 0; x < (unsigned)w; x++)
            {
                m84[x].resize(h, 0);
                for (unsigned y = 0; y < (unsigned)h; y++)
                    m84[x][y] = 0;
            }
        }
    }
    if (!m0d)
    {
        m0d = true;
        m2d8 = false;
        m338 = false;
        m339 = false;
        m33a = false;
        InitTables();
        if (!m80)
        {
            m80 = (IMgr*)new Plotter;
            m80->AddRef();
            m80->Init();
            m80->Enable(1);
            m80->SetId(0x49d5bc86);
            m80->Flag(0);
        }
        for (int a = 0; a < 10; a++)
        {
            for (int b = 0; b < 12; b++)
                m90[b][a] = 0;
            m270[a] = 0;
        }
        int* pm = &m34c;
        *pm = 0;
        m34c = 4;
        if (!m20)
        {
            m20 = m1c->Create(0x8910bc8a, 0x4a357eaf);
            m20->AddRef();
            m20->Bind(0x6a3ff01c, 0x4a493980);
            m20->SetTarget(m368);
            m20->Layer(1, 0)->Set(0x6a3ff01c, 0x2a75f757);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 006F03B0

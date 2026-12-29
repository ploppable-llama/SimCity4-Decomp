#include <vector>
#include <list>
#include <string>
class __declspec(novtable) cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned long riid, void** ppvObj) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
    virtual void FromChar(const char* s) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
    cRZString(const char* src) : std::string(src), refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(unsigned long riid, void** ppvObj);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void FromChar(const char* s);
protected:
    unsigned long refCount;
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IRef_006E7130 { V1 virtual void AddRef(); virtual void Release(); };
void* GZNewArray_006E7130(unsigned n);
extern char VT_00a80784[], VT_00a879e0[], VT_00a879c4_006E7130[];
// cSC4SimGrid-style map object (0x44 bytes), as in cSC4PowerSimulator::Init
struct GridA_006E7130 { void* vt0; };
struct GridB_006E7130 { void* vt1; __forceinline GridB_006E7130() { vt1 = VT_00a80784; } };
struct PollGrid_006E7130 : GridA_006E7130, GridB_006E7130 {
    bool m8;
    int mC;
    unsigned m10;
    int m14;
    int m18;
    char pad_0x1c[0x38 - 0x1c];
    int m38, m3c, m40;
    __forceinline PollGrid_006E7130() {
        vt0 = VT_00a879e0;
        vt1 = VT_00a879c4_006E7130;
        m8 = false;
        mC = 0;
        m10 = 0x49b9e605;
        m18 = 0;
        m38 = 0;
        m3c = 0;
        m40 = 0;
    }
    void* operator new(unsigned n) { return GZNewArray_006E7130(n); }
};
struct cISC4SimGrid_006E7130 {
    V1 virtual void AddRef(); virtual void Release();
    virtual void Init();
    V1 V1
    virtual void SetInstanceID(unsigned long id);
    V1 V1
    virtual void SetTractSize(int m);
    V1 V1
    virtual int GetTractCountX();
    virtual int GetTractCountZ();
};
struct cRect_006E7130 { long l, t, r, b;
    cRect_006E7130(long a, long b_, long c, long d) : l(a), t(b_), r(c), b(d) {} };
struct RandomIterator_006E7130 {
    bool mbStarted, mbShuffle, mbDirty, m3;
    cRect_006E7130 rc;
    void Reset(bool b);
    bool GetNext(long* x, long* z);
    __forceinline void SetRect(const cRect_006E7130& x)
    {
        rc = x;
        if (rc.r < rc.l) rc.r = rc.l;
        if (rc.b < rc.t) rc.b = rc.t;
        mbDirty = true;
    }
    __forceinline void SetShuffle(bool b)
    {
        if (mbShuffle != b) { mbShuffle = b; mbDirty = true; }
    }
};
struct IAudio_006E7130 { V4 V4 V4 V4 V1 V1 V1 virtual void Register(void* t, int kind, cRZString& name, int f); };
struct IMsgServer_006E7130 { V1 virtual void AddRef(); V1 V1 V1 virtual void AddNotification(void* t, unsigned long id); };
struct ISimList_006E7130 { V4 V1 virtual void Add(void* p); };
struct ICity2_006E7130 { V64 V16 V4 V4 V4 V1 virtual int GetCellsX(); virtual int GetCellsZ(); };
struct IRes_006E7130 { V4 V4 V4 V1 virtual void Preload(unsigned long id, int f); };
struct IEntry_006E7130 {
    V1 V1 V1 V1 V1 V1 V1
    virtual void Set(unsigned long a, unsigned long b);
};
struct IAuraTable_006E7130 {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual void SetName(unsigned long a, unsigned long b);
    V1 V1 V1 V1 V1 V1 V1
    virtual void SetData(float* p);
    V1 V1 V1
    virtual void AddLevel(int level, int f);
    V1 V1
    virtual IEntry_006E7130* GetLevel(int level);
};
struct ITableFactory_006E7130 { V16 V4 V4 V1 virtual IAuraTable_006E7130* Create(unsigned long a, unsigned long b); };
struct cISC4City_006E7130 {
    V1
    virtual void AddRef();
    V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1
    virtual IRef_006E7130* Get90();
    V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1
    virtual IRef_006E7130* GetF8();
    virtual IRef_006E7130* GetFC();
    V1 V1 V1
    virtual IRef_006E7130* Get10C();
    virtual IRef_006E7130* Get110();
    virtual IRef_006E7130* Get114();
};
template <class T> struct AutoRef_006E7130 {
    T* p;
    AutoRef_006E7130& operator=(T* q)
    {
        T* old = p;
        if (q != old)
        {
            if (q)
                q->AddRef();
            p = q;
            if (old)
                old->Release();
        }
        return *this;
    }
    T* operator->() const { return p; }
    operator T*() const { return p; }
};
bool PollutionStaticInit_006E7130(void* sim);
extern IAudio_006E7130* gAudio_006E7130;
extern IMsgServer_006E7130* gMsgServer_006E7130;
extern ISimList_006E7130* gSimList_006E7130;
extern ICity2_006E7130* gCityGrid_006E7130;
extern cISC4City_006E7130* gCity_006E7130;
extern IRef_006E7130* gB43d1c_006E7130;
extern IRef_006E7130* gB43d28_006E7130;
extern ITableFactory_006E7130* gTables_006E7130;
extern IRes_006E7130* gRes_006E7130;
extern long gB49bc4_006E7130;
extern unsigned short gB49b90_006E7130;
extern float gAuraData_006E7130;
struct cSC4PollutionSimulator_006E7130 {
    void* vt0; void* vt4; void* vt8; void* vtc;
    bool m10, m11; char pad_0x12[6];
    cISC4City_006E7130* m18;
    IMsgServer_006E7130* m1c;
    IRef_006E7130* m20; IRef_006E7130* m24; IRef_006E7130* m28; IRef_006E7130* m2c; IRef_006E7130* m30; IRef_006E7130* m34;
    IRef_006E7130* m38;
    IRef_006E7130* m3c;
    cISC4SimGrid_006E7130* m40[4];
    cISC4SimGrid_006E7130* m50[4];
    long m60, m64;
    char pad_0x68[0x74 - 0x68];
    std::list<long> m74;
    RandomIterator_006E7130 m78;
    char pad_0x8c[0xa8 - 0x8c];
    std::vector<long> ma8, mb4, mc0, mcc;
    AutoRef_006E7130<IAuraTable_006E7130> md8;
    char pad_0xdc[0xfc - 0xdc];
    long mfc;
    long m100, m104, m108, m10c, m110, m114, m118, m11c, m120, m124;
    short m128; char pad_0x12a[2];
    long m12c, m130, m134;
    char pad_0x138[4];
    long m13c;
    char pad_0x140[0x178 - 0x140];
    long m178[6];
    double m190;
    long m198[6];
    long m1b0, m1b4, m1b8, m1bc;
    char pad_0x1c0[0x1d4 - 0x1c0];
    long m1d4;
    RandomIterator_006E7130 m1d8;
    char pad_0x1ec[0x208 - 0x1ec];
    bool m208, m209, m20a, m20b;
    char pad_0x20c[0x22c - 0x20c];
    long m22c, m230;
    void ReadTuning_006E7130();
    bool Init();
};
#pragma code_seg(".text$006E7130")
bool cSC4PollutionSimulator_006E7130::Init()
{
    PollutionStaticInit_006E7130(this);
    if (!m11)
    {
        for (int i = 0; i < 4; i++)
        {
            if (!m40[i])
            {
                m40[i] = (cISC4SimGrid_006E7130*)new PollGrid_006E7130;
                m40[i]->AddRef();
                m40[i]->Init();
                m40[i]->SetTractSize(2);
                m40[i]->SetInstanceID(i + 0x89d5bbf0);
            }
            if (!m50[i])
            {
                m50[i] = (cISC4SimGrid_006E7130*)new PollGrid_006E7130;
                m50[i]->AddRef();
                m50[i]->Init();
                if (i == 2)
                    m50[2]->SetTractSize(1);
                else
                    m50[i]->SetTractSize(2);
                m50[i]->SetInstanceID(i + 0x49d5bc40);
            }
        }
        m100 = 0;
        m104 = 0;
        m128 = 0;
        m108 = 0;
        m10c = 0;
        m110 = 0;
        m118 = 0;
        m114 = 0;
        m124 = 0;
        m11c = 0;
        m13c = 0;
        m1b4 = 0;
        m1b0 = 0;
        m22c = 0;
        m230 = 0;
        m134 = gB49bc4_006E7130;
        m190 = 0.0;
        m1b8 = 0;
        m178[0] = 0;
        m178[1] = 0;
        m178[2] = 0;
        m178[3] = 0;
        m178[4] = 0;
        m178[5] = 0;
        m198[0] = 0;
        m198[1] = 0;
        m198[2] = 0;
        m198[3] = 0;
        m198[4] = 0;
        m198[5] = 0;
        m1bc = 0;
        m12c = 0;
        m130 = 0;
        m120 = 0;
        mfc = m74.size();
        m1d4 = (m40[0]->GetTractCountZ() * m40[0]->GetTractCountX()) / (gB49b90_006E7130 >> 1);
        m1d8.SetShuffle(false);
        m1d8.SetRect(cRect_006E7130(0, 0, m40[0]->GetTractCountX() - 1, m40[0]->GetTractCountZ() - 1));
        m1d8.Reset(true);
        long x, z;
        m1d8.GetNext(&x, &z);
        m60 = x * 2;
        m64 = z * 2;
        m208 = false;
        m209 = false;
        m20a = false;
        m20b = false;
        gSimList_006E7130->Add((char*)this + 8);
    }
    if (!m10)
    {
        m10 = true;
        ReadTuning_006E7130();
        IAudio_006E7130* audio = gAudio_006E7130;
        cRZString name("cSC4PollutionSimulator");
        audio->Register((char*)this + 4, 6, name, 2);
        audio->Register((char*)this + 4, 4, name, 2);
        if (!m1c)
        {
            m1c = gMsgServer_006E7130;
            m1c->AddRef();
            m1c->AddNotification((char*)this + 4, 0x99ef1142);
            m1c->AddNotification((char*)this + 4, 0x99ef1143);
            m1c->AddNotification((char*)this + 4, 0x26d31ec1);
            m1c->AddNotification((char*)this + 4, 0xca1b151c);
            m1c->AddNotification((char*)this + 4, 0xc6cdbf1a);
        }
        int w = gCityGrid_006E7130->GetCellsX() / 8;
        int h = gCityGrid_006E7130->GetCellsZ() / 8;
        unsigned n = h * w;
        ma8.resize(n);
        mb4.resize(n);
        mc0.resize(n);
        mcc.resize(n);
        for (unsigned j = 0; j < n; j++)
        {
            ma8[j] = 0;
            mb4[j] = 0;
            mc0[j] = 0;
            mcc[j] = 0;
        }
        m78.SetShuffle(true);
        m78.SetRect(cRect_006E7130(0, 0, w - 1, h - 1));
        if (!md8)
        {
            md8 = gTables_006E7130->Create(0x6a42a8f5, 0x4a357eaf);
            md8->SetName(0x6a3ff01c, 0xca4938f8);
            md8->SetData(&gAuraData_006E7130);
            md8->AddLevel(10, 0);
            md8->GetLevel(10)->Set(0x6a3ff01c, 0xca57fe96);
            md8->AddLevel(20, 0);
            md8->GetLevel(20)->Set(0x6a3ff01c, 0x4a57fff0);
            md8->AddLevel(30, 0);
            md8->GetLevel(30)->Set(0x6a3ff01c, 0x0a580005);
        }
        gRes_006E7130->Preload(0xea110138, 2);
    }
    if (!m18) { m18 = gCity_006E7130; m18->AddRef(); }
    if (!m38) { m38 = gB43d1c_006E7130; m38->AddRef(); }
    if (!m20) { m20 = m18->GetFC(); m20->AddRef(); }
    if (!m24) { m24 = m18->Get90(); m24->AddRef(); }
    if (!m28) { m28 = m18->Get114(); m28->AddRef(); }
    if (!m2c) { m2c = m18->Get110(); m2c->AddRef(); }
    if (!m30) { m30 = m18->GetF8(); m30->AddRef(); }
    if (!m34) { m34 = m18->Get10C(); m34->AddRef(); }
    m3c = gB43d28_006E7130;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora

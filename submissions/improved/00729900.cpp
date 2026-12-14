#include <vector>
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
typedef std::vector<unsigned char> UCVec;
// STLport 4.5.3 vector<T>::resize(n, const T&), inline in the game
__forceinline void ResizeRow(UCVec& v, unsigned n, const unsigned char& x)
{
    if (n < v.size())
        v.erase(v.begin() + n, v.end());
    else
        v.insert(v.end(), n - v.size(), x);
}
struct URow { unsigned char* b; unsigned char* e; unsigned char* c; };
// vector<vector<uchar>> whose resize(n, const T&) the game emitted out of line (0x461120)
struct RowVec {
    UCVec* b; UCVec* e; UCVec* c;
    void resize(unsigned n, const URow& x);
    int size() const { return e - b; }
    UCVec& operator[](unsigned i) { return b[i]; }
};
// vector<vector<uchar>> with an inline resize (erase 0x461190, fill insert 0x461310)
struct RowVec2 {
    UCVec* b; UCVec* e; UCVec* c;
    UCVec* erase(UCVec* f, UCVec* l);
    void insert(UCVec* pos, unsigned n, const URow& x);
    unsigned size() const { return e - b; }
    UCVec& operator[](unsigned i) { return b[i]; }
    __forceinline void resize(unsigned n)
    {
        URow x; x.b = 0; x.e = 0; x.c = 0;
        if (n < size())
            erase(b + n, e);
        else
            insert(e, n - size(), x);
    }
};
struct BoolVec { void* p[5]; void resize(unsigned n, bool x); };
struct BRow { void* p[5]; };
struct BoolRowVec {
    BoolVec* b; BoolVec* e; BoolVec* c;
    BoolVec* erase(BoolVec* f, BoolVec* l);
    void _M_fill_insert(BoolVec* pos, unsigned n, const BRow& x);
    unsigned size() const { return e - b; }
    BoolVec& operator[](unsigned i) { return b[i]; }
    __forceinline void resize(unsigned n)
    {
        BRow x; x.p[0] = 0; x.p[1] = 0; x.p[2] = 0; x.p[3] = 0; x.p[4] = 0;
        if (n < size())
            erase(b + n, e);
        else
            _M_fill_insert(e, n - size(), x);
    }
};
struct IRef { virtual void v00(); virtual void AddRef(); };
struct IMsgServer { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void AddNotification(void*, unsigned long); };
struct IAudio {
    virtual void v00(); virtual void AddRef();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void Register(void*, int, cRZString&, int);
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cISC4City {
    V1 virtual void AddRef();
    V64 V16 V4 V1 V1 V1
    virtual float GetSizeX(); virtual float GetSizeZ(); virtual float GetCellsX(); virtual float GetCellsZ();
};
struct cRect { long l, t, r, b;
    cRect() {}
    cRect(long a, long b_, long c, long d) : l(a), t(b_), r(c), b(d) {} };
struct RandomIterator {
    bool mbStarted, mbShuffle, mbDirty, m3;
    cRect rc;
    void Reset(bool b);
    __forceinline void SetRect(const cRect& x)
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
extern IMsgServer* gMsgServer;
extern cISC4City* gCity;
extern IRef* gRef2;
extern IAudio* gAudio;
struct cSC4WeatherSimulator {
    void* vt0; void* vt4; void* vt8; void* vtc;
    bool mInit; char p11[7];
    bool m18; char p19[3];
    cISC4City* m1c;
    IAudio* m20;
    char p24[4];
    IRef* m28;
    long m2c, m30;
    float m34, m38, m3c, m40, m44, m48;
    long m4c, m50, m54;
    char p58[0x64 - 0x58];
    long m64;
    char p68[0x70 - 0x68];
    long m70;
    RowVec m74;
    BoolRowVec m80;
    char p8c[0x98 - 0x8c];
    RandomIterator m98;
    char pac[0xc8 - 0xac];
    long mc8;
    char pcc[0xdc - 0xcc];
    RowVec mdc;
    RowVec2 me8;
    long mf4, mf8;
    bool Init();
    void ResetX() { mf4 = mf8; m70 = m64; }
    void LoadTuning();
    void GenerateMoistureVariation();
};
#pragma code_seg(".text$00729900")
bool cSC4WeatherSimulator::Init()
{
    if (!mInit)
    {
        LoadTuning();
        if (gMsgServer)
            gMsgServer->AddNotification((char*)this + 8, 0x26d31ec1);
        if (!m1c)
        {
            m1c = gCity;
            m1c->AddRef();
        }
        if (!m18)
        {
            m44 = m1c->GetSizeX();
            m48 = m1c->GetSizeZ();
            m2c = (long)(m44 * 0.0625f);
            m30 = (long)(m48 * 0.0625f);
            m34 = 16.0f;
            m38 = 16.0f;
            m3c = 0.0625f;
            m40 = 0.0625f;
            m4c = (long)(m34 / m1c->GetCellsX());
            m50 = (long)(m38 / m1c->GetCellsZ());
            mc8 = (m30 * m2c) / 8;
            {
                URow empty; empty.b = 0; empty.e = 0; empty.c = 0;
                m74.resize(m2c, empty);
            }
            {
                int n = m74.size();
                if (n > 0)
                {
                    unsigned char v = 0x7f;
                    for (int i = 0; i < n; i++)
                        ResizeRow(m74[i], m30, v);
                }
            }
            {
                URow empty; empty.b = 0; empty.e = 0; empty.c = 0;
                mdc.resize(m2c, empty);
            }
            {
                int n = mdc.size();
                if (n > 0)
                {
                    unsigned char v = 0x40;
                    for (int i = 0; i < n; i++)
                        { UCVec& r = mdc[i]; if (m30 < r.size()) r.erase(r.begin() + m30, r.end()); else r.insert(r.end(), m30 - r.size(), v); }
                }
            }
            m80.resize(m2c);
            {
                int n = m80.size();
                for (int i = 0; i < n; i++)
                    m80[i].resize(m30, false);
            }
            me8.resize(m2c);
            {
                int n = me8.size();
                if (n > 0)
                {
                    unsigned char v = 0;
                    for (int i = 0; i < n; i++)
                        { UCVec& r = me8[i]; if (m30 < r.size()) r.erase(r.begin() + m30, r.end()); else r.insert(r.end(), m30 - r.size(), v); }
                }
            }
            GenerateMoistureVariation();
        }
        if (!m28)
        {
            m28 = gRef2;
            m28->AddRef();
        }
        if (!m20)
        {
            m20 = gAudio;
            m20->AddRef();
            cRZString name("cSC4WeatherSimulator");
            m20->Register((char*)this + 8, 6, name, 2);
            m20->Register((char*)this + 8, 5, name, 2);
            m20->Register((char*)this + 8, 4, name, 2);
        }
        m98.SetRect(cRect(0, 0, m2c - 1, m30 - 1));
        m98.SetShuffle(true);
        m98.Reset(true);
        mc8 = (m30 * m2c) / m54;
        mInit = true;
        ResetX();
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00729900

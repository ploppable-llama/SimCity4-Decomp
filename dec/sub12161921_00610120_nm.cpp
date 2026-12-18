#include <stddef.h>
#include <hash_map>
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
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(unsigned long riid, void** ppvObj);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void FromChar(const char* s);
    void Sprintf(const char* fmt, ...);
protected:
    unsigned long refCount;
};
struct IOcc { virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual unsigned long GetID(); };
struct LotCfg { int m0, m4; IOcc* mOcc; unsigned long mId; };
typedef std::hash_map<unsigned short, LotCfg*> HashA;
typedef std::hash_map<unsigned long, std::vector<IOcc*> > HashB;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct ICity2 {
    V64 V16 V4 V4 V4 V1
    virtual long GetCellCountX();
    virtual long GetCellCountZ();
};
extern ICity2* gCity;

struct IMsgServer { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void AddNotification(void* t, unsigned long id); };
extern IMsgServer* gMsgServer;
struct cRect {
    long l, t, r, b;
    __forceinline void Set(long a, long b_, long c, long d) { l = a; t = b_; r = c; b = d; }
    __forceinline bool Bad() const { return l > 0 || t > 0 || r < 0 || b < 0; }
};
struct cSC4NetworkLotManager {
    void* vt0; void* vt4; void* vt8;
    HashA mLots;            // 0x0c
    HashB mOccs;            // 0x20
    char p34[4];

    unsigned char mFlag;    // 0x38
    long m3c, m40;
    long m44;
    cRect mRect;            // 0x48
    char p58[0x70 - 0x58];
    bool mInit;             // 0x70
    void LoadAllConfigurations();
    bool Init();
};
typedef char chk1[offsetof(cSC4NetworkLotManager, mFlag) == 0x38 ? 1 : -1];
typedef char chk2[offsetof(cSC4NetworkLotManager, mOccs) == 0x20 ? 1 : -1];
#pragma code_seg(".text$00610120")
bool cSC4NetworkLotManager::Init()
{
    if (!mInit)
    {
        mInit = true;
        gMsgServer->AddNotification((char*)this + 4, 0x89d3e9f3);
        gMsgServer->AddNotification((char*)this + 4, 0x99ef1143);
        gMsgServer->AddNotification((char*)this + 4, 0xa9b6c2d6);
        gMsgServer->AddNotification((char*)this + 4, 0x07699455);
        gMsgServer->AddNotification((char*)this + 4, 0xe8bda2e7);
        gMsgServer->AddNotification((char*)this + 4, 0x69247dc8);
        ICity2* city = gCity;
        mRect.Set(0, 0, city->GetCellCountX() - 1, city->GetCellCountZ() - 1);
        if (mRect.r < mRect.l) mRect.r = mRect.l;
        if (mRect.b < mRect.t) mRect.b = mRect.t;
        m3c = 0;
        m40 = 0;
        mFlag = 0;
        if (mRect.Bad())
            mFlag = 2;
        LoadAllConfigurations();
        std::vector<unsigned long> missing;
        for (HashA::iterator it = mLots.begin(); it != mLots.end(); ++it)
        {
            LotCfg* cfg = (*it).second;
            for (HashB::iterator it2 = mOccs.begin(); it2 != mOccs.end(); ++it2)
            {
                std::vector<IOcc*>& vec = (*it2).second;
                for (std::vector<IOcc*>::iterator p = vec.begin(); p != vec.end(); ++p)
                {
                    IOcc* occ = *p;
                    if (occ->GetID() == cfg->mId)
                    {
                        IOcc* old = cfg->mOcc;
                        if (occ != old)
                        {
                            occ->AddRef();
                            cfg->mOcc = occ;
                            if (old)
                                old->Release();
                        }
                        goto next;
                    }
                }
            }
            {
                cRZString msg;
                msg.Sprintf("Missing lot configuration 0x%08x\n", cfg->mId);
                missing.push_back((*it).first);
            }
        next:;
        }
        unsigned n = missing.size();
        for (unsigned i = 0; i < n; i++)
            mLots.erase((unsigned short)missing[i]);
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: volatile best calls vtable slot +0xc where the original calls +0x10; clean rewrite without volatile
// improves: 00610120
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00610120

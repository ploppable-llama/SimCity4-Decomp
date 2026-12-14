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
void* GZMalloc(unsigned n);     // 90cf54
void GZFree(void* p);           // 90cf63
void* Memmove(void* d, const void* s, unsigned n);  // 9eeb70
template <class T> __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
struct UVec {
    unsigned long* b; unsigned long* e; unsigned long* c;
    UVec() : b(0), e(0), c(0) {}
    ~UVec() { if (b) GZFree(b); }
    unsigned size() const { return e - b; }
    __forceinline void InsertOverflow(unsigned long* pos, const unsigned long& x, unsigned fill_len)
    {
        const unsigned old_size = size();
        const unsigned len = old_size + Max(old_size, fill_len);
        unsigned long* nb = len ? (unsigned long*)GZMalloc(len * 4) : 0;
        unsigned long* ne = (pos == b) ? nb : (unsigned long*)((char*)Memmove(nb, b, (char*)pos - (char*)b) + ((char*)pos - (char*)b));
        for (unsigned k = fill_len; k > 0; --k, ++ne)
            *ne = x;
        if (b) GZFree(b);
        b = nb; e = ne; c = nb + len;
    }
    __forceinline void push_back(const unsigned long& x)
    {
        if (e != c)
        {
            if (e) *e = x;
            ++e;
        }
        else
            InsertOverflow(e, x, 1);
    }
};
struct IOcc { virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3(); virtual unsigned long GetID(); };
struct OccVec { IOcc** b; IOcc** e; IOcc** c; };
struct LotCfg { int m0, m4; IOcc* mOcc; unsigned long mId; };
struct NodeA { NodeA* next; unsigned short key; LotCfg* val; };
struct NodeB { NodeB* next; unsigned long key; OccVec val; };
template <class N> struct HT {
    int pad;
    N** bb; N** be; N** bc;
    unsigned count;
};
template <class N> struct HTIt {
    N* cur;
    HT<N>* ht;
    __forceinline HTIt() {}
    __forceinline void Incr()
    {
        const N* old = cur;
        cur = cur->next;
        if (!cur)
        {
            unsigned bucket = old->key % (unsigned)(ht->be - ht->bb);
            while (!cur && ++bucket < (unsigned)(ht->be - ht->bb))
                cur = ht->bb[bucket];
        }
    }
};
struct HashA : HT<NodeA> {
    HTIt<NodeA> begin();
    unsigned erase(const unsigned short& k);
};
struct HashB : HT<NodeB> {
    HTIt<NodeB> begin();
};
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
        UVec missing;
        for (HTIt<NodeA> it = mLots.begin(); it.cur != 0; it.Incr())
        {
            LotCfg* cfg = it.cur->val;
            for (HTIt<NodeB> it2 = mOccs.begin(); it2.cur != 0; it2.Incr())
            {
                OccVec& vec = it2.cur->val;
                IOcc** pe = vec.e;
                for (IOcc** p = vec.b; p != pe; ++p)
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
                missing.push_back(it.cur->key);
            }
        next:;
        }
        unsigned n = missing.size();
        for (unsigned i = 0; i < n; i++)
            mLots.erase((unsigned short)missing.b[i]);
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora
// fixes-bug: volatile best calls vtable slot +0xc where the original calls +0x10; clean rewrite without volatile
// improves: 00610120

#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <map>

class cISCLua
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual int GetTop();                                   // 0x18
    virtual void SetTop(int index);                         // 0x1c
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void Pop(int count);                            // 0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual uint32_t ToNumber(int index);                   // 0x58
    virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
    virtual void PushNumber(double value);                  // 0x7c
    virtual void vfn_0x80();
    virtual void PushString(const char *s);                 // 0x84
    virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90();
    virtual void GetGlobal(const char *name);               // 0x94
    virtual void GetTable(int index);                       // 0x98
    virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual int GetCount(int index);                        // 0x100
    virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
    virtual bool IsTable(int index);                        // 0x120
};

class cTablePropertyReader
{
public:
    // codegen-only: body of the integrated constructor 0x4084E0 visible (out of line) so cl knows
    // the reader does not escape and may keep mLua in a register; not byte-verified here
    __declspec(noinline) cTablePropertyReader(cISCLua *lua, const char *table, int row)
        : mTop(lua->GetTop()), mRow(row), mLua(lua), mValid(false)
    {
        lua->GetGlobal(table);
        int count = lua->GetCount(-1);
        mValid = mRow <= count && mRow >= 0;
        if (mValid && row)
        {
            lua->PushNumber((double)row);
            lua->GetTable(-2);
            mValid = lua->IsTable(-1);
        }
    }
    uint32_t GetNumber(const char *field)
    {
        mLua->PushString(field);
        mLua->GetTable(-2);
        uint32_t value = mLua->ToNumber(-1);
        mLua->Pop(1);
        return value;
    }
    int mTop;
    int mRow;
    cISCLua *mLua;
    bool mValid;
    cRZString mName;
};

class cIGZUnknownA
{
public:
    virtual bool QueryInterface(uint32_t iid, void **out);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};

class cISC4Advisor : public cIGZUnknownA
{
public:
    virtual bool Init(int index);                           // 0x0c
};

template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : mObj(0) {}
    ~cRZAutoRefCount() { if (mObj) mObj->Release(); }
    cRZAutoRefCount &operator=(const cRZAutoRefCount &other);
    __forceinline void **AsPPVoid()
    {
        if (mObj) { T *old = mObj; mObj = 0; old->Release(); }
        return (void **)&mObj;
    }
    T *operator->() const { return mObj; }
    operator T *() const { return mObj; }
    T *mObj;
};

class cIGZCOM
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out);
};
cIGZCOM *GZCOM();

typedef std::map<long, cRZAutoRefCount<cISC4Advisor> > tAdvisorMap;

extern const char *DAT_00b07d08;

struct G142Msg_00418A80 {
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void v0c();
    virtual void v10();
    virtual void SetType(unsigned t);
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80();
    virtual void SetB(void *p);
    G142Msg_00418A80 *Ctor_009134d6();
};
struct G142Srv_00418A80 {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual void Send(G142Msg_00418A80 *m);
    virtual void Post(G142Msg_00418A80 *m, int a);
};
struct G142Out_00418A80 { virtual void v0(); virtual void v1(); virtual void Release(); };
extern G142Srv_00418A80 *DAT_00b43ccc;
void *__cdecl GlobalHeapAlloc_009133da(int n);
struct G142_00418A80 {
    virtual bool Q(int a, void **out);
    void Notify(bool post, unsigned t);
};
struct G142M2_00418A80 : G142Msg_00418A80 {
    char pad_00418A80[0x28];
    G142M2_00418A80();
    static void *operator new(unsigned n);
};
struct G142Ref_00418A80 {
    G142Out_00418A80 *p;
    G142Ref_00418A80() : p(0) {}
    ~G142Ref_00418A80() { if (p) p->Release(); }
};
#pragma code_seg(".text$00418A80")
static __declspec(noinline) void SendAdvisorMessage(bool post, cIGZUnknownA *self, uint32_t t)
{
    G142Ref_00418A80 out;
    if (self && !self->QueryInterface(1, (void **)&out.p))
        return;
    {
        G142Msg_00418A80 *msg = new G142M2_00418A80;
        if (msg)
        {
            msg->AddRef();
        }
        msg->SetType(t);
        msg->SetB(out.p);
        if (post)
        {
            DAT_00b43ccc->Post(msg, 0);
        }
        else
        {
            DAT_00b43ccc->Send(msg);
        }
        msg->Release();
    }
}
#pragma code_seg()

class cSC4AdvisorSystem
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void RemoveAdvisor(long id);                    // 0x18
    bool load_advisor(int index);
    char pad_0x04[0x4c - 0x04];
    tAdvisorMap mAdvisors;                                  // 0x4c
    cISCLua *mLua;                                          // 0x58
};

#pragma code_seg(".text$004199B0")
bool cSC4AdvisorSystem::load_advisor(int index)
{
    cTablePropertyReader reader(mLua, DAT_00b07d08, index);
    if (reader.mValid) {
        uint32_t clsid = reader.GetNumber("class_id");
        long id = reader.GetNumber("id");
        if (id) {
            cRZAutoRefCount<cISC4Advisor> advisor;
            GZCOM()->GetClassObject(clsid, 0xca09f544, advisor.AsPPVoid());
            if (advisor) {
                mAdvisors[id] = advisor;
                if (advisor->Init(index))
                    SendAdvisorMessage(true, advisor, 0x8a09fa6a);
                else
                    RemoveAdvisor(id);
            }
        }
        reader.mLua->SetTop(reader.mTop);
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4AdvisorSystem/SUB12161643_00418A80_MU.cpp
// merge-vas: 004199B0

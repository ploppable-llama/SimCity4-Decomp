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
    cRZString(const char* src);   // the game's out-of-line copy (0x408480)
    virtual ~cRZString() {}
    virtual bool QueryInterface(unsigned long riid, void** ppvObj);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void FromChar(const char* s);
protected:
    unsigned long refCount;
};
struct cIGZMessageServer2 {
    virtual void v00(); virtual void AddRef(); virtual void Release(); virtual void v0c(); virtual void v10();
    virtual void AddNotification(void* target, unsigned long msgType);
};
struct cISC4Simulator { virtual void v00(); virtual void AddRef(); };
struct cISC4SimGrid {
    virtual void v00(); virtual void AddRef();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual int GetMonth();
};
struct cIGZAudio {
    virtual void v00(); virtual void AddRef();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void Register(void* target, int kind, cRZString& name, int flags);
};
struct cISC4TutorialRegistry {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void AddName(unsigned long id, const cIGZString& name);
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void AddTarget(void* target, unsigned long id);
};
struct cISC4Prefs {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual bool IsEnabled();
};
struct cISC4Counters {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void SetValue(unsigned long id, long value);
    virtual void SetLimit(unsigned long id, long value);
};
struct cIGZFramework2 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual bool GetSystemService(unsigned long clsid, unsigned long iid, void** out);
};
cIGZFramework2* RZGetFramework();
struct ServiceRef {
    void* p;
    void Reset();   // 0x424E70
};
#pragma pack(push, 4)
struct Ledger {
    long rate;
    __int64 history[12];
    long extra[6];
    __forceinline void Init(long r)
    {
        rate = r;
        history[0] = 0;
        for (int j = 1; j < 12; j++) history[j] = history[j - 1];
        for (int k = 0; k < 6; k++)
            extra[k] = 0;
    }
};
#pragma pack(pop)
struct Account {
    long id;
    Ledger ledger;
    __forceinline void Init(long i, long r) { id = i; ledger.Init(r); }
};
extern bool gBudgetFlag;
extern cIGZAudio* gAudio;
extern cIGZMessageServer2* gMsgServer;
extern cISC4SimGrid* gSimDate;
extern cISC4Simulator* gSim2;
extern cISC4Simulator* gSim3;
extern cISC4TutorialRegistry* gTutorial;
extern cISC4Prefs* gPrefs;
extern cISC4Counters* gCounters;
extern const char* gName1;
extern const char* gName2;
extern const char* gName3;
void RegisterBudgetVar(void* self, const char* name, int a, int b, int c, void* svc);
void RegisterInt64Var(__int64* var, const char* name, void* getter, void* self, int a, void* self2, void* svc);
long RegisterFunc(void* fn, const char* name, void* fn2, void* self, int a, void* self2, void* svc);
void BudgetGetFunds();
void BudgetDeposit();
struct cSC4BudgetSimulator {
    void* vt0; void* vt4; void* vt8;
    bool mInit; char p0d[7];
    bool m14; char p15[3];
    cISC4SimGrid* m18;
    cIGZMessageServer2* m1c;
    cISC4Simulator* m20;
    cISC4Simulator* m24;
    __int64 mTotalFunds;
    __int64 m30;
    char p38[0x70 - 0x38];
    Account mAccounts[12];
    char p670[0x678 - 0x670];
    bool m678; char p679[0x790 - 0x679];
    __int64* m790;
    char p794[0x79c - 0x794];
    long m79c;
    char p7a0[0x820 - 0x7a0];
    long* m820;
    void LoadTuning();
    void ResetBudget();
    bool Init();
};
#pragma code_seg(".text$00692FF0")
bool cSC4BudgetSimulator::Init()
{
    if (!mInit)
    {
        mInit = true;
        if (!gBudgetFlag)
            gBudgetFlag = true;
        LoadTuning();
        cIGZAudio* audio = gAudio;
        cRZString name("cSC4BudgetSimulator");
        audio->Register((char*)this + 4, 0, name, 2);
        audio->Register((char*)this + 4, 6, name, 2);
        audio->Register((char*)this + 4, 4, name, 2);
        if (!m1c)
        {
            m1c = gMsgServer;
            m1c->AddRef();
            m1c->AddNotification((char*)this + 4, 0x26d31ec4);
            m1c->AddNotification((char*)this + 4, 0x29222f02);
            m1c->AddNotification((char*)this + 4, 0x8dac3e8);
            m1c->AddNotification((char*)this + 4, 0x8dac3e7);
        }
        if (!m18)
        {
            m18 = gSimDate;
            m18->AddRef();
        }
        if (!m20)
        {
            m20 = gSim2;
            m20->AddRef();
        }
        if (!m24)
        {
            m24 = gSim3;
            m24->AddRef();
        }
        cISC4TutorialRegistry* reg = gTutorial;
        if (reg)
        {
            reg->AddName(0xcbf31943, cRZString(gName1));
            reg->AddTarget((char*)this + 4, 0xcbf31943);
            reg->AddName(0x4ab87766, cRZString(gName2));
            reg->AddTarget((char*)this + 4, 0x4ab87766);
            if (gPrefs->IsEnabled())
            {
                reg->AddName(0x493f4fe6, cRZString(gName3));
                reg->AddTarget((char*)this + 4, 0x493f4fe6);
            }
        }
        if (!m14)
        {
            __int64& funds = m790[m18->GetMonth()];
            mTotalFunds = funds;
            m30 = funds;
            ResetBudget();
            for (int i = 0; i < 12; i++)
            {
                mAccounts[i].id = m820[m18->GetMonth()];
                mAccounts[i].ledger.Init(m79c);
            }
            for (int i = 0; i < 12; i++)
                gCounters->SetLimit(i - 0x55455561, 0x16d);
            gCounters->SetValue(0x4a5ba3d0, (long)(mTotalFunds / 1000));
        }
        if (m678)
            mAccounts[8].id = m820[m18->GetMonth()];
        ServiceRef svc;
        svc.p = 0;
        cIGZFramework2* fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0xebe0e860, 0xe898ed03, &svc.p);
        RegisterBudgetVar(this, "budget", 0, 0, 0, svc.p);
        svc.Reset();
        svc.p = 0;
        fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0xebe0e860, 0xe898ed03, &svc.p);
        RegisterInt64Var(&mTotalFunds, "total_funds", (void*)BudgetGetFunds, this, 0, this, svc.p);
        svc.Reset();
        svc.p = 0;
        fw = RZGetFramework();
        if (fw)
            fw->GetSystemService(0xebe0e860, 0xe898ed03, &svc.p);
        RegisterFunc((void*)BudgetDeposit, "deposit_funds", (void*)BudgetDeposit, this, 0, this, svc.p);
        svc.Reset();
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft registers 0x08dac3e8 before 0x08dac3e7 (original order is e7 then e8); also replaces a volatile best
// improves: 00692FF0

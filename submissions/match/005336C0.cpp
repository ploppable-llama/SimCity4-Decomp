#define SLOT(n) virtual void vfn_##n();
#define SLOT10(n) SLOT(n##0) SLOT(n##1) SLOT(n##2) SLOT(n##3) SLOT(n##4) SLOT(n##5) SLOT(n##6) SLOT(n##7) SLOT(n##8) SLOT(n##9)
class cSC4SimFireCrew
{
public:
    cSC4SimFireCrew(class cSC4FireTruck *truck);
    virtual void QueryInterface();
    virtual unsigned AddRef();
    virtual unsigned Release();
    bool Init();
    static void *operator new(unsigned size);
private:
    char pad_0x04[0x2c4 - 4];
};
template <class T> class cRZAutoRefCount
{
public:
    operator T *() const { return p; }
    T *operator->() const { return p; }
    cRZAutoRefCount &operator=(T *other)
    {
        if (other != p) {
            T *old = p;
            if (other) other->AddRef();
            p = other;
            if (old) old->Release();
        }
        return *this;
    }
private:
    T *p;
};
class cISC4AutomataManager
{
public:
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6)
    virtual void AddAutomaton(cSC4SimFireCrew *automaton);
};
class cISC4City
{
public:
    SLOT10() SLOT10(1) SLOT10(2) SLOT10(3) SLOT(40) SLOT(41) SLOT(42) SLOT(43)
    virtual cISC4AutomataManager *GetAutomataManager();
};
extern cISC4City *gCity;
class cSC4FireTruck
{
public:
    SLOT10() SLOT10(1) SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25)
    virtual int GetDispatchState();
    SLOT(27) SLOT(28) SLOT(29) SLOT10(3) SLOT10(4) SLOT(50) SLOT(51) SLOT(52) SLOT(53) SLOT(54) SLOT(55) SLOT(56)
    virtual void *FindState(int state);
    SLOT(58)
    virtual int GetBehavior();
    void SetDispatchState(int state);
private:
    void SetBaseDispatchState(int state);
    bool ReleaseFireCrew();
    bool GetFireCount(int *nearby, int *total);
    void GetToxicSpillCount(int *nearby, int *total);
    void CreateFireCrew();
    // codegen-only: __forceinline and the constant result; the original has this body and a folded test of it in one case
    __forceinline bool SendNewFireCrew();
    char pad_0x04[0x2e0 - 4];
    cRZAutoRefCount<cSC4SimFireCrew> crew;
};
inline bool cSC4FireTruck::SendNewFireCrew()
{
    ReleaseFireCrew();
    crew = new cSC4SimFireCrew(this);
    gCity->GetAutomataManager()->AddAutomaton(crew);
    crew->Init();
    return true;
}
#pragma code_seg(".text$005336C0")
// Changes the dispatch state of the truck and sends out, renews or releases its fire crew.
void cSC4FireTruck::SetDispatchState(int state)
{
    SetBaseDispatchState(state);
    if (FindState(0x10))
        return;
    switch (GetDispatchState()) {
    case 5: {
        ReleaseFireCrew();
        int fires;
        {
            int nearby;
            GetFireCount(&nearby, &fires);
        }
        {
            int spills, nearby;
            GetToxicSpillCount(&nearby, &spills);
            if (fires > 0 || spills > 0 || GetBehavior() == 0x10)
                CreateFireCrew();
        }
        return;
    }
    case 1:
        if (SendNewFireCrew())
            return;
        break;
    }
    ReleaseFireCrew();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

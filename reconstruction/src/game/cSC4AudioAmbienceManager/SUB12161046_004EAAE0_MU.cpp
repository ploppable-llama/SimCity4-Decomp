//@@block 004EAAE0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
void *__cdecl FUN_005e55e0_004EAAE0(unsigned);
struct IFlt1_004EAAE0 { virtual void v0_004EAAE0(); virtual void AddRef(); virtual void Release(); };
struct IFlt2_004EAAE0 { virtual void w0_004EAAE0(); };
struct cSC4OccupantFilter_004EAAE0 : IFlt1_004EAAE0, IFlt2_004EAAE0 {
    int m8;
    cSC4OccupantFilter_004EAAE0();
};
struct cSC4OccupantTypeFilter_004EAAE0 : cSC4OccupantFilter_004EAAE0 {
    std::vector<unsigned long> types;
    virtual void v0_004EAAE0();
    virtual void AddRef();
    virtual void Release();
    virtual void w0_004EAAE0();
    __forceinline cSC4OccupantTypeFilter_004EAAE0() {}
    void *operator new(unsigned n) { return FUN_005e55e0_004EAAE0(n); }
};
typedef bool (__cdecl *OccFn)(void *, void *);
bool __cdecl FUN_004eaaa0_004EAAE0(void *, void *);
struct IOccMgr_004EAAE0 { VS16 VS16 VS4 VS4 VS4 virtual void IterateOccupants(OccFn, void *, void *, void *, cSC4OccupantFilter_004EAAE0 *); };
struct cSC4AudioAmbienceManager_004EAAE0 {
    int pad[9];
    IOccMgr_004EAAE0 *occMgr;
    void IterateOccupantsThatNeedToBeTracked();
};
#pragma code_seg(".text$004EAAE0")
void cSC4AudioAmbienceManager_004EAAE0::IterateOccupantsThatNeedToBeTracked()
{
    cSC4OccupantTypeFilter_004EAAE0 *p = new cSC4OccupantTypeFilter_004EAAE0;
    if (p)
        p->AddRef();
    p->types.push_back(0x278128a0);
    p->types.push_back(0xa823821e);
    p->types.push_back(0xc7cc75f1);
    occMgr->IterateOccupants(FUN_004eaaa0_004EAAE0, this, 0, 0, p);
    if (p)
        p->Release();
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5

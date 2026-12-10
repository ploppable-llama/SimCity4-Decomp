#include <vector>
struct cISC4Item { virtual int QueryInterface(unsigned int, void**); virtual int AddRef(); virtual int Release(); };
struct cISC4Registry { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void Remove(cISC4Item* e); };
struct cISC4App {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9();
    virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29();
    virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39();
    virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46();
    virtual cISC4Registry* GetRegistry();
};
extern cISC4App* gApp;
struct cSC4ItemOwner {
    char pad[0x114];
    std::vector<cISC4Item*> items;
    void ReleaseAll();
};
// @place 00576280 ?ReleaseAll@cSC4ItemOwner@@QAEXXZ
void cSC4ItemOwner::ReleaseAll()
{
    cISC4Registry* r = gApp->GetRegistry();
    std::vector<cISC4Item*>::iterator it = items.begin(), end = items.end();
    for (; it != end; ++it) {
        if (r) r->Remove(*it);
        (*it)->Release();
    }
    items.clear();
}
// submitted: noratheexplora

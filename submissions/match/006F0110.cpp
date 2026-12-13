#include <vector>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IObj { V1 V1 virtual void Release(); };
struct IOcc { V1 V1 virtual void Release(); V1 V1 V1 virtual void SetSim(int); };
struct IMgr { V1 V1 virtual void Release(); V1 virtual void Shutdown(); };
struct IMsgTarget { V1 };
struct IMsgServer { V4 V1 V1 virtual void RemoveNotification(IMsgTarget* t, unsigned id); };
struct IView { V16 V4 virtual void Remove(IMsgTarget* t); };
struct IApp { V16 V16 V16 V1 V1 virtual IView* GetView(); };
extern IMsgServer* g_b43ccc;
extern IApp* g_b43cec;
void __cdecl GZDeleteArray(void* p);
struct Plant { int id; IObj* obj; };
struct Rec84;
struct Vec84 { Rec84* b; Rec84* e; Rec84* c; Rec84* erase(Rec84* f, Rec84* l); };
struct cSC4PowerSimulator
{
    void* vt;
    IMsgTarget target;
    char p8[4];
    bool mActive;
    bool mInit;
    char pe[0x18 - 0xe];
    IObj* m18;
    IObj* m1c;
    IObj* m20;
    char p24[4];
    IObj* m28;
    IObj* m2c;
    IObj* m30;
    IObj* m34;
    char p38[0x80 - 0x38];
    IMgr* m80;
    Vec84 m84;
    char p90[0x298 - 0x90];
    std::list<Plant> m298;
    std::vector<IOcc*> m29c;
    char p2a8[0x2b8 - 0x2a8];
    int m2b8, m2bc;
    char p2c0[4];
    void* m2c4;
    void* m2c8;
    char p2cc[4];
    void* m2d0;
    void* m2d4;
    bool Shutdown();
};
#pragma code_seg(".text$006F0110")
bool cSC4PowerSimulator::Shutdown()
{
    if (mInit)
    {
        mInit = false;
        if (m18) { m18->Release(); m18 = 0; }
        if (m28) { m28->Release(); m28 = 0; }
        if (m34) { m34->Release(); m34 = 0; }
        if (m2c) { m2c->Release(); m2c = 0; }
        if (m20) { m20->Release(); m20 = 0; }
        if (m1c) { m1c->Release(); m1c = 0; }
        IMsgServer* ms = g_b43ccc;
        if (ms)
        {
            ms->RemoveNotification(&target, 0x99ef1142);
            ms->RemoveNotification(&target, 0x99ef1143);
            ms->RemoveNotification(&target, 0x7699455);
            ms->RemoveNotification(&target, 0xca1b151c);
            ms->RemoveNotification(&target, 0x278e6003);
            ms->RemoveNotification(&target, 0xc2c09554);
            ms->RemoveNotification(&target, 0xe8bda2e7);
            ms->RemoveNotification(&target, 0xea418d8f);
            ms->RemoveNotification(&target, 0x6ac284f3);
            ms->RemoveNotification(&target, 0x26d31ec1);
        }
        IView* v = g_b43cec->GetView();
        if (v)
            v->Remove(&target);
    }
    if (mActive)
    {
        mActive = false;
        for (std::list<Plant>::iterator it = m298.begin(), ie = m298.end(); it != ie; ++it)
            (*it).obj->Release();
        m298.clear();
        for (std::vector<IOcc*>::iterator o = m29c.begin(), oe = m29c.end(); o != oe; ++o)
        {
            IOcc* p = *o;
            p->SetSim(0);
            p->Release();
        }
        m29c.clear();
        m2b8 = 0;
        m2bc = 0;
        if (m2c8) { GZDeleteArray(m2c8); m2c8 = 0; }
        if (m2c4) { GZDeleteArray(m2c4); m2c4 = 0; }
        if (m2d4) { GZDeleteArray(m2d4); m2d4 = 0; }
        if (m2d0) { GZDeleteArray(m2d0); m2d0 = 0; }
        if (m80) { m80->Shutdown(); m80->Release(); m80 = 0; }
        if (m30) { m30->Release(); m30 = 0; }
        m84.erase(m84.b, m84.e);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora

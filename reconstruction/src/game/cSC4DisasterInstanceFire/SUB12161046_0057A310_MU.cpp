//@@block 0057A310
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IRefF_0057A310 { V1 virtual void AddRef(); virtual void Release(); };
struct IReg2_0057A310 { V4 V4 virtual void Add(void* p); };
struct IReg_0057A310 { V4 V1 V1 V1 virtual IReg2_0057A310* Find(unsigned id); };
struct IAppF_0057A310 { V64 V4 V4 virtual IReg_0057A310* GetReg(); V16 V4 virtual int GetA(); virtual int GetB(); };
struct IMsgF_0057A310 { V4 V1 virtual void Sub(void* who, unsigned id); };
extern IAppF_0057A310* g_b43cec_0057A310;
extern IRefF_0057A310* g_b43d00_0057A310;
extern IMsgF_0057A310* g_b43ccc_0057A310;
extern void* g_b2163c_0057A310;
extern void* g_b21638_0057A310;
struct RZTimer_0057A310 { void SetUnits(int u); bool Restart(); };
struct OFBase1_0057A310 { virtual void f0_0057A310(); virtual void AddRef(); virtual void Release(); };
struct OFBase2_0057A310 { virtual void g0_0057A310(); };
struct OccFilter_0057A310 : OFBase1_0057A310, OFBase2_0057A310 { int x8; OccFilter_0057A310(); };
struct IdFilter_0057A310 : OccFilter_0057A310 { std::vector<unsigned long> ids; virtual void f0_0057A310(); virtual void g0_0057A310(); };
struct FireBase0_0057A310 { virtual void b0_0057A310(); int b4; };
struct ISimSub_0057A310 { V4 virtual void Run(); virtual bool Init(); };
struct IFireB_0057A310 { virtual void c0_0057A310(); };
struct IFireMsg_0057A310 { virtual void d0_0057A310(); };
struct FireFull_0057A310 : FireBase0_0057A310, ISimSub_0057A310, IFireB_0057A310, IFireMsg_0057A310 {
    IRefF_0057A310* p14; char pad18[0x18]; RZTimer_0057A310 timer; char pad31[0x17];
    IdFilter_0057A310* filter; int a4c; int a50; char pad54[0x30]; char m84[0x10]; char m94[0x31]; bool inited;
    void ReadTunableValues_0057A310();
    bool Init();
};
#pragma code_seg(".text$0057A310")
bool FireFull_0057A310::Init()
{
    if (!inited)
    {
        ReadTunableValues_0057A310();
        inited = true;
        IReg_0057A310* reg = g_b43cec_0057A310->GetReg();
        if (reg)
        {
            IReg2_0057A310* r2 = reg->Find(0x621cda33);
            if (r2)
                r2->Add(static_cast<IFireB_0057A310*>(this));
        }
        g_b21638_0057A310 = m84;
        g_b2163c_0057A310 = m94;
        a4c = g_b43cec_0057A310->GetA();
        a50 = g_b43cec_0057A310->GetB();
        if (!p14)
        {
            p14 = g_b43d00_0057A310;
            p14->AddRef();
        }
        timer.SetUnits(4);
        timer.Restart();
        IdFilter_0057A310* f = new IdFilter_0057A310;
        IdFilter_0057A310* old = filter;
        if (f != old)
        {
            if (f)
                f->AddRef();
            filter = f;
            if (old)
                old->Release();
        }
        filter->ids.push_back(0x74758926);
        filter->ids.push_back(0x278128a0);
        filter->ids.push_back(0xa823821e);
        IMsgF_0057A310* ms = g_b43ccc_0057A310;
        if (ms)
        {
            ms->Sub(static_cast<IFireMsg_0057A310*>(this), 0x6cdb65b);
            ms->Sub(static_cast<IFireMsg_0057A310*>(this), 0xa6b79602);
        }
        Run();
    }
    return true;
}
#pragma code_seg()
// submitted: wave16-b; model claude-opus-5-5
// submitted: ploppable-llama; model claude-opus-5-5

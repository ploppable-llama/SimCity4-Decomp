//@@block 006F6BC0
#include <string>
#include <vector>
template <int K> struct __declspec(novtable) ISimGrid6T_006F6BC0 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); virtual bool Init(); virtual void g10_006F6BC0(); virtual void g14_006F6BC0(); virtual void g18_006F6BC0(); virtual void g1c_006F6BC0(); virtual void g20_006F6BC0();  virtual void SetCellSize(int); virtual void g28_006F6BC0(); virtual void g2c_006F6BC0();  virtual int GetWidth(); virtual int GetHeight(); virtual void g38_006F6BC0(); virtual void g3c_006F6BC0(); virtual void g40_006F6BC0(); virtual void g44_006F6BC0(); virtual void g48_006F6BC0(); virtual void g4c_006F6BC0(); virtual void g50_006F6BC0(); virtual void g54_006F6BC0(); virtual void g58_006F6BC0(); virtual void g5c_006F6BC0(); virtual void g60_006F6BC0(); virtual void g64_006F6BC0(); virtual void g68_006F6BC0();  virtual void Fill(int); };
typedef ISimGrid6T_006F6BC0<0> ISimGrid6_006F6BC0;
struct ICity6_006F6BC0 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual void c08_006F6BC0(); virtual void c0c_006F6BC0(); virtual void c10_006F6BC0(); virtual void c14_006F6BC0(); virtual void c18_006F6BC0(); virtual void c1c_006F6BC0(); virtual void c20_006F6BC0(); virtual void c24_006F6BC0(); virtual void c28_006F6BC0(); virtual void c2c_006F6BC0(); virtual void c30_006F6BC0(); virtual void c34_006F6BC0(); virtual void c38_006F6BC0(); virtual void c3c_006F6BC0(); virtual void c40_006F6BC0(); virtual void c44_006F6BC0(); virtual void c48_006F6BC0(); virtual void c4c_006F6BC0(); virtual void c50_006F6BC0(); virtual void c54_006F6BC0(); virtual void c58_006F6BC0(); virtual void c5c_006F6BC0(); virtual void c60_006F6BC0(); virtual void c64_006F6BC0(); virtual void c68_006F6BC0(); virtual void c6c_006F6BC0(); virtual void c70_006F6BC0(); virtual void c74_006F6BC0(); virtual void c78_006F6BC0(); virtual void c7c_006F6BC0(); virtual void c80_006F6BC0(); virtual void c84_006F6BC0(); virtual void c88_006F6BC0(); virtual void c8c_006F6BC0(); virtual void c90_006F6BC0(); virtual void c94_006F6BC0(); virtual void c98_006F6BC0(); virtual void c9c_006F6BC0(); virtual void ca0_006F6BC0(); virtual void ca4_006F6BC0(); virtual void ca8_006F6BC0(); virtual void cac(); virtual void cb0_006F6BC0(); virtual void cb4_006F6BC0(); virtual void cb8_006F6BC0(); virtual void cbc_006F6BC0(); virtual void cc0_006F6BC0(); virtual void cc4_006F6BC0(); virtual void cc8_006F6BC0(); virtual void ccc_006F6BC0();  virtual ISimGrid6_006F6BC0 *GetSub(); };
struct IRef6_006F6BC0 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); };
struct IMsg6_006F6BC0 { virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); virtual void m0c_006F6BC0(); virtual void m10_006F6BC0(); virtual bool AddNotification(void *, unsigned int); };
struct RZS6_006F6BC0 { virtual ~RZS6_006F6BC0() {} std::string s; unsigned int ref; RZS6_006F6BC0(const char *); };
struct ISim6_006F6BC0 { virtual void v00_006F6BC0(); virtual void v04_006F6BC0(); virtual void v08_006F6BC0(); virtual void v0c_006F6BC0(); virtual void v10_006F6BC0(); virtual void v14_006F6BC0(); virtual void v18_006F6BC0(); virtual void v1c_006F6BC0();
    virtual void v20_006F6BC0(); virtual void v24_006F6BC0(); virtual void v28_006F6BC0(); virtual void v2c_006F6BC0(); virtual void v30_006F6BC0(); virtual void v34_006F6BC0(); virtual void v38_006F6BC0(); virtual void v3c_006F6BC0();
    virtual void v40_006F6BC0(); virtual void v44_006F6BC0(); virtual void v48_006F6BC0(); virtual bool RegisterSimulator(void *, int, RZS6_006F6BC0 &, int); };
struct ISched6_006F6BC0 { virtual void v00_006F6BC0(); virtual void v04_006F6BC0(); virtual void v08_006F6BC0(); virtual void v0c_006F6BC0(); virtual void v10_006F6BC0(); virtual void v14_006F6BC0(); virtual void v18_006F6BC0(); virtual void v1c_006F6BC0();
    virtual void v20_006F6BC0(); virtual void v24_006F6BC0(); virtual void v28_006F6BC0(); virtual void v2c_006F6BC0(); virtual void v30_006F6BC0(); virtual bool Add(void *); };
struct RefBase6_006F6BC0 { virtual void r00_006F6BC0(); RefBase6_006F6BC0() {} };
#define GRID6_006F6BC0(N, ID, K) struct N : public ISimGrid6T_006F6BC0<K>, public RefBase6_006F6BC0 { bool b8; int c; unsigned int id; int i14; int i18; char pad1c[0x38 - 0x1c]; std::vector<int> cells; N() : b8(false), c(0), id(ID), i18(0) {} virtual bool QueryInterface(unsigned int, void **); virtual int AddRef(); virtual int Release(); virtual void r00_006F6BC0(); };
GRID6_006F6BC0(ProtGridA6, 0x49b9e602, 1)
GRID6_006F6BC0(ProtGridB6, 0x49b9e605, 2)
struct IRect6_006F6BC0 { int x0, y0, x1, y1; IRect6_006F6BC0(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } };
extern ICity6_006F6BC0 *g_city6_b43cec_006F6BC0;
extern IRef6_006F6BC0 *g_ref6_b43d14_006F6BC0;
extern ISim6_006F6BC0 *g_sim6_b43d5c_006F6BC0;
extern IMsg6_006F6BC0 *g_msg6_b43ccc_006F6BC0;
extern ISched6_006F6BC0 *g_sched6_b43d04_006F6BC0;
class cSC4ProtectionSimulator_006F6BC0 {
public:
    bool ProtectionInit();
    void *vt; char client[4]; char pad8[0x28 - 8]; int cellsPerTile; int cellSize; int div; char pad34[2]; bool inited; char pad37;
    IRect6_006F6BC0 rect; char pad48[0x64 - 0x48];
    ICity6_006F6BC0 *city; IMsg6_006F6BC0 *msg; ISimGrid6_006F6BC0 *sub; IRef6_006F6BC0 *r70; int pad74; ISimGrid6T_006F6BC0<1> *gridA; ISimGrid6T_006F6BC0<2> *gridB;
};
#pragma code_seg(".text$006F6BC0")
bool cSC4ProtectionSimulator_006F6BC0::ProtectionInit()
{
    if (!city)
    {
        city = g_city6_b43cec_006F6BC0;
        city->AddRef();
    }
    if (!sub)
    {
        sub = city->GetSub();
        sub->AddRef();
    }
    if (!r70)
    {
        r70 = g_ref6_b43d14_006F6BC0;
        r70->AddRef();
    }
    if (!gridA)
    {
        gridA = new ProtGridA6;
        gridA->AddRef();
        gridA->Init();
        gridA->SetCellSize(cellSize);
        gridA->Fill(0);
    }
    if (!gridB)
    {
        gridB = new ProtGridB6;
        gridB->AddRef();
        gridB->Init();
        gridB->SetCellSize(cellSize);
        gridB->Fill(0);
    }
    rect = IRect6_006F6BC0(0, 0, gridA->GetWidth() - 1, gridA->GetHeight() - 1);
    if (rect.x1 < rect.x0)
    {
        rect.x1 = rect.x0;
    }
    if (rect.y1 < rect.y0)
    {
        rect.y1 = rect.y0;
    }
    inited = true;
    ISim6_006F6BC0 *sim = g_sim6_b43d5c_006F6BC0;
    if (sim)
    {
        RZS6_006F6BC0 name("cSC4ProtectionSimulator");
        sim->RegisterSimulator(this, 4, name, 2);
        sim->RegisterSimulator(this, 6, name, 2);
    }
    if (!msg)
    {
        msg = g_msg6_b43ccc_006F6BC0;
        msg->AddRef();
        msg->AddNotification(this, 0x99ef1142);
        msg->AddNotification(this, 0x99ef1143);
        msg->AddNotification(this, 0xc8dac052);
        msg->AddNotification(this, 0x8dac3e7);
        msg->AddNotification(this, 0xe94671eb);
        msg->AddNotification(this, 0x894671f6);
        msg->AddNotification(this, 0xe94671ec);
        msg->AddNotification(this, 0xe94671ed);
        msg->AddNotification(this, 0xc53d10aa);
    }
    g_sched6_b43d04_006F6BC0->Add(client);
    cellsPerTile = (gridA->GetWidth()) * (gridA->GetHeight()) / div;
    return true;
}
#pragma code_seg()


// submitted: ploppable-llama; model claude-opus-5-5

#include <list>
#include <set>
struct Vec3_0057A7D0 { float x, y, z; };
struct Rect_0057A7D0 {
    int x0, y0, x1, y1;
    bool Intersect(const Rect_0057A7D0 &a, const Rect_0057A7D0 &b);
};
struct Occ_0057A7D0 {
    virtual void a0_0057A7D0(); virtual void a1_0057A7D0(); virtual void a2(); virtual void a3_0057A7D0(); virtual void a4_0057A7D0(); virtual void a5_0057A7D0();
    virtual void *GetProps();
    virtual unsigned long GetType();
    virtual void GetPosition(Vec3_0057A7D0 *v);
    virtual void a9_0057A7D0(); virtual void a10_0057A7D0();
    virtual void GetBounds(Rect_0057A7D0 *r);
};
struct FireSub_0057A7D0 { virtual void a0_0057A7D0(); virtual void a1_0057A7D0(); virtual void a2(); virtual void Start(); };
struct Fire_0057A7D0 {
    virtual void a0_0057A7D0(); virtual void AddRef(); virtual void Release(); virtual void a3_0057A7D0();
    virtual void SetOccupant(Occ_0057A7D0 *o);
    virtual void a5_0057A7D0(); virtual void a6_0057A7D0();
    virtual unsigned long GetStage();
    virtual void a8();
    virtual unsigned long GetIntensity();
    virtual void SetIntensity(unsigned long v);
    virtual void a11_0057A7D0(); virtual void a12_0057A7D0(); virtual void a13_0057A7D0();
    virtual void SetID(unsigned long id);
    FireSub_0057A7D0 sub;
    char pad[0x6c - 8];
    static void *operator new(unsigned n);
    Fire_0057A7D0();
};
struct Sim_0057A7D0 {
    virtual void a0_0057A7D0(); virtual void a1_0057A7D0(); virtual void a2(); virtual void a3_0057A7D0(); virtual void a4_0057A7D0(); virtual void a5_0057A7D0();
    virtual void a6_0057A7D0(); virtual void a7_0057A7D0(); virtual void a8(); virtual void a9_0057A7D0(); virtual void a10_0057A7D0(); virtual void a11_0057A7D0();
    virtual void a12_0057A7D0(); virtual void a13_0057A7D0(); virtual void a14_0057A7D0();
    virtual bool IsPaused();
    virtual void a16_0057A7D0();
    virtual bool IsDisasterAllowed();
};
struct Dens_0057A7D0 {
    virtual void a0_0057A7D0(); virtual void a1_0057A7D0(); virtual void a2(); virtual void a3_0057A7D0(); virtual void a4_0057A7D0(); virtual void a5_0057A7D0();
    virtual void a6_0057A7D0(); virtual void a7_0057A7D0();
    virtual unsigned char Count(int x, int y, int w, int h);
};
struct DensMgr_0057A7D0 { virtual void a0_0057A7D0(); virtual void a1_0057A7D0(); virtual void a2(); virtual void a3_0057A7D0(); virtual void a4_0057A7D0(); virtual Dens_0057A7D0 *Get(); };
struct Sched_0057A7D0 {
    virtual void a0_0057A7D0(); virtual void a1_0057A7D0(); virtual void a2(); virtual void a3_0057A7D0(); virtual void a4_0057A7D0(); virtual void a5_0057A7D0();
    virtual void a6_0057A7D0(); virtual void a7_0057A7D0(); virtual void a8(); virtual void a9_0057A7D0(); virtual void a10_0057A7D0(); virtual void a11_0057A7D0();
    virtual void a12_0057A7D0(); virtual void a13_0057A7D0(); virtual void a14_0057A7D0(); virtual void a15_0057A7D0(); virtual void a16_0057A7D0(); virtual void a17_0057A7D0();
    virtual void a18_0057A7D0(); virtual void a19_0057A7D0();
    virtual void Add(FireSub_0057A7D0 *s, int a);
};
struct Base3_0057A7D0 { virtual void c0_0057A7D0(); };
struct Notif_0057A7D0 {
    virtual void a0_0057A7D0(); virtual void a1_0057A7D0(); virtual void a2(); virtual void a3_0057A7D0(); virtual void a4_0057A7D0(); virtual void a5_0057A7D0();
    virtual void a6_0057A7D0(); virtual void a7_0057A7D0(); virtual void a8(); virtual void a9_0057A7D0(); virtual void a10_0057A7D0(); virtual void a11_0057A7D0();
    virtual void a12_0057A7D0();
    virtual void Notify(Base3_0057A7D0 *src, int a, int b, Occ_0057A7D0 *o, int k, bool first);
};
struct App_0057A7D0 {
    virtual void a0_0057A7D0(); virtual void a1_0057A7D0(); virtual void a2(); virtual void a3_0057A7D0(); virtual void a4_0057A7D0(); virtual void a5_0057A7D0();
    virtual void a6_0057A7D0(); virtual void a7_0057A7D0(); virtual void a8(); virtual void a9_0057A7D0(); virtual void a10_0057A7D0(); virtual void a11_0057A7D0();
    virtual void a12_0057A7D0(); virtual void a13_0057A7D0(); virtual void a14_0057A7D0(); virtual void a15_0057A7D0(); virtual void a16_0057A7D0(); virtual void a17_0057A7D0();
    virtual void a18_0057A7D0(); virtual void a19_0057A7D0(); virtual void a20_0057A7D0(); virtual void a21_0057A7D0(); virtual void a22_0057A7D0(); virtual void a23_0057A7D0();
    virtual void a24_0057A7D0(); virtual void a25_0057A7D0(); virtual void a26_0057A7D0(); virtual void a27_0057A7D0(); virtual void a28_0057A7D0(); virtual void a29_0057A7D0();
    virtual void a30_0057A7D0(); virtual void a31_0057A7D0(); virtual void a32_0057A7D0(); virtual void a33_0057A7D0(); virtual void a34_0057A7D0(); virtual void a35_0057A7D0();
    virtual void a36_0057A7D0(); virtual void a37_0057A7D0(); virtual void a38_0057A7D0(); virtual void a39_0057A7D0(); virtual void a40_0057A7D0(); virtual void a41_0057A7D0();
    virtual void a42_0057A7D0(); virtual void a43_0057A7D0(); virtual void a44_0057A7D0(); virtual void a45_0057A7D0(); virtual void a46_0057A7D0(); virtual void a47_0057A7D0();
    virtual void a48_0057A7D0(); virtual void a49_0057A7D0(); virtual void a50_0057A7D0(); virtual void a51_0057A7D0(); virtual void a52_0057A7D0(); virtual void a53_0057A7D0();
    virtual void a54_0057A7D0(); virtual void a55_0057A7D0(); virtual void a56_0057A7D0(); virtual void a57_0057A7D0(); virtual void a58_0057A7D0(); virtual void a59_0057A7D0();
    virtual void a60_0057A7D0(); virtual void a61_0057A7D0(); virtual void a62_0057A7D0(); virtual void a63_0057A7D0(); virtual void a64_0057A7D0(); virtual void a65_0057A7D0();
    virtual void a66_0057A7D0(); virtual void a67_0057A7D0(); virtual void a68_0057A7D0(); virtual void a69_0057A7D0(); virtual void a70_0057A7D0(); virtual void a71_0057A7D0();
    virtual Notif_0057A7D0 *GetNotifier();
};
struct View_0057A7D0 { virtual void a0_0057A7D0(); virtual void a1_0057A7D0(); virtual void a2(); virtual void a3_0057A7D0(); virtual void a4_0057A7D0(); virtual void a5_0057A7D0(); virtual void Focus(float x, float z, int a); };
extern Sim_0057A7D0 *g_sim_0057A7D0;
extern DensMgr_0057A7D0 *g_dens_0057A7D0;
extern Sched_0057A7D0 *g_sched_0057A7D0;
extern App_0057A7D0 *g_app_0057A7D0;
extern View_0057A7D0 *g_view_0057A7D0;
bool GetPropUInt_5FD480_0057A7D0(void *props, unsigned long id, unsigned long *out);
bool GetPropBool_5FD390_0057A7D0(void *props, unsigned long id, bool *out);
struct Curve_0057A7D0 { float Eval(float x); };
struct Rng_0057A7D0 { unsigned long Next(); };
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *p;
};
inline int RoundToInt_0057A7D0(float f) { f += 12582912.0f; return *(int *)&f - 0x4B400000; }
struct B0_0057A7D0 { virtual void b0_0057A7D0(); };
struct B1_0057A7D0 { virtual void b1_0057A7D0(); };
struct Starter_0057A7D0 { virtual bool Ignite(Occ_0057A7D0 *occ, bool force, unsigned long id, bool first); };
struct FireSim_0057A7D0 : B0_0057A7D0, B1_0057A7D0, Starter_0057A7D0, Base3_0057A7D0 {
    char p10[0x18 - 0x10];
    Rng_0057A7D0 rng;
    char p19[0x4c - 0x19];
    int width, height;
    char p54[0x58 - 0x54];
    unsigned long *baseIntensity;
    char p5c[0xa4 - 0x5c];
    Curve_0057A7D0 chance;
    char pa5[0xc4 - 0xa5];
    unsigned char kind;
    char pc5[0xd0 - 0xc5];
    int otherFires;
    int buildingFires;
    char pd8[0xe0 - 0xd8];
    std::list<cRZAutoRefCount<Fire_0057A7D0> > fires;
    char pe4[0xf0 - 0xe4];
    std::set<unsigned long> fireIds;
    Fire_0057A7D0 *Rekindle_0057A7D0(Occ_0057A7D0 *occ);
    void Register_0057A7D0(FireSub_0057A7D0 *s, bool b);
    void Update_0057A7D0();
    bool Ignite(Occ_0057A7D0 *occ, bool force, unsigned long id, bool first);

	unsigned long GetFlammability_0057A7D0(Occ_0057A7D0 *occ)
	{
		unsigned long flammable = 0;
		GetPropUInt_5FD480_0057A7D0(occ->GetProps(), 0x29244db5, &flammable);
		return flammable;
	}
};
#pragma code_seg(".text$0057A7D0")
bool FireSim_0057A7D0::Ignite(Occ_0057A7D0 *occ, bool force, unsigned long id, bool first)
{
	unsigned long type = occ->GetType();
	if (!force && !g_sim_0057A7D0->IsDisasterAllowed() && g_sim_0057A7D0->IsPaused())
		return false;
	Vec3_0057A7D0 pos;
	bool canBurn = (type == 0x74758926 || type == 0xa823821e || type == 0x278128a0) && GetFlammability_0057A7D0(occ) > 0;
	if (canBurn && !force)
	{
		Rect_0057A7D0 bounds;
		{
			Rect_0057A7D0 city = { 0, 0, width - 1, height - 1 };
			occ->GetBounds(&bounds);
			bounds.Intersect(bounds, city);
		}
		int cellsX = bounds.x1 - bounds.x0 + 1;
		int cellsZ = bounds.y1 - bounds.y0 + 1;
		int coverage = g_dens_0057A7D0->Get()->Count(bounds.x0, bounds.y0, cellsX, cellsZ);
		if (RoundToInt_0057A7D0(chance.Eval((float)coverage)) > 0)
			canBurn = false;
	}
	if (!canBurn)
		return false;
	bool burning = false;
	GetPropBool_5FD390_0057A7D0(occ->GetProps(), 0x69dbebe1, &burning);
	if (burning)
	{
		if (!force)
			return false;
		Fire_0057A7D0 *existing = Rekindle_0057A7D0(occ);
		if (existing)
			existing->SetIntensity(existing->GetIntensity() + 1);
		return true;
	}
	else
	{
		if (id == 0)
			id = rng.Next();
		Fire_0057A7D0 *fire = new Fire_0057A7D0;
		if (fireIds.find(id) == fireIds.end())
		{
			first = first && fireIds.empty();
			g_app_0057A7D0->GetNotifier()->Notify(this, 0, 0, occ, kind, first);
			fireIds.insert(id);
		}
		fires.push_back(fire);
		FireSub_0057A7D0 *sub = &fire->sub;
		sub->Start();
		fire->SetOccupant(occ);
		fire->SetID(id);
		g_sched_0057A7D0->Add(sub, 0);
		if (force)
		{
			if (fire->GetStage() > 1)
				fire->SetIntensity(*baseIntensity);
			else
				fire->SetIntensity(*baseIntensity >> 1);
		}
		occ->GetPosition(&pos);
		g_view_0057A7D0->Focus(pos.x, pos.z, 0);
		Register_0057A7D0(sub, true);
		if (occ->GetType() == 0x74758926)
			++buildingFires;
		else if (occ->GetType() != 0xa823821e)
			++otherFires;
		Update_0057A7D0();
		return true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

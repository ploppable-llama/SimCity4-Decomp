#include <list>
#include <set>
struct Vec3 { float x, y, z; };
struct Rect {
    int x0, y0, x1, y1;
    bool Intersect(const Rect &a, const Rect &b);
};
struct Occ {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void *GetProps();
    virtual unsigned long GetType();
    virtual void GetPosition(Vec3 *v);
    virtual void a9(); virtual void a10();
    virtual void GetBounds(Rect *r);
};
struct FireSub { virtual void a0(); virtual void a1(); virtual void a2(); virtual void Start(); };
struct Fire {
    virtual void a0(); virtual void AddRef(); virtual void Release(); virtual void a3();
    virtual void SetOccupant(Occ *o);
    virtual void a5(); virtual void a6();
    virtual unsigned long GetStage();
    virtual void a8();
    virtual unsigned long GetIntensity();
    virtual void SetIntensity(unsigned long v);
    virtual void a11(); virtual void a12(); virtual void a13();
    virtual void SetID(unsigned long id);
    FireSub sub;
    char pad[0x6c - 8];
    static void *operator new(unsigned n);
    Fire();
};
struct Sim {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14();
    virtual bool IsPaused();
    virtual void a16();
    virtual bool IsDisasterAllowed();
};
struct Dens {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7();
    virtual unsigned char Count(int x, int y, int w, int h);
};
struct DensMgr { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual Dens *Get(); };
struct Sched {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
    virtual void a18(); virtual void a19();
    virtual void Add(FireSub *s, int a);
};
struct Base3 { virtual void c0(); };
struct Notif {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12();
    virtual void Notify(Base3 *src, int a, int b, Occ *o, int k, bool first);
};
struct App {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5();
    virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
    virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29();
    virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35();
    virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41();
    virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47();
    virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53();
    virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59();
    virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65();
    virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71();
    virtual Notif *GetNotifier();
};
struct View { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void Focus(float x, float z, int a); };
extern Sim *g_sim;
extern DensMgr *g_dens;
extern Sched *g_sched;
extern App *g_app;
extern View *g_view;
bool GetPropUInt_5FD480(void *props, unsigned long id, unsigned long *out);
bool GetPropBool_5FD390(void *props, unsigned long id, bool *out);
struct Curve { float Eval(float x); };
struct Rng { unsigned long Next(); };
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *p;
};
__forceinline int RoundToInt(float f) { f += 12582912.0f; return *(int *)&f - 0x4B400000; }
struct B0 { virtual void b0(); };
struct B1 { virtual void b1(); };
struct Starter { virtual bool StartFire(Occ *occ, bool force, unsigned long id, bool first); };
struct FireSim : B0, B1, Starter, Base3 {
    char p10[0x18 - 0x10];
    Rng rng;
    char p19[0x4c - 0x19];
    int width, height;
    char p54[0x58 - 0x54];
    unsigned long *baseIntensity;
    char p5c[0xa4 - 0x5c];
    Curve chance;
    char pa5[0xc4 - 0xa5];
    unsigned char kind;
    char pc5[0xd0 - 0xc5];
    int otherFires;
    int buildingFires;
    char pd8[0xe0 - 0xd8];
    std::list<cRZAutoRefCount<Fire> > fires;
    char pe4[0xf0 - 0xe4];
    std::set<unsigned long> fireIds;
    Fire *Rekindle(Occ *occ);
    void Register(FireSub *s, bool b);
    void Update();
	// codegen-only: __forceinline on the two helpers; the original has both tests inline and their locals share slots
	__forceinline bool IsProtected(Occ *occ)
	{
		Rect city = { 0, 0, width - 1, height - 1 };
		Rect bounds;
		occ->GetBounds(&bounds);
		bounds.Intersect(bounds, city);
		int cellsX = bounds.x1 - bounds.x0 + 1;
		int cellsZ = bounds.y1 - bounds.y0 + 1;
		int coverage = g_dens->Get()->Count(bounds.x0, bounds.y0, cellsX, cellsZ);
		return RoundToInt(chance.Eval((float)coverage)) > 0;
	}
	__forceinline unsigned long GetFlammability(Occ *occ)
	{
		unsigned long flammable = 0;
		GetPropUInt_5FD480(occ->GetProps(), 0x29244db5, &flammable);
		return flammable;
	}
    bool StartFire(Occ *occ, bool force, unsigned long id, bool first);
};
#pragma code_seg(".text$0057A7D0")
bool FireSim::StartFire(Occ *occ, bool force, unsigned long id, bool first)
{
	unsigned long type = occ->GetType();
	if (!force && !g_sim->IsDisasterAllowed() && g_sim->IsPaused())
		return false;
	Vec3 pos;
	if ((type == 0x74758926 || type == 0xa823821e || type == 0x278128a0) && GetFlammability(occ) > 0 && (force || !IsProtected(occ)))
	{
		bool burning = false;
		GetPropBool_5FD390(occ->GetProps(), 0x69dbebe1, &burning);
		if (burning)
		{
			if (!force)
				return false;
			Fire *existing = Rekindle(occ);
			if (existing)
				existing->SetIntensity(existing->GetIntensity() + 1);
			return true;
		}
		if (id == 0)
			id = rng.Next();
		Fire *fire = new Fire;
		if (fireIds.find(id) == fireIds.end())
		{
			first = first && fireIds.empty();
			g_app->GetNotifier()->Notify(this, 0, 0, occ, kind, first);
			fireIds.insert(id);
		}
		fires.push_back(fire);
		FireSub *sub = &fire->sub;
		sub->Start();
		fire->SetOccupant(occ);
		fire->SetID(id);
		g_sched->Add(sub, 0);
		if (force)
		{
			unsigned long stage = fire->GetStage();
			unsigned long intensity = *baseIntensity;
			if (stage <= 1)
				intensity >>= 1;
			fire->SetIntensity(intensity);
		}
		occ->GetPosition(&pos);
		g_view->Focus(pos.x, pos.z, 0);
		Register(sub, true);
		if (occ->GetType() == 0x74758926)
			++buildingFires;
		else if (occ->GetType() != 0xa823821e)
			++otherFires;
		Update();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0057A7D0

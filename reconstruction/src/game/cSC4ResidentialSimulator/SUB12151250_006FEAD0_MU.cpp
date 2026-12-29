#include <string>

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class __declspec(novtable) cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long riid, void **ppvObj) = 0;
	virtual unsigned long AddRef() = 0;
	virtual unsigned long Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *s) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString(const char *src);   // 0x00408480
	virtual ~cRZString() {}
	virtual bool QueryInterface(unsigned long riid, void **ppvObj);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void FromChar(const char *s);
protected:
	unsigned long refCount;
};

struct IRef_006FEAD0 { V1 virtual void AddRef(); };

// cISC4SimGrid_006FEAD0: +0xc Init, +0x18 SetInstanceID, +0x24 SetTractSize(size), +0x28 size, +0x30/+0x34 extents
struct cISC4SimGrid_006FEAD0
{
	V1 virtual void AddRef(); V1
	virtual void Init();
	V1 V1
	virtual void SetInstanceID(unsigned long id);
	V1 V1
	virtual void SetTractSize(int size);
	virtual int GetTractSize();
	V1
	virtual int GetTractCountX();
	virtual int GetTractCountZ();
};

struct IGridSource_006FEAD0 { V4 V4 V4 V1 V1 V1 virtual cISC4SimGrid_006FEAD0 *GetGrid(); };   // +0x3c
struct IObjRegistry_006FEAD0 { V16 V16 virtual IRef_006FEAD0 *Get(unsigned long id); };       // +0x80
struct IDemandSim_006FEAD0 { V4 V1 V1 virtual IRef_006FEAD0 *Get(unsigned long id, unsigned long arg); };   // +0x18
struct IMsgServer_006FEAD0 { V1 virtual void AddRef(); V1 V1 V1 virtual bool AddNotification(void *target, unsigned long id); };
struct ISimulator_006FEAD0 { V16 V1 V1 V1 virtual bool AddAgent(void *target, int interval, cRZString *name, int flags); };   // +0x4c
struct IStatistics_006FEAD0 { V4 V4 V4 V1 virtual bool Register(unsigned long id, int kind); };   // +0x34
struct IBudgetLine_006FEAD0 { V16 V1 V1 virtual void Set(int a, int b); };   // +0x48
struct IDepartment_006FEAD0
{
	V1 virtual void AddRef(); V1 V1 V1
	virtual void SetName(unsigned long group, unsigned long id);   // +0x14
	V4 V1
	virtual void SetPercentage(void *p, int b);                     // +0x2c
	V1
	virtual void SetThreshold(void *p);                             // +0x34
	V1 V1 V1
	virtual void SetFlags(int a, int b);                            // +0x44
	V1 V1
	virtual IBudgetLine_006FEAD0 *GetLine(int i);                            // +0x50
};
struct IBudgetSim_006FEAD0 { V16 V4 V4 V1 virtual IDepartment_006FEAD0 *GetDepartment(unsigned long id, unsigned long kind); };   // +0x64
struct ICity_006FEAD0 { V16 V16 V16 V4 virtual IRef_006FEAD0 *GetBudgetSimulator(); };   // +0xd0

void *G20NewArray_006FEAD0(unsigned n);

// the 0x44-byte sim grids (U8: 00A878C0, U16: 00A87D40, Float32: 00A87C20)
extern char VT_00a80784_006FEAD0[];
struct GridA_006FEAD0 { void *vt0; };
struct GridB_006FEAD0 { void *vt1; __forceinline GridB_006FEAD0() { vt1 = VT_00a80784_006FEAD0; } };
struct GridBase_006FEAD0 : GridA_006FEAD0, GridB_006FEAD0
{
	bool m8;
	int mC;
	unsigned m10;
	int m14;
	int m18;
	char pad_0x1c[0x38 - 0x1c];
	int m38, m3c, m40;
	void *operator new(unsigned n) { return G20NewArray_006FEAD0(n); }
};
extern char VT_00a878c0[], VT_00a878a4[], VT_00a87d40[], VT_00a87d24[], VT_00a87c20[], VT_00a87c04_006FEAD0[];
struct GridU8_006FEAD0 : GridBase_006FEAD0
{
	__forceinline GridU8_006FEAD0() { vt0 = VT_00a878c0; vt1 = VT_00a878a4; m8 = false; mC = 0; m10 = 0x49b9e602; m18 = 0; m38 = 0; m3c = 0; m40 = 0; }
};
struct GridU16_006FEAD0 : GridBase_006FEAD0
{
	__forceinline GridU16_006FEAD0() { vt0 = VT_00a87d40; vt1 = VT_00a87d24; m8 = false; mC = 0; m10 = 0x49b9e604; m18 = 0; m38 = 0; m3c = 0; m40 = 0; }
};
struct GridF32_006FEAD0 : GridBase_006FEAD0
{
	__forceinline GridF32_006FEAD0() { vt0 = VT_00a87c20; vt1 = VT_00a87c04_006FEAD0; m8 = false; mC = 0; m10 = 0x49b9e60a; m18 = 0; m38 = 0; m3c = 0; m40 = 0; }
};

struct SC4Rect_006FEAD0
{
	int x0, z0, x1, z1;
	__forceinline SC4Rect_006FEAD0() {}
	__forceinline SC4Rect_006FEAD0(int ax0, int az0, int ax1, int az1) : x0(ax0), z0(az0), x1(ax1), z1(az1) {}
	__forceinline void Set(int ax0, int az0, int ax1, int az1)
	{
		x0 = ax0;
		z0 = az0;
		x1 = ax1;
		z1 = az1;
	}
	__forceinline void Normalize_006FEAD0()
	{
		if (x1 < x0)
			x1 = x0;
		if (z1 < z0)
			z1 = z0;
	}
};

struct Region_006FEAD0
{
	unsigned char state;
	int a, b;
	int pad_0xc;
	SC4Rect_006FEAD0 rect;
	__forceinline bool Outside() const { return rect.x0 > 0 || rect.z0 > 0 || rect.x1 < 0 || rect.z1 < 0; }
	__forceinline void Check() { if (rect.x0 > 0 || rect.z0 > 0 || rect.x1 < 0 || rect.z1 < 0) state = 2; }
	__forceinline void Reset() { a = 0; b = 0; state = 0; if (rect.x0 > 0 || rect.z0 > 0 || rect.x1 < 0 || rect.z1 < 0) state = 2; }
};

struct GridVec_006FEAD0 { cISC4SimGrid_006FEAD0 **start, **finish, **eos; unsigned size() const { return finish - start; } };

extern bool DAT_00b4af8c_006FEAD0;
extern ICity_006FEAD0 *DAT_00b43cec_006FEAD0;
extern IObjRegistry_006FEAD0 *DAT_00b43d68_006FEAD0;
extern IRef_006FEAD0 *DAT_00b43d0c_006FEAD0;
extern IDemandSim_006FEAD0 *DAT_00b43d74_006FEAD0;
extern IMsgServer_006FEAD0 *DAT_00b43ccc_006FEAD0;
extern ISimulator_006FEAD0 *DAT_00b43d5c_006FEAD0;
extern IStatistics_006FEAD0 *DAT_00b43dc0_006FEAD0;
extern unsigned long DAT_00ab2b7c_006FEAD0[];
extern unsigned long DAT_00ab2ba4_006FEAD0[];
extern char DAT_00b0d440_006FEAD0[];

struct cSC4ResidentialSimulator_006FEAD0
{
	void *vt0;
	void *target;                    // +0x04 message target
	int m08;
	bool initialized;                // +0x0c
	bool tractsSet;                  // +0x0d
	char pad_0x0e[2];
	int m10;
	IMsgServer_006FEAD0 *messageServer;       // +0x14
	ICity_006FEAD0 *city;                     // +0x18
	IRef_006FEAD0 *obj1c;                     // +0x1c
	IObjRegistry_006FEAD0 *obj20;             // +0x20
	IRef_006FEAD0 *demand;                    // +0x24
	IGridSource_006FEAD0 *obj28;              // +0x28
	IRef_006FEAD0 *obj2c;                     // +0x2c
	IRef_006FEAD0 *obj30;                     // +0x30
	int proximitySize;               // +0x34
	cISC4SimGrid_006FEAD0 *proximity[3];      // +0x38
	int gridSize;                    // +0x44
	cISC4SimGrid_006FEAD0 *population[3];     // +0x48
	cISC4SimGrid_006FEAD0 *averageAge;        // +0x54
	GridVec_006FEAD0 vec58;                   // +0x58
	GridVec_006FEAD0 vec64;                   // +0x64
	cISC4SimGrid_006FEAD0 *schoolGrade;       // +0x70
	cISC4SimGrid_006FEAD0 *hospitalGrade;     // +0x74
	int tractSize;                   // +0x78
	cISC4SimGrid_006FEAD0 *eq[3];             // +0x7c
	cISC4SimGrid_006FEAD0 *hq[3];             // +0x88
	int fundingTicks;                // +0x94
	char pad_0x98[0xa4 - 0x98];
	int populationTotal;             // +0xa4
	int ma8;                         // +0xa8
	char pad_0xac[0xd0 - 0xac];
	IBudgetSim_006FEAD0 *budgetSim;           // +0xd0
	char pad_0xd4[4];
	int healthThreshold;             // +0xd8
	char pad_0xdc[0x120 - 0xdc];
	IDepartment_006FEAD0 *healthDept[2];      // +0x120
	int healthPct;                   // +0x128
	char pad_0x12c[0x138 - 0x12c];
	int eduThreshold;                // +0x138
	char pad_0x13c[0x180 - 0x13c];
	IDepartment_006FEAD0 *eduDept[2];         // +0x180
	int eduPct;                      // +0x188
	char pad_0x18c[0x194 - 0x18c];
	int ordinance194;                // +0x194
	int ordinance198;                // +0x198
	char pad_0x19c[0x328 - 0x19c];
	Region_006FEAD0 region;                   // +0x328
	int m348;                        // +0x348
	int m34c;                        // +0x34c
	int tunables;                    // +0x350

	void ReadSimulatorTunableValues_006FEAD0();                 // 0x006FBAB0
	void GetOrdinanceEffects_006FEAD0(int *a, int *b);          // 0x006FE0F0
	void ReadTunablePopulationValues_006FEAD0(int *values);     // 0x006FC0C0
	bool Init();
};

#pragma code_seg(".text$006FEAD0")
bool cSC4ResidentialSimulator_006FEAD0::Init()
{
	if (!DAT_00b4af8c_006FEAD0)
		DAT_00b4af8c_006FEAD0 = true;

	if (!city) { city = DAT_00b43cec_006FEAD0; ((IRef_006FEAD0 *)city)->AddRef(); }
	if (!obj20) { obj20 = DAT_00b43d68_006FEAD0; ((IRef_006FEAD0 *)obj20)->AddRef(); }
	if (!obj1c) { obj1c = DAT_00b43d0c_006FEAD0; obj1c->AddRef(); }
	if (!obj28)
	{
		obj28 = (IGridSource_006FEAD0 *)DAT_00b43d68_006FEAD0->Get(0x1010);
		((IRef_006FEAD0 *)obj28)->AddRef();
		obj2c = DAT_00b43d68_006FEAD0->Get(0x1020);
		obj2c->AddRef();
		obj30 = DAT_00b43d68_006FEAD0->Get(0x1030);
		obj30->AddRef();
	}
	if (!demand)
	{
		demand = DAT_00b43d74_006FEAD0->Get(0x1000, 0);
		if (!demand)
			return false;
		demand->AddRef();
	}
	if (!messageServer)
	{
		messageServer = DAT_00b43ccc_006FEAD0;
		if (!messageServer)
			return false;
		messageServer->AddRef();
		messageServer->AddNotification(&target, 0x99ef1142);
		messageServer->AddNotification(&target, 0x99ef1143);
	}
	if (!budgetSim)
	{
		budgetSim = (IBudgetSim_006FEAD0 *)city->GetBudgetSimulator();
		((IRef_006FEAD0 *)budgetSim)->AddRef();
	}
	ISimulator_006FEAD0 *simulator = DAT_00b43d5c_006FEAD0;
	if (!simulator)
		return false;
	cRZString name("cSC4ResidentialSimulator");
	simulator->AddAgent(&target, 0, &name, 2);
	simulator->AddAgent(&target, 10, &name, 2);
	simulator->AddAgent(&target, 6, &name, 2);
	simulator->AddAgent(&target, 4, &name, 2);

	IStatistics_006FEAD0 *stats = DAT_00b43dc0_006FEAD0;
	unsigned long id = 0xca545cca;
	int count = 9;
	do
	{
		stats->Register(id - 0x1f, 2);
		stats->Register(id, 2);
		++id;
	} while (--count);
	stats->Register(0x4a8a3fe2, 2);
	stats->Register(0x4a8a3fe5, 2);

	if (!tractsSet)
	{
		int size = obj28->GetGrid()->GetTractSize();
		gridSize = size;
		populationTotal = 0;
		ma8 = 0;
		tractSize = size;
		fundingTicks = 0;
		tractsSet = true;
	}
	if (!initialized)
	{
		ReadSimulatorTunableValues_006FEAD0();
		GetOrdinanceEffects_006FEAD0(&ordinance194, &ordinance198);
	}

	if (!proximity[2])
	{
		proximity[2] = (cISC4SimGrid_006FEAD0 *)new GridU8_006FEAD0;
		proximity[2]->AddRef();
		proximity[2]->Init();
		proximity[2]->SetTractSize(proximitySize);
		proximity[2]->SetInstanceID(0x49d5bc96);
	}
	if (!proximity[1])
	{
		proximity[1] = (cISC4SimGrid_006FEAD0 *)new GridU8_006FEAD0;
		proximity[1]->AddRef();
		proximity[1]->Init();
		proximity[1]->SetTractSize(proximitySize);
		proximity[1]->SetInstanceID(0x49d5bca6);
	}
	if (!proximity[0])
	{
		proximity[0] = (cISC4SimGrid_006FEAD0 *)new GridU8_006FEAD0;
		proximity[0]->AddRef();
		proximity[0]->Init();
		proximity[0]->SetTractSize(proximitySize);
		proximity[0]->SetInstanceID(0x49d5bcb7);
	}
	if (!population[0])
	{
		for (int i = 0; i < 3; i++)
		{
			population[i] = (cISC4SimGrid_006FEAD0 *)new GridU16_006FEAD0;
			population[i]->AddRef();
			population[i]->Init();
			population[i]->SetTractSize(gridSize);
			population[i]->SetInstanceID(0x69d5c2a0 + i);
		}
	}
	if (!averageAge)
	{
		averageAge = (cISC4SimGrid_006FEAD0 *)new GridU8_006FEAD0;
		averageAge->AddRef();
		averageAge->Init();
		averageAge->SetTractSize(gridSize);
		averageAge->SetInstanceID(0x69d5c303);
	}
	if (!*vec58.start)
	{
		for (unsigned i = 0; i < (unsigned)(vec58.finish - vec58.start); i++)
		{
			vec58.start[i] = (cISC4SimGrid_006FEAD0 *)new GridU8_006FEAD0;
			vec58.start[i]->AddRef();
			vec58.start[i]->Init();
			vec58.start[i]->SetTractSize(gridSize);
			vec58.start[i]->SetInstanceID(DAT_00ab2b7c_006FEAD0[i]);
		}
	}
	if (!*vec64.start)
	{
		for (unsigned i = 0; i < vec64.size(); i++)

		{
			vec64.start[i] = (cISC4SimGrid_006FEAD0 *)new GridU8_006FEAD0;
			vec64.start[i]->AddRef();
			vec64.start[i]->Init();
			vec64.start[i]->SetTractSize(gridSize);
			vec64.start[i]->SetInstanceID(DAT_00ab2ba4_006FEAD0[i]);
		}
	}
	if (!schoolGrade)
	{
		schoolGrade = (cISC4SimGrid_006FEAD0 *)new GridF32_006FEAD0;
		schoolGrade->AddRef();
		schoolGrade->Init();
		schoolGrade->SetTractSize(gridSize);
		schoolGrade->SetInstanceID(0x69d5c324);
	}
	if (!hospitalGrade)
	{
		hospitalGrade = (cISC4SimGrid_006FEAD0 *)new GridF32_006FEAD0;
		hospitalGrade->AddRef();
		hospitalGrade->Init();
		hospitalGrade->SetTractSize(gridSize);
		hospitalGrade->SetInstanceID(0x69d5c330);
	}
	if (!eq[0])
	{
		for (int i = 0; i < 3; i++)
		{
			eq[i] = (cISC4SimGrid_006FEAD0 *)new GridF32_006FEAD0;
			eq[i]->AddRef();
			eq[i]->Init();
			eq[i]->SetTractSize(tractSize);
			eq[i]->SetInstanceID(0x69d5c2d0 + i);
		}
	}
	if (!hq[0])
	{
		for (int i = 0; i < 3; i++)
		{
			hq[i] = (cISC4SimGrid_006FEAD0 *)new GridF32_006FEAD0;
			hq[i]->AddRef();
			hq[i]->Init();
			hq[i]->SetTractSize(tractSize);
			hq[i]->SetInstanceID(0x69d5c2e0 + i);
		}
	}

	if (!healthDept[0])
	{
		healthDept[0] = budgetSim->GetDepartment(0x09188f42, 0x6a357b7f);
		healthDept[0]->AddRef();
		healthDept[0]->SetName(0x6a3ff01c, 0xca493a56);
		healthDept[0]->SetThreshold(&healthThreshold);
		healthDept[0]->SetPercentage(&healthPct, 0);
	}
	if (!healthDept[1])
	{
		healthDept[1] = budgetSim->GetDepartment(0xaa538cb3, 0x6a357b7f);
		healthDept[1]->AddRef();
		healthDept[1]->SetName(0x6a3ff01c, 0xca538d98);
		healthDept[1]->SetThreshold(&healthThreshold);
		healthDept[1]->SetPercentage(DAT_00b0d440_006FEAD0, 0);
		healthDept[1]->SetFlags(1, 1);
		healthDept[1]->GetLine(1)->Set(1, 0);
	}
	if (!eduDept[0])
	{
		eduDept[0] = budgetSim->GetDepartment(0x09188f4c, 0x6a357b7f);
		eduDept[0]->AddRef();
		eduDept[0]->SetName(0x6a3ff01c, 0x6a493a66);
		eduDept[0]->SetThreshold(&eduThreshold);
		eduDept[0]->SetPercentage(&eduPct, 0);
	}
	if (!eduDept[1])
	{
		eduDept[1] = budgetSim->GetDepartment(0x4a538cc6, 0x6a357b7f);
		eduDept[1]->AddRef();
		eduDept[1]->SetName(0x6a3ff01c, 0x8a538dac);
		eduDept[1]->SetThreshold(&eduThreshold);
		eduDept[1]->SetPercentage(DAT_00b0d440_006FEAD0, 0);
		eduDept[1]->SetFlags(1, 1);
		eduDept[1]->GetLine(1)->Set(1, 0);
	}

	int maxZ = population[0]->GetTractCountZ() - 1;
	int maxX = population[0]->GetTractCountX() - 1;
	region.rect = SC4Rect_006FEAD0(0, 0, maxX, maxZ);
	if (region.rect.x1 < region.rect.x0)
		region.rect.x1 = region.rect.x0;
	if (region.rect.z1 < region.rect.z0)
		region.rect.z1 = region.rect.z0;
	region.a = 0;
	region.b = 0;
	region.state = 0;
	if (region.Outside())
		region.state = 2;

	ReadTunablePopulationValues_006FEAD0(&tunables);
	m348 = 0;
	m34c = 0;
	initialized = true;
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

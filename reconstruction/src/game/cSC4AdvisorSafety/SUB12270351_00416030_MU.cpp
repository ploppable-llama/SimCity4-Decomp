// Publishes the figures of the fire and police departments as global and local variables for the advisors.
#include <list>
#include <new>
#include <stddef.h>
#include "gzcom.h"

// cRZAutoRefCount.h with an operator=(T *) that reads the old pointer only after the compare (as in 00563970); with the
// form of the shared header the registers of both station loops change.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

struct cIGZFramework {
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030(); virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00416030 {
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00416030 { cIGZAllocatorService_00416030 *p; ~AllocHold_00416030(); };   // 0x411870
extern cIGZAllocatorService_00416030 *gOccupantListAllocService_00416030;   // 0xB207E4

template <class T> class ListAlloc_00416030
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00416030<U> other; };
	ListAlloc_00416030() {}
	ListAlloc_00416030(const ListAlloc_00416030 &) {}
	template <class U> ListAlloc_00416030(const ListAlloc_00416030<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00416030 *Service_00416030()
	{
		if (gOccupantListAllocService_00416030 == 0)
		{
			AllocHold_00416030 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_00416030 = hold.p;
		}
		return gOccupantListAllocService_00416030;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00416030()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00416030()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00416030<T> &, const ListAlloc_00416030<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00416030<T> &, const ListAlloc_00416030<U> &) { return false; }

class cISC4AdviceSubject_00416030 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030(); virtual void vfn_0x14_00416030(); virtual void vfn_0x18_00416030();
	virtual void SetObject(cIGZUnknown *object);   // +0x1c
};
class cIGZCOM
{
public:
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0c
};
cIGZCOM *GZCOM();                                    // 0x90DDF1
class cISC4GlobalVariables_00416030
{
public:
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030(); virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030(); virtual void vfn_0x14_00416030(); virtual void vfn_0x18_00416030(); virtual void vfn_0x1c_00416030(); virtual void vfn_0x20_00416030(); virtual void vfn_0x24_00416030(); virtual void vfn_0x28_00416030(); virtual void vfn_0x2c_00416030(); virtual void vfn_0x30_00416030();
	virtual void SetGlobal(const char *name, double value);   // +0x34
	virtual void SetLocal(const char *name, double value, cISC4AdviceSubject_00416030 *context);   // +0x38
};
class cISC4DepartmentBudget_00416030
{
public:
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030(); virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030(); virtual void vfn_0x14_00416030(); virtual void vfn_0x18_00416030(); virtual void vfn_0x1c_00416030(); virtual void vfn_0x20_00416030(); virtual void vfn_0x24_00416030();
	virtual const float &GetFundingPercentage();   // +0x28
};
class cISC4BudgetSimulator_00416030
{
public:
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030(); virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030(); virtual void vfn_0x14_00416030(); virtual void vfn_0x18_00416030(); virtual void vfn_0x1c_00416030(); virtual void vfn_0x20_00416030(); virtual void vfn_0x24_00416030(); virtual void vfn_0x28_00416030(); virtual void vfn_0x2c_00416030(); virtual void vfn_0x30_00416030(); virtual void vfn_0x34_00416030(); virtual void vfn_0x38_00416030(); virtual void vfn_0x3c_00416030(); virtual void vfn_0x40_00416030(); virtual void vfn_0x44_00416030(); virtual void vfn_0x48_00416030(); virtual void vfn_0x4c_00416030(); virtual void vfn_0x50_00416030(); virtual void vfn_0x54_00416030(); virtual void vfn_0x58_00416030(); virtual void vfn_0x5c_00416030(); virtual void vfn_0x60_00416030(); virtual void vfn_0x64_00416030(); virtual void vfn_0x68_00416030(); virtual void vfn_0x6c_00416030();
	virtual cISC4DepartmentBudget_00416030 *GetDepartmentBudget(uint32_t id);   // +0x70
};
class cISC4FlammabilitySimulator_00416030
{
public:
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030(); virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030(); virtual void vfn_0x14_00416030(); virtual void vfn_0x18_00416030(); virtual void vfn_0x1c_00416030();
	virtual uint8_t GetAverageFlammability();   // +0x20
};
class cISC4Occupant_00416030 : public cIGZUnknown
{
};
typedef std::list<cISC4Occupant_00416030 *, ListAlloc_00416030<cISC4Occupant_00416030 *> > OccupantList_00416030;
class cISC4FireProtectionSimulator_00416030
{
public:
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030(); virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030(); virtual void vfn_0x14_00416030(); virtual void vfn_0x18_00416030(); virtual void vfn_0x1c_00416030();
	virtual void GetStationFunding(cISC4Occupant_00416030 *station, int *amount, float *fraction);   // +0x20
	virtual void vfn_0x24_00416030(); virtual void vfn_0x28_00416030(); virtual void vfn_0x2c_00416030(); virtual void vfn_0x30_00416030(); virtual void vfn_0x34_00416030(); virtual void vfn_0x38_00416030(); virtual void vfn_0x3c_00416030(); virtual void vfn_0x40_00416030(); virtual void vfn_0x44_00416030(); virtual void vfn_0x48_00416030();
	virtual float GetAverageCoverage();   // +0x4c
	virtual const float &GetPercentCoverage();   // +0x50
	virtual void vfn_0x54_00416030();
	virtual void GetFireStations(OccupantList_00416030 &stations);   // +0x58
	virtual uint32_t GetFireStationCount();   // +0x5c
};
class cISC4PoliceSimulator_00416030
{
public:
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030(); virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030(); virtual void vfn_0x14_00416030(); virtual void vfn_0x18_00416030();
	virtual void GetStationFunding(cISC4Occupant_00416030 *station, int *amount, float *fraction);   // +0x1c
	virtual void vfn_0x20_00416030(); virtual void vfn_0x24_00416030(); virtual void vfn_0x28_00416030(); virtual void vfn_0x2c_00416030(); virtual void vfn_0x30_00416030(); virtual void vfn_0x34_00416030(); virtual void vfn_0x38_00416030(); virtual void vfn_0x3c_00416030(); virtual void vfn_0x40_00416030(); virtual void vfn_0x44_00416030();
	virtual float GetAverageCoverage();   // +0x48
	virtual const float &GetPercentCoverage();   // +0x4c
	virtual void vfn_0x50_00416030();
	virtual void GetPoliceStations(OccupantList_00416030 &stations);   // +0x54
	virtual void vfn_0x58_00416030(); virtual void vfn_0x5c_00416030();
	virtual uint32_t GetPoliceStationCount();   // +0x60
	virtual void vfn_0x64_00416030(); virtual void vfn_0x68_00416030(); virtual void vfn_0x6c_00416030(); virtual void vfn_0x70_00416030();
	virtual int GetJailCapacity();   // +0x74
	virtual void vfn_0x78_00416030(); virtual void vfn_0x7c_00416030(); virtual void vfn_0x80_00416030(); virtual void vfn_0x84_00416030(); virtual void vfn_0x88_00416030();
	virtual uint32_t GetJailCount();   // +0x8c
};
class cISC4Lot_00416030
{
public:
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030(); virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030(); virtual void vfn_0x14_00416030(); virtual void vfn_0x18_00416030(); virtual void vfn_0x1c_00416030(); virtual void vfn_0x20_00416030(); virtual void vfn_0x24_00416030(); virtual void vfn_0x28_00416030(); virtual void vfn_0x2c_00416030(); virtual void vfn_0x30_00416030(); virtual void vfn_0x34_00416030(); virtual void vfn_0x38_00416030(); virtual void vfn_0x3c_00416030(); virtual void vfn_0x40_00416030(); virtual void vfn_0x44_00416030(); virtual void vfn_0x48_00416030(); virtual void vfn_0x4c_00416030(); virtual void vfn_0x50_00416030(); virtual void vfn_0x54_00416030(); virtual void vfn_0x58_00416030(); virtual void vfn_0x5c_00416030(); virtual void vfn_0x60_00416030(); virtual void vfn_0x64_00416030(); virtual void vfn_0x68_00416030(); virtual void vfn_0x6c_00416030();
	virtual bool HasRoadAccess();   // +0x70
};
class cISC4LotManager_00416030
{
public:
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030(); virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030(); virtual void vfn_0x14_00416030(); virtual void vfn_0x18_00416030(); virtual void vfn_0x1c_00416030(); virtual void vfn_0x20_00416030(); virtual void vfn_0x24_00416030(); virtual void vfn_0x28_00416030(); virtual void vfn_0x2c_00416030(); virtual void vfn_0x30_00416030(); virtual void vfn_0x34_00416030();
	virtual cISC4Lot_00416030 *GetOccupantLot(cISC4Occupant_00416030 *occupant);   // +0x38
};
class cISC4OccupantManager_00416030
{
public:
	virtual void vfn_0x00_00416030(); virtual void vfn_0x04_00416030(); virtual void vfn_0x08_00416030(); virtual void vfn_0x0c_00416030(); virtual void vfn_0x10_00416030(); virtual void vfn_0x14_00416030(); virtual void vfn_0x18_00416030(); virtual void vfn_0x1c_00416030(); virtual void vfn_0x20_00416030(); virtual void vfn_0x24_00416030(); virtual void vfn_0x28_00416030(); virtual void vfn_0x2c_00416030(); virtual void vfn_0x30_00416030(); virtual void vfn_0x34_00416030(); virtual void vfn_0x38_00416030(); virtual void vfn_0x3c_00416030(); virtual void vfn_0x40_00416030(); virtual void vfn_0x44_00416030(); virtual void vfn_0x48_00416030(); virtual void vfn_0x4c_00416030(); virtual void vfn_0x50_00416030(); virtual void vfn_0x54_00416030(); virtual void vfn_0x58_00416030(); virtual void vfn_0x5c_00416030(); virtual void vfn_0x60_00416030(); virtual void vfn_0x64_00416030(); virtual void vfn_0x68_00416030(); virtual void vfn_0x6c_00416030(); virtual void vfn_0x70_00416030(); virtual void vfn_0x74_00416030(); virtual void vfn_0x78_00416030(); virtual void vfn_0x7c_00416030(); virtual void vfn_0x80_00416030(); virtual void vfn_0x84_00416030(); virtual void vfn_0x88_00416030(); virtual void vfn_0x8c_00416030(); virtual void vfn_0x90_00416030(); virtual void vfn_0x94_00416030(); virtual void vfn_0x98_00416030(); virtual void vfn_0x9c_00416030(); virtual void vfn_0xa0_00416030(); virtual void vfn_0xa4_00416030(); virtual void vfn_0xa8_00416030(); virtual void vfn_0xac_00416030(); virtual void vfn_0xb0_00416030(); virtual void vfn_0xb4_00416030(); virtual void vfn_0xb8_00416030(); virtual void vfn_0xbc_00416030();
	virtual void ReleaseOccupantList(OccupantList_00416030 &occupants);   // +0xc0
};
extern cISC4GlobalVariables_00416030 *gGlobalVariables_00416030;        // 0xB207C0
extern cISC4LotManager_00416030 *gLotManager_00416030;                  // 0xB43D08
extern cISC4OccupantManager_00416030 *gOccupantManager_00416030;        // 0xB43D0C
extern cISC4BudgetSimulator_00416030 *gBudgetSimulator_00416030;        // 0xB43D64
extern cISC4FireProtectionSimulator_00416030 *gFireProtectionSimulator_00416030;            // 0xB43D78
extern cISC4FlammabilitySimulator_00416030 *gFlammabilitySimulator_00416030;   // 0xB43D7C
extern cISC4PoliceSimulator_00416030 *gPoliceSimulator_00416030;        // 0xB43D98

class cSC4AdvisorSafety_00416030
{
public:
	void update_occupant_variables();
};

#pragma code_seg(".text$00416030")
void cSC4AdvisorSafety_00416030::update_occupant_variables()
{
	cISC4OccupantManager_00416030 *occupantManager = gOccupantManager_00416030;
	cISC4GlobalVariables_00416030 *variables = gGlobalVariables_00416030;
	cRZAutoRefCount<cIGZUnknown> object;
	cRZAutoRefCount<cISC4AdviceSubject_00416030> context;

	variables->SetGlobal("g_fire_funding_p", gBudgetSimulator_00416030->GetDepartmentBudget(0x28f55a9f)->GetFundingPercentage() * 100.0f);
	variables->SetGlobal("g_fire_station_count", gFireProtectionSimulator_00416030->GetFireStationCount());
	variables->SetGlobal("ga_flammability", gFlammabilitySimulator_00416030->GetAverageFlammability());
	variables->SetGlobal("ga_fire_coverage", gFireProtectionSimulator_00416030->GetAverageCoverage());
	variables->SetGlobal("g_fire_coverage_p", gFireProtectionSimulator_00416030->GetPercentCoverage() * 100.0f);

	OccupantList_00416030 fireStations;
	cISC4FireProtectionSimulator_00416030 *fireSimulator = gFireProtectionSimulator_00416030;
	fireSimulator->GetFireStations(fireStations);
	float lowestFunding = 100.0f;
	{
		cISC4Occupant_00416030 *lowestFunded = 0;
		cISC4Occupant_00416030 *withoutRoad = 0;
		float funding;   // set in the loop: the original stores 0 before it reads the station (004161B1, 004164DB)
		OccupantList_00416030::iterator it = fireStations.begin();
		while (it != fireStations.end())
		{
			funding = 0.0f;
			int amount;
			cISC4Occupant_00416030 *station = *it;
			fireSimulator->GetStationFunding(station, &amount, &funding);
			if (funding < lowestFunding)
			{
				lowestFunding = funding;
				lowestFunded = station;
			}
			if (!withoutRoad)
			{
				cISC4Lot_00416030 *lot = gLotManager_00416030->GetOccupantLot(station);
				if (lot && !lot->HasRoadAccess())
					withoutRoad = station;
			}
			++it;
		}
		occupantManager->ReleaseOccupantList(fireStations);
		context = 0;
		if (lowestFunded)
		{
			lowestFunded->QueryInterface(1, object.AsPPVoid());
			GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, context.AsPPVoid());
			context->SetObject(object);
		}
		variables->SetLocal("l_fire_funding_p", lowestFunding * 100.0f, context);
		context = 0;
		if (withoutRoad)
		{
			withoutRoad->QueryInterface(1, object.AsPPVoid());
			GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, context.AsPPVoid());
			context->SetObject(object);
		}
		variables->SetLocal("l_fire_station_no_roads", withoutRoad != 0, context);
	}
	variables->SetGlobal("g_police_funding_p", gBudgetSimulator_00416030->GetDepartmentBudget(0xa2963983)->GetFundingPercentage() * 100.0f);
	variables->SetGlobal("g_jail_capacity", gPoliceSimulator_00416030->GetJailCapacity());
	variables->SetGlobal("g_police_station_count", gPoliceSimulator_00416030->GetPoliceStationCount());
	variables->SetGlobal("g_jail_count", gPoliceSimulator_00416030->GetJailCount());
	variables->SetGlobal("ga_police_coverage", gPoliceSimulator_00416030->GetAverageCoverage());
	variables->SetGlobal("g_police_coverage_p", gPoliceSimulator_00416030->GetPercentCoverage() * 100.0f);

	OccupantList_00416030 policeStations;
	cISC4PoliceSimulator_00416030 *policeSimulator = gPoliceSimulator_00416030;
	policeSimulator->GetPoliceStations(policeStations);
	lowestFunding = 100.0f;
	{
		cISC4Occupant_00416030 *lowestFunded = 0;
		cISC4Occupant_00416030 *withoutRoad = 0;
		float funding;
		OccupantList_00416030::iterator it = policeStations.begin();
		while (it != policeStations.end())
		{
			funding = 0.0f;
			int amount;
			cISC4Occupant_00416030 *station = *it;
			policeSimulator->GetStationFunding(station, &amount, &funding);
			if (funding < lowestFunding)
			{
				lowestFunding = funding;
				lowestFunded = station;
			}
			if (!withoutRoad)
			{
				cISC4Lot_00416030 *lot = gLotManager_00416030->GetOccupantLot(station);
				if (lot && !lot->HasRoadAccess())
					withoutRoad = station;
			}
			++it;
		}
		occupantManager->ReleaseOccupantList(policeStations);
		context = 0;
		if (lowestFunded)
		{
			lowestFunded->QueryInterface(1, object.AsPPVoid());
			GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, context.AsPPVoid());
			context->SetObject(object);
		}
		variables->SetLocal("l_police_funding_p", lowestFunding * 100.0f, context);
		context = 0;
		if (withoutRoad)
		{
			withoutRoad->QueryInterface(1, object.AsPPVoid());
			GZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, context.AsPPVoid());
			context->SetObject(object);
		}
		variables->SetLocal("l_police_no_roads", withoutRoad != 0, context);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

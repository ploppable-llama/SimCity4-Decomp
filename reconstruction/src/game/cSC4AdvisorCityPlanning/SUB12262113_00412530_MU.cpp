#include <new>
#include <list>
#include "cRZAutoRefCount.h"
#include "gzcom.h"

class cIGZAllocatorService_00412530 : public cIGZUnknown
{
public:
	virtual void *Allocate(uint32_t size) = 0;   // +0x0C
	virtual void Deallocate(void *p) = 0;        // +0x10
};
class cIGZCityLocation_00412530 : public cIGZUnknown
{
public:
	virtual void SetPosition(float x, float z) = 0;   // +0x0C
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0C
};
cIGZCOM *RZGetCOM_00412530();   // 0x0090DDF1

struct cAllocatorServiceHolder_00412530
{
	cIGZAllocatorService_00412530 *p;
	cAllocatorServiceHolder_00412530() : p(0) {}
	~cAllocatorServiceHolder_00412530();   // 0x00411870
};
// list allocator of the game's containers: the framework's allocator service, looked up once per element type
template <class T, cIGZAllocatorService_00412530 *&sService> class ListAlloc_00412530
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00412530<U, sService> other; };
	ListAlloc_00412530() {}
	ListAlloc_00412530(const ListAlloc_00412530 &) {}
	template <class U> ListAlloc_00412530(const ListAlloc_00412530<U, sService> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00412530 *Service_00412530()
	{
		if (sService == 0)
		{
			cAllocatorServiceHolder_00412530 hold;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			sService = hold.p;
		}
		return sService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00412530()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00412530()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U, cIGZAllocatorService_00412530 *&s> inline bool operator==(const ListAlloc_00412530<T, s> &, const ListAlloc_00412530<U, s> &) { return true; }
template <class T, class U, cIGZAllocatorService_00412530 *&s> inline bool operator!=(const ListAlloc_00412530<T, s> &, const ListAlloc_00412530<U, s> &) { return false; }

class cISC4NeighborConnection_00412530 : public cIGZUnknown {};
class cISC4RegionalCity_00412530 : public cIGZUnknown {};
extern cIGZAllocatorService_00412530 *gConnectionListAllocator_00412530;   // 0x00B207DC
extern cIGZAllocatorService_00412530 *gCityListAllocator_00412530;         // 0x00B207E0
typedef std::list<cRZAutoRefCount<cISC4NeighborConnection_00412530>, ListAlloc_00412530<cRZAutoRefCount<cISC4NeighborConnection_00412530>, gConnectionListAllocator_00412530> > tConnectionList_00412530;
typedef std::list<cRZAutoRefCount<cISC4RegionalCity_00412530>, ListAlloc_00412530<cRZAutoRefCount<cISC4RegionalCity_00412530>, gCityListAllocator_00412530> > tCityList_00412530;

class cISC4AdvisorScript_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530(); virtual void vfn_0x18_00412530(); virtual void vfn_0x1C_00412530(); virtual void vfn_0x20_00412530();
	virtual void vfn_0x24_00412530(); virtual void vfn_0x28_00412530(); virtual void vfn_0x2C_00412530(); virtual void vfn_0x30_00412530();
	virtual void SetGlobal(const char *name, double value);   // +0x34
	virtual void SetLocated(const char *name, double value, cIGZCityLocation_00412530 *location);   // +0x38
};
class cISC4ResidentialSimulator_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530(); virtual void vfn_0x18_00412530(); virtual void vfn_0x1C_00412530();
	virtual char GetMayorRating();   // +0x20
	virtual char GetHighestMayorRating(int *position);   // +0x24
	virtual char GetLowestMayorRating(int *position);   // +0x28
};
class cISC4Demand_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530(); virtual void vfn_0x18_00412530(); virtual void vfn_0x1C_00412530();
	virtual double QuerySupplyValue();   // +0x20
	virtual double QueryDemandValue();   // +0x24
	virtual void vfn_0x28_00412530(); virtual void vfn_0x2C_00412530();
	virtual double QueryActiveDemandValue();   // +0x30
	virtual void vfn_0x34_00412530(); virtual void vfn_0x38_00412530(); virtual void vfn_0x3C_00412530(); virtual void vfn_0x40_00412530(); virtual void vfn_0x44_00412530(); virtual void vfn_0x48_00412530();
	virtual void vfn_0x4C_00412530(); virtual void vfn_0x50_00412530(); virtual void vfn_0x54_00412530(); virtual void vfn_0x58_00412530(); virtual void vfn_0x5C_00412530(); virtual void vfn_0x60_00412530();
	virtual void vfn_0x64_00412530();
	virtual const float *GetDemandCap();   // +0x68
};
class cISC4DemandSimulator_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530();
	virtual cISC4Demand_00412530 *GetDemand(int id, int scope);   // +0x18
	virtual void vfn_0x1C_00412530(); virtual void vfn_0x20_00412530();
	virtual uint32_t GetJobsBySensus(int id);   // +0x24
	virtual double GetNeutralTaxRate();   // +0x28
};
class cISC4ZoneManager_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530();
	virtual int GetZoneCount(int zone);   // +0x18
};
class cISC4NetworkManager_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530(); virtual void vfn_0x18_00412530(); virtual void vfn_0x1C_00412530(); virtual void vfn_0x20_00412530();
	virtual void vfn_0x24_00412530(); virtual void vfn_0x28_00412530(); virtual void vfn_0x2C_00412530(); virtual void vfn_0x30_00412530(); virtual void vfn_0x34_00412530(); virtual void vfn_0x38_00412530();
	virtual void vfn_0x3C_00412530(); virtual void vfn_0x40_00412530();
	virtual void GetNeighborConnections(int network, tConnectionList_00412530 &connections);   // +0x44
	virtual void vfn_0x48_00412530(); virtual void vfn_0x4C_00412530();
	virtual void GetAdjacentCities(tCityList_00412530 &cities, int scope);   // +0x50
	virtual void GetConnectedCities(tCityList_00412530 &cities, int scope);   // +0x54
	virtual void GetIndirectlyConnectedCities(tCityList_00412530 &cities, int scope);   // +0x58
};
class cISC4TerrainInfo_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530(); virtual void vfn_0x18_00412530(); virtual void vfn_0x1C_00412530(); virtual void vfn_0x20_00412530();
	virtual void vfn_0x24_00412530(); virtual void vfn_0x28_00412530(); virtual void vfn_0x2C_00412530(); virtual void vfn_0x30_00412530(); virtual void vfn_0x34_00412530(); virtual void vfn_0x38_00412530();
	virtual uint8_t HasSea();   // +0x3C
};
class cISC4City_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530(); virtual void vfn_0x18_00412530(); virtual void vfn_0x1C_00412530(); virtual void vfn_0x20_00412530();
	virtual void vfn_0x24_00412530(); virtual void vfn_0x28_00412530(); virtual void vfn_0x2C_00412530(); virtual void vfn_0x30_00412530(); virtual void vfn_0x34_00412530(); virtual void vfn_0x38_00412530();
	virtual void vfn_0x3C_00412530(); virtual void vfn_0x40_00412530(); virtual void vfn_0x44_00412530(); virtual void vfn_0x48_00412530(); virtual void vfn_0x4C_00412530(); virtual void vfn_0x50_00412530();
	virtual void vfn_0x54_00412530(); virtual void vfn_0x58_00412530(); virtual void vfn_0x5C_00412530(); virtual void vfn_0x60_00412530(); virtual void vfn_0x64_00412530(); virtual void vfn_0x68_00412530();
	virtual void vfn_0x6C_00412530(); virtual void vfn_0x70_00412530(); virtual void vfn_0x74_00412530(); virtual void vfn_0x78_00412530(); virtual void vfn_0x7C_00412530(); virtual void vfn_0x80_00412530();
	virtual void vfn_0x84_00412530(); virtual void vfn_0x88_00412530(); virtual void vfn_0x8C_00412530(); virtual void vfn_0x90_00412530(); virtual void vfn_0x94_00412530(); virtual void vfn_0x98_00412530();
	virtual void vfn_0x9C_00412530(); virtual void vfn_0xA0_00412530(); virtual void vfn_0xA4_00412530(); virtual void vfn_0xA8_00412530(); virtual void vfn_0xAC_00412530(); virtual void vfn_0xB0_00412530();
	virtual void vfn_0xB4_00412530(); virtual void vfn_0xB8_00412530(); virtual void vfn_0xBC_00412530(); virtual void vfn_0xC0_00412530(); virtual void vfn_0xC4_00412530(); virtual void vfn_0xC8_00412530();
	virtual void vfn_0xCC_00412530(); virtual void vfn_0xD0_00412530(); virtual void vfn_0xD4_00412530(); virtual void vfn_0xD8_00412530(); virtual void vfn_0xDC_00412530(); virtual void vfn_0xE0_00412530();
	virtual void vfn_0xE4_00412530(); virtual void vfn_0xE8_00412530(); virtual void vfn_0xEC_00412530(); virtual void vfn_0xF0_00412530(); virtual void vfn_0xF4_00412530(); virtual void vfn_0xF8_00412530();
	virtual void vfn_0xFC_00412530(); virtual void vfn_0x100_00412530(); virtual void vfn_0x104_00412530(); virtual void vfn_0x108_00412530(); virtual void vfn_0x10C_00412530(); virtual void vfn_0x110_00412530();
	virtual void vfn_0x114_00412530(); virtual void vfn_0x118_00412530(); virtual void vfn_0x11C_00412530(); virtual void vfn_0x120_00412530(); virtual void vfn_0x124_00412530(); virtual void vfn_0x128_00412530();
	virtual void vfn_0x12C_00412530();
	virtual cISC4TerrainInfo_00412530 *GetSeaportDeveloper();   // +0x130
	virtual void vfn_0x134_00412530(); virtual void vfn_0x138_00412530(); virtual void vfn_0x13C_00412530(); virtual void vfn_0x140_00412530(); virtual void vfn_0x144_00412530(); virtual void vfn_0x148_00412530();
	virtual void vfn_0x14C_00412530(); virtual void vfn_0x150_00412530(); virtual void vfn_0x154_00412530(); virtual void vfn_0x158_00412530(); virtual void vfn_0x15C_00412530(); virtual void vfn_0x160_00412530();
	virtual float SizeX();   // +0x164
	virtual float SizeZ();   // +0x168
};
class cISC4DemandExtrapolation_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530(); virtual void vfn_0x18_00412530(); virtual void vfn_0x1C_00412530(); virtual void vfn_0x20_00412530();
	virtual int GetPreviousDemand(int id);   // +0x24
	virtual void vfn_0x28_00412530(); virtual void vfn_0x2C_00412530(); virtual void vfn_0x30_00412530(); virtual void vfn_0x34_00412530(); virtual void vfn_0x38_00412530(); virtual void vfn_0x3C_00412530();
	virtual void vfn_0x40_00412530();
	virtual int GetExtrapolatedDemand(int id);   // +0x44
};
class cISC4App_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530(); virtual void vfn_0x18_00412530(); virtual void vfn_0x1C_00412530(); virtual void vfn_0x20_00412530();
	virtual void vfn_0x24_00412530(); virtual void vfn_0x28_00412530(); virtual void vfn_0x2C_00412530(); virtual void vfn_0x30_00412530(); virtual void vfn_0x34_00412530(); virtual void vfn_0x38_00412530();
	virtual void vfn_0x3C_00412530(); virtual void vfn_0x40_00412530(); virtual void vfn_0x44_00412530(); virtual void vfn_0x48_00412530(); virtual void vfn_0x4C_00412530(); virtual void vfn_0x50_00412530();
	virtual void vfn_0x54_00412530(); virtual void vfn_0x58_00412530(); virtual void vfn_0x5C_00412530(); virtual void vfn_0x60_00412530(); virtual void vfn_0x64_00412530(); virtual void vfn_0x68_00412530();
	virtual void vfn_0x6C_00412530(); virtual void vfn_0x70_00412530(); virtual void vfn_0x74_00412530(); virtual void vfn_0x78_00412530(); virtual void vfn_0x7C_00412530(); virtual void vfn_0x80_00412530();
	virtual void vfn_0x84_00412530(); virtual void vfn_0x88_00412530(); virtual void vfn_0x8C_00412530();
	virtual cISC4DemandExtrapolation_00412530 *GetRegionalCity();   // +0x90
};
class cISTETerrain_00412530 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00412530(); virtual void vfn_0x10_00412530(); virtual void vfn_0x14_00412530(); virtual void vfn_0x18_00412530(); virtual void vfn_0x1C_00412530(); virtual void vfn_0x20_00412530();
	virtual void vfn_0x24_00412530(); virtual void vfn_0x28_00412530(); virtual void vfn_0x2C_00412530(); virtual void vfn_0x30_00412530(); virtual void vfn_0x34_00412530(); virtual void vfn_0x38_00412530();
	virtual void vfn_0x3C_00412530(); virtual void vfn_0x40_00412530(); virtual void vfn_0x44_00412530(); virtual void vfn_0x48_00412530(); virtual void vfn_0x4C_00412530(); virtual void vfn_0x50_00412530();
	virtual void vfn_0x54_00412530(); virtual void vfn_0x58_00412530(); virtual void vfn_0x5C_00412530(); virtual void vfn_0x60_00412530(); virtual void vfn_0x64_00412530(); virtual void vfn_0x68_00412530();
	virtual void vfn_0x6C_00412530(); virtual void vfn_0x70_00412530(); virtual void vfn_0x74_00412530(); virtual void vfn_0x78_00412530(); virtual void vfn_0x7C_00412530(); virtual void vfn_0x80_00412530();
	virtual void vfn_0x84_00412530(); virtual void vfn_0x88_00412530(); virtual void vfn_0x8C_00412530(); virtual void vfn_0x90_00412530(); virtual void vfn_0x94_00412530(); virtual void vfn_0x98_00412530();
	virtual void vfn_0x9C_00412530(); virtual void vfn_0xA0_00412530(); virtual void vfn_0xA4_00412530(); virtual void vfn_0xA8_00412530(); virtual void vfn_0xAC_00412530(); virtual void vfn_0xB0_00412530();
	virtual void vfn_0xB4_00412530(); virtual void vfn_0xB8_00412530(); virtual void vfn_0xBC_00412530(); virtual void vfn_0xC0_00412530(); virtual void vfn_0xC4_00412530(); virtual void vfn_0xC8_00412530();
	virtual void vfn_0xCC_00412530(); virtual void vfn_0xD0_00412530(); virtual void vfn_0xD4_00412530();
	virtual int NumberOfWaterVertices();   // +0xD8
};
extern cISC4City_00412530 *gCity_00412530;                                 // 0x00B43CEC
extern cISC4ZoneManager_00412530 *gZoneManager_00412530;                   // 0x00B43D14
extern cISC4AdvisorScript_00412530 *gAdvisorScript_00412530;               // 0x00B207C0
extern cISC4ResidentialSimulator_00412530 *gResidentialSimulator_00412530; // 0x00B43D60
extern cISC4DemandSimulator_00412530 *gDemandSimulator_00412530;           // 0x00B43D74
extern cISC4NetworkManager_00412530 *gNetworkManager_00412530;             // 0x00B43D8C
extern cISC4App_00412530 *gSC4App_00412530;                                // 0x00B43C94
extern cISTETerrain_00412530 *gTerrain_00412530;                           // 0x00B43CF4

class cSC4AdvisorCityPlanning_00412530
{
public:
	void update_occupant_variables_00412530();   // 0x00411BC0
	void update_variables();
};

#pragma code_seg(".text$00412530")
void cSC4AdvisorCityPlanning_00412530::update_variables()
{
	cISC4City_00412530 *city = gCity_00412530;
	cISC4ZoneManager_00412530 *zones = gZoneManager_00412530;
	cISC4AdvisorScript_00412530 *script = gAdvisorScript_00412530;
	cRZAutoRefCount<cIGZCityLocation_00412530> location;
	cISC4DemandSimulator_00412530 *demand = gDemandSimulator_00412530;
	int position[2];

	script->SetGlobal("ga_mayor_rating", gResidentialSimulator_00412530->GetMayorRating());

	char rating = gResidentialSimulator_00412530->GetLowestMayorRating(position);
	RZGetCOM_00412530()->GetClassObject(0x6A26D049, 0x6A26D050, location.AsPPVoid());
	location->SetPosition((float)position[0], (float)position[1]);
	script->SetLocated("l_mayor_rating_l", rating, location);

	rating = gResidentialSimulator_00412530->GetHighestMayorRating(position);
	RZGetCOM_00412530()->GetClassObject(0x6A26D049, 0x6A26D050, location.AsPPVoid());
	location->SetPosition((float)position[0], (float)position[1]);
	script->SetLocated("l_mayor_rating_h", rating, location);

	double cityResidential = demand->GetDemand(0x1001, 0)->QuerySupplyValue();
	double cityCommercial = demand->GetDemand(0x3001, 0)->QuerySupplyValue();
	double cityIndustrial = demand->GetDemand(0x4001, 0)->QuerySupplyValue();
	script->SetGlobal("g_city_r_population", cityResidential);
	script->SetGlobal("g_city_c_population", cityCommercial);
	script->SetGlobal("g_city_i_population", cityIndustrial);
	script->SetGlobal("g_city_rci_population", cityIndustrial + cityCommercial + cityResidential);
	script->SetGlobal("g_city_r1_population", demand->GetDemand(0x1011, 0)->QuerySupplyValue());
	script->SetGlobal("g_city_r2_population", demand->GetDemand(0x1021, 0)->QuerySupplyValue());
	script->SetGlobal("g_city_r3_population", demand->GetDemand(0x1031, 0)->QuerySupplyValue());
	script->SetGlobal("g_city_ir_population", demand->GetJobsBySensus(0x4101));
	script->SetGlobal("g_city_id_population", demand->GetJobsBySensus(0x4201));
	script->SetGlobal("g_city_im_population", demand->GetJobsBySensus(0x4301));
	script->SetGlobal("g_city_iht_population", demand->GetJobsBySensus(0x4401));
	script->SetGlobal("g_city_co3_population", demand->GetJobsBySensus(0x3331));
	script->SetGlobal("g_city_co2_population", demand->GetJobsBySensus(0x3321));
	script->SetGlobal("g_city_cs1_population", demand->GetJobsBySensus(0x3111));
	script->SetGlobal("g_city_cs2_population", demand->GetJobsBySensus(0x3121));
	script->SetGlobal("g_city_cs3_population", demand->GetJobsBySensus(0x3131));

	double regionResidential = demand->GetDemand(0x1001, 0x20000)->QuerySupplyValue();
	double regionCommercial = demand->GetDemand(0x3001, 0x20000)->QuerySupplyValue();
	double regionIndustrial = demand->GetDemand(0x4001, 0x20000)->QuerySupplyValue();
	script->SetGlobal("g_region_r_population", regionResidential);
	script->SetGlobal("g_region_c_population", regionCommercial);
	script->SetGlobal("g_region_i_population", regionIndustrial);
	script->SetGlobal("g_region_rci_population", regionIndustrial + regionCommercial + regionResidential);
	script->SetGlobal("g_city_workforce_population", demand->GetDemand(0x2100, 0)->QuerySupplyValue());
	script->SetGlobal("g_region_workforce_population", demand->GetDemand(0x2100, 0x20000)->QuerySupplyValue());
	script->SetGlobal("g_r1_demand", demand->GetDemand(0x1010, 0x20000)->QueryDemandValue());
	script->SetGlobal("g_r2_demand", demand->GetDemand(0x1020, 0x20000)->QueryDemandValue());
	script->SetGlobal("g_r3_demand", demand->GetDemand(0x1030, 0x20000)->QueryDemandValue());
	script->SetGlobal("g_co2_demand", demand->GetDemand(0x3320, 0x20000)->QueryDemandValue());
	script->SetGlobal("g_co3_demand", demand->GetDemand(0x3330, 0x20000)->QueryDemandValue());
	script->SetGlobal("g_r1_active_demand", demand->GetDemand(0x1010, 0x20000)->QueryActiveDemandValue());
	script->SetGlobal("g_r2_active_demand", demand->GetDemand(0x1020, 0x20000)->QueryActiveDemandValue());
	script->SetGlobal("g_r3_active_demand", demand->GetDemand(0x1030, 0x20000)->QueryActiveDemandValue());
	script->SetGlobal("g_co2_active_demand", demand->GetDemand(0x3320, 0x20000)->QueryActiveDemandValue());
	script->SetGlobal("g_co3_active_demand", demand->GetDemand(0x3330, 0x20000)->QueryActiveDemandValue());
	script->SetGlobal("g_id_active_demand", demand->GetDemand(0x4200, 0x20000)->QueryActiveDemandValue());
	script->SetGlobal("g_im_active_demand", demand->GetDemand(0x4300, 0x20000)->QueryActiveDemandValue());
	script->SetGlobal("g_iht_active_demand", demand->GetDemand(0x4400, 0x20000)->QueryActiveDemandValue());
	script->SetGlobal("g_workforce_demand", demand->GetDemand(0x2000, 0x20000)->QueryDemandValue());
	script->SetGlobal("g_workforce_active_demand", demand->GetDemand(0x2000, 0x20000)->QueryActiveDemandValue());
	script->SetGlobal("g_current_id_cap", *demand->GetDemand(0x4200, 0x20000)->GetDemandCap() * 100.0f);
	script->SetGlobal("g_current_im_cap", *demand->GetDemand(0x4300, 0x20000)->GetDemandCap() * 100.0f);
	script->SetGlobal("g_current_iht_cap", *demand->GetDemand(0x4400, 0x20000)->GetDemandCap() * 100.0f);
	script->SetGlobal("g_current_co2_cap", *demand->GetDemand(0x3320, 0x20000)->GetDemandCap() * 100.0f);
	script->SetGlobal("g_current_co3_cap", *demand->GetDemand(0x3330, 0x20000)->GetDemandCap() * 100.0f);
	script->SetGlobal("g_current_r1_cap", *demand->GetDemand(0x1010, 0x20000)->GetDemandCap() * 100.0f);
	script->SetGlobal("g_current_r2_cap", *demand->GetDemand(0x1020, 0x20000)->GetDemandCap() * 100.0f);
	script->SetGlobal("g_current_r3_cap", *demand->GetDemand(0x1030, 0x20000)->GetDemandCap() * 100.0f);
	script->SetGlobal("g_tax_rate_neutral", demand->GetNeutralTaxRate());

	script->SetGlobal("g_num_rzone_ld_tiles", zones->GetZoneCount(1));
	script->SetGlobal("g_num_rzone_md_tiles", zones->GetZoneCount(2));
	script->SetGlobal("g_num_rzone_hd_tiles", zones->GetZoneCount(3));
	script->SetGlobal("g_num_czone_ld_tiles", zones->GetZoneCount(4));
	script->SetGlobal("g_num_czone_md_tiles", zones->GetZoneCount(5));
	script->SetGlobal("g_num_czone_hd_tiles", zones->GetZoneCount(6));
	script->SetGlobal("g_num_izone_r_tiles", zones->GetZoneCount(7));
	script->SetGlobal("g_num_izone_l_tiles", zones->GetZoneCount(8));
	script->SetGlobal("g_num_izone_h_tiles", zones->GetZoneCount(9));

	tConnectionList_00412530 connections;
	gNetworkManager_00412530->GetNeighborConnections(1, connections);
	script->SetGlobal("g_num_rail_neighbors", connections.size());
	connections.clear();
	gNetworkManager_00412530->GetNeighborConnections(2, connections);
	script->SetGlobal("g_num_road_neighbors", connections.size());
	connections.clear();
	gNetworkManager_00412530->GetNeighborConnections(8, connections);
	script->SetGlobal("g_num_avenue_neighbors", connections.size());

	tCityList_00412530 cities;
	cities.clear();
	gNetworkManager_00412530->GetConnectedCities(cities, 0);
	script->SetGlobal("g_num_cities_connected", cities.size());
	cities.clear();
	gNetworkManager_00412530->GetAdjacentCities(cities, 0);
	script->SetGlobal("g_num_cities_adjacent", cities.size());
	cities.clear();
	gNetworkManager_00412530->GetIndirectlyConnectedCities(cities, 0);
	script->SetGlobal("g_num_cities_connected_indirectly", cities.size());

	script->SetGlobal("g_city_has_sea", city->GetSeaportDeveloper()->HasSea() != 0);

	cISC4DemandExtrapolation_00412530 *extrapolation = gSC4App_00412530->GetRegionalCity();
	int r1Demand = extrapolation->GetExtrapolatedDemand(0x1010) - extrapolation->GetPreviousDemand(0x1010);
	script->SetGlobal("g_r1_demand_extrap", r1Demand);
	int r2Demand = extrapolation->GetExtrapolatedDemand(0x1020) - extrapolation->GetPreviousDemand(0x1020);
	script->SetGlobal("g_r2_demand_extrap", r2Demand);
	int r3Demand = extrapolation->GetExtrapolatedDemand(0x1030) - extrapolation->GetPreviousDemand(0x1030);
	script->SetGlobal("g_r3_demand_extrap", r3Demand);
	script->SetGlobal("g_r_demand_extrap", r1Demand + r2Demand + r3Demand);

	int cs1Demand = extrapolation->GetExtrapolatedDemand(0x3110) - extrapolation->GetPreviousDemand(0x3110);
	script->SetGlobal("g_cs1_demand_extrap", cs1Demand);
	int cs2Demand = extrapolation->GetExtrapolatedDemand(0x3120) - extrapolation->GetPreviousDemand(0x3120);
	script->SetGlobal("g_cs2_demand_extrap", cs2Demand);
	int cs3Demand = extrapolation->GetExtrapolatedDemand(0x3130) - extrapolation->GetPreviousDemand(0x3130);
	script->SetGlobal("g_cs3_demand_extrap", cs3Demand);
	int co2Demand = extrapolation->GetExtrapolatedDemand(0x3320) - extrapolation->GetPreviousDemand(0x3320);
	script->SetGlobal("g_co2_demand_extrap", co2Demand);
	int co3Demand = extrapolation->GetExtrapolatedDemand(0x3330) - extrapolation->GetPreviousDemand(0x3330);
	script->SetGlobal("g_co3_demand_extrap", co3Demand);
	script->SetGlobal("g_c_demand_extrap", cs1Demand + cs2Demand + cs3Demand + co2Demand + co3Demand);

	int irDemand = extrapolation->GetExtrapolatedDemand(0x4100) - extrapolation->GetPreviousDemand(0x4100);
	script->SetGlobal("g_ir_demand_extrap", irDemand);
	int idDemand = extrapolation->GetExtrapolatedDemand(0x4200) - extrapolation->GetPreviousDemand(0x4200);
	script->SetGlobal("g_id_demand_extrap", idDemand);
	int imDemand = extrapolation->GetExtrapolatedDemand(0x4300) - extrapolation->GetPreviousDemand(0x4300);
	script->SetGlobal("g_im_demand_extrap", imDemand);
	int ihtDemand = extrapolation->GetExtrapolatedDemand(0x4400) - extrapolation->GetPreviousDemand(0x4400);
	script->SetGlobal("g_ih_demand_extrap", ihtDemand);
	script->SetGlobal("g_i_demand_extrap", irDemand + idDemand + imDemand + ihtDemand);

	script->SetGlobal("g_city_tile_size", city->SizeZ() * city->SizeX());
	script->SetGlobal("g_water_tile_count", gTerrain_00412530->NumberOfWaterVertices());

	update_occupant_variables_00412530();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

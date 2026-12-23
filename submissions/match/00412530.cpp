#include <new>
#include <list>
#include "cRZAutoRefCount.h"
#include "gzcom.h"

class cIGZAllocatorService : public cIGZUnknown
{
public:
	virtual void *Allocate(uint32_t size) = 0;   // +0x0C
	virtual void Deallocate(void *p) = 0;        // +0x10
};
class cIGZCityLocation : public cIGZUnknown
{
public:
	virtual void SetPosition(float x, float z) = 0;   // +0x0C
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0C
};
cIGZCOM *RZGetCOM();   // 0x0090DDF1

struct cAllocatorServiceHolder
{
	cIGZAllocatorService *p;
	cAllocatorServiceHolder() : p(0) {}
	~cAllocatorServiceHolder();   // 0x00411870
};
// list allocator of the game's containers: the framework's allocator service, looked up once per element type
template <class T, cIGZAllocatorService *&sService> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U, sService> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U, sService> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (sService == 0)
		{
			cAllocatorServiceHolder hold;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			sService = hold.p;
		}
		return sService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U, cIGZAllocatorService *&s> inline bool operator==(const ListAlloc<T, s> &, const ListAlloc<U, s> &) { return true; }
template <class T, class U, cIGZAllocatorService *&s> inline bool operator!=(const ListAlloc<T, s> &, const ListAlloc<U, s> &) { return false; }

class cISC4NeighborConnection : public cIGZUnknown {};
class cISC4RegionalCity : public cIGZUnknown {};
extern cIGZAllocatorService *gConnectionListAllocator;   // 0x00B207DC
extern cIGZAllocatorService *gCityListAllocator;         // 0x00B207E0
typedef std::list<cRZAutoRefCount<cISC4NeighborConnection>, ListAlloc<cRZAutoRefCount<cISC4NeighborConnection>, gConnectionListAllocator> > tConnectionList;
typedef std::list<cRZAutoRefCount<cISC4RegionalCity>, ListAlloc<cRZAutoRefCount<cISC4RegionalCity>, gCityListAllocator> > tCityList;

class cISC4AdvisorScript : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void SetGlobal(const char *name, double value);   // +0x34
	virtual void SetLocated(const char *name, double value, cIGZCityLocation *location);   // +0x38
};
class cISC4ResidentialSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual char GetMayorRating();   // +0x20
	virtual char GetHighestMayorRating(int *position);   // +0x24
	virtual char GetLowestMayorRating(int *position);   // +0x28
};
class cISC4Demand : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual double GetCurrentValue();   // +0x20
	virtual double GetDemand();   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual double GetActiveDemand();   // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual const float *GetCap();   // +0x68
};
class cISC4DemandSimulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Demand *GetDemand(int id, int scope);   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual uint32_t GetPopulation(int id);   // +0x24
	virtual double GetNeutralTaxRate();   // +0x28
};
class cISC4ZoneManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int GetZoneTileCount(int zone);   // +0x18
};
class cISC4NetworkManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void GetNeighborConnections(int network, tConnectionList &connections);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void GetAdjacentCities(tCityList &cities, int scope);   // +0x50
	virtual void GetConnectedCities(tCityList &cities, int scope);   // +0x54
	virtual void GetIndirectlyConnectedCities(tCityList &cities, int scope);   // +0x58
};
class cISC4TerrainInfo : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual uint8_t HasSea();   // +0x3C
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12C();
	virtual cISC4TerrainInfo *GetTerrainInfo();   // +0x130
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C(); virtual void vfn_0x160();
	virtual float GetCitySizeX();   // +0x164
	virtual float GetCitySizeZ();   // +0x168
};
class cISC4DemandExtrapolation : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual int GetPreviousDemand(int id);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual int GetExtrapolatedDemand(int id);   // +0x44
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual cISC4DemandExtrapolation *GetDemandExtrapolation();   // +0x90
};
class cISTETerrain : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual int GetWaterTileCount();   // +0xD8
};
extern cISC4City *gCity;                                 // 0x00B43CEC
extern cISC4ZoneManager *gZoneManager;                   // 0x00B43D14
extern cISC4AdvisorScript *gAdvisorScript;               // 0x00B207C0
extern cISC4ResidentialSimulator *gResidentialSimulator; // 0x00B43D60
extern cISC4DemandSimulator *gDemandSimulator;           // 0x00B43D74
extern cISC4NetworkManager *gNetworkManager;             // 0x00B43D8C
extern cISC4App *gSC4App;                                // 0x00B43C94
extern cISTETerrain *gTerrain;                           // 0x00B43CF4

class cSC4AdvisorCityPlanning
{
public:
	void update_occupant_variables();   // 0x00411BC0
	void update_variables();
};

#pragma code_seg(".text$00412530")
void cSC4AdvisorCityPlanning::update_variables()
{
	cISC4City *city = gCity;
	cISC4ZoneManager *zones = gZoneManager;
	cISC4AdvisorScript *script = gAdvisorScript;
	cRZAutoRefCount<cIGZCityLocation> location;
	cISC4DemandSimulator *demand = gDemandSimulator;
	int position[2];

	script->SetGlobal("ga_mayor_rating", gResidentialSimulator->GetMayorRating());

	char rating = gResidentialSimulator->GetLowestMayorRating(position);
	RZGetCOM()->GetClassObject(0x6A26D049, 0x6A26D050, location.AsPPVoid());
	location->SetPosition((float)position[0], (float)position[1]);
	script->SetLocated("l_mayor_rating_l", rating, location);

	rating = gResidentialSimulator->GetHighestMayorRating(position);
	RZGetCOM()->GetClassObject(0x6A26D049, 0x6A26D050, location.AsPPVoid());
	location->SetPosition((float)position[0], (float)position[1]);
	script->SetLocated("l_mayor_rating_h", rating, location);

	double cityResidential = demand->GetDemand(0x1001, 0)->GetCurrentValue();
	double cityCommercial = demand->GetDemand(0x3001, 0)->GetCurrentValue();
	double cityIndustrial = demand->GetDemand(0x4001, 0)->GetCurrentValue();
	script->SetGlobal("g_city_r_population", cityResidential);
	script->SetGlobal("g_city_c_population", cityCommercial);
	script->SetGlobal("g_city_i_population", cityIndustrial);
	script->SetGlobal("g_city_rci_population", cityIndustrial + cityCommercial + cityResidential);
	script->SetGlobal("g_city_r1_population", demand->GetDemand(0x1011, 0)->GetCurrentValue());
	script->SetGlobal("g_city_r2_population", demand->GetDemand(0x1021, 0)->GetCurrentValue());
	script->SetGlobal("g_city_r3_population", demand->GetDemand(0x1031, 0)->GetCurrentValue());
	script->SetGlobal("g_city_ir_population", demand->GetPopulation(0x4101));
	script->SetGlobal("g_city_id_population", demand->GetPopulation(0x4201));
	script->SetGlobal("g_city_im_population", demand->GetPopulation(0x4301));
	script->SetGlobal("g_city_iht_population", demand->GetPopulation(0x4401));
	script->SetGlobal("g_city_co3_population", demand->GetPopulation(0x3331));
	script->SetGlobal("g_city_co2_population", demand->GetPopulation(0x3321));
	script->SetGlobal("g_city_cs1_population", demand->GetPopulation(0x3111));
	script->SetGlobal("g_city_cs2_population", demand->GetPopulation(0x3121));
	script->SetGlobal("g_city_cs3_population", demand->GetPopulation(0x3131));

	double regionResidential = demand->GetDemand(0x1001, 0x20000)->GetCurrentValue();
	double regionCommercial = demand->GetDemand(0x3001, 0x20000)->GetCurrentValue();
	double regionIndustrial = demand->GetDemand(0x4001, 0x20000)->GetCurrentValue();
	script->SetGlobal("g_region_r_population", regionResidential);
	script->SetGlobal("g_region_c_population", regionCommercial);
	script->SetGlobal("g_region_i_population", regionIndustrial);
	script->SetGlobal("g_region_rci_population", regionIndustrial + regionCommercial + regionResidential);
	script->SetGlobal("g_city_workforce_population", demand->GetDemand(0x2100, 0)->GetCurrentValue());
	script->SetGlobal("g_region_workforce_population", demand->GetDemand(0x2100, 0x20000)->GetCurrentValue());
	script->SetGlobal("g_r1_demand", demand->GetDemand(0x1010, 0x20000)->GetDemand());
	script->SetGlobal("g_r2_demand", demand->GetDemand(0x1020, 0x20000)->GetDemand());
	script->SetGlobal("g_r3_demand", demand->GetDemand(0x1030, 0x20000)->GetDemand());
	script->SetGlobal("g_co2_demand", demand->GetDemand(0x3320, 0x20000)->GetDemand());
	script->SetGlobal("g_co3_demand", demand->GetDemand(0x3330, 0x20000)->GetDemand());
	script->SetGlobal("g_r1_active_demand", demand->GetDemand(0x1010, 0x20000)->GetActiveDemand());
	script->SetGlobal("g_r2_active_demand", demand->GetDemand(0x1020, 0x20000)->GetActiveDemand());
	script->SetGlobal("g_r3_active_demand", demand->GetDemand(0x1030, 0x20000)->GetActiveDemand());
	script->SetGlobal("g_co2_active_demand", demand->GetDemand(0x3320, 0x20000)->GetActiveDemand());
	script->SetGlobal("g_co3_active_demand", demand->GetDemand(0x3330, 0x20000)->GetActiveDemand());
	script->SetGlobal("g_id_active_demand", demand->GetDemand(0x4200, 0x20000)->GetActiveDemand());
	script->SetGlobal("g_im_active_demand", demand->GetDemand(0x4300, 0x20000)->GetActiveDemand());
	script->SetGlobal("g_iht_active_demand", demand->GetDemand(0x4400, 0x20000)->GetActiveDemand());
	script->SetGlobal("g_workforce_demand", demand->GetDemand(0x2000, 0x20000)->GetDemand());
	script->SetGlobal("g_workforce_active_demand", demand->GetDemand(0x2000, 0x20000)->GetActiveDemand());
	script->SetGlobal("g_current_id_cap", *demand->GetDemand(0x4200, 0x20000)->GetCap() * 100.0f);
	script->SetGlobal("g_current_im_cap", *demand->GetDemand(0x4300, 0x20000)->GetCap() * 100.0f);
	script->SetGlobal("g_current_iht_cap", *demand->GetDemand(0x4400, 0x20000)->GetCap() * 100.0f);
	script->SetGlobal("g_current_co2_cap", *demand->GetDemand(0x3320, 0x20000)->GetCap() * 100.0f);
	script->SetGlobal("g_current_co3_cap", *demand->GetDemand(0x3330, 0x20000)->GetCap() * 100.0f);
	script->SetGlobal("g_current_r1_cap", *demand->GetDemand(0x1010, 0x20000)->GetCap() * 100.0f);
	script->SetGlobal("g_current_r2_cap", *demand->GetDemand(0x1020, 0x20000)->GetCap() * 100.0f);
	script->SetGlobal("g_current_r3_cap", *demand->GetDemand(0x1030, 0x20000)->GetCap() * 100.0f);
	script->SetGlobal("g_tax_rate_neutral", demand->GetNeutralTaxRate());

	script->SetGlobal("g_num_rzone_ld_tiles", zones->GetZoneTileCount(1));
	script->SetGlobal("g_num_rzone_md_tiles", zones->GetZoneTileCount(2));
	script->SetGlobal("g_num_rzone_hd_tiles", zones->GetZoneTileCount(3));
	script->SetGlobal("g_num_czone_ld_tiles", zones->GetZoneTileCount(4));
	script->SetGlobal("g_num_czone_md_tiles", zones->GetZoneTileCount(5));
	script->SetGlobal("g_num_czone_hd_tiles", zones->GetZoneTileCount(6));
	script->SetGlobal("g_num_izone_r_tiles", zones->GetZoneTileCount(7));
	script->SetGlobal("g_num_izone_l_tiles", zones->GetZoneTileCount(8));
	script->SetGlobal("g_num_izone_h_tiles", zones->GetZoneTileCount(9));

	tConnectionList connections;
	gNetworkManager->GetNeighborConnections(1, connections);
	script->SetGlobal("g_num_rail_neighbors", connections.size());
	connections.clear();
	gNetworkManager->GetNeighborConnections(2, connections);
	script->SetGlobal("g_num_road_neighbors", connections.size());
	connections.clear();
	gNetworkManager->GetNeighborConnections(8, connections);
	script->SetGlobal("g_num_avenue_neighbors", connections.size());

	tCityList cities;
	cities.clear();
	gNetworkManager->GetConnectedCities(cities, 0);
	script->SetGlobal("g_num_cities_connected", cities.size());
	cities.clear();
	gNetworkManager->GetAdjacentCities(cities, 0);
	script->SetGlobal("g_num_cities_adjacent", cities.size());
	cities.clear();
	gNetworkManager->GetIndirectlyConnectedCities(cities, 0);
	script->SetGlobal("g_num_cities_connected_indirectly", cities.size());

	script->SetGlobal("g_city_has_sea", city->GetTerrainInfo()->HasSea() != 0);

	cISC4DemandExtrapolation *extrapolation = gSC4App->GetDemandExtrapolation();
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

	script->SetGlobal("g_city_tile_size", city->GetCitySizeZ() * city->GetCitySizeX());
	script->SetGlobal("g_water_tile_count", gTerrain->GetWaterTileCount());

	update_occupant_variables();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

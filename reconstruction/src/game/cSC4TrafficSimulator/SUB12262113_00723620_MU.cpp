// cSC4TrafficSimulator_00723620: registers a lot with two stops on land and one on water as a route.
#include <new>
#include <list>
#include <vector>
#include <hash_map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cIGZFramework {
	virtual void vfn_0x00_00723620(); virtual void vfn_0x04_00723620(); virtual void vfn_0x08_00723620(); virtual void vfn_0x0c_00723620(); virtual void vfn_0x10_00723620();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00723620 {
	virtual void vfn_0x00_00723620(); virtual void vfn_0x04_00723620(); virtual void vfn_0x08_00723620();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00723620 { cIGZAllocatorService_00723620 *p; ~AllocHold_00723620(); };   // 0x411870
extern cIGZAllocatorService_00723620 *gOccupantListAllocService_00723620;     // 0xB207E4
extern cIGZAllocatorService_00723620 *gConnectionListAllocService_00723620;   // 0xB207DC

template <class T> class OccupantListAlloc_00723620
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantListAlloc_00723620<U> other; };
	OccupantListAlloc_00723620() {}
	OccupantListAlloc_00723620(const OccupantListAlloc_00723620 &) {}
	template <class U> OccupantListAlloc_00723620(const OccupantListAlloc_00723620<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00723620 *Service_00723620()
	{
		if (gOccupantListAllocService_00723620 == 0)
		{
			AllocHold_00723620 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_00723620 = hold.p;
		}
		return gOccupantListAllocService_00723620;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00723620()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00723620()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantListAlloc_00723620<T> &, const OccupantListAlloc_00723620<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantListAlloc_00723620<T> &, const OccupantListAlloc_00723620<U> &) { return false; }
template <class T> class ConnectionListAlloc_00723620
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ConnectionListAlloc_00723620<U> other; };
	ConnectionListAlloc_00723620() {}
	ConnectionListAlloc_00723620(const ConnectionListAlloc_00723620 &) {}
	template <class U> ConnectionListAlloc_00723620(const ConnectionListAlloc_00723620<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00723620 *Service_00723620()
	{
		if (gConnectionListAllocService_00723620 == 0)
		{
			AllocHold_00723620 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gConnectionListAllocService_00723620 = hold.p;
		}
		return gConnectionListAllocService_00723620;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00723620()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00723620()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ConnectionListAlloc_00723620<T> &, const ConnectionListAlloc_00723620<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ConnectionListAlloc_00723620<T> &, const ConnectionListAlloc_00723620<U> &) { return false; }

struct cPoint3_00723620 { float x, y, z; };
struct cCellPoint_00723620
{
	int x, z;
	cCellPoint_00723620(int x_, int z_) : x(x_), z(z_) {}
};
struct cCellRect_00723620
{
	int left, top, right, bottom;
	bool Contains(int x, int z);   // 0x0043FDE0
};
class cIGZVariantHolder_00723620
{
public:
	virtual void vfn_0x00_00723620(); virtual void vfn_0x04_00723620(); virtual void vfn_0x08_00723620(); virtual void vfn_0x0c_00723620();
	virtual void vfn_0x10_00723620(); virtual void vfn_0x14_00723620();
	virtual void *GetProperties();   // +0x18
};
class cISCPropertyHolder_00723620 : public cIGZUnknown
{
public:
	virtual cIGZVariantHolder_00723620 *GetHolder();   // +0x0c
};
class cISC4Occupant_00723620 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00723620(); virtual void vfn_0x10_00723620(); virtual void vfn_0x14_00723620(); virtual void vfn_0x18_00723620();
	virtual void vfn_0x1c_00723620();
	virtual void GetPosition(cPoint3_00723620 &position);   // +0x20
	virtual void vfn_0x24_00723620(); virtual void vfn_0x28_00723620(); virtual void vfn_0x2c_00723620(); virtual void vfn_0x30_00723620();
	virtual void vfn_0x34_00723620();
	virtual void GetCellBounds(cCellRect_00723620 &bounds);   // +0x38
	virtual void vfn_0x3c_00723620(); virtual void vfn_0x40_00723620(); virtual void vfn_0x44_00723620(); virtual void vfn_0x48_00723620();
	virtual void vfn_0x4c_00723620(); virtual void vfn_0x50_00723620();
	virtual void GetLotCell(int &x, int &z);   // +0x54
	virtual void vfn_0x58_00723620(); virtual void vfn_0x5c_00723620(); virtual void vfn_0x60_00723620(); virtual void vfn_0x64_00723620();
	virtual void vfn_0x68_00723620(); virtual void vfn_0x6c_00723620(); virtual void vfn_0x70_00723620(); virtual void vfn_0x74_00723620();
	virtual void vfn_0x78_00723620(); virtual void vfn_0x7c_00723620(); virtual void vfn_0x80_00723620(); virtual void vfn_0x84_00723620();
	virtual void vfn_0x88_00723620(); virtual void vfn_0x8c_00723620(); virtual void vfn_0x90_00723620(); virtual void vfn_0x94_00723620();
	virtual void vfn_0x98_00723620(); virtual void vfn_0x9c_00723620(); virtual void vfn_0xa0_00723620(); virtual void vfn_0xa4_00723620();
	virtual void vfn_0xa8_00723620(); virtual void vfn_0xac_00723620(); virtual void vfn_0xb0_00723620(); virtual void vfn_0xb4_00723620();
	virtual void vfn_0xb8_00723620(); virtual void vfn_0xbc_00723620();
	virtual cISCPropertyHolder_00723620 *AsPropertyHolder();   // +0xc0
};
class cISC4LotStop_00723620 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00723620(); virtual void vfn_0x10_00723620(); virtual void vfn_0x14_00723620(); virtual void vfn_0x18_00723620();
	virtual uint32_t GetStopType();   // +0x1c
};
class cISC4NeighborConnection_00723620 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00723620(); virtual void vfn_0x10_00723620(); virtual void vfn_0x14_00723620();
	virtual void GetConnectionCell(int &x, int &z);   // +0x18
};
typedef std::list<cISC4Occupant_00723620 *, OccupantListAlloc_00723620<cISC4Occupant_00723620 *> > OccupantList_00723620;
typedef std::list<cISC4NeighborConnection_00723620 *, ConnectionListAlloc_00723620<cISC4NeighborConnection_00723620 *> > ConnectionList_00723620;
class cISC4OccupantManager_00723620 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00723620(); virtual void vfn_0x10_00723620(); virtual void vfn_0x14_00723620(); virtual void vfn_0x18_00723620();
	virtual void vfn_0x1c_00723620(); virtual void vfn_0x20_00723620(); virtual void vfn_0x24_00723620(); virtual void vfn_0x28_00723620();
	virtual void vfn_0x2c_00723620(); virtual void vfn_0x30_00723620(); virtual void vfn_0x34_00723620(); virtual void vfn_0x38_00723620();
	virtual void vfn_0x3c_00723620(); virtual void vfn_0x40_00723620(); virtual void vfn_0x44_00723620(); virtual void vfn_0x48_00723620();
	virtual void vfn_0x4c_00723620(); virtual void vfn_0x50_00723620(); virtual void vfn_0x54_00723620(); virtual void vfn_0x58_00723620();
	virtual void vfn_0x5c_00723620(); virtual void vfn_0x60_00723620(); virtual void vfn_0x64_00723620(); virtual void vfn_0x68_00723620();
	virtual void vfn_0x6c_00723620(); virtual void vfn_0x70_00723620(); virtual void vfn_0x74_00723620(); virtual void vfn_0x78_00723620();
	virtual void vfn_0x7c_00723620(); virtual void vfn_0x80_00723620(); virtual void vfn_0x84_00723620(); virtual void vfn_0x88_00723620();
	virtual void vfn_0x8c_00723620(); virtual void vfn_0x90_00723620(); virtual void vfn_0x94_00723620(); virtual void vfn_0x98_00723620();
	virtual void vfn_0x9c_00723620(); virtual void vfn_0xa0_00723620();
	virtual bool GetOccupants(OccupantList_00723620 &result, const cCellPoint_00723620 &first, const cCellPoint_00723620 &last, uint32_t type, int count);   // +0xa4
};
class cISC4City_00723620 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00723620(); virtual void vfn_0x10_00723620(); virtual void vfn_0x14_00723620(); virtual void vfn_0x18_00723620();
	virtual void vfn_0x1c_00723620(); virtual void vfn_0x20_00723620(); virtual void vfn_0x24_00723620(); virtual void vfn_0x28_00723620();
	virtual void vfn_0x2c_00723620(); virtual void vfn_0x30_00723620(); virtual void vfn_0x34_00723620(); virtual void vfn_0x38_00723620();
	virtual void vfn_0x3c_00723620(); virtual void vfn_0x40_00723620(); virtual void vfn_0x44_00723620(); virtual void vfn_0x48_00723620();
	virtual void vfn_0x4c_00723620(); virtual void vfn_0x50_00723620(); virtual void vfn_0x54_00723620(); virtual void vfn_0x58_00723620();
	virtual void vfn_0x5c_00723620(); virtual void vfn_0x60_00723620(); virtual void vfn_0x64_00723620(); virtual void vfn_0x68_00723620();
	virtual void vfn_0x6c_00723620(); virtual void vfn_0x70_00723620(); virtual void vfn_0x74_00723620(); virtual void vfn_0x78_00723620();
	virtual void vfn_0x7c_00723620(); virtual void vfn_0x80_00723620(); virtual void vfn_0x84_00723620(); virtual void vfn_0x88_00723620();
	virtual void vfn_0x8c_00723620(); virtual void vfn_0x90_00723620(); virtual void vfn_0x94_00723620(); virtual void vfn_0x98_00723620();
	virtual void vfn_0x9c_00723620(); virtual void vfn_0xa0_00723620(); virtual void vfn_0xa4_00723620(); virtual void vfn_0xa8_00723620();
	virtual void vfn_0xac_00723620(); virtual void vfn_0xb0_00723620(); virtual void vfn_0xb4_00723620(); virtual void vfn_0xb8_00723620();
	virtual void vfn_0xbc_00723620(); virtual void vfn_0xc0_00723620(); virtual void vfn_0xc4_00723620(); virtual void vfn_0xc8_00723620();
	virtual void vfn_0xcc_00723620(); virtual void vfn_0xd0_00723620(); virtual void vfn_0xd4_00723620(); virtual void vfn_0xd8_00723620();
	virtual void vfn_0xdc_00723620(); virtual void vfn_0xe0_00723620(); virtual void vfn_0xe4_00723620(); virtual void vfn_0xe8_00723620();
	virtual void vfn_0xec_00723620(); virtual void vfn_0xf0_00723620(); virtual void vfn_0xf4_00723620(); virtual void vfn_0xf8_00723620();
	virtual void vfn_0xfc_00723620(); virtual void vfn_0x100_00723620(); virtual void vfn_0x104_00723620(); virtual void vfn_0x108_00723620();
	virtual void vfn_0x10c_00723620(); virtual void vfn_0x110_00723620(); virtual void vfn_0x114_00723620(); virtual void vfn_0x118_00723620();
	virtual void vfn_0x11c_00723620(); virtual void vfn_0x120_00723620(); virtual void vfn_0x124_00723620(); virtual void vfn_0x128_00723620();
	virtual void vfn_0x12c_00723620(); virtual void vfn_0x130_00723620(); virtual void vfn_0x134_00723620(); virtual void vfn_0x138_00723620();
	virtual void vfn_0x13c_00723620(); virtual void vfn_0x140_00723620(); virtual void vfn_0x144_00723620(); virtual void vfn_0x148_00723620();
	virtual void vfn_0x14c_00723620(); virtual void vfn_0x150_00723620(); virtual void vfn_0x154_00723620(); virtual void vfn_0x158_00723620();
	virtual void vfn_0x15c_00723620(); virtual void vfn_0x160_00723620(); virtual void vfn_0x164_00723620(); virtual void vfn_0x168_00723620();
	virtual void vfn_0x16c_00723620(); virtual void vfn_0x170_00723620(); virtual void vfn_0x174_00723620(); virtual void vfn_0x178_00723620();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
class cISC4Terrain_00723620 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00723620(); virtual void vfn_0x10_00723620(); virtual void vfn_0x14_00723620(); virtual void vfn_0x18_00723620();
	virtual void vfn_0x1c_00723620(); virtual void vfn_0x20_00723620(); virtual void vfn_0x24_00723620(); virtual void vfn_0x28_00723620();
	virtual void vfn_0x2c_00723620(); virtual void vfn_0x30_00723620(); virtual void vfn_0x34_00723620(); virtual void vfn_0x38_00723620();
	virtual void vfn_0x3c_00723620(); virtual void vfn_0x40_00723620(); virtual void vfn_0x44_00723620(); virtual void vfn_0x48_00723620();
	virtual void vfn_0x4c_00723620(); virtual void vfn_0x50_00723620(); virtual void vfn_0x54_00723620(); virtual void vfn_0x58_00723620();
	virtual void vfn_0x5c_00723620(); virtual void vfn_0x60_00723620(); virtual void vfn_0x64_00723620(); virtual void vfn_0x68_00723620();
	virtual void vfn_0x6c_00723620(); virtual void vfn_0x70_00723620(); virtual void vfn_0x74_00723620(); virtual void vfn_0x78_00723620();
	virtual void vfn_0x7c_00723620(); virtual void vfn_0x80_00723620(); virtual void vfn_0x84_00723620();
	virtual bool IsWater(int x, int z);   // +0x88
};
class cISC4NeighborManager_00723620 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00723620(); virtual void vfn_0x10_00723620(); virtual void vfn_0x14_00723620(); virtual void vfn_0x18_00723620();
	virtual void vfn_0x1c_00723620(); virtual void vfn_0x20_00723620(); virtual void vfn_0x24_00723620(); virtual void vfn_0x28_00723620();
	virtual void vfn_0x2c_00723620(); virtual void vfn_0x30_00723620(); virtual void vfn_0x34_00723620(); virtual void vfn_0x38_00723620();
	virtual void vfn_0x3c_00723620(); virtual void vfn_0x40_00723620();
	virtual void GetConnections(int type, ConnectionList_00723620 &result);   // +0x44
};
extern cISC4OccupantManager_00723620 *gOccupantManager_00723620;     // 0xB43D0C
extern cISC4Terrain_00723620 *gTerrain_00723620;                     // 0xB43CF4
extern cISC4NeighborManager_00723620 *gNeighborManager_00723620;     // 0xB43D8C
extern const uint16_t kRouteCapacity_00723620[3];           // 0xAB32C8
extern const int kNeighborX_00723620[4];                    // 0xAB325C
extern const int kNeighborZ_00723620[4];                    // 0xAB326C
bool GetPropertyValue_00723620(void *properties, uint32_t id, uint8_t &value);   // 0x005FD3C0

struct cRouteLink_00723620   // 0x20 bytes, the list's clear() at 0x00459EF0 frees the vector
{
	int fields[3];
	std::vector<int> cells;
	int tail[2];
};
struct cRoutePath_00723620
{
	int fields[3];
	std::vector<int> cells;
	std::vector<int> times;
	int tail[2];
};
struct cRoute_00723620   // 0x20 bytes
{
	cRoute_00723620();   // 0x00718A80
	uint8_t firstX, firstZ;
	uint8_t secondX, secondZ;
	uint8_t waterX, waterZ;
	uint32_t type;
	uint16_t capacity;
	std::list<cRouteLink_00723620> links;
	std::list<cRoutePath_00723620> paths;
	uint16_t field_0x18, field_0x1a;
	uint8_t lotX, lotZ;
	bool field_0x1e;
};
typedef std::list<cRoute_00723620> RouteList_00723620;
typedef std::hash_map<uint16_t, RouteList_00723620::iterator> RouteCellMap_00723620;

class cSC4TrafficSimulator_00723620
{
public:
	void AddRoute(cISC4Occupant_00723620 *occupant);
	void LinkRoutes_00723620(cRoute_00723620 &first, cRoute_00723620 &second);         // 0x0071BE50
	void LinkRouteToCell_00723620(cRoute_00723620 &route, int x, int z);      // 0x0071C0C0
	char pad_0x00[0x14];
	cISC4City_00723620 *mCity;                 // +0x14
	char pad_0x18[0xc4];
	RouteCellMap_00723620 mRoutesByFirstCell;  // +0xdc
	RouteCellMap_00723620 mRoutesBySecondCell; // +0xf0
	RouteList_00723620 mRoutes;                // +0x104
	char pad_0x108[0x20];
	int mRouteCount[3];               // +0x128
};

#pragma code_seg(".text$00723620")
void cSC4TrafficSimulator_00723620::AddRoute(cISC4Occupant_00723620 *occupant)
{
	cISCPropertyHolder_00723620 *propertyHolder = occupant->AsPropertyHolder();
	if (!propertyHolder)
		return;
	cIGZVariantHolder_00723620 *holder = propertyHolder->GetHolder();
	cCellRect_00723620 bounds;
	occupant->GetCellBounds(bounds);
	uint8_t type;
	if (!GetPropertyValue_00723620(holder->GetProperties(), 0xbd86fd3, type))
		return;
	if (type > 2)
		return;
	if (mRouteCount[type] >= 16)
		return;

	cRoute_00723620 route;
	route.capacity = kRouteCapacity_00723620[type];
	route.type = type;
	route.field_0x18 = 0;
	route.field_0x1a = 0;
	route.field_0x1e = false;
	int lotX, lotZ;
	occupant->GetLotCell(lotX, lotZ);
	route.lotX = lotX;
	route.lotZ = lotZ;

	bool found[3];
	found[0] = false;
	found[1] = false;
	found[2] = false;
	OccupantList_00723620 occupants;
	cCellPoint_00723620 first(bounds.left, bounds.top);
	cCellPoint_00723620 last(bounds.right, bounds.bottom);
	gOccupantManager_00723620->GetOccupants(occupants, first, last, 0xa823821e, -1);
	for (OccupantList_00723620::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
	{
		cISC4Occupant_00723620 *stopOccupant = *it;
		cRZAutoRefCount<cISC4LotStop_00723620> stop;
		if (stopOccupant->QueryInterface(0xe9793a65, stop.AsPPVoid()))
		{
			uint32_t stopType = stop->GetStopType();
			if (stopType == 0x2c520000 || stopType == 0x2c530000 || stopType == 0x2c540000)
			{
				cPoint3_00723620 position;
				stopOccupant->GetPosition(position);
				int x, z;
				mCity->PositionToCell(position.x, position.z, x, z);
				switch (stopType)
				{
					case 0x2c520000:
						route.firstX = x;
						route.firstZ = z;
						found[0] = true;
						break;
					case 0x2c530000:
						route.secondX = x;
						route.secondZ = z;
						found[1] = true;
						break;
					case 0x2c540000:
						for (int i = 0; i < 4; ++i)
						{
							int waterX = kNeighborX_00723620[i] + x;
							int waterZ = kNeighborZ_00723620[i] + z;
							if (!bounds.Contains(waterX, waterZ) && gTerrain_00723620->IsWater(waterX, waterZ))
							{
								route.waterX = waterX;
								route.waterZ = waterZ;
								found[2] = true;
								break;
							}
						}
						break;
				}
			}
		}
		stopOccupant->Release();
	}
	if (!found[0] || !found[1] || !found[2])
		return;

	mRoutes.push_back(route);
	++mRouteCount[route.type];
	RouteList_00723620::iterator added = mRoutes.end();
	--added;
	cRoute_00723620 &addedRoute = *added;
	mRoutesByFirstCell[(addedRoute.firstX << 8) | addedRoute.firstZ] = added;
	mRoutesBySecondCell[(addedRoute.secondX << 8) | addedRoute.secondZ] = added;
	for (RouteList_00723620::iterator other = mRoutes.begin(), end = mRoutes.end(); other != end; ++other)
	{
		cRoute_00723620 &otherRoute = *other;
		if (&otherRoute != &addedRoute && otherRoute.type == addedRoute.type)
			LinkRoutes_00723620(addedRoute, otherRoute);
	}
	ConnectionList_00723620 connections;
	gNeighborManager_00723620->GetConnections(9, connections);
	for (ConnectionList_00723620::iterator connection = connections.begin(), end = connections.end(); connection != end; ++connection)
	{
		int x, z;
		(*connection)->GetConnectionCell(x, z);
		LinkRouteToCell_00723620(addedRoute, x, z);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

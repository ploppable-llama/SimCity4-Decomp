// cSC4TrafficSimulator: registers a lot with two stops on land and one on water as a route.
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
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gOccupantListAllocService;     // 0xB207E4
extern cIGZAllocatorService *gConnectionListAllocService;   // 0xB207DC

template <class T> class OccupantListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantListAlloc<U> other; };
	OccupantListAlloc() {}
	OccupantListAlloc(const OccupantListAlloc &) {}
	template <class U> OccupantListAlloc(const OccupantListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gOccupantListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService = hold.p;
		}
		return gOccupantListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantListAlloc<T> &, const OccupantListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantListAlloc<T> &, const OccupantListAlloc<U> &) { return false; }
template <class T> class ConnectionListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ConnectionListAlloc<U> other; };
	ConnectionListAlloc() {}
	ConnectionListAlloc(const ConnectionListAlloc &) {}
	template <class U> ConnectionListAlloc(const ConnectionListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gConnectionListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gConnectionListAllocService = hold.p;
		}
		return gConnectionListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ConnectionListAlloc<T> &, const ConnectionListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ConnectionListAlloc<T> &, const ConnectionListAlloc<U> &) { return false; }

struct cPoint3 { float x, y, z; };
struct cCellPoint
{
	int x, z;
	cCellPoint(int x_, int z_) : x(x_), z(z_) {}
};
struct cCellRect
{
	int left, top, right, bottom;
	bool Contains(int x, int z);   // 0x0043FDE0
};
class cIGZVariantHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void *GetProperties();   // +0x18
};
class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual cIGZVariantHolder *GetHolder();   // +0x0c
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void GetPosition(cPoint3 &position);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void GetCellBounds(cCellRect &bounds);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetLotCell(int &x, int &z);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0xc0
};
class cISC4LotStop : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetStopType();   // +0x1c
};
class cISC4NeighborConnection : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void GetCell(int &x, int &z);   // +0x18
};
typedef std::list<cISC4Occupant *, OccupantListAlloc<cISC4Occupant *> > OccupantList;
typedef std::list<cISC4NeighborConnection *, ConnectionListAlloc<cISC4NeighborConnection *> > ConnectionList;
class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual bool GetOccupants(OccupantList &result, const cCellPoint &first, const cCellPoint &last, uint32_t type, int count);   // +0xa4
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
class cISC4Terrain : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool IsWater(int x, int z);   // +0x88
};
class cISC4NeighborManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void GetConnections(int type, ConnectionList &result);   // +0x44
};
extern cISC4OccupantManager *gOccupantManager;     // 0xB43D0C
extern cISC4Terrain *gTerrain;                     // 0xB43CF4
extern cISC4NeighborManager *gNeighborManager;     // 0xB43D8C
extern const uint16_t kRouteCapacity[3];           // 0xAB32C8
extern const int kNeighborX[4];                    // 0xAB325C
extern const int kNeighborZ[4];                    // 0xAB326C
bool GetPropertyValue(void *properties, uint32_t id, uint8_t &value);   // 0x005FD3C0

struct cRouteLink   // 0x20 bytes, the list's clear() at 0x00459EF0 frees the vector
{
	int fields[3];
	std::vector<int> cells;
	int tail[2];
};
struct cRoutePath
{
	int fields[3];
	std::vector<int> cells;
	std::vector<int> times;
	int tail[2];
};
struct cRoute   // 0x20 bytes
{
	cRoute();   // 0x00718A80
	uint8_t firstX, firstZ;
	uint8_t secondX, secondZ;
	uint8_t waterX, waterZ;
	uint32_t type;
	uint16_t capacity;
	std::list<cRouteLink> links;
	std::list<cRoutePath> paths;
	uint16_t field_0x18, field_0x1a;
	uint8_t lotX, lotZ;
	bool field_0x1e;
};
typedef std::list<cRoute> RouteList;
typedef std::hash_map<uint16_t, RouteList::iterator> RouteCellMap;

class cSC4TrafficSimulator
{
public:
	void AddRoute(cISC4Occupant *occupant);
	void LinkRoutes(cRoute &first, cRoute &second);         // 0x0071BE50
	void LinkRouteToCell(cRoute &route, int x, int z);      // 0x0071C0C0
	char pad_0x00[0x14];
	cISC4City *mCity;                 // +0x14
	char pad_0x18[0xc4];
	RouteCellMap mRoutesByFirstCell;  // +0xdc
	RouteCellMap mRoutesBySecondCell; // +0xf0
	RouteList mRoutes;                // +0x104
	char pad_0x108[0x20];
	int mRouteCount[3];               // +0x128
};

#pragma code_seg(".text$00723620")
void cSC4TrafficSimulator::AddRoute(cISC4Occupant *occupant)
{
	cISCPropertyHolder *propertyHolder = occupant->AsPropertyHolder();
	if (!propertyHolder)
		return;
	cIGZVariantHolder *holder = propertyHolder->GetHolder();
	cCellRect bounds;
	occupant->GetCellBounds(bounds);
	uint8_t type;
	if (!GetPropertyValue(holder->GetProperties(), 0xbd86fd3, type))
		return;
	if (type > 2)
		return;
	if (mRouteCount[type] >= 16)
		return;

	cRoute route;
	route.capacity = kRouteCapacity[type];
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
	OccupantList occupants;
	cCellPoint first(bounds.left, bounds.top);
	cCellPoint last(bounds.right, bounds.bottom);
	gOccupantManager->GetOccupants(occupants, first, last, 0xa823821e, -1);
	for (OccupantList::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
	{
		cISC4Occupant *stopOccupant = *it;
		cRZAutoRefCount<cISC4LotStop> stop;
		if (stopOccupant->QueryInterface(0xe9793a65, stop.AsPPVoid()))
		{
			uint32_t stopType = stop->GetStopType();
			if (stopType == 0x2c520000 || stopType == 0x2c530000 || stopType == 0x2c540000)
			{
				cPoint3 position;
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
							int waterX = kNeighborX[i] + x;
							int waterZ = kNeighborZ[i] + z;
							if (!bounds.Contains(waterX, waterZ) && gTerrain->IsWater(waterX, waterZ))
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
	RouteList::iterator added = mRoutes.end();
	--added;
	cRoute &addedRoute = *added;
	mRoutesByFirstCell[(addedRoute.firstX << 8) | addedRoute.firstZ] = added;
	mRoutesBySecondCell[(addedRoute.secondX << 8) | addedRoute.secondZ] = added;
	for (RouteList::iterator other = mRoutes.begin(), end = mRoutes.end(); other != end; ++other)
	{
		cRoute &otherRoute = *other;
		if (&otherRoute != &addedRoute && otherRoute.type == addedRoute.type)
			LinkRoutes(addedRoute, otherRoute);
	}
	ConnectionList connections;
	gNeighborManager->GetConnections(9, connections);
	for (ConnectionList::iterator connection = connections.begin(), end = connections.end(); connection != end; ++connection)
	{
		int x, z;
		(*connection)->GetCell(x, z);
		LinkRouteToCell(addedRoute, x, z);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

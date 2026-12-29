#include <deque>
#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_00554EA0(); virtual void vfn_0x04_00554EA0(); virtual void vfn_0x08_00554EA0(); virtual void vfn_0x0c_00554EA0(); virtual void vfn_0x10_00554EA0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00554EA0 {
	virtual void vfn_0x00_00554EA0(); virtual void vfn_0x04_00554EA0(); virtual void vfn_0x08_00554EA0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00554EA0 { cIGZAllocatorService_00554EA0 *p; ~AllocHold_00554EA0(); };   // 0x411870
extern cIGZAllocatorService_00554EA0 *gListAllocService_00554EA0;   // 0xB207DC

template <class T> class ListAlloc_00554EA0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00554EA0<U> other; };
	ListAlloc_00554EA0() {}
	ListAlloc_00554EA0(const ListAlloc_00554EA0 &) {}
	template <class U> ListAlloc_00554EA0(const ListAlloc_00554EA0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00554EA0 *Service_00554EA0()
	{
		if (gListAllocService_00554EA0 == 0)
		{
			AllocHold_00554EA0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_00554EA0 = hold.p;
		}
		return gListAllocService_00554EA0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00554EA0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00554EA0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00554EA0<T> &, const ListAlloc_00554EA0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00554EA0<T> &, const ListAlloc_00554EA0<U> &) { return false; }

struct CellRect_00554EA0 { int left, top, right, bottom; };
struct RouteStep_00554EA0 { char data[3]; };
typedef std::deque<RouteStep_00554EA0> Route_00554EA0;
struct cISC4NeighborConnection_00554EA0
{
	virtual void vfn_0x00_00554EA0(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c_00554EA0(); virtual void vfn_0x10_00554EA0(); virtual void vfn_0x14();
	virtual void GetConnectionCell(int *x, int *z);   // +0x18
};
typedef std::list<cRZAutoRefCount<cISC4NeighborConnection_00554EA0>, ListAlloc_00554EA0<cRZAutoRefCount<cISC4NeighborConnection_00554EA0> > > ConnectionList_00554EA0;
struct cISC4PathFinder_00554EA0
{
	virtual void vfn_0x00_00554EA0(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c_00554EA0(); virtual void vfn_0x10_00554EA0();
	virtual void vfn_0x14(int value);
	virtual void vfn_0x18_00554EA0(); virtual void vfn_0x1c_00554EA0();
	virtual void SetRouteInfo(Route_00554EA0 *route);        // +0x20
	virtual void vfn_0x24(int value);
	virtual void vfn_0x28_00554EA0(); virtual void vfn_0x2c_00554EA0(); virtual void vfn_0x30_00554EA0();
	virtual void vfn_0x34(int a, int b);
	virtual void vfn_0x38_00554EA0(); virtual void vfn_0x3c_00554EA0(); virtual void vfn_0x40_00554EA0(); virtual void vfn_0x44_00554EA0();
	virtual void vfn_0x48(int value);
	virtual void SetStartRect(CellRect_00554EA0 area);       // +0x4c
	virtual void SetEndRect(CellRect_00554EA0 area);        // +0x50
	virtual void vfn_0x54_00554EA0();
	virtual void Reset();                       // +0x58
	virtual int FindPath();                     // +0x5c
};
struct cISC4TrafficSimulator_00554EA0
{
	virtual void vfn_0x00_00554EA0(); virtual void vfn_0x04_00554EA0(); virtual void vfn_0x08_00554EA0(); virtual void vfn_0x0c_00554EA0(); virtual void vfn_0x10_00554EA0(); virtual void vfn_0x14();
	virtual void CreatePathFinder(cISC4PathFinder_00554EA0 **pathFinder);   // +0x18
};
struct cISC4ConnectionManager_00554EA0
{
	virtual void vfn_0x00_00554EA0(); virtual void vfn_0x04_00554EA0(); virtual void vfn_0x08_00554EA0(); virtual void vfn_0x0c_00554EA0(); virtual void vfn_0x10_00554EA0(); virtual void vfn_0x14(); virtual void vfn_0x18_00554EA0(); virtual void vfn_0x1c_00554EA0();
	virtual void vfn_0x20_00554EA0(); virtual void vfn_0x24(); virtual void vfn_0x28_00554EA0(); virtual void vfn_0x2c_00554EA0(); virtual void vfn_0x30_00554EA0(); virtual void vfn_0x34(); virtual void vfn_0x38_00554EA0(); virtual void vfn_0x3c_00554EA0();
	virtual void vfn_0x40_00554EA0();
	virtual void GetConnections(int networkType, ConnectionList_00554EA0 *list);   // +0x44
};
struct cISC4ConnectionMap_00554EA0
{
	virtual void vfn_0x00_00554EA0(); virtual void vfn_0x04_00554EA0(); virtual void vfn_0x08_00554EA0(); virtual void vfn_0x0c_00554EA0(); virtual void vfn_0x10_00554EA0(); virtual void vfn_0x14(); virtual void vfn_0x18_00554EA0(); virtual void vfn_0x1c_00554EA0();
	virtual void vfn_0x20_00554EA0(); virtual void vfn_0x24(); virtual void vfn_0x28_00554EA0(); virtual void vfn_0x2c_00554EA0(); virtual void vfn_0x30_00554EA0(); virtual void vfn_0x34();
	virtual cISC4NeighborConnection_00554EA0 **GetConnectionAt(int x, int z);     // +0x38
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISC4City_00554EA0
{
	V16 V16 V16 V16 V16 V4 V4 V4 V1
	virtual int CellCountX();                                            // +0x174
	virtual int CellCountZ();                                            // +0x178
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4ConnectionManager_00554EA0 *gConnectionManager_00554EA0;   // 0xB43D8C
extern cISC4City_00554EA0 *gCity_00554EA0;                             // 0xB43CEC
extern cISC4TrafficSimulator_00554EA0 *gTrafficSimulator_00554EA0;     // 0xB43DA8
extern cISC4ConnectionMap_00554EA0 *gConnectionMap_00554EA0;           // 0xB43D54

struct cSC4TrafficAutomaton_00554EA0
{
	char pad_0x00[0x40];
	float positionX, positionY, positionZ;   // +0x40
	cISC4NeighborConnection_00554EA0 *FindBestNeighborConnection();
};
#pragma code_seg(".text$00554EA0")
cISC4NeighborConnection_00554EA0 *cSC4TrafficAutomaton_00554EA0::FindBestNeighborConnection()
{
	cRZAutoRefCount<cISC4NeighborConnection_00554EA0> result;
	cISC4City_00554EA0 *city = gCity_00554EA0;
	cISC4ConnectionManager_00554EA0 *manager = gConnectionManager_00554EA0;
	cISC4TrafficSimulator_00554EA0 *traffic = gTrafficSimulator_00554EA0;
	if (!city || !manager || !traffic)
		return 0;
	cISC4PathFinder_00554EA0 *pathFinder = 0;
	int bestLength = 0x7fffffff;
	cRZAutoRefCount<cISC4NeighborConnection_00554EA0> best;
	traffic->CreatePathFinder(&pathFinder);
	if (!pathFinder)
		return 0;
	int cellCountX = city->CellCountX();
	int cellCountZ = city->CellCountZ();
	int startX, startZ;
	city->PositionToCell(positionX, positionZ, &startX, &startZ);
	CellRect_00554EA0 start;
	start.left = startX;
	start.right = startX;
	start.top = startZ;
	start.bottom = startZ;
	CellRect_00554EA0 bestGoal;
	Route_00554EA0 route;
	ConnectionList_00554EA0 connections;
	ConnectionList_00554EA0 more;
	manager->GetConnections(3, &connections);
	manager->GetConnections(0xc, &more);
	connections.insert(connections.end(), more.begin(), more.end());
	manager->GetConnections(8, &more);
	connections.insert(connections.end(), more.begin(), more.end());
	manager->GetConnections(2, &more);
	connections.insert(connections.end(), more.begin(), more.end());
	manager->GetConnections(0xa, &more);
	connections.insert(connections.end(), more.begin(), more.end());
	for (ConnectionList_00554EA0::iterator it = connections.begin(); it != connections.end(); ++it)
	{
		cISC4NeighborConnection_00554EA0 *connection = *it;
		CellRect_00554EA0 goal;
		connection->GetConnectionCell(&goal.left, &goal.top);
		if (goal.left < 0)
			goal.left = 0;
		else if (goal.left >= cellCountX)
			goal.left = cellCountX - 1;
		if (goal.top < 0)
			goal.top = 0;
		else if (goal.top >= cellCountZ)
			goal.top = cellCountZ - 1;
		goal.right = goal.left;
		goal.bottom = goal.top;
		pathFinder->SetStartRect(start);
		pathFinder->vfn_0x34(2, 1);
		pathFinder->vfn_0x48(0);
		pathFinder->vfn_0x14(1);
		pathFinder->vfn_0x24(3);
		pathFinder->SetRouteInfo(&route);
		pathFinder->SetEndRect(goal);
		if (pathFinder->FindPath() == 1)
		{
			int length = route.size();
			if (length < bestLength)
			{
				bestLength = length;
				best = connection;
				bestGoal = goal;
			}
		}
		pathFinder->Reset();
		route.clear();
	}
	connections.clear();
	pathFinder->Release();
	if (best && gConnectionMap_00554EA0)
	{
		cISC4NeighborConnection_00554EA0 **connection = gConnectionMap_00554EA0->GetConnectionAt(bestGoal.left, bestGoal.top);
		if (connection)
			result = *connection;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

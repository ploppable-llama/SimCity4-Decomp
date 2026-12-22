#include <deque>
#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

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
extern cIGZAllocatorService *gListAllocService;   // 0xB207DC

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

struct CellRect { int left, top, right, bottom; };
struct RouteStep { char data[3]; };
typedef std::deque<RouteStep> Route;
struct cISC4NeighborConnection
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void GetEdgeCell(int *x, int *z);   // +0x18
};
typedef std::list<cRZAutoRefCount<cISC4NeighborConnection>, ListAlloc<cRZAutoRefCount<cISC4NeighborConnection> > > ConnectionList;
struct cISC4PathFinder
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(int value);
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetRoute(Route *route);        // +0x20
	virtual void vfn_0x24(int value);
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(int a, int b);
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(int value);
	virtual void SetStart(CellRect area);       // +0x4c
	virtual void SetGoal(CellRect area);        // +0x50
	virtual void vfn_0x54();
	virtual void Reset();                       // +0x58
	virtual int FindPath();                     // +0x5c
};
struct cISC4TrafficSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void CreatePathFinder(cISC4PathFinder **pathFinder);   // +0x18
};
struct cISC4ConnectionManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void GetConnections(int networkType, ConnectionList *list);   // +0x44
};
struct cISC4ConnectionMap
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4NeighborConnection **GetConnectionAt(int x, int z);     // +0x38
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cISC4City
{
	V16 V16 V16 V16 V16 V4 V4 V4 V1
	virtual int CellCountX();                                            // +0x174
	virtual int CellCountZ();                                            // +0x178
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4ConnectionManager *gConnectionManager;   // 0xB43D8C
extern cISC4City *gCity;                             // 0xB43CEC
extern cISC4TrafficSimulator *gTrafficSimulator;     // 0xB43DA8
extern cISC4ConnectionMap *gConnectionMap;           // 0xB43D54

struct cSC4TrafficAutomaton
{
	char pad_0x00[0x40];
	float positionX, positionY, positionZ;   // +0x40
	cISC4NeighborConnection *FindBestNeighborConnection();
};
#pragma code_seg(".text$00554EA0")
cISC4NeighborConnection *cSC4TrafficAutomaton::FindBestNeighborConnection()
{
	cRZAutoRefCount<cISC4NeighborConnection> result;
	cISC4City *city = gCity;
	cISC4ConnectionManager *manager = gConnectionManager;
	cISC4TrafficSimulator *traffic = gTrafficSimulator;
	if (!city || !manager || !traffic)
		return 0;
	cISC4PathFinder *pathFinder = 0;
	int bestLength = 0x7fffffff;
	cRZAutoRefCount<cISC4NeighborConnection> best;
	traffic->CreatePathFinder(&pathFinder);
	if (!pathFinder)
		return 0;
	int cellCountX = city->CellCountX();
	int cellCountZ = city->CellCountZ();
	int startX, startZ;
	city->PositionToCell(positionX, positionZ, &startX, &startZ);
	CellRect start;
	start.left = startX;
	start.right = startX;
	start.top = startZ;
	start.bottom = startZ;
	CellRect bestGoal;
	Route route;
	ConnectionList connections;
	ConnectionList more;
	manager->GetConnections(3, &connections);
	manager->GetConnections(0xc, &more);
	connections.insert(connections.end(), more.begin(), more.end());
	manager->GetConnections(8, &more);
	connections.insert(connections.end(), more.begin(), more.end());
	manager->GetConnections(2, &more);
	connections.insert(connections.end(), more.begin(), more.end());
	manager->GetConnections(0xa, &more);
	connections.insert(connections.end(), more.begin(), more.end());
	for (ConnectionList::iterator it = connections.begin(); it != connections.end(); ++it)
	{
		cISC4NeighborConnection *connection = *it;
		CellRect goal;
		connection->GetEdgeCell(&goal.left, &goal.top);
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
		pathFinder->SetStart(start);
		pathFinder->vfn_0x34(2, 1);
		pathFinder->vfn_0x48(0);
		pathFinder->vfn_0x14(1);
		pathFinder->vfn_0x24(3);
		pathFinder->SetRoute(&route);
		pathFinder->SetGoal(goal);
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
	if (best && gConnectionMap)
	{
		cISC4NeighborConnection **connection = gConnectionMap->GetConnectionAt(bestGoal.left, bestGoal.top);
		if (connection)
			result = *connection;
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

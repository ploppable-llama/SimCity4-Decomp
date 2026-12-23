//@@block 004C38D0
//@@block 004CA460
#include <stddef.h>
#include <new>
#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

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
extern cIGZAllocatorService *gListAllocService;   // 0x00B207DC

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

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
};

struct cSC4Rect
{
	int left, top, right, bottom;
	cSC4Rect() {}
	bool Intersects(const cSC4Rect &r) const
	{
		return right >= r.left && left <= r.right && bottom >= r.top && top <= r.bottom;
	}
};

class cISTETerrain
{
public:
	V4(0)
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual float GetCellSize();                          // +0x18
	virtual int GetCellCountX();                          // +0x1c
	virtual int GetCellCountZ();                          // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);          // +0x34
};

class cISC4City
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
	V4(10) V4(11) V4(12) V4(13) V4(14)
	virtual cISTETerrain *GetTerrain();                   // +0x150
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	V4(16) V4(17)
	virtual void vfn_0x180();
	virtual void CellToPosition(int cellX, int cellZ, float &x, float &z);   // +0x184
};
extern cISC4City *gCity;                                  // 0x00B43CEC

// a path of a route: the flags at +0x1e and the cell at +0x20 as in the integrated 0x004C4AE0
struct cQueryRoute
{
	char pad_0x00[0x1e];
	unsigned char flags;                                  // +0x1e
	char pad_0x1f;
	short cellX, cellZ;                                   // +0x20
};
typedef std::list<cQueryRoute> RouteList;

class cISC4RouteOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual RouteList &GetRoutes();                       // +0x0c
	virtual void vfn_0x10();
	virtual cSC4Rect GetCellBounds();                     // +0x14
};

class cISC4RouteOwner
{
public:
	V4(0)
	virtual cISC4RouteOccupant *AsRouteOccupant();        // +0x10
};

// an iterator over a list together with the list
struct cRouteOwnerIterator
{
	std::list<cISC4RouteOwner *>::iterator current;       // +0x00
	std::list<cISC4RouteOwner *> *owners;                 // +0x04
	bool AtEnd() const { return !owners || current == owners->end(); }
	cISC4RouteOwner *GetNext() { return *current++; }
};

class cISC4RouteManager
{
public:
	V4(0) V4(1) V4(2)
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cRouteOwnerIterator *GetOwners();             // +0x3c
};
extern cISC4RouteManager *gRouteManager;                  // 0x00B43D08

typedef std::list<cISC4RouteOwner *, ListAlloc<cISC4RouteOwner *> > OwnerList;
class cISC4RouteOwnerSource
{
public:
	V4(0) V4(1) V4(2) V4(3)
	virtual void GetOwners(OwnerList &owners);            // +0x40
};
extern cISC4RouteOwnerSource *gRouteOwnerSource;          // 0x00B43D8C

class cSC4PathView
{
public:
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	cSC4PathView();                                       // 0x007DDD50
	bool Init();                                          // 0x007DCD90
	void SetScale(float scale);                           // 0x008B6DE0
private:
	char pad_0x04[0x28];
};

class cISC4ViewLayers
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7)
	virtual void vfn_0x80(cSC4PathView *view, int, int);  // +0x80
};
extern cISC4ViewLayers *gViewLayers;                      // 0x00B43DD0

class cSC4Camera
{
public:
	void GetZoomAndRotation(int &zoom, int &rotation);    // 0x007F66A0
};
extern cSC4Camera *gCamera;                               // 0x00B43DD8

class cIGZWin : public cIGZUnknown {};
bool GetButtonToggleState(cIGZWin *window, uint32_t id);  // 0x009AFEBC

class cSC4ViewInputControlQuery   // TODO(layout): only the members used here
{
public:
	void ShowAllRoutesThatIntersectCityRect(const cSC4Rect &rect);
	bool RouteIntersects(const cQueryRoute &route, const cSC4Rect &rect, bool all);                                          // 0x004C4AE0
	void ShowRoute(cISC4RouteOccupant *occupant, const cQueryRoute &route, cS3DVector3 position, bool all, uint32_t mask);   // 0x004C5E20

	char pad_0x00[0x48];
	cRZAutoRefCount<cIGZWin> window;                      // +0x48
	char pad_0x4c[0x50];
	cRZAutoRefCount<cSC4PathView> pathView;               // +0x9c
};

#pragma code_seg(".text$004C38D0")
// file-static with the terrain in esi in the original
static __declspec(noinline) float GetClampedAltitude(cISTETerrain *terrain, float x, float z)
{
	float width = terrain->GetCellCountX() * terrain->GetCellSize();
	float depth = terrain->GetCellCountZ() * terrain->GetCellSize();
	if (x < 0.0f)
		x = 0.0f;
	if (x >= width)
		x = width;
	if (z < 0.0f)
		z = 0.0f;
	if (z >= depth)
		z = depth;
	return terrain->GetAltitude(x, z);
}
#pragma code_seg()

#pragma code_seg(".text$004CA460")
void cSC4ViewInputControlQuery::ShowAllRoutesThatIntersectCityRect(const cSC4Rect &rect)
{
	cISC4City *city = gCity;
	cISTETerrain *terrain = city->GetTerrain();
	bool all = false;
	uint32_t mask = 0xffffffff;
	const float scales[6] = { 2.0f, 2.0f, 2.0f, 2.0f, 1.4f, 1.2f };
	int zoom, rotation;
	gCamera->GetZoomAndRotation(zoom, rotation);
	if (!pathView)
	{
		pathView = new cSC4PathView;
		pathView->Init();
		gViewLayers->vfn_0x80(pathView, 5, 1000);
	}
	pathView->SetScale(scales[zoom]);

	if (GetButtonToggleState(window, 0xebb0f666))
		all = true;
	if (!GetButtonToggleState(window, 0x2bb0f616))
		mask &= ~0x1;
	if (!GetButtonToggleState(window, 0x4bb0f628))
		mask &= ~0x2;
	if (!GetButtonToggleState(window, 0xebb0f630))
		mask &= ~0x4;
	if (!GetButtonToggleState(window, 0x4bb91326))
		mask &= ~0x8;
	if (!GetButtonToggleState(window, 0x6bb91318))
		mask &= ~0x10;
	if (!GetButtonToggleState(window, 0x2bb9131f))
		mask &= ~0x20;
	if (!GetButtonToggleState(window, 0xabb0f639))
		mask &= ~0xc0;
	if (!GetButtonToggleState(window, 0x4c081783))
		mask &= ~0x100;
	if (!GetButtonToggleState(window, 1))
		mask &= ~0x80000000;

	cRouteOwnerIterator *owner = gRouteManager->GetOwners();
	while (!owner->AtEnd())
	{
		cISC4RouteOccupant *occupant = owner->GetNext()->AsRouteOccupant();
		if (occupant)
		{
			RouteList &routes = occupant->GetRoutes();
			RouteList::iterator route = routes.begin();
			RouteList::iterator end = routes.end();
			cSC4Rect bounds = occupant->GetCellBounds();
			bool intersects = false;
			if (rect.Intersects(occupant->GetCellBounds()))
				intersects = true;
			float left, top, right, bottom;
			city->CellToPosition(bounds.left, bounds.top, left, top);
			city->CellToPosition(bounds.right, bounds.bottom, right, bottom);
			cS3DVector3 center;
			center.x = (right + left) * 0.5f;
			center.z = (bottom + top) * 0.5f;
			center.y = GetClampedAltitude(terrain, center.x, center.z);
			for (; route != end; ++route)
			{
				const cQueryRoute &current = *route;
				if ((current.flags & 8) && !(current.flags & 2))
				{
					if (intersects || RouteIntersects(current, rect, all))
						ShowRoute(occupant, current, center, all, mask);
				}
			}
		}
	}

	OwnerList owners;
	gRouteOwnerSource->GetOwners(owners);
	for (OwnerList::iterator it = owners.begin(), last = owners.end(); it != last; ++it)
	{
		cISC4RouteOccupant *occupant = (*it)->AsRouteOccupant();
		if (occupant)
		{
			RouteList &routes = occupant->GetRoutes();
			RouteList::iterator route = routes.begin();
			RouteList::iterator end = routes.end();
			cSC4Rect bounds = occupant->GetCellBounds();
			bool intersects = false;
			if (rect.Intersects(occupant->GetCellBounds()))
				intersects = true;
			float left, top, right, bottom;
			city->CellToPosition(bounds.left, bounds.top, left, top);
			city->CellToPosition(bounds.right, bounds.bottom, right, bottom);
			cS3DVector3 center;
			center.x = (right + left) * 0.5f;
			center.z = (bottom + top) * 0.5f;
			center.y = GetClampedAltitude(terrain, center.x, center.z);
			for (; route != end; ++route)
			{
				const cQueryRoute &current = *route;
				if ((current.flags & 8) && !(current.flags & 2))
				{
					if (intersects || RouteIntersects(current, rect, all))
						ShowRoute(occupant, current, center, all, mask);
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 004C38D0 (file-static; integrated with their caller 004CA460 once it matches)
// improves: 004C38D0 004CA460

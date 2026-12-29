//@@block 004C38D0
//@@block 004CA460
//@@block 004C5E20
#include <stddef.h>
#include <math.h>
#include <new>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cIGZFramework {
	virtual void vfn_0x00_004C38D0(); virtual void vfn_0x04_004C38D0(); virtual void vfn_0x08_004C38D0(); virtual void vfn_0x0c_004C38D0(); virtual void vfn_0x10_004C38D0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_004C38D0 {
	virtual void vfn_0x00_004C38D0(); virtual void vfn_0x04_004C38D0(); virtual void vfn_0x08_004C38D0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_004C38D0 { cIGZAllocatorService_004C38D0 *p; ~AllocHold_004C38D0(); };   // 0x411870
extern cIGZAllocatorService_004C38D0 *gListAllocService_00B207DC_004C38D0;   // 0x00B207DC

template <class T> class ListAlloc_004C38D0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_004C38D0<U> other; };
	ListAlloc_004C38D0() {}
	ListAlloc_004C38D0(const ListAlloc_004C38D0 &) {}
	template <class U> ListAlloc_004C38D0(const ListAlloc_004C38D0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_004C38D0 *Service_004C38D0()
	{
		if (gListAllocService_00B207DC_004C38D0 == 0)
		{
			AllocHold_004C38D0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_00B207DC_004C38D0 = hold.p;
		}
		return gListAllocService_00B207DC_004C38D0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_004C38D0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_004C38D0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_004C38D0<T> &, const ListAlloc_004C38D0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_004C38D0<T> &, const ListAlloc_004C38D0<U> &) { return false; }

#define V4_004C38D0(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

extern float DAT_00b21858_004C38D0;                             // 0x00B21858, fill value of an unset vector component

struct cS3DVector3_004C38D0
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	enum tNoInit_004C38D0 { kNoInit };
	explicit cS3DVector3_004C38D0(tNoInit_004C38D0) {}
	cS3DVector3_004C38D0() : x(DAT_00b21858_004C38D0), y(DAT_00b21858_004C38D0), z(DAT_00b21858_004C38D0) {}
	cS3DVector3_004C38D0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_004C38D0(const cS3DVector3_004C38D0 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3_004C38D0 &operator=(const cS3DVector3_004C38D0 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	cS3DVector3_004C38D0 operator+(const cS3DVector3_004C38D0 &v) const { return cS3DVector3_004C38D0(x + v.x, y + v.y, z + v.z); }
	cS3DVector3_004C38D0 operator*(float scale) const { return cS3DVector3_004C38D0(x * scale, y * scale, z * scale); }
};
typedef std::vector<cS3DVector3_004C38D0> PathPoints_004C38D0;

struct cSC4Rect_004C38D0
{
	int left, top, right, bottom;
	cSC4Rect_004C38D0() {}
	cSC4Rect_004C38D0(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
	bool Intersects(const cSC4Rect_004C38D0 &r) const
	{
		return right >= r.left && left <= r.right && bottom >= r.top && top <= r.bottom;
	}
};

struct cPathColor_004C38D0 { uint8_t blue, green, red, alpha; };

class cISTETerrain_004C38D0
{
public:
	V4_004C38D0(0)
	virtual void vfn_0x10_004C38D0(); virtual void vfn_0x14_004C38D0();
	virtual float CellWidth();                          // +0x18
	virtual int CellCountX();                          // +0x1c
	virtual int CellCountZ();                          // +0x20
	virtual void vfn_0x24_004C38D0(); virtual void vfn_0x28_004C38D0(); virtual void vfn_0x2c_004C38D0();
	virtual void vfn_0x30_004C38D0();
	virtual float GetAltitude(float x, float z);          // +0x34
	virtual void vfn_0x38_004C38D0(); virtual void vfn_0x3c_004C38D0();
	V4_004C38D0(4) V4_004C38D0(5) V4_004C38D0(6)
	virtual void vfn_0x70_004C38D0();
	virtual float GetSeaLevel();                          // +0x74
};

class cISC4City_004C38D0
{
public:
	V4_004C38D0(0) V4_004C38D0(1) V4_004C38D0(2) V4_004C38D0(3) V4_004C38D0(4) V4_004C38D0(5) V4_004C38D0(6) V4_004C38D0(7) V4_004C38D0(8) V4_004C38D0(9) V4_004C38D0(a) V4_004C38D0(b) V4_004C38D0(c) V4_004C38D0(d) V4_004C38D0(e) V4_004C38D0(f)
	V4_004C38D0(10) V4_004C38D0(11) V4_004C38D0(12) V4_004C38D0(13) V4_004C38D0(14)
	virtual cISTETerrain_004C38D0 *GetTerrain();                   // +0x150
	virtual void vfn_0x154_004C38D0(); virtual void vfn_0x158_004C38D0(); virtual void vfn_0x15c_004C38D0();
	V4_004C38D0(16)
	virtual void vfn_0x170_004C38D0();
	virtual int CellCountX();                          // +0x174
	virtual int CellCountZ();                          // +0x178
	virtual void vfn_0x17c_004C38D0(); virtual void vfn_0x180_004C38D0();
	virtual void CellCenterToPosition(int cellX, int cellZ, float &x, float &z);   // +0x184
};
extern cISC4City_004C38D0 *gCity_004C38D0;                                  // 0x00B43CEC

typedef std::vector<uint8_t> CompressedRoute_004C38D0;

struct cQueryRoute_004C38D0
{
	CompressedRoute_004C38D0 path;                                 // +0x00
	CompressedRoute_004C38D0 returnPath;                           // +0x0c
	uint32_t travellers;                                  // +0x18
	char pad_0x1c[2];
	uint8_t flags;                                        // +0x1e
	char pad_0x1f;
	short cellX, cellZ;                                   // +0x20
};

struct cRouteCell_004C38D0
{
	short x, z;                                           // +0x00
	uint8_t pathType;                                     // +0x04
	uint8_t nextPathType;                                 // +0x05
	uint8_t isStep;                                       // +0x06
	uint8_t entryEdge;                                    // +0x07, 0xff at the start of the route
	uint8_t exitEdge;                                     // +0x08, 0xff at its end
	uint8_t field_0x09;
};

class cSC4CompressedRouteReader_004C38D0
{
public:
	void SetRoute(const CompressedRoute_004C38D0 *route);          // 0x006D64B0
	bool GetNext(cRouteCell_004C38D0 *cell);                       // 0x006D6510
private:
	const CompressedRoute_004C38D0 *route;
	const uint8_t *next;
	uint8_t stepsLeft, stepIndex, stepBits;
	bool done;
	cRouteCell_004C38D0 cell;
};

typedef std::list<cQueryRoute_004C38D0> RouteList_004C38D0;

class cISC4RouteOccupant_004C38D0
{
public:
	virtual void vfn_0x00_004C38D0(); virtual void vfn_0x04_004C38D0(); virtual void vfn_0x08_004C38D0();
	virtual RouteList_004C38D0 &GetRoutes();                       // +0x0c
	virtual void vfn_0x10_004C38D0();
	virtual cSC4Rect_004C38D0 GetCellBounds();                     // +0x14
};

class cISC4RouteOwner_004C38D0
{
public:
	V4_004C38D0(0)
	virtual cISC4RouteOccupant_004C38D0 *AsRouteOccupant();        // +0x10
};

// an iterator over a list together with the list
struct cRouteOwnerIterator_004C38D0
{
	std::list<cISC4RouteOwner_004C38D0 *>::iterator current;       // +0x00
	std::list<cISC4RouteOwner_004C38D0 *> *owners;                 // +0x04
	bool AtEnd() const { return !owners || current == owners->end(); }
	cISC4RouteOwner_004C38D0 *GetNext() { return *current++; }
};

class cISC4LotManager_004C38D0
{
public:
	V4_004C38D0(0) V4_004C38D0(1) V4_004C38D0(2)
	virtual void vfn_0x30_004C38D0(); virtual void vfn_0x34_004C38D0(); virtual void vfn_0x38_004C38D0();
	virtual cRouteOwnerIterator_004C38D0 *GetOwners();             // +0x3c
};
extern cISC4LotManager_004C38D0 *gLotManager_004C38D0;                  // 0x00B43D08

typedef std::list<cISC4RouteOwner_004C38D0 *, ListAlloc_004C38D0<cISC4RouteOwner_004C38D0 *> > OwnerList_004C38D0;
class cISC4NeighborsSimulator_004C38D0
{
public:
	V4_004C38D0(0) V4_004C38D0(1) V4_004C38D0(2) V4_004C38D0(3)
	virtual void GetAllConnections(OwnerList_004C38D0 &owners);            // +0x40
};
extern cISC4NeighborsSimulator_004C38D0 *gNeighborsSimulator_004C38D0;          // 0x00B43D8C

class cISC4PathInfo_004C38D0
{
public:
	V4_004C38D0(0)
	virtual void vfn_0x10_004C38D0();
	virtual const PathPoints_004C38D0 *GetBestPath(int kind, uint8_t entryEdge, uint8_t exitEdge, const cS3DVector3_004C38D0 &from, int, int);   // +0x14
	virtual void vfn_0x18_004C38D0(); virtual void vfn_0x1c_004C38D0();
	V4_004C38D0(2) V4_004C38D0(3) V4_004C38D0(4)
	virtual void vfn_0x50_004C38D0(); virtual void vfn_0x54_004C38D0();
	virtual void GetPathMidpoint(const PathPoints_004C38D0 *path, cS3DVector3_004C38D0 &middle);   // +0x58
};

class cISC4NetworkOccupant_004C38D0
{
public:
	V4_004C38D0(0) V4_004C38D0(1)
	virtual void vfn_0x20_004C38D0();
	virtual bool HasAnyNetworkFlag(uint32_t type);           // +0x24
	virtual void vfn_0x28_004C38D0(); virtual void vfn_0x2c_004C38D0();
	V4_004C38D0(3) V4_004C38D0(4) V4_004C38D0(5) V4_004C38D0(6) V4_004C38D0(7) V4_004C38D0(8) V4_004C38D0(9) V4_004C38D0(a) V4_004C38D0(b)
	virtual void vfn_0xc0_004C38D0();
	virtual cISC4PathInfo_004C38D0 *GetPathInfo();    // +0xc4
};

struct cOccupantNode_004C38D0
{
	cISC4NetworkOccupant_004C38D0 *occupant;                              // +0x00
	char pad_0x04[0x50];
	cOccupantNode_004C38D0 *next;                                  // +0x54
};

class cISC4TrafficNetwork_004C38D0
{
public:
	V4_004C38D0(0) V4_004C38D0(1) V4_004C38D0(2)
	virtual void vfn_0x30_004C38D0(); virtual void vfn_0x34_004C38D0();
	virtual cOccupantNode_004C38D0 *SafeGetTileInfoAtCell(int cellX, int cellZ);   // +0x38
};
extern cISC4TrafficNetwork_004C38D0 *gTrafficNetwork_004C38D0;            // 0x00B43D54

class cISC4TrafficSimulator_004C38D0
{
public:
	V4_004C38D0(0) V4_004C38D0(1) V4_004C38D0(2) V4_004C38D0(3) V4_004C38D0(4) V4_004C38D0(5) V4_004C38D0(6)
	virtual void vfn_0x70_004C38D0();
	virtual const CompressedRoute_004C38D0 *GetFerryRouteBetweenTiles(int fromX, int fromZ, int toX, int toZ);   // +0x74
};
extern cISC4TrafficSimulator_004C38D0 *gTrafficSimulator_004C38D0;                      // 0x00B43DA8

class cSC4PathView_004C38D0
{
public:
	virtual void vfn_0x00_004C38D0(); virtual uint32_t AddRef(); virtual uint32_t Release();
	cSC4PathView_004C38D0();                                       // 0x007DDD50
	bool Init();                                          // 0x007DCD90
	void SetScale(float scale);                           // 0x008B6DE0
	void NewPath(cPathColor_004C38D0 color, float height, int arrows);   // 0x007DDC50
	void AddPathVertex(const cS3DVector3_004C38D0 &vertex);        // 0x007DDB30
private:
	char pad_0x04[0x28];
};

class cISC43DRender_004C38D0
{
public:
	V4_004C38D0(0) V4_004C38D0(1) V4_004C38D0(2) V4_004C38D0(3) V4_004C38D0(4) V4_004C38D0(5) V4_004C38D0(6) V4_004C38D0(7)
	virtual void vfn_0x80(cSC4PathView_004C38D0 *view, int, int);  // +0x80
};
extern cISC43DRender_004C38D0 *g3DRender_004C38D0;                      // 0x00B43DD0

class cSC4Camera_004C38D0
{
public:
	void GetZoomAndRotation(int &zoom, int &rotation);    // 0x007F66A0
};
extern cSC4Camera_004C38D0 *gCamera_004C38D0;                               // 0x00B43DD8

class cIGZWin : public cIGZUnknown {};
bool GetButtonToggleState_004C38D0(cIGZWin *window, uint32_t id);  // 0x009AFEBC

// how a path of one travel type is drawn
struct cPathStyle_004C38D0
{
	cPathColor_004C38D0 color;                                     // +0x00
	float transparency;                                   // +0x04, share of the colour lost per traveller
	float height;                                         // +0x08, above the pathInfo
	uint32_t occupantType;                                // +0x0c
	int pathKind;                                         // +0x10
};
extern const cPathStyle_004C38D0 kPathStyles_004C38D0[9];                   // 0x00B09628

class cSC4ViewInputControlQuery_004C38D0   // TODO(layout): only the members used here
{
public:
	void ShowAllRoutesThatIntersectCityRect(const cSC4Rect_004C38D0 &rect);
	bool RouteIntersects_004C38D0(const cQueryRoute_004C38D0 &route, const cSC4Rect_004C38D0 &rect, bool all);                                          // 0x004C4AE0
	void ShowRoute(cISC4RouteOccupant_004C38D0 *occupant, const cQueryRoute_004C38D0 &route, cS3DVector3_004C38D0 position, bool all, uint32_t mask);   // 0x004C5E20

	char pad_0x00[0x48];
	cRZAutoRefCount<cIGZWin> window;                      // +0x48
	char pad_0x4c[0x50];
	cRZAutoRefCount<cSC4PathView_004C38D0> pathView;               // +0x9c
};

#pragma code_seg(".text$004C38D0")
// file-static with the terrain in esi in the original
static __declspec(noinline) float GetClampedAltitude_004C38D0(cISTETerrain_004C38D0 *terrain, float x, float z)
{
	float width = terrain->CellCountX() * terrain->CellWidth();
	float depth = terrain->CellCountZ() * terrain->CellWidth();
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
void cSC4ViewInputControlQuery_004C38D0::ShowAllRoutesThatIntersectCityRect(const cSC4Rect_004C38D0 &rect)
{
	cISC4City_004C38D0 *city = gCity_004C38D0;
	cISTETerrain_004C38D0 *terrain = city->GetTerrain();
	bool all = false;
	uint32_t mask = 0xffffffff;
	const float scales[6] = { 2.0f, 2.0f, 2.0f, 2.0f, 1.4f, 1.2f };
	int zoom, rotation;
	gCamera_004C38D0->GetZoomAndRotation(zoom, rotation);
	if (!pathView)
	{
		pathView = new cSC4PathView_004C38D0;
		pathView->Init();
		cISC43DRender_004C38D0 *layers = g3DRender_004C38D0;
		layers->vfn_0x80(pathView, 5, 1000);
	}
	pathView->SetScale(scales[zoom]);

	if (GetButtonToggleState_004C38D0(window, 0xebb0f666))
		all = true;
	if (!GetButtonToggleState_004C38D0(window, 0x2bb0f616))
		mask &= ~0x1;
	if (!GetButtonToggleState_004C38D0(window, 0x4bb0f628))
		mask &= ~0x2;
	if (!GetButtonToggleState_004C38D0(window, 0xebb0f630))
		mask &= ~0x4;
	if (!GetButtonToggleState_004C38D0(window, 0x4bb91326))
		mask &= ~0x8;
	if (!GetButtonToggleState_004C38D0(window, 0x6bb91318))
		mask &= ~0x10;
	if (!GetButtonToggleState_004C38D0(window, 0x2bb9131f))
		mask &= ~0x20;
	if (!GetButtonToggleState_004C38D0(window, 0xabb0f639))
		mask &= ~0xc0;
	if (!GetButtonToggleState_004C38D0(window, 0x4c081783))
		mask &= ~0x100;
	if (!GetButtonToggleState_004C38D0(window, 1))
		mask &= ~0x80000000;

	cRouteOwnerIterator_004C38D0 *owner = gLotManager_004C38D0->GetOwners();
	while (!owner->AtEnd())
	{
		cISC4RouteOccupant_004C38D0 *occupant = owner->GetNext()->AsRouteOccupant();
		if (occupant)
		{
			RouteList_004C38D0 &routes = occupant->GetRoutes();
			RouteList_004C38D0::iterator route = routes.begin();
			RouteList_004C38D0::iterator end = routes.end();
			cSC4Rect_004C38D0 bounds = occupant->GetCellBounds();
			bool intersects = false;
			if (rect.Intersects(occupant->GetCellBounds()))
				intersects = true;
			float left, top, right, bottom;
			city->CellCenterToPosition(bounds.left, bounds.top, left, top);
			city->CellCenterToPosition(bounds.right, bounds.bottom, right, bottom);
			cS3DVector3_004C38D0 center_004C38D0(cS3DVector3_004C38D0::kNoInit);
			center_004C38D0[0] = (right + left) * 0.5f;
			center_004C38D0[2] = (bottom + top) * 0.5f;
			center_004C38D0[1] = GetClampedAltitude_004C38D0(terrain, center_004C38D0[0], center_004C38D0[2]);
			for (; route != end; ++route)
			{
				const cQueryRoute_004C38D0 &current = *route;
				if ((current.flags & 8) && !(current.flags & 2))
				{
					if (intersects || RouteIntersects_004C38D0(current, rect, all))
						ShowRoute(occupant, current, center_004C38D0, all, mask);
				}
			}
		}
	}

	OwnerList_004C38D0 owners;
	gNeighborsSimulator_004C38D0->GetAllConnections(owners);
	for (OwnerList_004C38D0::iterator it = owners.begin(), last = owners.end(); it != last; ++it)
	{
		cISC4RouteOccupant_004C38D0 *occupant = (*it)->AsRouteOccupant();
		if (occupant)
		{
			RouteList_004C38D0 &routes = occupant->GetRoutes();
			RouteList_004C38D0::iterator route = routes.begin();
			RouteList_004C38D0::iterator end = routes.end();
			cSC4Rect_004C38D0 bounds = occupant->GetCellBounds();
			bool intersects = false;
			if (rect.Intersects(occupant->GetCellBounds()))
				intersects = true;
			float left, top, right, bottom;
			city->CellCenterToPosition(bounds.left, bounds.top, left, top);
			city->CellCenterToPosition(bounds.right, bounds.bottom, right, bottom);
			cS3DVector3_004C38D0 center_004C38D0(cS3DVector3_004C38D0::kNoInit);
			center_004C38D0[0] = (right + left) * 0.5f;
			center_004C38D0[2] = (bottom + top) * 0.5f;
			center_004C38D0[1] = GetClampedAltitude_004C38D0(terrain, center_004C38D0[0], center_004C38D0[2]);
			for (; route != end; ++route)
			{
				const cQueryRoute_004C38D0 &current = *route;
				if ((current.flags & 8) && !(current.flags & 2))
				{
					if (intersects || RouteIntersects_004C38D0(current, rect, all))
						ShowRoute(occupant, current, center_004C38D0, all, mask);
				}
			}
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$004C5E20")
void cSC4ViewInputControlQuery_004C38D0::ShowRoute(cISC4RouteOccupant_004C38D0 *occupant, const cQueryRoute_004C38D0 &route, cS3DVector3_004C38D0 position, bool returnTrip, uint32_t mask)
{
	cISC4TrafficNetwork_004C38D0 *occupantManager = gTrafficNetwork_004C38D0;
	cISC4City_004C38D0 *city = gCity_004C38D0;
	cISTETerrain_004C38D0 *terrain = city->GetTerrain();
	cS3DVector3_004C38D0 start, end, from, to;
	uint8_t lastType = 9;                                 // 9: nothing drawn yet, 10: after a link to another city
	uint32_t count = 0;
	bool visible = true;
	bool startsAtCell = false;
	bool reversed = false;
	cSC4Rect_004C38D0 cityCells_004C38D0(0, 0, city->CellCountX() - 1, city->CellCountZ() - 1);
	cSC4Rect_004C38D0 bounds;
	bounds = occupant->GetCellBounds();
	short lastX, lastZ, endX, endZ;
	cSC4CompressedRouteReader_004C38D0 reader;

	if (!(route.flags & 1) && returnTrip)
	{
		// the way back has its own path, from the route's cell to the occupant
		startsAtCell = true;
		reader.SetRoute(&route.returnPath);
		end = position;
		endX = bounds.left;
		endZ = bounds.top;
		lastX = route.cellX;
		lastZ = route.cellZ;
		// the original passes the still unset point here
		end.y = GetClampedAltitude_004C38D0(terrain, to[0], to[2]);
		city->CellCenterToPosition(route.cellX, route.cellZ, start.x, start.z);
	}
	else
	{
		reversed = returnTrip;
		reader.SetRoute(&route.path);
		start = position;
		lastX = bounds.left;
		lastZ = bounds.top;
		endX = route.cellX;
		endZ = route.cellZ;
		start.y = GetClampedAltitude_004C38D0(terrain, start.x, start.z);
		city->CellCenterToPosition(route.cellX, route.cellZ, end.x, end.z);
	}
	to = start;

	cRouteCell_004C38D0 cell;
	while (reader.GetNext(&cell))
	{
		if (!cell.isStep)
		{
			const CompressedRoute_004C38D0 *link = gTrafficSimulator_004C38D0->GetFerryRouteBetweenTiles(lastX, lastZ, cell.x, cell.z);
			if (link)
			{
				cS3DVector3_004C38D0 point;
				lastType = 10;
				if (mask & 0x80000000)
				{
					point.y = terrain->GetSeaLevel() + 0.2;
					cPathColor_004C38D0 color;
					color.red = 0xa8;
					color.green = 0;
					color.blue = 0xff;
					color.alpha = (1.0 - pow(0.75, route.travellers + 1.0)) * 255.0;
					pathView->NewPath(color, 0.2f, 0);

					cSC4CompressedRouteReader_004C38D0 linkReader;
					linkReader.SetRoute(link);
					bool draw = true;                     // every other cell
					cRouteCell_004C38D0 linkCell;
					while (linkReader.GetNext(&linkCell))
					{
						if (draw)
						{
							city->CellCenterToPosition(linkCell.x, linkCell.z, point.x, point.z);
							pathView->AddPathVertex(point);
						}
						draw = !draw;
					}
					if (draw)
						pathView->AddPathVertex(point);
				}
			}
		}

		lastX = cell.x;
		lastZ = cell.z;
		const cPathStyle_004C38D0 &style = kPathStyles_004C38D0[cell.pathType];
		cOccupantNode_004C38D0 *node = occupantManager->SafeGetTileInfoAtCell(lastX, lastZ);
		bool found = false;
		for (; node; node = node->next)
		{
			if (node->occupant && node->occupant->HasAnyNetworkFlag(style.occupantType))
			{
				found = true;
				break;
			}
		}
		cISC4PathInfo_004C38D0 *pathInfo;
		const PathPoints_004C38D0 *path;
		if (found && node->occupant && (pathInfo = node->occupant->GetPathInfo()) != 0
			&& (path = reversed ? pathInfo->GetBestPath(style.pathKind, cell.exitEdge, cell.entryEdge, to, 0, 0)
				: pathInfo->GetBestPath(style.pathKind, cell.entryEdge, cell.exitEdge, to, 0, 0)) != 0)
		{
			if (cell.entryEdge == 0xff)
				pathInfo->GetPathMidpoint(path, from);
			else if (reversed)
				from = path->back();
			else
				from = path->front();
			if (cell.exitEdge == 0xff)
				pathInfo->GetPathMidpoint(path, to);
			else if (reversed)
				to = path->front();
			else
				to = path->back();
			from.y += style.height;
			to[1] += style.height;

			visible = (mask & (1 << cell.pathType)) != 0;
			if (visible)
			{
				// a new piece with its own arrow at every eighth cell
				bool newPiece = false;
				if (count > 1)
				{
					if (cell.entryEdge & 1)
						newPiece = (cell.z & 7) == 0;
					else
						newPiece = (cell.x & 7) == 0;
				}
				if (cell.pathType != lastType || newPiece)
				{
					cPathColor_004C38D0 color = style.color;
					color.alpha = (1.0 - pow(1.0f - style.transparency, route.travellers + 1.0f)) * 255.0;
					pathView->NewPath(color, style.height, reversed ? 1 : 2);
					count = 0;
					if (lastType == 9)
					{
						if (startsAtCell)
							start.y = from.y - style.height;
						pathView->AddPathVertex(cS3DVector3_004C38D0(start.x, start.y + style.height, start.z));
					}
					pathView->AddPathVertex(from);
				}
				if (cell.entryEdge != 0xff && cell.exitEdge != 0xff && cell.exitEdge != (cell.entryEdge + 2) % 4)
				{
					// a turn: pull the middle of the path towards the corner
					cS3DVector3_004C38D0 middle;
					pathInfo->GetPathMidpoint(path, middle);
					middle.y += style.height;
					middle = (to + from) * 0.25f + middle * 0.5f;
					pathView->AddPathVertex(middle);
				}
				pathView->AddPathVertex(to);
			}
		}
		else if (cityCells_004C38D0.Contains(cell.x, cell.z))
		{
			cS3DVector3_004C38D0 cellPosition;
			city->CellCenterToPosition(cell.x, cell.z, cellPosition.x, cellPosition.z);
			cellPosition.y = GetClampedAltitude_004C38D0(terrain, cellPosition.x, cellPosition.z) + style.height;
			if (cell.pathType != lastType)
			{
				if (visible && lastType < 9)
					pathView->AddPathVertex(cellPosition);
				visible = (mask & (1 << cell.pathType)) != 0;
				if (visible)
				{
					cPathColor_004C38D0 color = style.color;
					color.alpha = (1.0 - pow(1.0f - style.transparency, route.travellers + 1.0f)) * 255.0;
					pathView->NewPath(color, style.height, reversed ? 1 : 2);
					pathView->AddPathVertex(cellPosition);
					count = 0;
				}
			}
			to = cellPosition;
		}
		lastType = cell.pathType;
		++count;
	}

	if (visible && cityCells_004C38D0.Contains(endX, endZ) && lastType < 9)
	{
		end.y = to[1];
		pathView->AddPathVertex(end);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

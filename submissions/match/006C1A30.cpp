#include <stddef.h>
#include <new>
#include <list>
#include <map>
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
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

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

struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Occupant : cIGZUnknown { };
struct cISC4NetworkOccupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual bool HasNetworkFlag(uint32_t flag);   // +0x24
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct sCell { int x, z; };
struct sCellRect
{
	int left, top, right, bottom;
	sCellRect() {}
	sCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cISC4CellGrid
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void GetCellBounds(const sCellRect &lot, int margin, sCellRect &bounds);   // +0x30
};
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void GetOccupants(OccupantList &occupants, const sCell &first, const sCell &last, uint32_t type, int filter);   // +0xa4
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList &occupants);   // +0xc0
};
struct cISC4PropertyHolder { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual bool HasProperty(uint32_t id); };   // +0x58
struct cISC4BuildingOccupant { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual cISC4PropertyHolder *GetProperties(); };
struct cISC4BuildingDevelopmentSimulator_006C0F30 { enum DeveloperType { kType0 }; };   // element type of the integrated map at 0x6C0F30
typedef cISC4BuildingDevelopmentSimulator_006C0F30::DeveloperType DeveloperType;
extern cISC4CellGrid *gCellGrid;                  // 0xB43D08
extern cISC4OccupantManager *gOccupantManager;    // 0xB43D0C
struct cSC4LotNetworkCheck
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISC4BuildingOccupant *GetBuilding();   // +0xc0
	char pad_0x04[0x1c];
	unsigned char left, top, right, bottom;         // +0x20
	char pad_0x24[0x1c];
	std::map<DeveloperType, unsigned char> accessByType;   // +0x40
	char pad_0x4c[0x32];
	unsigned char searchMargin;                     // +0x7e
	char pad_0x7f[2];
	unsigned char zoneState;                        // +0x81
	bool CheckWaterAccess();                        // 0x6C15D0
	bool CheckNetworkAccess();
};
#pragma code_seg(".text$006C1A30")
bool cSC4LotNetworkCheck::CheckNetworkAccess()
{
	cISC4BuildingOccupant *building = GetBuilding();
	if (building && building->GetProperties()->HasProperty(0x1304))
		return CheckWaterAccess();
	cISC4CellGrid *cellGrid = gCellGrid;
	cISC4OccupantManager *occupantManager = gOccupantManager;
	int firstLevel = 0;
	int lastLevel = 3;
	if (zoneState > 0 && zoneState <= 6)
		firstLevel = lastLevel = searchMargin;
	for (int level = firstLevel; level <= lastLevel; ++level)
	{
		sCellRect lot(left, top, right, bottom);
		sCellRect bounds;
		cellGrid->GetCellBounds(lot, 1 << level, bounds);
		sCell first = { bounds.left, bounds.top };
		sCell last = { bounds.right, bounds.bottom };
		OccupantList occupants;
		occupantManager->GetOccupants(occupants, first, last, 0xc772bf98, -1);
		for (OccupantList::iterator it = occupants.begin(); it != occupants.end(); ++it)
		{
			cRZAutoRefCount<cISC4NetworkOccupant> network;
			if ((*it)->QueryInterface(0xa821ef94, network.AsPPVoid()) && network->HasNetworkFlag(0x449))
			{
				accessByType[cISC4BuildingDevelopmentSimulator_006C0F30::kType0] = 1;
				occupantManager->ReleaseOccupants(occupants);
				return true;
			}
		}
		occupantManager->ReleaseOccupants(occupants);
	}
	accessByType[cISC4BuildingDevelopmentSimulator_006C0F30::kType0] = 0;
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

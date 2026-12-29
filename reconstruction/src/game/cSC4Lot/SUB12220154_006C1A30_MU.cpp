#include <stddef.h>
#include <new>
#include <list>
#include <map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_006C1A30(); virtual void vfn_0x04_006C1A30(); virtual void vfn_0x08_006C1A30(); virtual void vfn_0x0c_006C1A30(); virtual void vfn_0x10_006C1A30();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006C1A30 {
	virtual void vfn_0x00_006C1A30(); virtual void vfn_0x04_006C1A30(); virtual void vfn_0x08_006C1A30();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_006C1A30 { cIGZAllocatorService_006C1A30 *p; ~AllocHold_006C1A30(); };   // 0x411870
extern cIGZAllocatorService_006C1A30 *gListAllocService_006C1A30;   // 0xB207E4

template <class T> class ListAlloc_006C1A30
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006C1A30<U> other; };
	ListAlloc_006C1A30() {}
	ListAlloc_006C1A30(const ListAlloc_006C1A30 &) {}
	template <class U> ListAlloc_006C1A30(const ListAlloc_006C1A30<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006C1A30 *Service_006C1A30()
	{
		if (gListAllocService_006C1A30 == 0)
		{
			AllocHold_006C1A30 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_006C1A30 = hold.p;
		}
		return gListAllocService_006C1A30;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006C1A30()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006C1A30()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006C1A30<T> &, const ListAlloc_006C1A30<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006C1A30<T> &, const ListAlloc_006C1A30<U> &) { return false; }

struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Occupant_006C1A30 : cIGZUnknown { };
struct cISC4NetworkOccupant_006C1A30 : cIGZUnknown
{
	virtual void vfn_0x0c_006C1A30(); virtual void vfn_0x10_006C1A30(); virtual void vfn_0x14_006C1A30(); virtual void vfn_0x18_006C1A30(); virtual void vfn_0x1c_006C1A30(); virtual void vfn_0x20_006C1A30();
	virtual bool HasAnyNetworkFlag(uint32_t flag);   // +0x24
};
typedef std::list<cISC4Occupant_006C1A30 *, ListAlloc_006C1A30<cISC4Occupant_006C1A30 *> > OccupantList_006C1A30;
struct sCell_006C1A30 { int x, z; };
struct sCellRect_006C1A30
{
	int left, top, right, bottom;
	sCellRect_006C1A30() {}
	sCellRect_006C1A30(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cISC4CellGrid_006C1A30
{
	virtual void vfn_0x00_006C1A30(); virtual void vfn_0x04_006C1A30(); virtual void vfn_0x08_006C1A30(); virtual void vfn_0x0c_006C1A30(); virtual void vfn_0x10_006C1A30(); virtual void vfn_0x14_006C1A30(); virtual void vfn_0x18_006C1A30(); virtual void vfn_0x1c_006C1A30(); virtual void vfn_0x20_006C1A30(); virtual void vfn_0x24_006C1A30(); virtual void vfn_0x28_006C1A30(); virtual void vfn_0x2c_006C1A30();
	virtual void GetCellBounds(const sCellRect_006C1A30 &lot, int margin, sCellRect_006C1A30 &bounds);   // +0x30
};
struct cISC4OccupantManager_006C1A30
{
	virtual void vfn_0x00_006C1A30(); virtual void vfn_0x04_006C1A30(); virtual void vfn_0x08_006C1A30(); virtual void vfn_0x0c_006C1A30(); virtual void vfn_0x10_006C1A30(); virtual void vfn_0x14_006C1A30(); virtual void vfn_0x18_006C1A30(); virtual void vfn_0x1c_006C1A30(); virtual void vfn_0x20_006C1A30(); virtual void vfn_0x24_006C1A30(); virtual void vfn_0x28_006C1A30(); virtual void vfn_0x2c_006C1A30(); virtual void vfn_0x30_006C1A30(); virtual void vfn_0x34_006C1A30(); virtual void vfn_0x38_006C1A30(); virtual void vfn_0x3c_006C1A30(); virtual void vfn_0x40_006C1A30(); virtual void vfn_0x44_006C1A30(); virtual void vfn_0x48_006C1A30(); virtual void vfn_0x4c_006C1A30(); virtual void vfn_0x50_006C1A30(); virtual void vfn_0x54_006C1A30(); virtual void vfn_0x58_006C1A30(); virtual void vfn_0x5c_006C1A30(); virtual void vfn_0x60_006C1A30(); virtual void vfn_0x64_006C1A30(); virtual void vfn_0x68_006C1A30(); virtual void vfn_0x6c_006C1A30(); virtual void vfn_0x70_006C1A30(); virtual void vfn_0x74_006C1A30(); virtual void vfn_0x78_006C1A30(); virtual void vfn_0x7c_006C1A30(); virtual void vfn_0x80_006C1A30(); virtual void vfn_0x84_006C1A30(); virtual void vfn_0x88_006C1A30(); virtual void vfn_0x8c_006C1A30(); virtual void vfn_0x90_006C1A30(); virtual void vfn_0x94_006C1A30(); virtual void vfn_0x98_006C1A30(); virtual void vfn_0x9c_006C1A30(); virtual void vfn_0xa0_006C1A30();
	virtual void GetOccupants(OccupantList_006C1A30 &occupants, const sCell_006C1A30 &first, const sCell_006C1A30 &last, uint32_t type, int filter);   // +0xa4
	virtual void vfn_0xa8_006C1A30(); virtual void vfn_0xac_006C1A30(); virtual void vfn_0xb0_006C1A30(); virtual void vfn_0xb4_006C1A30(); virtual void vfn_0xb8_006C1A30(); virtual void vfn_0xbc_006C1A30();
	virtual void ReleaseOccupantList(OccupantList_006C1A30 &occupants);   // +0xc0
};
struct cISC4PropertyHolder_006C1A30 { virtual void vfn_0x00_006C1A30(); virtual void vfn_0x04_006C1A30(); virtual void vfn_0x08_006C1A30(); virtual void vfn_0x0c_006C1A30(); virtual void vfn_0x10_006C1A30(); virtual void vfn_0x14_006C1A30(); virtual void vfn_0x18_006C1A30(); virtual void vfn_0x1c_006C1A30(); virtual void vfn_0x20_006C1A30(); virtual void vfn_0x24_006C1A30(); virtual void vfn_0x28_006C1A30(); virtual void vfn_0x2c_006C1A30(); virtual void vfn_0x30_006C1A30(); virtual void vfn_0x34_006C1A30(); virtual void vfn_0x38_006C1A30(); virtual void vfn_0x3c_006C1A30(); virtual void vfn_0x40_006C1A30(); virtual void vfn_0x44_006C1A30(); virtual void vfn_0x48_006C1A30(); virtual void vfn_0x4c_006C1A30(); virtual void vfn_0x50_006C1A30(); virtual void vfn_0x54_006C1A30(); virtual bool HasProperty(uint32_t id); };   // +0x58
struct cISC4BuildingOccupant_006C1A30 { virtual void vfn_0x00_006C1A30(); virtual void vfn_0x04_006C1A30(); virtual void vfn_0x08_006C1A30(); virtual cISC4PropertyHolder_006C1A30 *AsOccupant(); };
struct cISC4BuildingDevelopmentSimulator_006C0F30_006C1A30 { enum DeveloperType_006C1A30 { kType0 }; };   // element type of the integrated map at 0x6C0F30
typedef cISC4BuildingDevelopmentSimulator_006C0F30_006C1A30::DeveloperType_006C1A30 DeveloperType_006C1A30;
extern cISC4CellGrid_006C1A30 *gCellGrid_006C1A30;                  // 0xB43D08
extern cISC4OccupantManager_006C1A30 *gOccupantManager_006C1A30;    // 0xB43D0C
struct cSC4LotNetworkCheck_006C1A30
{
	virtual void vfn_0x00_006C1A30(); virtual void vfn_0x04_006C1A30(); virtual void vfn_0x08_006C1A30(); virtual void vfn_0x0c_006C1A30(); virtual void vfn_0x10_006C1A30(); virtual void vfn_0x14_006C1A30(); virtual void vfn_0x18_006C1A30(); virtual void vfn_0x1c_006C1A30(); virtual void vfn_0x20_006C1A30(); virtual void vfn_0x24_006C1A30(); virtual void vfn_0x28_006C1A30(); virtual void vfn_0x2c_006C1A30(); virtual void vfn_0x30_006C1A30(); virtual void vfn_0x34_006C1A30(); virtual void vfn_0x38_006C1A30(); virtual void vfn_0x3c_006C1A30(); virtual void vfn_0x40_006C1A30(); virtual void vfn_0x44_006C1A30(); virtual void vfn_0x48_006C1A30(); virtual void vfn_0x4c_006C1A30(); virtual void vfn_0x50_006C1A30(); virtual void vfn_0x54_006C1A30(); virtual void vfn_0x58_006C1A30(); virtual void vfn_0x5c_006C1A30(); virtual void vfn_0x60_006C1A30(); virtual void vfn_0x64_006C1A30(); virtual void vfn_0x68_006C1A30(); virtual void vfn_0x6c_006C1A30(); virtual void vfn_0x70_006C1A30(); virtual void vfn_0x74_006C1A30(); virtual void vfn_0x78_006C1A30(); virtual void vfn_0x7c_006C1A30(); virtual void vfn_0x80_006C1A30(); virtual void vfn_0x84_006C1A30(); virtual void vfn_0x88_006C1A30(); virtual void vfn_0x8c_006C1A30(); virtual void vfn_0x90_006C1A30(); virtual void vfn_0x94_006C1A30(); virtual void vfn_0x98_006C1A30(); virtual void vfn_0x9c_006C1A30(); virtual void vfn_0xa0_006C1A30(); virtual void vfn_0xa4_006C1A30(); virtual void vfn_0xa8_006C1A30(); virtual void vfn_0xac_006C1A30(); virtual void vfn_0xb0_006C1A30(); virtual void vfn_0xb4_006C1A30(); virtual void vfn_0xb8_006C1A30(); virtual void vfn_0xbc_006C1A30();
	virtual cISC4BuildingOccupant_006C1A30 *GetBuilding_006C1A30();   // +0xc0
	char pad_0x04[0x1c];
	unsigned char left, top, right, bottom;         // +0x20
	char pad_0x24[0x1c];
	std::map<DeveloperType_006C1A30, unsigned char> accessByType;   // +0x40
	char pad_0x4c[0x32];
	unsigned char searchMargin;                     // +0x7e
	char pad_0x7f[2];
	unsigned char zoneState;                        // +0x81
	bool CheckWaterAccess_006C1A30();                        // 0x6C15D0
	bool CheckNetworkAccess();
};
#pragma code_seg(".text$006C1A30")
bool cSC4LotNetworkCheck_006C1A30::CheckNetworkAccess()
{
	cISC4BuildingOccupant_006C1A30 *building = GetBuilding_006C1A30();
	if (building && building->AsOccupant()->HasProperty(0x1304))
		return CheckWaterAccess_006C1A30();
	cISC4CellGrid_006C1A30 *cellGrid = gCellGrid_006C1A30;
	cISC4OccupantManager_006C1A30 *occupantManager = gOccupantManager_006C1A30;
	int firstLevel = 0;
	int lastLevel = 3;
	if (zoneState > 0 && zoneState <= 6)
		firstLevel = lastLevel = searchMargin;
	for (int level = firstLevel; level <= lastLevel; ++level)
	{
		sCellRect_006C1A30 lot(left, top, right, bottom);
		sCellRect_006C1A30 bounds;
		cellGrid->GetCellBounds(lot, 1 << level, bounds);
		sCell_006C1A30 first = { bounds.left, bounds.top };
		sCell_006C1A30 last = { bounds.right, bounds.bottom };
		OccupantList_006C1A30 occupants;
		occupantManager->GetOccupants(occupants, first, last, 0xc772bf98, -1);
		for (OccupantList_006C1A30::iterator it = occupants.begin(); it != occupants.end(); ++it)
		{
			cRZAutoRefCount<cISC4NetworkOccupant_006C1A30> network;
			if ((*it)->QueryInterface(0xa821ef94, network.AsPPVoid()) && network->HasAnyNetworkFlag(0x449))
			{
				accessByType[cISC4BuildingDevelopmentSimulator_006C0F30_006C1A30::kType0] = 1;
				occupantManager->ReleaseOccupantList(occupants);
				return true;
			}
		}
		occupantManager->ReleaseOccupantList(occupants);
	}
	accessByType[cISC4BuildingDevelopmentSimulator_006C0F30_006C1A30::kType0] = 0;
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

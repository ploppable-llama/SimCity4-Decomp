#include <list>
#include <vector>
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

struct Vec3 { float x, y, z; };
struct cISC4Occupant { virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); };
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct cISC4Automaton { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual cISC4Occupant *AsOccupant(); };
struct cISC4PlayerVehicle
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cISC4Automaton *vfn_0x2c();
};
struct cSC4OccupantFilterByGroupAndDistance
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetGroups(const std::vector<uint32_t> &groups);   // +0x20
	cSC4OccupantFilterByGroupAndDistance();
	char pad_0x04[0x24];
};
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void GetOccupants(OccupantList *list, Vec3 *lo, Vec3 *hi, cSC4OccupantFilterByGroupAndDistance *filter, int maxCount);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList *list);   // +0xc0
};
struct cSC4View { void GetViewFrustumBoundingBox(Vec3 *lo, Vec3 *hi); };   // 0x7F7A00
extern cSC4View *gView;                          // 0xB43DD8
extern cISC4OccupantManager *gOccupantManager;   // 0xB43D0C
struct cSC4CitySituationManager
{
	char pad_0x00[0xaf8];
	cRZAutoRefCount<cISC4PlayerVehicle> vehicle;   // +0xaf8
	cISC4Occupant *FindOccupantByGroup(uint32_t group);
	cISC4Occupant *ChooseRandomOccupant(OccupantList *list);   // 0x526380
};
#pragma code_seg(".text$00528360")
cISC4Occupant *cSC4CitySituationManager::FindOccupantByGroup(uint32_t group)
{
	cRZAutoRefCount<cISC4Occupant> result;
	if (group == 0x193a)
	{
		if (vehicle)
		{
			cISC4Automaton *automaton = vehicle->vfn_0x2c();
			if (automaton)
				result = automaton->AsOccupant();
		}
	}
	if (!result)
	{
		std::vector<uint32_t> groups;
		groups.push_back(group);
		cRZAutoRefCount<cSC4OccupantFilterByGroupAndDistance> filter(new cSC4OccupantFilterByGroupAndDistance);
		filter->SetGroups(groups);
		cRZAutoRefCount<cISC4OccupantManager> manager(gOccupantManager);
		OccupantList occupants;
		if (!manager)
			return 0;
		Vec3 lo, hi;
		gView->GetViewFrustumBoundingBox(&lo, &hi);
		manager->GetOccupants(&occupants, &lo, &hi, filter, -1);
		if (occupants.empty())
			manager->GetOccupants(&occupants, 0, 0, filter, 10);
		if (!occupants.empty())
		{
			result = ChooseRandomOccupant(&occupants);
			manager->ReleaseOccupants(&occupants);
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

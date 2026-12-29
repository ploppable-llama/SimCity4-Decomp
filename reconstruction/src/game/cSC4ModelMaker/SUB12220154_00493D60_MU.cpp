#include <list>
#include <new>
#include <stddef.h>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_00493D60(); virtual void vfn_0x04_00493D60(); virtual void vfn_0x08_00493D60(); virtual void vfn_0x0c_00493D60(); virtual void vfn_0x10_00493D60();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00493D60 {
	virtual void vfn_0x00_00493D60(); virtual void vfn_0x04_00493D60(); virtual void vfn_0x08_00493D60();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00493D60 { cIGZAllocatorService_00493D60 *p; ~AllocHold_00493D60(); };   // 0x411870
extern cIGZAllocatorService_00493D60 *gOccupantAllocService_00493D60;   // 0xB207E4

template <class T> class OccupantAlloc_00493D60
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantAlloc_00493D60<U> other; };
	OccupantAlloc_00493D60() {}
	OccupantAlloc_00493D60(const OccupantAlloc_00493D60 &) {}
	template <class U> OccupantAlloc_00493D60(const OccupantAlloc_00493D60<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00493D60 *Service_00493D60()
	{
		if (gOccupantAllocService_00493D60 == 0)
		{
			AllocHold_00493D60 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantAllocService_00493D60 = hold.p;
		}
		return gOccupantAllocService_00493D60;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00493D60()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00493D60()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantAlloc_00493D60<T> &, const OccupantAlloc_00493D60<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantAlloc_00493D60<T> &, const OccupantAlloc_00493D60<U> &) { return false; }

struct CellRect_00493D60 { int x0, z0, x1, z1; };
struct CellPoint_00493D60 { int x, z; };
struct cISC4Occupant_00493D60
{
	virtual void vfn_0x0_00493D60(); virtual void vfn_0x4_00493D60(); virtual void Release();
	virtual void vfn_0xc_00493D60(); virtual void vfn_0x10_00493D60(); virtual void vfn_0x14_00493D60(); virtual void vfn_0x18_00493D60();
	virtual uint32_t GetType();   // slot 7
	virtual void vfn_0x20_00493D60(); virtual void vfn_0x24_00493D60(); virtual void vfn_0x28_00493D60(); virtual void vfn_0x2c_00493D60(); virtual void vfn_0x30_00493D60(); virtual void vfn_0x34_00493D60(); virtual void vfn_0x38_00493D60(); virtual void vfn_0x3c_00493D60(); virtual void vfn_0x40_00493D60(); virtual void vfn_0x44_00493D60(); virtual void vfn_0x48_00493D60();
	virtual void *GetPlaceableObject();   // slot 19
};
struct cISC4Lot_00493D60 { virtual void vfn_0x0_00493D60(); virtual void vfn_0x4_00493D60(); virtual void vfn_0x8_00493D60(); virtual void vfn_0xc_00493D60(); virtual void vfn_0x10_00493D60(); virtual void vfn_0x14_00493D60(); virtual void vfn_0x18_00493D60(); virtual void vfn_0x1c_00493D60(); virtual void vfn_0x20_00493D60(); virtual void vfn_0x24_00493D60(); virtual void vfn_0x28_00493D60(); virtual void vfn_0x2c_00493D60(); virtual void vfn_0x30_00493D60(); virtual void vfn_0x34_00493D60(); virtual void GetBoundingRect(CellRect_00493D60 *rect); };
typedef std::list<cISC4Occupant_00493D60 *, OccupantAlloc_00493D60<cISC4Occupant_00493D60 *> > OccupantList_00493D60;
struct cISC4OccupantManager_00493D60
{
	virtual void vfn_0x0_00493D60(); virtual void vfn_0x4_00493D60(); virtual void vfn_0x8_00493D60(); virtual void vfn_0xc_00493D60(); virtual void vfn_0x10_00493D60(); virtual void vfn_0x14_00493D60(); virtual void vfn_0x18_00493D60(); virtual void vfn_0x1c_00493D60(); virtual void vfn_0x20_00493D60(); virtual void vfn_0x24_00493D60(); virtual void vfn_0x28_00493D60(); virtual void vfn_0x2c_00493D60(); virtual void vfn_0x30_00493D60(); virtual void vfn_0x34_00493D60(); virtual void vfn_0x38_00493D60(); virtual void vfn_0x3c_00493D60(); virtual void vfn_0x40_00493D60(); virtual void vfn_0x44_00493D60(); virtual void vfn_0x48_00493D60(); virtual void vfn_0x4c_00493D60(); virtual void vfn_0x50_00493D60(); virtual void vfn_0x54_00493D60(); virtual void vfn_0x58_00493D60(); virtual void vfn_0x5c_00493D60(); virtual void vfn_0x60_00493D60(); virtual void vfn_0x64_00493D60(); virtual void vfn_0x68_00493D60(); virtual void vfn_0x6c_00493D60(); virtual void vfn_0x70_00493D60(); virtual void vfn_0x74_00493D60(); virtual void vfn_0x78_00493D60(); virtual void vfn_0x7c_00493D60(); virtual void vfn_0x80_00493D60(); virtual void vfn_0x84_00493D60(); virtual void vfn_0x88_00493D60(); virtual void vfn_0x8c_00493D60(); virtual void vfn_0x90_00493D60(); virtual void vfn_0x94_00493D60(); virtual void vfn_0x98_00493D60(); virtual void vfn_0x9c_00493D60();
	virtual void GetOccupants(OccupantList_00493D60 *out, const CellPoint_00493D60 *from, const CellPoint_00493D60 *to, void *filter, int flags);   // slot 40
};
struct cSC4ModelMaker_00493D60
{
	char pad_0x0[0x54];
	cISC4OccupantManager_00493D60 *occupantManager;
	bool UpdateModel_00493D60(cISC4Occupant_00493D60 *occupant, uint32_t type, int first, int second);   // 0x493C80
	void UpdateLotModels(cISC4Lot_00493D60 *lot, int second, int first);
};

#pragma code_seg(".text$00493D60")
void cSC4ModelMaker_00493D60::UpdateLotModels(cISC4Lot_00493D60 *lot, int second, int first)
{
	OccupantList_00493D60 occupants;
	CellRect_00493D60 rect;
	lot->GetBoundingRect(&rect);
	CellPoint_00493D60 from, to;
	from.x = rect.x0;
	from.z = rect.z0;
	to.x = rect.x1;
	to.z = rect.z1;
	occupantManager->GetOccupants(&occupants, &from, &to, 0, -1);
	OccupantList_00493D60::iterator end = occupants.end();
	for (OccupantList_00493D60::iterator it = occupants.begin(); it != end; ++it)
	{
		cISC4Occupant_00493D60 *occupant = *it;
		if (occupant->GetPlaceableObject())
			UpdateModel_00493D60(occupant, occupant->GetType(), first, second);
		occupant->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

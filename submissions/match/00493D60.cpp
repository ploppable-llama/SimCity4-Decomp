#include <list>
#include <new>
#include <stddef.h>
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
extern cIGZAllocatorService *gOccupantAllocService;   // 0xB207E4

template <class T> class OccupantAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantAlloc<U> other; };
	OccupantAlloc() {}
	OccupantAlloc(const OccupantAlloc &) {}
	template <class U> OccupantAlloc(const OccupantAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gOccupantAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantAllocService = hold.p;
		}
		return gOccupantAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantAlloc<T> &, const OccupantAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantAlloc<T> &, const OccupantAlloc<U> &) { return false; }

struct CellRect { int x0, z0, x1, z1; };
struct CellPoint { int x, z; };
struct cISC4Occupant
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void Release();
	virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetType();   // slot 7
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void *GetModel();   // slot 19
};
struct cISC4Lot { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void GetCellRect(CellRect *rect); };
typedef std::list<cISC4Occupant *, OccupantAlloc<cISC4Occupant *> > OccupantList;
struct cISC4OccupantManager
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void GetOccupants(OccupantList *out, const CellPoint *from, const CellPoint *to, void *filter, int flags);   // slot 40
};
struct cSC4ModelMaker
{
	char pad_0x0[0x54];
	cISC4OccupantManager *occupantManager;
	bool UpdateModel(cISC4Occupant *occupant, uint32_t type, int first, int second);   // 0x493C80
	void UpdateLotModels(cISC4Lot *lot, int second, int first);
};

#pragma code_seg(".text$00493D60")
void cSC4ModelMaker::UpdateLotModels(cISC4Lot *lot, int second, int first)
{
	OccupantList occupants;
	CellRect rect;
	lot->GetCellRect(&rect);
	CellPoint from, to;
	from.x = rect.x0;
	from.z = rect.z0;
	to.x = rect.x1;
	to.z = rect.z1;
	occupantManager->GetOccupants(&occupants, &from, &to, 0, -1);
	OccupantList::iterator end = occupants.end();
	for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
	{
		cISC4Occupant *occupant = *it;
		if (occupant->GetModel())
			UpdateModel(occupant, occupant->GetType(), first, second);
		occupant->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

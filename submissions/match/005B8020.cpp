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

struct Vec3
{
	float x, y, z;
	Vec3() {}
	Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
};
struct Box3 { Vec3 low, high; Box3(const Vec3 &a, const Vec3 &b) : low(a), high(b) {} };
struct CellRect { int x0, z0, x1, z1; };
struct cISC4Occupant { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual uint32_t GetType(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void GetCellRect(CellRect *rect); };
typedef std::list<cISC4Occupant *, OccupantAlloc<cISC4Occupant *> > OccupantList;
struct cISC4OccupantManager
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void GetOccupants(OccupantList *out, const Vec3 *low, const Vec3 *high, void *filter, int flags);   // slot 36
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList *occupants);   // slot 48
};
extern cISC4OccupantManager *DAT_00b43d0c;

extern char PTR_FUN_00a86364, PTR_PTR_00a93628, PTR_FUN_00aa0e28, PTR_FUN_00aa0e40;
void *G20NewArray(unsigned);
void G84L_DelArr_005E5620(void *);
struct cRZUnknownPart { void *vtable; int refCount; void Construct(); };   // 0x90DA1E
struct cOccupantFilter
{
	void *vtable;
	cRZUnknownPart unknown;
	cOccupantFilter() { vtable = &PTR_PTR_00a93628; unknown.Construct(); vtable = &PTR_FUN_00aa0e28; unknown.vtable = &PTR_FUN_00aa0e40; }
	void *operator new(size_t n) { return G20NewArray(n); }
};
struct cIFilter { virtual void vfn_0x0(); virtual void AddRef(); virtual void Release(); };
// A width x height grid of bits: one heap block per row.
struct cBitGrid
{
	void *vtable;
	uint32_t width, height, wordsPerRow;
	uint32_t **rows;
	// 0x4422A0 and 0x441AA0: out of line in the original; codegen-only: noinline, the bodies stay visible here so that cl
	// knows the grid does not escape through them.
	__declspec(noinline) cBitGrid(uint32_t w, uint32_t h, const bool &value)
	{
		vtable = &PTR_FUN_00a86364;
		width = w;
		height = h;
		wordsPerRow = (h & 0x1f) ? (h >> 5) + 1 : h >> 5;
		rows = static_cast<uint32_t **>(G20NewArray(width * 4));
		for (uint32_t i = 0; i < width; i++)
			rows[i] = static_cast<uint32_t *>(G20NewArray(wordsPerRow * 4));
		Fill(value);
	}
	__declspec(noinline) void Fill(const bool &value)
	{
		if (!value)
		{
			for (uint32_t i = 0; i < width; i++)
				for (uint32_t j = 0; j < wordsPerRow; j++)
					rows[i][j] = 0;
		}
		else
		{
			for (uint32_t i = 0; i < width; i++)
				for (uint32_t j = 0; j < wordsPerRow; j++)
					rows[i][j] = 0xffffffff;
		}
	}
	~cBitGrid()
	{
		if (rows)
		{
			for (uint32_t i = 0; i < width; i++)
				G84L_DelArr_005E5620(rows[i]);
			G84L_DelArr_005E5620(rows);
		}
	}
};
struct cFootprint
{
	CellRect rect;
	cBitGrid cells;
	cFootprint(const CellRect &r, const bool &value) : rect(r), cells(r.x1 - r.x0 + 1, r.z1 - r.z0 + 1, value) {}
};
struct cEffectSite { bool active; char pad_0x1[11]; Vec3 position; };

#pragma code_seg(".text$005B8020")
void __stdcall FUN_005b8020(cEffectSite *site)
{
	Box3 box(site->position, site->position);
	box.low.x -= 1.0f; box.low.y -= 1.0f; box.low.z -= 1.0f;
	box.high.x += 1.0f; box.high.y += 1.0f; box.high.z += 1.0f;
	OccupantList occupants;
	DAT_00b43d0c->GetOccupants(&occupants, &box.low, &box.high, 0, -1);
	OccupantList::iterator end = occupants.end();
	OccupantList::iterator it = occupants.begin();
	cRZAutoRefCount<cIFilter> filter(reinterpret_cast<cIFilter *>(new cOccupantFilter));
	for (; it != end; ++it)
	{
		cISC4Occupant *occupant = *it;
		uint32_t type = occupant->GetType();
		if (type == 0x278128a0 || type == 0xa823821e)
		{
			CellRect rect;
			occupant->GetCellRect(&rect);
			cFootprint footprint(rect, true);
			site->active = false;
			break;
		}
	}
	DAT_00b43d0c->ReleaseOccupants(&occupants);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_005B8020(); virtual void vfn_0x04_005B8020(); virtual void vfn_0x08_005B8020(); virtual void vfn_0x0c_005B8020(); virtual void vfn_0x10_005B8020();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_005B8020 {
	virtual void vfn_0x00_005B8020(); virtual void vfn_0x04_005B8020(); virtual void vfn_0x08_005B8020();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_005B8020 { cIGZAllocatorService_005B8020 *p; ~AllocHold_005B8020(); };   // 0x411870
extern cIGZAllocatorService_005B8020 *gOccupantAllocService_005B8020;   // 0xB207E4

template <class T> class OccupantAlloc_005B8020
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantAlloc_005B8020<U> other; };
	OccupantAlloc_005B8020() {}
	OccupantAlloc_005B8020(const OccupantAlloc_005B8020 &) {}
	template <class U> OccupantAlloc_005B8020(const OccupantAlloc_005B8020<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_005B8020 *Service_005B8020()
	{
		if (gOccupantAllocService_005B8020 == 0)
		{
			AllocHold_005B8020 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantAllocService_005B8020 = hold.p;
		}
		return gOccupantAllocService_005B8020;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_005B8020()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_005B8020()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantAlloc_005B8020<T> &, const OccupantAlloc_005B8020<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantAlloc_005B8020<T> &, const OccupantAlloc_005B8020<U> &) { return false; }

struct Vec3_005B8020
{
	float x, y, z;
	Vec3_005B8020() {}
	Vec3_005B8020(const Vec3_005B8020 &o) : x(o.x), y(o.y), z(o.z) {}
};
struct Box3_005B8020 { Vec3_005B8020 low, high; Box3_005B8020(const Vec3_005B8020 &a, const Vec3_005B8020 &b) : low(a), high(b) {} };
struct CellRect_005B8020 { int x0, z0, x1, z1; };
struct cISC4Occupant_005B8020 { virtual void vfn_0x0_005B8020(); virtual void vfn_0x4_005B8020(); virtual void vfn_0x8_005B8020(); virtual void vfn_0xc_005B8020(); virtual void vfn_0x10_005B8020(); virtual void vfn_0x14_005B8020(); virtual void vfn_0x18_005B8020(); virtual uint32_t GetType(); virtual void vfn_0x20_005B8020(); virtual void vfn_0x24_005B8020(); virtual void vfn_0x28_005B8020(); virtual void GetBoundingCityCells(CellRect_005B8020 *rect); };
typedef std::list<cISC4Occupant_005B8020 *, OccupantAlloc_005B8020<cISC4Occupant_005B8020 *> > OccupantList_005B8020;
struct cISC4OccupantManager_005B8020
{
	virtual void vfn_0x0_005B8020(); virtual void vfn_0x4_005B8020(); virtual void vfn_0x8_005B8020(); virtual void vfn_0xc_005B8020(); virtual void vfn_0x10_005B8020(); virtual void vfn_0x14_005B8020(); virtual void vfn_0x18_005B8020(); virtual void vfn_0x1c_005B8020(); virtual void vfn_0x20_005B8020(); virtual void vfn_0x24_005B8020(); virtual void vfn_0x28_005B8020(); virtual void vfn_0x2c_005B8020(); virtual void vfn_0x30_005B8020(); virtual void vfn_0x34_005B8020(); virtual void vfn_0x38_005B8020(); virtual void vfn_0x3c_005B8020(); virtual void vfn_0x40_005B8020(); virtual void vfn_0x44_005B8020(); virtual void vfn_0x48_005B8020(); virtual void vfn_0x4c_005B8020(); virtual void vfn_0x50_005B8020(); virtual void vfn_0x54_005B8020(); virtual void vfn_0x58_005B8020(); virtual void vfn_0x5c_005B8020(); virtual void vfn_0x60_005B8020(); virtual void vfn_0x64_005B8020(); virtual void vfn_0x68_005B8020(); virtual void vfn_0x6c_005B8020(); virtual void vfn_0x70_005B8020(); virtual void vfn_0x74_005B8020(); virtual void vfn_0x78_005B8020(); virtual void vfn_0x7c_005B8020(); virtual void vfn_0x80_005B8020(); virtual void vfn_0x84_005B8020(); virtual void vfn_0x88_005B8020(); virtual void vfn_0x8c_005B8020();
	virtual void GetOccupants(OccupantList_005B8020 *out, const Vec3_005B8020 *low, const Vec3_005B8020 *high, void *filter, int flags);   // slot 36
	virtual void vfn_0x94_005B8020(); virtual void vfn_0x98_005B8020(); virtual void vfn_0x9c_005B8020(); virtual void vfn_0xa0_005B8020(); virtual void vfn_0xa4_005B8020(); virtual void vfn_0xa8_005B8020(); virtual void vfn_0xac_005B8020(); virtual void vfn_0xb0_005B8020(); virtual void vfn_0xb4_005B8020(); virtual void vfn_0xb8_005B8020(); virtual void vfn_0xbc_005B8020();
	virtual void ReleaseOccupantList(OccupantList_005B8020 *occupants);   // slot 48
};
extern cISC4OccupantManager_005B8020 *DAT_00b43d0c_005B8020;

extern char PTR_FUN_00a86364, PTR_PTR_00a93628, PTR_FUN_00aa0e28, PTR_FUN_00aa0e40_005B8020;
void *G20NewArray_005B8020(unsigned);
void G84L_DelArr_005E5620_005B8020(void *);
struct cRZUnknownPart_005B8020 { void *vtable; int refCount; void Construct(); };   // 0x90DA1E
struct cOccupantFilter_005B8020
{
	void *vtable;
	cRZUnknownPart_005B8020 unknown;
	cOccupantFilter_005B8020() { vtable = &PTR_PTR_00a93628; unknown.Construct(); vtable = &PTR_FUN_00aa0e28; unknown.vtable = &PTR_FUN_00aa0e40_005B8020; }
	void *operator new(size_t n) { return G20NewArray_005B8020(n); }
};
struct cIFilter_005B8020 { virtual void vfn_0x0_005B8020(); virtual void AddRef(); virtual void Release(); };
// A width x height grid of bits: one heap block per row.
struct cBitGrid_005B8020
{
	void *vtable;
	uint32_t width, height, wordsPerRow;
	uint32_t **rows;
	// 0x4422A0 and 0x441AA0: out of line in the original; codegen-only: noinline, the bodies stay visible here so that cl
	// knows the grid does not escape through them.
	__declspec(noinline) cBitGrid_005B8020(uint32_t w, uint32_t h, const bool &value)
	{
		vtable = &PTR_FUN_00a86364;
		width = w;
		height = h;
		wordsPerRow = (h & 0x1f) ? (h >> 5) + 1 : h >> 5;
		rows = static_cast<uint32_t **>(G20NewArray_005B8020(width * 4));
		for (uint32_t i = 0; i < width; i++)
			rows[i] = static_cast<uint32_t *>(G20NewArray_005B8020(wordsPerRow * 4));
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
	~cBitGrid_005B8020()
	{
		if (rows)
		{
			for (uint32_t i = 0; i < width; i++)
				G84L_DelArr_005E5620_005B8020(rows[i]);
			G84L_DelArr_005E5620_005B8020(rows);
		}
	}
};
struct cFootprint_005B8020
{
	CellRect_005B8020 rect;
	cBitGrid_005B8020 cells_005B8020;
	cFootprint_005B8020(const CellRect_005B8020 &r, const bool &value) : rect(r), cells_005B8020(r.x1 - r.x0 + 1, r.z1 - r.z0 + 1, value) {}
};
struct cEffectSite_005B8020 { bool active; char pad_0x1[11]; Vec3_005B8020 position; };

#pragma code_seg(".text$005B8020")
void __stdcall FUN_005b8020_005B8020(cEffectSite_005B8020 *site)
{
	Box3_005B8020 box_005B8020(site->position, site->position);
	box_005B8020.low.x -= 1.0f; box_005B8020.low.y -= 1.0f; box_005B8020.low.z -= 1.0f;
	box_005B8020.high.x += 1.0f; box_005B8020.high.y += 1.0f; box_005B8020.high.z += 1.0f;
	OccupantList_005B8020 occupants;
	DAT_00b43d0c_005B8020->GetOccupants(&occupants, &box_005B8020.low, &box_005B8020.high, 0, -1);
	OccupantList_005B8020::iterator end = occupants.end();
	OccupantList_005B8020::iterator it = occupants.begin();
	cRZAutoRefCount<cIFilter_005B8020> filter(reinterpret_cast<cIFilter_005B8020 *>(new cOccupantFilter_005B8020));
	for (; it != end; ++it)
	{
		cISC4Occupant_005B8020 *occupant = *it;
		uint32_t type = occupant->GetType();
		if (type == 0x278128a0 || type == 0xa823821e)
		{
			CellRect_005B8020 rect;
			occupant->GetBoundingCityCells(&rect);
			cFootprint_005B8020 footprint_005B8020(rect, true);
			site->active = false;
			break;
		}
	}
	DAT_00b43d0c_005B8020->ReleaseOccupantList(&occupants);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

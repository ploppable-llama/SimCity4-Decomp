//@@block 00467BB0
#include <list>
#include <new>
#include <math.h>
#include "gzcom.h"

// As cRZAutoRefCount.h, with a copy constructor: the elements are copied into list and set nodes.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

// The list nodes come from the framework's allocator service.
class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC
class cIGZAllocatorService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *block);   // +0x10
};
class cRZAllocatorServicePtr   // releases the service, 0x00411870
{
public:
	cRZAllocatorServicePtr() : service(0) {}
	~cRZAllocatorServicePtr();
	cIGZAllocatorService *service;
};
extern cIGZAllocatorService *gListAllocatorService;   // 0x00B207E4

template <class T> class cRZListAllocator
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cRZListAllocator<U> other; };
	cRZListAllocator() {}
	cRZListAllocator(const cRZListAllocator &) {}
	template <class U> cRZListAllocator(const cRZListAllocator<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocatorService == 0)
		{
			cRZAllocatorServicePtr allocator;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&allocator.service);
			gListAllocatorService = allocator.service;
		}
		return gListAllocatorService;
	}
	T *allocate(size_type count, const void * = 0) { return static_cast<T *>(Service()->Allocate(count * sizeof(T))); }
	void deallocate(T *block, size_type) { Service()->Deallocate(block); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &value) { new (p) T(value); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cRZListAllocator<T> &, const cRZListAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cRZListAllocator<T> &, const cRZListAllocator<U> &) { return false; }


#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

struct cS3DVector3 { float x, y, z; };
template <class T> struct SC4Rect
{
	T left, top, right, bottom;
	SC4Rect(T l, T t, T r, T b) : left(l), top(t), right(r), bottom(b) {}
};

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); V4(1)
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 &minimum, cS3DVector3 &maximum);   // +0x28
	virtual void vfn_0x2c(); V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c) V4(d) V4(e) V4(f)
	V4(10)
	virtual bool vfn_0x110();                                                  // +0x110
};
typedef std::list<cISC4Occupant *, cRZListAllocator<cISC4Occupant *> > LotList;
typedef std::list<cRZAutoRefCount<cISC4Occupant> > OccupantList;

class cISC4OccupantFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // +0x0C
	virtual bool IsOccupantTypeIncluded(uint32_t type);   // +0x10
};
class cISC4OccupantFilterBase2
{
public:
	virtual void vfn_0x00_();   // +0x00
};
class cSC4OccupantFilter : public cISC4OccupantFilter, public cISC4OccupantFilterBase2
{
public:
	cSC4OccupantFilter();    // 0x005EA080
	~cSC4OccupantFilter();   // 0x005E95C0
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // 0x005E9630
	virtual bool IsOccupantTypeIncluded(uint32_t type);
protected:
	uint32_t mRefCount;
};
// the filter the lots are collected with, vtables 0x00A88050 and 0x00A88038
class cSC4OccupantFilterTerrain : public cSC4OccupantFilter
{
public:
	virtual uint32_t AddRef();
};

class cISC4LotManager
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9)
	virtual void GetLots(LotList &lots, const int *minimum, const int *maximum, cISC4OccupantFilter *filter, int direction);   // +0xa0
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); V4(b)
	virtual void ReleaseLots(LotList &lots);                                   // +0xc0
};
class cISC4OccupantManager
{
public:
	V4(0) virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetOccupants(OccupantList &occupants, int x1, int z1, int x2, int z2, cISC4OccupantFilter *filter);   // +0x1c
};
extern cISC4OccupantManager *gOccupantManager;                                 // 0x00B43D08
class cISTETerrain
{
public:
	V4(0) V4(1) V4(2) virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual float GetVertexAltitude(int x, int z);                             // +0x38
	virtual void vfn_0x3c(); V4(4) V4(5) V4(6) V4(7) V4(8) virtual void vfn_0x90();
	virtual bool vfn_0x94(int x, int z);                                       // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); V4(a) V4(b) virtual void vfn_0xc0();
	virtual void SetRegionAltitude(const SC4Rect<int> &region, float altitude, bool, uint32_t flags);   // +0xc4
	virtual void vfn_0xc8();
	virtual void SetVertexAltitude(int x, int z, float altitude);              // +0xcc
	V4(d) V4(e) V4(f) V4(10)
	virtual void UpdateRegion(bool, bool, const SC4Rect<int> &region, uint32_t flags);   // +0x110
};

class cSC4Demolition   // TODO(layout): only the members used here
{
public:
	int ModifyTerrainHeight(bool apply, bool checkLots, int x1, int z1, int x2, int z2, float altitude,
		cISC4Occupant *ignore, uint32_t flags, __int64 *cost);

	char pad_0x00[0x14];
	int cellCountX;                   // +0x14
	int cellCountZ;                   // +0x18
	char pad_0x1c[0xc];
	cISC4LotManager *lotManager;      // +0x28
	cISTETerrain *terrain;            // +0x2c
};

#pragma code_seg(".text$00467BB0")
int cSC4Demolition::ModifyTerrainHeight(bool apply, bool checkLots, int x1, int z1, int x2, int z2, float altitude,
	cISC4Occupant *ignore, uint32_t flags, __int64 *cost)
{
	int count = 0;
	SC4Rect<int> region(x1 - 1, z1 - 1, x2, z2);
	cISC4OccupantManager *occupantManager = gOccupantManager;
	if (region.left < 0)
		region.left = 0;
	if (region.top < 0)
		region.top = 0;
	if (region.right >= cellCountX)
		region.right = cellCountX - 1;
	if (region.bottom >= cellCountZ)
		region.bottom = cellCountZ - 1;

	LotList lots;
	int direction = checkLots ? -1 : 1;
	cISC4OccupantFilter *filter = new cSC4OccupantFilterTerrain;
	filter->AddRef();
	lotManager->GetLots(lots, &region.left, &region.right, filter, direction);
	filter->Release();

	if (checkLots)
	{
		for (int x = x1; x <= x2; x++)
		{
			for (int z = z1; z <= z2; z++)
			{
				bool isFree = true;
				if (!terrain->vfn_0x94(x, z) && !(fabs(terrain->GetVertexAltitude(x, z) - altitude) < 0.05f))
				{
					{
						OccupantList occupants;
						if (occupantManager->GetOccupants(occupants, x - 1, z - 1, x, z, 0))
						{
							for (OccupantList::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
							{
								cISC4Occupant *occupant = *it;
								if (isFree && occupant != ignore && occupant->vfn_0x110())
									isFree = false;
							}
						}
					}
					if (isFree)
					{
						SC4Rect<float> cells((x - 1) * 16 + 1.5f, (z - 1) * 16 + 1.5f, (x + 1) * 16 - 1.5f, (z + 1) * 16 - 1.5f);
						for (LotList::iterator lot = lots.begin(), end = lots.end(); lot != end; ++lot)
						{
							cS3DVector3 minimum, maximum;
							(*lot)->GetBoundingBox(minimum, maximum);
							if (!(cells.right < minimum.x || cells.left > maximum.x || cells.bottom < minimum.z || cells.top > maximum.z))
							{
								isFree = false;
								break;
							}
						}
						if (isFree)
						{
							count++;
							if (apply)
								terrain->SetVertexAltitude(x, z, altitude);
						}
					}
				}
			}
		}
		if (count)
		{
			region.right++;
			region.bottom++;
			terrain->UpdateRegion(true, true, region, flags);
		}
	}
	else if (lots.empty())
	{
		bool isFree = true;
		for (int x = x1; x <= x2; x++)
		{
			for (int z = z1; z <= z2; z++)
			{
				if (fabs(terrain->GetVertexAltitude(x, z) - altitude) > 0.05f)
					count++;
			}
		}
		if (count)
		{
			{
				OccupantList occupants;
				if (occupantManager->GetOccupants(occupants, region.left, region.top, region.right, region.bottom, 0))
				{
					for (OccupantList::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
					{
						cISC4Occupant *occupant = *it;
						if (isFree && occupant != ignore && occupant->vfn_0x110())
							isFree = false;
					}
				}
			}
			if (isFree && apply)
			{
				SC4Rect<int> vertices(x1, z1, x2, z2);
				if (vertices.left < 0)
					vertices.left = 0;
				if (vertices.top < 0)
					vertices.top = 0;
				if (vertices.right > cellCountX)
					vertices.right = cellCountX;
				if (vertices.bottom > cellCountZ)
					vertices.bottom = cellCountZ;
				terrain->SetRegionAltitude(vertices, altitude, false, flags);
				terrain->UpdateRegion(true, true, vertices, flags);
			}
		}
	}
	lotManager->ReleaseLots(lots);
	return count;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00467BB0

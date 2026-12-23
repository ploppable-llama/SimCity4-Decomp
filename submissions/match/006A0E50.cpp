#include <list>
#include <math.h>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cIGZFramework : cIGZUnknown
{
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService : cIGZUnknown
{
	virtual void *Alloc(uint32_t size);
	virtual void Free(void *block);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };	// 0x411870
extern cIGZAllocatorService *gOccupantListAllocService;	// 0xB207E4

// Standard allocator over the framework's allocator service.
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
		if (gOccupantListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService = hold.p;
		}
		return gOccupantListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *block, size_type) { Service()->Free(block); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *slot, const T &value) { new (slot) T(value); }
	void destroy(T *slot) { slot->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

extern float gVectorDefault;	// 0xB4861C
struct cS3DVector3
{
	cS3DVector3() { x = gVectorDefault; y = gVectorDefault; z = gVectorDefault; }
	cS3DVector3(float xValue, float yValue, float zValue) : x(xValue), y(yValue), z(zValue) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	float Length() const
	{
		float sum = y * y;	// the binary adds y, z, then x
		sum += z * z;
		sum += x * x;
		return sqrtf(sum);
	}
	float x, y, z;
};
struct cPoint3 { float x, y, z; };

struct cISC4Occupant : cIGZUnknown
{
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;

struct cISC4CrimeProp : cIGZUnknown
{
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual int GetState();
};

struct cISC4OccupantFilter : cIGZUnknown
{
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
	virtual bool vfn_0x10(uint32_t type);
	virtual bool vfn_0x14(uint32_t type);
};
struct cISC4OccupantTypeFilter : cIGZUnknown
{
	virtual uint32_t vfn_0x0c(cISC4Occupant *occupant);
	virtual bool vfn_0x10(cISC4Occupant *occupant);
	virtual uint32_t vfn_0x14();
};
struct cSC4OccupantFilter : cISC4OccupantFilter, cISC4OccupantTypeFilter
{
	cSC4OccupantFilter();	// 0x5EA080
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t vfn_0x0c(cISC4Occupant *occupant);
	virtual bool vfn_0x10(cISC4Occupant *occupant);
	virtual uint32_t vfn_0x14();
	uint32_t refCount;
};
struct cSC4CrimePropFilter : cSC4OccupantFilter
{
	cSC4CrimePropFilter() {}
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
	virtual bool vfn_0x10(uint32_t type);
	virtual bool vfn_0x14(uint32_t type);
};

struct cISC4OccupantManager : cIGZUnknown
{
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual bool GetOccupants(OccupantList *occupants, const cPoint3 *minimum, const cPoint3 *maximum,
		cISC4OccupantFilter *filter, int limit);
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList *occupants);
};
struct cISC4City : cIGZUnknown
{
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual cISC4OccupantManager *GetOccupantManager();
};
extern cISC4City *gCity;	// 0xB43CEC

class cSC4CrimeSimulator
{
public:
	cISC4CrimeProp *GetNearestCrimeProp(const cS3DVector3 &position, float radius);
};
#pragma code_seg(".text$006A0E50")
cISC4CrimeProp *cSC4CrimeSimulator::GetNearestCrimeProp(const cS3DVector3 &position, float radius)
{
	cPoint3 maximum, minimum;
	minimum.y = -3.4028235e+38f;
	maximum.y = 3.4028235e+38f;
	cISC4CrimeProp *nearest = 0;
	minimum.x = position.x - radius;
	minimum.z = position.z - radius;
	maximum.x = radius + position.x;
	maximum.z = radius + position.z;
	cRZAutoRefCount<cISC4OccupantManager> manager(gCity->GetOccupantManager());
	float nearestDistance = radius;
	cS3DVector3 offset;
	cRZAutoRefCount<cISC4OccupantFilter> filter(new cSC4CrimePropFilter);
	OccupantList occupants;
	if (manager->GetOccupants(&occupants, &minimum, &maximum, filter, -1))
	{
		for (OccupantList::iterator it = occupants.begin(); it != occupants.end(); ++it)
		{
			cISC4Occupant *occupant = *it;
			occupant->GetPosition(&offset);
			offset = offset - position;
			float distance = offset.Length();
			if (distance < nearestDistance)
			{
				cRZAutoRefCount<cISC4CrimeProp> candidate;
				if (occupant->QueryInterface(0xe9793a65, (void **)&candidate.p) && candidate->GetState() == 0)
				{
					nearestDistance = distance;
					nearest = candidate;
				}
			}
		}
		manager->ReleaseOccupants(&occupants);
	}
	return nearest;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6

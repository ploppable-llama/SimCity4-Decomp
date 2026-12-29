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
	virtual void vfn_0x0c_006A10F0();
	virtual void vfn_0x10_006A10F0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006A10F0 : cIGZUnknown
{
	virtual void *Allocate(uint32_t size);
	virtual void Deallocate(void *block);
};
struct AllocHold_006A10F0 { cIGZAllocatorService_006A10F0 *p; ~AllocHold_006A10F0(); };	// 0x411870
extern cIGZAllocatorService_006A10F0 *gOccupantListAllocService_006A10F0;	// 0xB207E4

// Standard allocator over the framework's allocator service.
template <class T> class ListAlloc_006A10F0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006A10F0<U> other; };
	ListAlloc_006A10F0() {}
	ListAlloc_006A10F0(const ListAlloc_006A10F0 &) {}
	template <class U> ListAlloc_006A10F0(const ListAlloc_006A10F0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006A10F0 *Service_006A10F0()
	{
		if (gOccupantListAllocService_006A10F0 == 0)
		{
			AllocHold_006A10F0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_006A10F0 = hold.p;
		}
		return gOccupantListAllocService_006A10F0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006A10F0()->Allocate(n * sizeof(T)); }
	void deallocate(T *block, size_type) { Service_006A10F0()->Deallocate(block); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *slot, const T &value) { new (slot) T(value); }
	void destroy(T *slot) { slot->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006A10F0<T> &, const ListAlloc_006A10F0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006A10F0<T> &, const ListAlloc_006A10F0<U> &) { return false; }

extern float gVectorDefault_006A10F0;	// 0xB4861C
struct cS3DVector3_006A10F0
{
	cS3DVector3_006A10F0() { x = gVectorDefault_006A10F0; y = gVectorDefault_006A10F0; z = gVectorDefault_006A10F0; }
	cS3DVector3_006A10F0(float xValue, float yValue, float zValue) : x(xValue), y(yValue), z(zValue) {}
	cS3DVector3_006A10F0(const cS3DVector3_006A10F0 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_006A10F0 &operator=(const cS3DVector3_006A10F0 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3_006A10F0 operator-(const cS3DVector3_006A10F0 &other) const { return cS3DVector3_006A10F0(x - other.x, y - other.y, z - other.z); }
	float Length() const
	{
		float sum = y * y;	// the binary adds y, z, then x
		sum += z * z;
		sum += x * x;
		return sqrtf(sum);
	}
	float x, y, z;
};
struct cPoint3_006A10F0 { float x, y, z; };

struct cISC4Occupant_006A10F0 : cIGZUnknown
{
	virtual void vfn_0x0c_006A10F0();
	virtual void vfn_0x10_006A10F0();
	virtual void vfn_0x14_006A10F0();
	virtual void vfn_0x18_006A10F0();
	virtual void vfn_0x1c_006A10F0();
	virtual void GetPosition(cS3DVector3_006A10F0 *position);
};
typedef std::list<cISC4Occupant_006A10F0 *, ListAlloc_006A10F0<cISC4Occupant_006A10F0 *> > OccupantList_006A10F0;

struct cISC4CrimeSim_006A10F0 : cIGZUnknown
{

};

struct cISC4OccupantFilter_006A10F0 : cIGZUnknown
{
	virtual bool IsOccupantIncluded_006A10F0(cISC4Occupant_006A10F0 *occupant);
	virtual bool vfn_0x10_006A10F0(uint32_t type);
	virtual bool vfn_0x14_006A10F0(uint32_t type);
};
struct cISC4OccupantTypeFilter_006A10F0 : cIGZUnknown
{
	virtual uint32_t vfn_0x0c_006A10F0(cISC4Occupant_006A10F0 *occupant);
	virtual bool vfn_0x10_006A10F0(cISC4Occupant_006A10F0 *occupant);
	virtual uint32_t vfn_0x14_006A10F0();
};
struct cSC4OccupantFilter_006A10F0 : cISC4OccupantFilter_006A10F0, cISC4OccupantTypeFilter_006A10F0
{
	cSC4OccupantFilter_006A10F0();	// 0x5EA080
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t vfn_0x0c_006A10F0(cISC4Occupant_006A10F0 *occupant);
	virtual bool vfn_0x10_006A10F0(cISC4Occupant_006A10F0 *occupant);
	virtual uint32_t vfn_0x14_006A10F0();
	uint32_t refCount;
};
struct cSC4CrimeSimFilter_006A10F0 : cSC4OccupantFilter_006A10F0
{
	cSC4CrimeSimFilter_006A10F0() {}
	virtual bool IsOccupantIncluded_006A10F0(cISC4Occupant_006A10F0 *occupant);
	virtual bool vfn_0x10_006A10F0(uint32_t type);
	virtual bool vfn_0x14_006A10F0(uint32_t type);
};

struct cISC4OccupantManager_006A10F0 : cIGZUnknown
{
	virtual void vfn_0x0c_006A10F0();
	virtual void vfn_0x10_006A10F0();
	virtual void vfn_0x14_006A10F0();
	virtual void vfn_0x18_006A10F0();
	virtual void vfn_0x1c_006A10F0();
	virtual void vfn_0x20_006A10F0();
	virtual void vfn_0x24_006A10F0();
	virtual void vfn_0x28_006A10F0();
	virtual void vfn_0x2c_006A10F0();
	virtual void vfn_0x30_006A10F0();
	virtual void vfn_0x34_006A10F0();
	virtual void vfn_0x38_006A10F0();
	virtual void vfn_0x3c_006A10F0();
	virtual void vfn_0x40_006A10F0();
	virtual void vfn_0x44_006A10F0();
	virtual void vfn_0x48_006A10F0();
	virtual void vfn_0x4c_006A10F0();
	virtual void vfn_0x50_006A10F0();
	virtual void vfn_0x54_006A10F0();
	virtual void vfn_0x58_006A10F0();
	virtual void vfn_0x5c_006A10F0();
	virtual void vfn_0x60_006A10F0();
	virtual void vfn_0x64_006A10F0();
	virtual void vfn_0x68_006A10F0();
	virtual void vfn_0x6c_006A10F0();
	virtual void vfn_0x70_006A10F0();
	virtual void vfn_0x74_006A10F0();
	virtual void vfn_0x78_006A10F0();
	virtual void vfn_0x7c_006A10F0();
	virtual void vfn_0x80_006A10F0();
	virtual void vfn_0x84_006A10F0();
	virtual void vfn_0x88_006A10F0();
	virtual void vfn_0x8c_006A10F0();
	virtual bool GetOccupants(OccupantList_006A10F0 *occupants, const cPoint3_006A10F0 *minimum, const cPoint3_006A10F0 *maximum,
		cISC4OccupantFilter_006A10F0 *filter, int limit);
	virtual void vfn_0x94_006A10F0();
	virtual void vfn_0x98_006A10F0();
	virtual void vfn_0x9c_006A10F0();
	virtual void vfn_0xa0_006A10F0();
	virtual void vfn_0xa4_006A10F0();
	virtual void vfn_0xa8_006A10F0();
	virtual void vfn_0xac_006A10F0();
	virtual void vfn_0xb0_006A10F0();
	virtual void vfn_0xb4_006A10F0();
	virtual void vfn_0xb8_006A10F0();
	virtual void vfn_0xbc_006A10F0();
	virtual void ReleaseOccupantList(OccupantList_006A10F0 *occupants);
};
struct cISC4City_006A10F0 : cIGZUnknown
{
	virtual void vfn_0x0c_006A10F0();
	virtual void vfn_0x10_006A10F0();
	virtual void vfn_0x14_006A10F0();
	virtual void vfn_0x18_006A10F0();
	virtual void vfn_0x1c_006A10F0();
	virtual void vfn_0x20_006A10F0();
	virtual void vfn_0x24_006A10F0();
	virtual void vfn_0x28_006A10F0();
	virtual void vfn_0x2c_006A10F0();
	virtual void vfn_0x30_006A10F0();
	virtual void vfn_0x34_006A10F0();
	virtual void vfn_0x38_006A10F0();
	virtual void vfn_0x3c_006A10F0();
	virtual void vfn_0x40_006A10F0();
	virtual void vfn_0x44_006A10F0();
	virtual void vfn_0x48_006A10F0();
	virtual void vfn_0x4c_006A10F0();
	virtual void vfn_0x50_006A10F0();
	virtual void vfn_0x54_006A10F0();
	virtual void vfn_0x58_006A10F0();
	virtual void vfn_0x5c_006A10F0();
	virtual void vfn_0x60_006A10F0();
	virtual void vfn_0x64_006A10F0();
	virtual void vfn_0x68_006A10F0();
	virtual void vfn_0x6c_006A10F0();
	virtual void vfn_0x70_006A10F0();
	virtual void vfn_0x74_006A10F0();
	virtual void vfn_0x78_006A10F0();
	virtual void vfn_0x7c_006A10F0();
	virtual void vfn_0x80_006A10F0();
	virtual void vfn_0x84_006A10F0();
	virtual cISC4OccupantManager_006A10F0 *GetOccupantManager();
};
extern cISC4City_006A10F0 *gCity_006A10F0;	// 0xB43CEC

class cSC4CrimeSimulator_006A10F0
{
public:
	cISC4CrimeSim_006A10F0 *GetNearestCrimeSim(const cS3DVector3_006A10F0 &position, float radius);
};
#pragma code_seg(".text$006A10F0")
cISC4CrimeSim_006A10F0 *cSC4CrimeSimulator_006A10F0::GetNearestCrimeSim(const cS3DVector3_006A10F0 &position, float radius)
{
	cPoint3_006A10F0 maximum, minimum;
	minimum.y = -3.4028235e+38f;
	maximum.y = 3.4028235e+38f;
	cISC4CrimeSim_006A10F0 *nearest = 0;
	minimum.x = position.x - radius;
	minimum.z = position.z - radius;
	maximum.x = radius + position.x;
	maximum.z = radius + position.z;
	cRZAutoRefCount<cISC4OccupantManager_006A10F0> manager_006A10F0(gCity_006A10F0->GetOccupantManager());
	float nearestDistance = radius;
	cS3DVector3_006A10F0 offset;
	cRZAutoRefCount<cISC4OccupantFilter_006A10F0> filter(new cSC4CrimeSimFilter_006A10F0);
	OccupantList_006A10F0 occupants;
	if (manager_006A10F0->GetOccupants(&occupants, &minimum, &maximum, filter, -1))
	{
		for (OccupantList_006A10F0::iterator it = occupants.begin(); it != occupants.end(); ++it)
		{
			cISC4Occupant_006A10F0 *occupant = *it;
			occupant->GetPosition(&offset);
			offset = offset - position;
			float distance = offset.Length();
			if (distance < nearestDistance)
			{
				cRZAutoRefCount<cISC4CrimeSim_006A10F0> candidate;
				if (occupant->QueryInterface(0xa9b40f05, (void **)&candidate.p))
				{
					nearestDistance = distance;
					nearest = candidate;
				}
			}
		}
		manager_006A10F0->ReleaseOccupantList(&occupants);
	}
	return nearest;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6

// Collects the occupants within 100 metres of a position, passes the first one the argument (virtual +0x20) and says whether any was found.
#include <list>
#include <new>
#include <stddef.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cIGZFramework {
	virtual void vfn_0x00_00503B50(); virtual void vfn_0x04_00503B50(); virtual void vfn_0x08_00503B50(); virtual void vfn_0x0c_00503B50(); virtual void vfn_0x10_00503B50();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00503B50 {
	virtual void vfn_0x00_00503B50(); virtual void vfn_0x04_00503B50(); virtual void vfn_0x08_00503B50();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00503B50 { cIGZAllocatorService_00503B50 *p; ~AllocHold_00503B50(); };   // 0x411870
extern cIGZAllocatorService_00503B50 *DAT_00b207e4_00503B50;   // 0xB207E4

template <class T> class ListAlloc_00503B50
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00503B50<U> other; };
	ListAlloc_00503B50() {}
	ListAlloc_00503B50(const ListAlloc_00503B50 &) {}
	template <class U> ListAlloc_00503B50(const ListAlloc_00503B50<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00503B50 *Service_00503B50()
	{
		if (DAT_00b207e4_00503B50 == 0)
		{
			AllocHold_00503B50 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_00503B50 = hold.p;
		}
		return DAT_00b207e4_00503B50;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00503B50()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00503B50()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00503B50<T> &, const ListAlloc_00503B50<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00503B50<T> &, const ListAlloc_00503B50<U> &) { return false; }

struct cS3DVector3_00503B50
{
	float x, y, z;
	cS3DVector3_00503B50(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
class cISC4Occupant_00503B50
{
public:
	virtual void vfn_0x00_00503B50();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c_00503B50(); virtual void vfn_0x10_00503B50(); virtual void vfn_0x14_00503B50(); virtual void vfn_0x18_00503B50(); virtual void vfn_0x1c_00503B50();
	virtual void vfn_0x20(int argument);   // +0x20
};
typedef std::list<cISC4Occupant_00503B50 *, ListAlloc_00503B50<cISC4Occupant_00503B50 *> > OccupantList_00503B50;

class cISC4OccupantManager_00503B50
{
public:
	virtual void vfn_0x00_00503B50();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c_00503B50(); virtual void vfn_0x10_00503B50(); virtual void vfn_0x14_00503B50(); virtual void vfn_0x18_00503B50(); virtual void vfn_0x1c_00503B50();
	virtual void vfn_0x20(); virtual void vfn_0x24_00503B50(); virtual void vfn_0x28_00503B50(); virtual void vfn_0x2c_00503B50(); virtual void vfn_0x30_00503B50();
	virtual void vfn_0x34_00503B50(); virtual void vfn_0x38_00503B50(); virtual void vfn_0x3c_00503B50(); virtual void vfn_0x40_00503B50(); virtual void vfn_0x44_00503B50();
	virtual void vfn_0x48_00503B50(); virtual void vfn_0x4c_00503B50(); virtual void vfn_0x50_00503B50(); virtual void vfn_0x54_00503B50(); virtual void vfn_0x58_00503B50();
	virtual void vfn_0x5c_00503B50(); virtual void vfn_0x60_00503B50(); virtual void vfn_0x64_00503B50(); virtual void vfn_0x68_00503B50(); virtual void vfn_0x6c_00503B50();
	virtual void vfn_0x70_00503B50(); virtual void vfn_0x74_00503B50(); virtual void vfn_0x78_00503B50(); virtual void vfn_0x7c_00503B50(); virtual void vfn_0x80_00503B50();
	virtual void vfn_0x84_00503B50(); virtual void vfn_0x88_00503B50(); virtual void vfn_0x8c_00503B50();
	virtual bool GetOccupants(OccupantList_00503B50 *occupants, const cS3DVector3_00503B50 *minimum, const cS3DVector3_00503B50 *maximum, cISC4Occupant_00503B50 *exclude, int group);   // +0x90
	virtual void vfn_0x94_00503B50(); virtual void vfn_0x98_00503B50(); virtual void vfn_0x9c_00503B50(); virtual void vfn_0xa0_00503B50(); virtual void vfn_0xa4_00503B50();
	virtual void vfn_0xa8_00503B50(); virtual void vfn_0xac_00503B50(); virtual void vfn_0xb0_00503B50(); virtual void vfn_0xb4_00503B50(); virtual void vfn_0xb8_00503B50();
	virtual void vfn_0xbc_00503B50();
	virtual void ReleaseOccupantList(OccupantList_00503B50 *occupants);   // +0xc0
};
class cISC4City_00503B50
{
public:
	virtual void vfn_0x00_00503B50(); virtual void vfn_0x04_00503B50(); virtual void vfn_0x08_00503B50(); virtual void vfn_0x0c_00503B50(); virtual void vfn_0x10_00503B50();
	virtual void vfn_0x14_00503B50(); virtual void vfn_0x18_00503B50(); virtual void vfn_0x1c_00503B50(); virtual void vfn_0x20(); virtual void vfn_0x24_00503B50();
	virtual void vfn_0x28_00503B50(); virtual void vfn_0x2c_00503B50(); virtual void vfn_0x30_00503B50(); virtual void vfn_0x34_00503B50(); virtual void vfn_0x38_00503B50();
	virtual void vfn_0x3c_00503B50(); virtual void vfn_0x40_00503B50(); virtual void vfn_0x44_00503B50(); virtual void vfn_0x48_00503B50(); virtual void vfn_0x4c_00503B50();
	virtual void vfn_0x50_00503B50(); virtual void vfn_0x54_00503B50(); virtual void vfn_0x58_00503B50(); virtual void vfn_0x5c_00503B50(); virtual void vfn_0x60_00503B50();
	virtual void vfn_0x64_00503B50(); virtual void vfn_0x68_00503B50(); virtual void vfn_0x6c_00503B50(); virtual void vfn_0x70_00503B50(); virtual void vfn_0x74_00503B50();
	virtual void vfn_0x78_00503B50(); virtual void vfn_0x7c_00503B50(); virtual void vfn_0x80_00503B50(); virtual void vfn_0x84_00503B50();
	virtual cISC4OccupantManager_00503B50 *GetOccupantManager();   // +0x88
};
extern cISC4City_00503B50 *gCity_00503B50;   // 0x00B43CEC

class cSC4Airplane_00503B50
{
public:
	bool VisitFirstOccupant(const cS3DVector3_00503B50 *position, int argument);

private:
	char pad_0x000[0x344];
	// 0x004FD2C0 (the same class) clears and releases this member: a smart pointer.
	cRZAutoRefCount<cISC4Occupant_00503B50> mOccupant;     // +0x344
};

#pragma code_seg(".text$00503B50")
bool cSC4Airplane_00503B50::VisitFirstOccupant(const cS3DVector3_00503B50 *position, int argument)
{
	int count = 0;
	OccupantList_00503B50 occupants;
	cS3DVector3_00503B50 minimum(position->x - 100.0f, -3.402823466e+38F, position->z - 100.0f);
	cS3DVector3_00503B50 maximum(position->x + 100.0f, 3.402823466e+38F, position->z + 100.0f);
	cRZAutoRefCount<cISC4OccupantManager_00503B50> manager_00503B50(gCity_00503B50->GetOccupantManager());
	if (manager_00503B50->GetOccupants(&occupants, &minimum, &maximum, mOccupant, -1))
	{
		count = occupants.size();
		if (count > 0)
			occupants.front()->vfn_0x20(argument);
		manager_00503B50->ReleaseOccupantList(&occupants);
	}
	return count > 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

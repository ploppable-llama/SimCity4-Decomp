// cSC4ModelMaker_004930F0: rebuilds the models of the visible cells after the camera has moved.
#include <stddef.h>
#include <math.h>
#include <new>
#include <list>
#include <vector>
#pragma intrinsic(fabs)
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_004930F0(); virtual void vfn_0x04_004930F0(); virtual void vfn_0x08_004930F0(); virtual void vfn_0x0c_004930F0(); virtual void vfn_0x10_004930F0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_004930F0 {
	virtual void vfn_0x00_004930F0(); virtual void vfn_0x04_004930F0(); virtual void vfn_0x08_004930F0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_004930F0 { cIGZAllocatorService_004930F0 *p; ~AllocHold_004930F0(); };   // 0x411870
extern cIGZAllocatorService_004930F0 *DAT_00b207e4_004930F0;   // 0xB207E4

template <class T> class ListAlloc_004930F0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_004930F0<U> other; };
	ListAlloc_004930F0() {}
	ListAlloc_004930F0(const ListAlloc_004930F0 &) {}
	template <class U> ListAlloc_004930F0(const ListAlloc_004930F0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_004930F0 *Service_004930F0()
	{
		if (DAT_00b207e4_004930F0 == 0)
		{
			AllocHold_004930F0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_004930F0 = hold.p;
		}
		return DAT_00b207e4_004930F0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_004930F0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_004930F0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_004930F0<T> &, const ListAlloc_004930F0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_004930F0<T> &, const ListAlloc_004930F0<U> &) { return false; }


#define VFN4_004930F0(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

extern float DAT_00b216f8_004930F0;   // 0xB216F8, unset component, not in the image: set at start-up
struct cS3DVector3_004930F0
{
	float x, y, z;
	cS3DVector3_004930F0() : x(DAT_00b216f8_004930F0), y(DAT_00b216f8_004930F0), z(DAT_00b216f8_004930F0) {}
	cS3DVector3_004930F0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_004930F0(const cS3DVector3_004930F0 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_004930F0 &operator=(const cS3DVector3_004930F0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
class cISC4Camera_004930F0
{
public:
	VFN4_004930F0(0x0) VFN4_004930F0(0x1)
	virtual void vfn_0x20_004930F0(); virtual void vfn_0x24_004930F0();
	virtual void GetPosition(cS3DVector3_004930F0 &position);      // +0x28
};
extern cISC4Camera_004930F0 *DAT_00b43ddc_004930F0;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *object) : p(object) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
private:
	T *p;
};
class cISC4Occupant_004930F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004930F0();
	VFN4_004930F0(0x1) VFN4_004930F0(0x2) VFN4_004930F0(0x3)
	virtual void vfn_0x40_004930F0(); virtual void vfn_0x44_004930F0(); virtual void vfn_0x48_004930F0();
	virtual cIGZUnknown *GetPlaceableObject();                      // +0x4c
};
class cISC4OccupantFilter_004930F0 : public cIGZUnknown
{
public:
	virtual bool vfn_0x0C_004930F0(cISC4Occupant_004930F0 *occupant) = 0;
};
class cISC4OccupantTypeFilter_004930F0 : public cIGZUnknown
{
public:
	virtual bool vfn_0x0C_2_004930F0(uint32_t type) = 0;
	virtual void vfn_0x10_004930F0() = 0;
	virtual void vfn_0x14_004930F0() = 0;
};
class cSC4OccupantFilter_004930F0 : public cISC4OccupantFilter_004930F0, public cISC4OccupantTypeFilter_004930F0
{
public:
	cSC4OccupantFilter_004930F0();                                 // 0x005EA080
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool vfn_0x0C_004930F0(cISC4Occupant_004930F0 *occupant);
	virtual bool vfn_0x0C_2_004930F0(uint32_t type);
	virtual void vfn_0x10_004930F0();
	virtual void vfn_0x14_004930F0();
private:
	uint32_t refCount;
};
// accepts the occupant types of a list; vtables 0x00A8EDBC and 0x00A8EDA4
class cSC4OccupantTypeFilter_004930F0 : public cSC4OccupantFilter_004930F0
{
public:
	cSC4OccupantTypeFilter_004930F0() {}
	virtual bool vfn_0x0C_004930F0(cISC4Occupant_004930F0 *occupant);
	virtual bool vfn_0x0C_2_004930F0(uint32_t type);
	std::vector<uint32_t> types;                          // +0x0c
};
typedef std::list<cISC4Occupant_004930F0 *, ListAlloc_004930F0<cISC4Occupant_004930F0 *> > OccupantList_004930F0;
class cISC4OccupantManager_004930F0
{
public:
	VFN4_004930F0(0x0) VFN4_004930F0(0x1) VFN4_004930F0(0x2) VFN4_004930F0(0x3) VFN4_004930F0(0x4) VFN4_004930F0(0x5) VFN4_004930F0(0x6) VFN4_004930F0(0x7) VFN4_004930F0(0x8)
	virtual void vfn_0x90_004930F0(); virtual void vfn_0x94_004930F0();
	virtual void GetOccupants(OccupantList_004930F0 &occupants, const void *first, const void *last, cISC4OccupantFilter_004930F0 *filter, int limit);   // +0x98
};

class cSC4ModelMaker_004930F0
{
public:
	void RebuildZoom_004930F0(int zoom);                           // 0x00492CC0
	void CameraMoved();
private:
	char pad_0x00[0x54];
	cISC4OccupantManager_004930F0 *occupantManager;                // +0x54
	char pad_0x58[0xc4 - 0x58];
	cS3DVector3_004930F0 cameraPosition;                           // +0xc4
};

#pragma code_seg(".text$004930F0")
void cSC4ModelMaker_004930F0::CameraMoved()
{
	cISC4Camera_004930F0 *camera = DAT_00b43ddc_004930F0;
	cS3DVector3_004930F0 position;
	camera->GetPosition(position);
	if (fabs(position.x - cameraPosition.x) < 0.0001f && fabs(position.y - cameraPosition.y) < 0.0001f && fabs(position.z - cameraPosition.z) < 0.0001f)
		return;
	cameraPosition = position;
	for (int zoom = 0; zoom < 5; ++zoom)
		RebuildZoom_004930F0(zoom);
	if (occupantManager)
	{
		cSC4OccupantTypeFilter_004930F0 *filter = new cSC4OccupantTypeFilter_004930F0;
		filter->AddRef();
		filter->types.push_back(0x278128a0);
		OccupantList_004930F0 occupants;
		occupantManager->GetOccupants(occupants, 0, 0, filter, -1);
		if (!occupants.empty())
		{
			for (OccupantList_004930F0::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
			{
				cISC4Occupant_004930F0 *occupant = *it;
				cRZAutoRefCount<cIGZUnknown> model(occupant->GetPlaceableObject());
				occupant->Release();
			}
		}
		filter->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

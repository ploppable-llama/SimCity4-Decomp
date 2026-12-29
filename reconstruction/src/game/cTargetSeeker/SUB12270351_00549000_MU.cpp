//@@block 00549000
#include <math.h>
#include <list>
#include <new>
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;

// cRZAutoRefCount.h with the old pointer copied after the test in operator=, as in the expansion at 0054956A.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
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
		if (q != p)
		{
			T *old = p;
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
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

struct cIGZFramework {
	virtual void vfn_0x00_00549000(); virtual void vfn_0x04_00549000(); virtual void vfn_0x08_00549000(); virtual void vfn_0x0c_00549000(); virtual void vfn_0x10_00549000();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00549000 {
	virtual void vfn_0x00_00549000(); virtual void vfn_0x04_00549000(); virtual void vfn_0x08_00549000();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00549000 { cIGZAllocatorService_00549000 *p; ~AllocHold_00549000(); };   // 0x411870
extern cIGZAllocatorService_00549000 *DAT_00b207e4_00549000;

template <class T> class ListAlloc_00549000
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00549000<U> other; };
	ListAlloc_00549000() {}
	ListAlloc_00549000(const ListAlloc_00549000 &) {}
	template <class U> ListAlloc_00549000(const ListAlloc_00549000<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00549000 *Service_00549000()
	{
		if (DAT_00b207e4_00549000 == 0)
		{
			AllocHold_00549000 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_00549000 = hold.p;
		}
		return DAT_00b207e4_00549000;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00549000()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00549000()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00549000<T> &, const ListAlloc_00549000<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00549000<T> &, const ListAlloc_00549000<U> &) { return false; }

extern const float DAT_00b0a05c_00549000;   // 1.0f
extern float DAT_00b228f0_00549000;         // fill value of an unset vector component
extern float DAT_00b21cdc_00549000;         // how far the unit looks for a target

struct cS3DVector3_00549000
{
	float x, y, z;
	cS3DVector3_00549000() : x(DAT_00b228f0_00549000), y(DAT_00b228f0_00549000), z(DAT_00b228f0_00549000) {}
	cS3DVector3_00549000(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00549000(const cS3DVector3_00549000 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00549000 &operator=(const cS3DVector3_00549000 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline here and below, cl calls the plain members in this large function
	cS3DVector3_00549000 operator-(const cS3DVector3_00549000 &o) const { return cS3DVector3_00549000(x - o.x, y - o.y, z - o.z); }
	float Dot(const cS3DVector3_00549000 &o) const { return x * o.x + y * o.y + z * o.z; }
	float Length() const { return (float)sqrt((double)(x * x + y * y + z * z)); }
	cS3DVector3_00549000 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	__forceinline void Normalize() { *this *= DAT_00b0a05c_00549000 / Length(); }
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **result);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4Occupant_00549000 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00549000();
	virtual void vfn_0x10_00549000();
	virtual void vfn_0x14_00549000();
	virtual void vfn_0x18_00549000();
	virtual void vfn_0x1c_00549000();
	virtual void GetPosition(cS3DVector3_00549000 &position);   // +0x20
};
class cISC4OccupantFilter_00549000 : public cIGZUnknown
{
};
class cISC4FireOccupant_00549000 : public cIGZUnknown      // interface 0x69d25c60
{
public:
	virtual void vfn_0x0c_00549000();
	virtual void vfn_0x10_00549000();
	virtual int GetTarget();                     // +0x14
	virtual void vfn_0x18_00549000();
	virtual void vfn_0x1c_00549000();
	virtual void vfn_0x20_00549000();
	virtual void vfn_0x24_00549000();
	virtual void vfn_0x28_00549000();
	virtual void vfn_0x2c_00549000();
	virtual void SetHosed(int change);          // +0x30
};
class cISC4ToxicOccupant_00549000 : public cIGZUnknown       // interface 0xabf98cb3
{
public:
	virtual void vfn_0x0c_00549000();
	virtual void vfn_0x10_00549000();
	virtual void SetHosed(int change);          // +0x14
	virtual bool IsActive();                     // +0x18
};
typedef std::list<cRZAutoRefCount<cISC4Occupant_00549000>, ListAlloc_00549000<cRZAutoRefCount<cISC4Occupant_00549000> > > cOccupantList_00549000;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cISC4OccupantManager_00549000 : public cIGZUnknown
{
public:
	V16 V16 V1
	virtual bool GetOccupants(cOccupantList_00549000 &list, const cS3DVector3_00549000 &low, const cS3DVector3_00549000 &high, cISC4OccupantFilter_00549000 *filter, int limit);   // +0x90
	V4 V4 V1 V1 V1
	virtual void ReleaseOccupantList(cOccupantList_00549000 &list);   // +0xc0
};
class cISC4City_00549000
{
public:
	V16 V16 V1 V1
	virtual cISC4OccupantManager_00549000 *GetOccupantManager();   // +0x88
};
extern cISC4City_00549000 *DAT_00b43cec_00549000;
class cCamera_00549000
{
public:
	V16 V16 V16 V16 V16 V16 V16 V16 V4 V4 V4 V1 V1 V1
	virtual const cS3DVector3_00549000 &GetPosition();             // +0x23c
};

class cTargetSeeker_00549000
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3_00549000 &position);      // +0x1c

	// 0x00547AD0 and 0x00547B50, same logic as their integrated sources
	void SetAutomatonTarget_00549000(cISC4FireOccupant_00549000 *target, bool ordered)
	{
		int threat = 2;
		if (mode == 2)
			threat = 1;
		else if (ordered)
			threat = 3;
		if (automatonTarget)
			automatonTarget->SetHosed(-threat);
		automatonTarget = target;
		if (automatonTarget)
			automatonTarget->SetHosed(threat);
	}
	void SetBuildingTarget_00549000(cISC4ToxicOccupant_00549000 *target, bool ordered)
	{
		int threat = 2;
		if (mode == 2)
			threat = 1;
		else if (ordered)
			threat = 3;
		if (buildingTarget)
			buildingTarget->SetHosed(-threat);
		buildingTarget = target;
		if (buildingTarget)
			buildingTarget->SetHosed(threat);
	}
	bool FindTarget(const cS3DVector3_00549000 *position);

	char pad_0x004[0x270 - 4];
	cCamera_00549000 *camera;                                      // +0x270
	int field_0x274;
	unsigned char mode;                                   // +0x278
	char pad_0x279[0x290 - 0x279];
	cRZAutoRefCount<cISC4FireOccupant_00549000> automatonTarget;    // +0x290
	cRZAutoRefCount<cISC4ToxicOccupant_00549000> buildingTarget;      // +0x294
	cRZAutoRefCount<cISC4OccupantFilter_00549000> automatonFilter; // +0x298
	cRZAutoRefCount<cISC4OccupantFilter_00549000> buildingFilter;  // +0x29c
	int targetCount;                                      // +0x2a0
};

#pragma code_seg(".text$00549000")
bool cTargetSeeker_00549000::FindTarget(const cS3DVector3_00549000 *position)
{
	bool ordered = position != 0;
	bool found = false;
	if (automatonTarget && !automatonTarget->GetTarget())
		SetAutomatonTarget_00549000(0, false);
	if (buildingTarget && !buildingTarget->IsActive())
		SetBuildingTarget_00549000(0, false);
	if (automatonTarget || buildingTarget)
		return true;

	cRZAutoRefCount<cISC4Occupant_00549000> best;
	cS3DVector3_00549000 from;
	cS3DVector3_00549000 occupantPosition;
	cOccupantList_00549000 occupants;
	float bestDistance = 3.4028235e38f;
	float range = DAT_00b21cdc_00549000;
	if (ordered)
		from = *position;
	else
		GetPosition(from);
	// used by both searches, one variable each
	cOccupantList_00549000::iterator it;
	cS3DVector3_00549000 offset;
	cS3DVector3_00549000 direction;
	float distance;
	cS3DVector3_00549000 low(from.x - range, -3.4028235e38f, from.z - range);
	cS3DVector3_00549000 high(from.x + range, 3.4028235e38f, from.z + range);
	cS3DVector3_00549000 view;
	view = camera->GetPosition() - from;
	view.Normalize();
	cRZAutoRefCount<cISC4FireOccupant_00549000> automaton;
	cRZAutoRefCount<cISC4ToxicOccupant_00549000> building;
	cRZAutoRefCount<cISC4OccupantManager_00549000> manager_00549000(DAT_00b43cec_00549000->GetOccupantManager());

	if (manager_00549000->GetOccupants(occupants, low, high, automatonFilter, -1))
	{
		for (it = occupants.begin(); it != occupants.end(); ++it)
		{
			cISC4Occupant_00549000 *occupant = *it;
			bool active = false;
			if (occupant->QueryInterface(0x69d25c60, automaton.AsPPVoid()) && automaton->GetTarget())
				active = true;
			automaton = 0;
			if (active)
			{
				occupant->GetPosition(occupantPosition);
				offset = occupantPosition - from;
				distance = offset.Length();
				if (distance < bestDistance)
				{
					direction = offset;
					direction.Normalize();
					if (ordered || view.Dot(direction) > 0.0f)
					{
						found = true;
						best = occupant;
						bestDistance = distance;
					}
				}
			}
		}
		manager_00549000->ReleaseOccupantList(occupants);
	}
	if (!best && manager_00549000->GetOccupants(occupants, low, high, buildingFilter, -1))
	{
		for (it = occupants.begin(); it != occupants.end(); ++it)
		{
			cISC4Occupant_00549000 *occupant = *it;
			bool active = false;
			if (occupant->QueryInterface(0xabf98cb3, building.AsPPVoid()) && building->IsActive())
				active = true;
			building = 0;
			if (active)
			{
				occupant->GetPosition(occupantPosition);
				offset = occupantPosition - from;
				distance = offset.Length();
				if (distance < bestDistance)
				{
					direction = offset;
					direction.Normalize();
					if (ordered || view.Dot(direction) > 0.0f)
					{
						found = true;
						best = occupant;
						bestDistance = distance;
					}
				}
			}
		}
		manager_00549000->ReleaseOccupantList(occupants);
	}
	if (best)
	{
		if (best->QueryInterface(0xabf98cb3, building.AsPPVoid()))
		{
			SetAutomatonTarget_00549000(0, false);
			SetBuildingTarget_00549000(building, ordered);
		}
		else if (best->QueryInterface(0x69d25c60, automaton.AsPPVoid()))
		{
			SetBuildingTarget_00549000(0, false);
			SetAutomatonTarget_00549000(automaton, ordered);
		}
		else
		{
			SetBuildingTarget_00549000(0, false);
			SetAutomatonTarget_00549000(0, false);
		}
	}
	else
	{
		SetAutomatonTarget_00549000(0, false);
		SetBuildingTarget_00549000(0, false);
	}
	if (automatonTarget || buildingTarget)
		++targetCount;
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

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
extern cIGZAllocatorService *DAT_00b207e4;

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
		if (DAT_00b207e4 == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4 = hold.p;
		}
		return DAT_00b207e4;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

extern const float DAT_00b0a05c;   // 1.0f
extern float DAT_00b228f0;         // fill value of an unset vector component
extern float DAT_00b21cdc;         // how far the unit looks for a target

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b228f0), y(DAT_00b228f0), z(DAT_00b228f0) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline here and below, cl calls the plain members in this large function
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	float Length() const { return (float)sqrt((double)(x * x + y * y + z * z)); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	__forceinline void Normalize() { *this *= DAT_00b0a05c / Length(); }
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **result);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 &position);   // +0x20
};
class cAutomatonTarget : public cIGZUnknown      // interface 0x69d25c60
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual int IsActive();                      // +0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void AddThreat(int amount);          // +0x30
};
class cBuildingTarget : public cIGZUnknown       // interface 0xabf98cb3
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void AddThreat(int amount);          // +0x14
	virtual bool IsActive();                     // +0x18
};
typedef std::list<cRZAutoRefCount<cISC4Occupant>, ListAlloc<cRZAutoRefCount<cISC4Occupant> > > cOccupantList;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cISC4OccupantManager : public cIGZUnknown
{
public:
	V16 V16 V1
	virtual bool GetOccupants(cOccupantList &list, const cS3DVector3 &low, const cS3DVector3 &high, int type, int flags);   // +0x90
	V4 V4 V1 V1 V1
	virtual void ReleaseOccupants(cOccupantList &list);   // +0xc0
};
class cISC4City
{
public:
	V16 V16 V1 V1
	virtual cISC4OccupantManager *GetOccupantManager();   // +0x88
};
extern cISC4City *DAT_00b43cec;
class cCamera
{
public:
	V16 V16 V16 V16 V16 V16 V16 V16 V4 V4 V4 V1 V1 V1
	virtual const cS3DVector3 &GetPosition();             // +0x23c
};

class cTargetSeeker
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 &position);      // +0x1c

	// 0x00547AD0 and 0x00547B50, same logic as their integrated sources
	void SetAutomatonTarget(cAutomatonTarget *target, bool ordered)
	{
		int threat = 2;
		if (mode == 2)
			threat = 1;
		else if (ordered)
			threat = 3;
		if (automatonTarget)
			automatonTarget->AddThreat(-threat);
		automatonTarget = target;
		if (automatonTarget)
			automatonTarget->AddThreat(threat);
	}
	void SetBuildingTarget(cBuildingTarget *target, bool ordered)
	{
		int threat = 2;
		if (mode == 2)
			threat = 1;
		else if (ordered)
			threat = 3;
		if (buildingTarget)
			buildingTarget->AddThreat(-threat);
		buildingTarget = target;
		if (buildingTarget)
			buildingTarget->AddThreat(threat);
	}
	bool FindTarget(const cS3DVector3 *position);

	char pad_0x004[0x270 - 4];
	cCamera *camera;                                      // +0x270
	int field_0x274;
	unsigned char mode;                                   // +0x278
	char pad_0x279[0x290 - 0x279];
	cRZAutoRefCount<cAutomatonTarget> automatonTarget;    // +0x290
	cRZAutoRefCount<cBuildingTarget> buildingTarget;      // +0x294
	int automatonType;                                    // +0x298
	int buildingType;                                     // +0x29c
	int targetCount;                                      // +0x2a0
};

#pragma code_seg(".text$00549000")
bool cTargetSeeker::FindTarget(const cS3DVector3 *position)
{
	bool ordered = position != 0;
	bool found = false;
	if (automatonTarget && !automatonTarget->IsActive())
		SetAutomatonTarget(0, false);
	if (buildingTarget && !buildingTarget->IsActive())
		SetBuildingTarget(0, false);
	if (automatonTarget || buildingTarget)
		return true;

	cRZAutoRefCount<cISC4Occupant> best;
	cS3DVector3 from;
	cS3DVector3 occupantPosition;
	cOccupantList occupants;
	float bestDistance = 3.4028235e38f;
	float range = DAT_00b21cdc;
	if (ordered)
		from = *position;
	else
		GetPosition(from);
	// used by both searches: each keeps one slot in the binary
	cOccupantList::iterator it;
	cS3DVector3 direction;
	float distance;
	cS3DVector3 low(from.x - range, -3.4028235e38f, from.z - range);
	cS3DVector3 high(from.x + range, 3.4028235e38f, from.z + range);
	cS3DVector3 view;
	view = camera->GetPosition() - from;
	view.Normalize();
	cRZAutoRefCount<cAutomatonTarget> automaton;
	cRZAutoRefCount<cBuildingTarget> building;
	cRZAutoRefCount<cISC4OccupantManager> manager(DAT_00b43cec->GetOccupantManager());

	if (manager->GetOccupants(occupants, low, high, automatonType, -1))
	{
		for (it = occupants.begin(); it != occupants.end(); ++it)
		{
			cISC4Occupant *occupant = *it;
			bool active = false;
			if (occupant->QueryInterface(0x69d25c60, automaton.AsPPVoid()) && automaton->IsActive())
				active = true;
			automaton = 0;
			if (active)
			{
				occupant->GetPosition(occupantPosition);
				cS3DVector3 offset = occupantPosition - from;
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
		manager->ReleaseOccupants(occupants);
	}
	if (!best && manager->GetOccupants(occupants, low, high, buildingType, -1))
	{
		for (it = occupants.begin(); it != occupants.end(); ++it)
		{
			cISC4Occupant *occupant = *it;
			bool active = false;
			if (occupant->QueryInterface(0xabf98cb3, building.AsPPVoid()) && building->IsActive())
				active = true;
			building = 0;
			if (active)
			{
				occupant->GetPosition(occupantPosition);
				cS3DVector3 offset = occupantPosition - from;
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
		manager->ReleaseOccupants(occupants);
	}
	if (best)
	{
		if (best->QueryInterface(0xabf98cb3, building.AsPPVoid()))
		{
			SetAutomatonTarget(0, false);
			SetBuildingTarget(building, ordered);
		}
		else if (best->QueryInterface(0x69d25c60, automaton.AsPPVoid()))
		{
			SetBuildingTarget(0, false);
			SetAutomatonTarget(automaton, ordered);
		}
		else
		{
			SetBuildingTarget(0, false);
			SetAutomatonTarget(0, false);
		}
	}
	else
	{
		SetAutomatonTarget(0, false);
		SetBuildingTarget(0, false);
	}
	if (automatonTarget || buildingTarget)
		++targetCount;
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00549000

// 00545840: turns away from another occupant that stands within one unit; at most one per call.
#include <math.h>
#include <list>
#include "gzcom.h"

struct cIGZFramework {
	virtual void vfn_0x00_00545840(); virtual void vfn_0x04_00545840(); virtual void vfn_0x08_00545840(); virtual void vfn_0x0c_00545840(); virtual void vfn_0x10_00545840();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00545840 {
	virtual void vfn_0x00_00545840(); virtual void vfn_0x04_00545840(); virtual void vfn_0x08_00545840();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00545840 { cIGZAllocatorService_00545840 *p; ~AllocHold_00545840(); };   // 0x411870
extern cIGZAllocatorService_00545840 *DAT_00b207e4_00545840;

// STLport allocator over the game's allocator service
template <class T> class ListAlloc_00545840
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00545840<U> other; };
	ListAlloc_00545840() {}
	ListAlloc_00545840(const ListAlloc_00545840 &) {}
	template <class U> ListAlloc_00545840(const ListAlloc_00545840<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00545840 *Service_00545840()
	{
		if (DAT_00b207e4_00545840 == 0)
		{
			AllocHold_00545840 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_00545840 = hold.p;
		}
		return DAT_00b207e4_00545840;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00545840()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00545840()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00545840<T> &, const ListAlloc_00545840<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00545840<T> &, const ListAlloc_00545840<U> &) { return false; }

extern float DAT_00b228dc_00545840;   // fill value of an unset vector component
struct cS3DVector3_00545840
{
	float x, y, z;
	cS3DVector3_00545840() : x(DAT_00b228dc_00545840), y(DAT_00b228dc_00545840), z(DAT_00b228dc_00545840) {}
	cS3DVector3_00545840(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00545840(const cS3DVector3_00545840 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00545840 &operator=(const cS3DVector3_00545840 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_00545840 operator-(const cS3DVector3_00545840 &o) const { return cS3DVector3_00545840(x - o.x, y - o.y, z - o.z); }
	// a running sum in the order y, z, x, as in 006C35F0: the original adds the squares in this order (0x005459CF), and
	// cl orders the terms of a single expression z, y, x
	float LengthSquared_00545840() const
	{
		float sum = y * y;
		sum += z * z;
		sum += x * x;
		return sum;
	}
	float Length() const { return sqrtf(LengthSquared_00545840()); }
};

class cISC4Occupant_00545840 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00545840(); virtual void vfn_0x10_00545840();
	virtual cISC4Occupant_00545840 *AsOccupant_00545840();   // 0x14
	virtual void vfn_0x18_00545840();
	virtual void vfn_0x1c_00545840();
	virtual void GetPosition(cS3DVector3_00545840 *position);   // 0x20
};
typedef std::list<cISC4Occupant_00545840 *, ListAlloc_00545840<cISC4Occupant_00545840 *> > cOccupantList_00545840;
class cISC4OccupantManager_00545840 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00545840(); virtual void vfn_0x10_00545840(); virtual void vfn_0x14_00545840(); virtual void vfn_0x18_00545840();
	virtual void vfn_0x1c_00545840(); virtual void vfn_0x20_00545840(); virtual void vfn_0x24_00545840(); virtual void vfn_0x28_00545840();
	virtual void vfn_0x2c_00545840(); virtual void vfn_0x30_00545840(); virtual void vfn_0x34_00545840(); virtual void vfn_0x38_00545840();
	virtual void vfn_0x3c_00545840(); virtual void vfn_0x40_00545840(); virtual void vfn_0x44_00545840(); virtual void vfn_0x48_00545840();
	virtual void vfn_0x4c_00545840(); virtual void vfn_0x50_00545840(); virtual void vfn_0x54_00545840(); virtual void vfn_0x58_00545840();
	virtual void vfn_0x5c_00545840(); virtual void vfn_0x60_00545840(); virtual void vfn_0x64_00545840(); virtual void vfn_0x68_00545840();
	virtual void vfn_0x6c_00545840(); virtual void vfn_0x70_00545840(); virtual void vfn_0x74_00545840(); virtual void vfn_0x78_00545840();
	virtual void vfn_0x7c_00545840(); virtual void vfn_0x80_00545840(); virtual void vfn_0x84_00545840(); virtual void vfn_0x88_00545840();
	virtual void vfn_0x8c_00545840(); virtual void vfn_0x90_00545840();
	virtual void GetOccupants(cOccupantList_00545840 &occupants, const cS3DVector3_00545840 &minimum, const cS3DVector3_00545840 &maximum, uint32_t type, int unknown);   // 0x94
	virtual void vfn_0x98_00545840(); virtual void vfn_0x9c_00545840(); virtual void vfn_0xa0_00545840(); virtual void vfn_0xa4_00545840();
	virtual void vfn_0xa8_00545840(); virtual void vfn_0xac_00545840(); virtual void vfn_0xb0_00545840(); virtual void vfn_0xb4_00545840();
	virtual void vfn_0xb8_00545840(); virtual void vfn_0xbc_00545840();
	virtual void ReleaseOccupantList(cOccupantList_00545840 &occupants);   // 0xc0
};
extern cISC4OccupantManager_00545840 *DAT_00b43d0c_00545840;

class cRZRandomMT_00545840
{
public:
	double Rand(double low, double high);   // 0x00913A46
};
extern cRZRandomMT_00545840 DAT_00b21d78_00545840;

// the occupants of type 0x496E5783
class cSC4Automaton_00545840 : public cISC4Occupant_00545840
{
public:
	bool PushNeighbour(const cS3DVector3_00545840 &position, float elapsed);

	uint8_t pad_0x004[0x254 - 4];
	bool mbPushed;               // +0x254
	cS3DVector3_00545840 mPushOffset;     // +0x258
	uint8_t pad_0x264[4];
	float mTimeSinceCheck;       // +0x268
};

#pragma code_seg(".text$00545840")
bool cSC4Automaton_00545840::PushNeighbour(const cS3DVector3_00545840 &position, float elapsed)
{
	bool found = false;
	mTimeSinceCheck += elapsed;
	if (mTimeSinceCheck >= 500.0f)
	{
		mTimeSinceCheck = 0.0f;
		cOccupantList_00545840 occupants;
		cS3DVector3_00545840 minimum(position.x - 1.0f, position.y, position.z - 1.0f);
		cS3DVector3_00545840 maximum(position.x + 1.0f, position.y + 2.0f, position.z + 1.0f);
		cISC4Occupant_00545840 *self = AsOccupant_00545840();
		cISC4OccupantManager_00545840 *manager = DAT_00b43d0c_00545840;
		manager->GetOccupants(occupants, minimum, maximum, 0x496e5783, 10);
		for (cOccupantList_00545840::iterator it = occupants.begin(), last = occupants.end(); it != last && !found; ++it)
		{
			cISC4Occupant_00545840 *other = *it;
			if (other != self)
			{
				cS3DVector3_00545840 offset;
				other->GetPosition(&offset);
				offset = offset - position;
				float distance = offset.Length();
				if (distance < 1.0f)
				{
					if (distance < 0.01f)
					{
						offset.x = (float)DAT_00b21d78_00545840.Rand(-0.5, 0.5);
						offset.z = (float)DAT_00b21d78_00545840.Rand(-0.5, 0.5);
						offset.y = 0.0f;
					}
					cSC4Automaton_00545840 *neighbour = static_cast<cSC4Automaton_00545840 *>(other);
					neighbour->mbPushed = true;
					neighbour->mPushOffset = offset;
					found = true;
				}
			}
		}
		manager->ReleaseOccupantList(occupants);
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

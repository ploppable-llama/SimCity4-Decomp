// cSC4Airplane_00501C30: finds a building in the way, puts the airplane outside of its box and lets it bounce off.
#include <algorithm>
#include <list>
#include <new>
#include <math.h>
#include <stddef.h>
#pragma intrinsic(sqrt, fabs, acos)
typedef int int32_t;
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_00501C30(); virtual void vfn_0x04_00501C30(); virtual void vfn_0x08_00501C30(); virtual void vfn_0x0c_00501C30(); virtual void vfn_0x10_00501C30();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00501C30 {
	virtual void vfn_0x00_00501C30(); virtual void vfn_0x04_00501C30(); virtual void vfn_0x08_00501C30();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00501C30 { cIGZAllocatorService_00501C30 *p; ~AllocHold_00501C30(); };   // 0x411870
extern cIGZAllocatorService_00501C30 *DAT_00b207e4_00501C30;   // 0xB207E4

template <class T> class ListAlloc_00501C30
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00501C30<U> other; };
	ListAlloc_00501C30() {}
	ListAlloc_00501C30(const ListAlloc_00501C30 &) {}
	template <class U> ListAlloc_00501C30(const ListAlloc_00501C30<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00501C30 *Service_00501C30()
	{
		if (DAT_00b207e4_00501C30 == 0)
		{
			AllocHold_00501C30 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_00501C30 = hold.p;
		}
		return DAT_00b207e4_00501C30;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00501C30()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00501C30()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00501C30<T> &, const ListAlloc_00501C30<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00501C30<T> &, const ListAlloc_00501C30<U> &) { return false; }

extern float DAT_00b21b00_00501C30;   // coordinate of a point that was not set yet

extern const float DAT_00b098f4_00501C30;  // 1.0f
inline float LengthSquared(float x, float y, float z) { return x * x + y * y + z * z; }

// codegen-only: __forceinline on Normalize; the binary has it expanded everywhere, the plain inline form stays a call (tested here).
class cS3DVector3_00501C30
{
public:
	cS3DVector3_00501C30() {}
	cS3DVector3_00501C30(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_00501C30(const cS3DVector3_00501C30 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_00501C30 &operator=(const cS3DVector3_00501C30 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	cS3DVector3_00501C30 &operator+=(const cS3DVector3_00501C30 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	// a loop over the components, as in 004FD420: the binary keeps the factor on the x87 stack after the last product
	inline cS3DVector3_00501C30 &operator*=(float factor) { for (int i = 0; i < 3; ++i) (*this)[i] *= factor; return *this; }
	cS3DVector3_00501C30 operator-() const { return cS3DVector3_00501C30(-x, -y, -z); }
	float Dot(const cS3DVector3_00501C30 &other) const { return z * other.z + y * other.y + x * other.x; }
	cS3DVector3_00501C30 Cross(const cS3DVector3_00501C30 &o) const { return cS3DVector3_00501C30(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
	float LengthSquared() const { return ::LengthSquared(x, y, z); }
	inline float Length() const { return (float)sqrt(LengthSquared()); }
	__forceinline void Normalize() { *this *= DAT_00b098f4_00501C30 / Length(); }
	float x, y, z;
};
inline cS3DVector3_00501C30 operator-(const cS3DVector3_00501C30 &a, const cS3DVector3_00501C30 &b) { return cS3DVector3_00501C30(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3_00501C30 operator*(const cS3DVector3_00501C30 &a, float factor) { return cS3DVector3_00501C30(a.x * factor, a.y * factor, a.z * factor); }
extern const cS3DVector3_00501C30 DAT_00b09904_00501C30;   // (0, 0, 1), the direction of the model

struct cS3DQuaternion_00501C30
{
	cS3DVector3_00501C30 axis;
	float w;
	// Shortest rotation that turns one direction into the other, expanded in 004FD420 and 00535560 too.
	// codegen-only: __forceinline, the plain member stays a call (tested), the binary expands it.
	__forceinline void SetRotationBetween(const cS3DVector3_00501C30 &from, const cS3DVector3_00501C30 &to)
	{
		float cosine = from.Dot(to);
		if (cosine >= 0.9999f)
		{
			axis.Set(0.0f, 0.0f, 0.0f);
			w = 1.0f;
		}
		else if (cosine <= -0.9999f)
		{
			// opposite directions: any axis will do; (0, x, -y) is what the binary computes, although it is not at a right angle
			axis.Set(0.0f, from.x, -from.y);
			w = 0.0f;
			// the binary squares from.x read from the source vector and the negated from.y, as in matched 004FD420 and 00535560
			if (from.x * from.x + axis.z * axis.z < 0.0001f * 0.0001f)
				axis.Set(-from.z, 0.0f, from.x);
			axis.Normalize();
		}
		else
		{
			cS3DVector3_00501C30 normal = from.Cross(to);
			normal.Normalize();
			normal *= (float)sqrt((1.0f - cosine) * 0.5f);
			axis = normal;
			w = (float)sqrt((1.0f + cosine) * 0.5f);
		}
	}
};

class cISC4Occupant_00501C30
{
public:
	virtual void vfn_0x00_00501C30(); virtual void vfn_0x04_00501C30(); virtual void vfn_0x08_00501C30(); virtual void vfn_0x0c_00501C30(); virtual void vfn_0x10_00501C30(); virtual void vfn_0x14_00501C30();
	virtual void vfn_0x18_00501C30(); virtual void vfn_0x1c_00501C30();
	virtual void GetPosition(cS3DVector3_00501C30 &position);                                    // +0x20
	virtual void vfn_0x24_00501C30();
	virtual void GetBoundingBox(cS3DVector3_00501C30 &minimum, cS3DVector3_00501C30 &maximum);             // +0x28
};
typedef std::list<cISC4Occupant_00501C30 *, ListAlloc_00501C30<cISC4Occupant_00501C30 *> > OccupantList_00501C30;

class cISC4OccupantManager_00501C30
{
public:
	virtual void vfn_0x00_00501C30(); virtual void vfn_0x04_00501C30(); virtual void vfn_0x08_00501C30(); virtual void vfn_0x0c_00501C30(); virtual void vfn_0x10_00501C30(); virtual void vfn_0x14_00501C30();
	virtual void vfn_0x18_00501C30(); virtual void vfn_0x1c_00501C30(); virtual void vfn_0x20_00501C30(); virtual void vfn_0x24_00501C30(); virtual void vfn_0x28_00501C30(); virtual void vfn_0x2c_00501C30();
	virtual void vfn_0x30_00501C30(); virtual void vfn_0x34_00501C30(); virtual void vfn_0x38_00501C30(); virtual void vfn_0x3c_00501C30(); virtual void vfn_0x40_00501C30(); virtual void vfn_0x44_00501C30();
	virtual void vfn_0x48_00501C30(); virtual void vfn_0x4c_00501C30(); virtual void vfn_0x50_00501C30(); virtual void vfn_0x54_00501C30(); virtual void vfn_0x58_00501C30(); virtual void vfn_0x5c_00501C30();
	virtual void vfn_0x60_00501C30(); virtual void vfn_0x64_00501C30(); virtual void vfn_0x68_00501C30(); virtual void vfn_0x6c_00501C30(); virtual void vfn_0x70_00501C30(); virtual void vfn_0x74_00501C30();
	virtual void vfn_0x78_00501C30(); virtual void vfn_0x7c_00501C30(); virtual void vfn_0x80_00501C30(); virtual void vfn_0x84_00501C30(); virtual void vfn_0x88_00501C30(); virtual void vfn_0x8c_00501C30();
	virtual void GetOccupantsOfType(OccupantList_00501C30 &list, const cS3DVector3_00501C30 &minimum, const cS3DVector3_00501C30 &maximum, int32_t type, int32_t flags);    // +0x90
	virtual void GetOccupantsOfGroup(OccupantList_00501C30 &list, const cS3DVector3_00501C30 &minimum, const cS3DVector3_00501C30 &maximum, uint32_t group, int32_t flags);  // +0x94
	virtual void vfn_0x98_00501C30(); virtual void vfn_0x9c_00501C30(); virtual void vfn_0xa0_00501C30(); virtual void vfn_0xa4_00501C30(); virtual void vfn_0xa8_00501C30(); virtual void vfn_0xac_00501C30();
	virtual void vfn_0xb0_00501C30(); virtual void vfn_0xb4(); virtual void vfn_0xb8_00501C30(); virtual void vfn_0xbc_00501C30();
	virtual void ReleaseOccupantList(OccupantList_00501C30 &list);                                   // +0xc0
};
class cISTETerrain_00501C30
{
public:
	virtual void vfn_0x00_00501C30(); virtual void vfn_0x04_00501C30(); virtual void vfn_0x08_00501C30(); virtual void vfn_0x0c_00501C30(); virtual void vfn_0x10_00501C30(); virtual void vfn_0x14_00501C30();
	virtual void vfn_0x18_00501C30(); virtual void vfn_0x1c_00501C30(); virtual void vfn_0x20_00501C30(); virtual void vfn_0x24_00501C30(); virtual void vfn_0x28_00501C30();
	virtual bool LocationIsInBounds(float x, float z);                                     // +0x2c
};
struct cCityObject_00501C30 { char pad_0x000[0xa98]; int32_t occupantType; };
class cISC4City_00501C30
{
public:
	virtual void vfn_0x00_00501C30(); virtual void vfn_0x04_00501C30(); virtual void vfn_0x08_00501C30(); virtual void vfn_0x0c_00501C30(); virtual void vfn_0x10_00501C30(); virtual void vfn_0x14_00501C30();
	virtual void vfn_0x18_00501C30(); virtual void vfn_0x1c_00501C30(); virtual void vfn_0x20_00501C30(); virtual void vfn_0x24_00501C30(); virtual void vfn_0x28_00501C30(); virtual void vfn_0x2c_00501C30();
	virtual void vfn_0x30_00501C30(); virtual void vfn_0x34_00501C30(); virtual void vfn_0x38_00501C30(); virtual void vfn_0x3c_00501C30(); virtual void vfn_0x40_00501C30(); virtual void vfn_0x44_00501C30();
	virtual void vfn_0x48_00501C30(); virtual void vfn_0x4c_00501C30(); virtual void vfn_0x50_00501C30(); virtual void vfn_0x54_00501C30(); virtual void vfn_0x58_00501C30(); virtual void vfn_0x5c_00501C30();
	virtual void vfn_0x60_00501C30(); virtual void vfn_0x64_00501C30(); virtual void vfn_0x68_00501C30(); virtual void vfn_0x6c_00501C30(); virtual void vfn_0x70_00501C30(); virtual void vfn_0x74_00501C30();
	virtual void vfn_0x78_00501C30(); virtual void vfn_0x7c_00501C30(); virtual void vfn_0x80_00501C30(); virtual void vfn_0x84_00501C30(); virtual void vfn_0x88_00501C30(); virtual void vfn_0x8c_00501C30();
	virtual void vfn_0x90_00501C30(); virtual void vfn_0x94_00501C30(); virtual void vfn_0x98_00501C30(); virtual void vfn_0x9c_00501C30(); virtual void vfn_0xa0_00501C30(); virtual void vfn_0xa4_00501C30();
	virtual void vfn_0xa8_00501C30(); virtual void vfn_0xac_00501C30(); virtual void vfn_0xb0_00501C30();
	virtual cCityObject_00501C30 *vfn_0xb4();
};
extern cISTETerrain_00501C30 *DAT_00b43cf4_00501C30;
extern cISC4City_00501C30 *DAT_00b43cec_00501C30;
extern cISC4OccupantManager_00501C30 *DAT_00b43d0c_00501C30;
class cAutomataSoundManager_00501C30
{
public:
	virtual void vfn_0x00_00501C30(); virtual void vfn_0x04_00501C30(); virtual void vfn_0x08_00501C30(); virtual void vfn_0x0c_00501C30(); virtual void vfn_0x10_00501C30();
	virtual void StartSound(int32_t sound);                                              // +0x14
	virtual void StopSound_00501C30(int32_t sound);                                               // +0x18
};
cAutomataSoundManager_00501C30 *FUN_00602640_00501C30();

struct cAutomatonBase_00501C30 { virtual void vfn_0x00_00501C30(); };   // TODO(layout): only its size matters here
class cSC4AutomataOccupant_00501C30
{
public:
	virtual void vfn_0x00_00501C30(); virtual void vfn_0x04_00501C30(); virtual void vfn_0x08_00501C30(); virtual void vfn_0x0c_00501C30(); virtual void vfn_0x10_00501C30(); virtual void vfn_0x14_00501C30();
	virtual void vfn_0x18_00501C30(); virtual void vfn_0x1c_00501C30(); virtual void vfn_0x20_00501C30(); virtual void vfn_0x24_00501C30();
	virtual void GetBoundingBox(cS3DVector3_00501C30 &minimum, cS3DVector3_00501C30 &maximum);             // +0x28
};
class cSC4Airplane_00501C30 : public cAutomatonBase_00501C30, public cSC4AutomataOccupant_00501C30
{
public:
	float GetAltitude_00501C30(const cS3DVector3_00501C30 &position);   // 0x004FB0B0
	void DetectCollisions();

	char pad_0x008[0x38];
	cS3DVector3_00501C30 mPosition;      // +0x40
	char pad_0x04c[0xc];
	cS3DVector3_00501C30 mDirection;     // +0x58
	char pad_0x064[0x184];
	bool mIsJet;                // +0x1e8
	char pad_0x1e9[0x4b];
	cS3DVector3_00501C30 mVelocity;      // +0x234
	char pad_0x240[8];
	float mHeading;             // +0x248
};

#pragma code_seg(".text$00501C30")
void cSC4Airplane_00501C30::DetectCollisions()
{
	if (!DAT_00b43cf4_00501C30->LocationIsInBounds(mPosition.x, mPosition.z))
		return;
	cS3DVector3_00501C30 minimum, maximum;
	GetBoundingBox(minimum, maximum);
	OccupantList_00501C30 occupants;
	DAT_00b43d0c_00501C30->GetOccupantsOfGroup(occupants, minimum, maximum, 0x278128a0, -1);
	if (occupants.empty())
	{
		// near the ground the box is cut off below the lowest flight height
		float lowest = GetAltitude_00501C30(mPosition) + 6.0f;
		if (minimum.y < lowest)
		{
			minimum.y = lowest;
			if (lowest > maximum.y)
				minimum.y = maximum.y - 1.0f;
		}
		int32_t occupantType = DAT_00b43cec_00501C30->vfn_0xb4()->occupantType;
		DAT_00b43d0c_00501C30->GetOccupantsOfType(occupants, minimum, maximum, occupantType, -1);
		if (occupants.empty())
			DAT_00b43d0c_00501C30->GetOccupantsOfGroup(occupants, minimum, maximum, 0xc772bf98, -1);
	}
	if (!occupants.empty())
	{
		if (mIsJet)
		{
			// the binary calls the same slot twice
			cAutomataSoundManager_00501C30 *sounds = FUN_00602640_00501C30();
			sounds->StartSound(7);
			sounds->StartSound(7);
		}
		cISC4Occupant_00501C30 *occupant = occupants.front();
		cS3DVector3_00501C30 center_00501C30(DAT_00b21b00_00501C30, DAT_00b21b00_00501C30, DAT_00b21b00_00501C30);
		occupant->GetPosition(center_00501C30);
		cS3DVector3_00501C30 boxMinimum, boxMaximum;
		occupant->GetBoundingBox(boxMinimum, boxMaximum);

		// Where the line from the occupant through the airplane leaves the bounding box.
		const cS3DVector3_00501C30 &position = mPosition;
		float scale = 100.0f;
		cS3DVector3_00501C30 hit;
		hit.x = position.x - center_00501C30.x;
		hit.y = position.y - center_00501C30.y;
		hit.z = position.z - center_00501C30.z;
		hit *= scale;
		if (hit.x > 0.0f && hit.x + center_00501C30.x > boxMaximum.x)
		{
			scale = (boxMaximum.x - center_00501C30.x) / hit.x;
			hit *= scale;
		}
		if (hit.x < 0.0f && hit.x + center_00501C30.x < boxMinimum.x)
		{
			scale = (boxMinimum.x - center_00501C30.x) / hit.x;
			hit *= scale;
		}
		if (hit.y > 0.0f && hit.y + center_00501C30.y > boxMaximum.y)
		{
			scale = (boxMaximum.y - center_00501C30.y) / hit.y;
			hit *= scale;
		}
		if (hit.z > 0.0f && hit.z + center_00501C30.z > boxMaximum.z)
		{
			scale = (boxMaximum.z - center_00501C30.z) / hit.z;
			hit *= scale;
		}
		if (hit.z < 0.0f && hit.z + center_00501C30.z < boxMinimum.z)
		{
			scale = (boxMinimum.z - center_00501C30.z) / hit.z;
			hit *= scale;
		}
		hit += center_00501C30;

		// Normal of the box side nearest to that point.
		cS3DVector3_00501C30 normal(DAT_00b21b00_00501C30, DAT_00b21b00_00501C30, DAT_00b21b00_00501C30);
		float nearest = 3.4028235e38f;
		float west = (float)fabs(hit.x - boxMinimum.x);
		if (west < nearest)
		{
			nearest = west;
			normal = cS3DVector3_00501C30(-1.0f, 0.0f, 0.0f);
		}
		float east = (float)fabs(hit.x - boxMaximum.x);
		if (east < nearest)
		{
			nearest = east;
			normal = cS3DVector3_00501C30(1.0f, 0.0f, 0.0f);
		}
		float top = (float)fabs(hit.y - boxMaximum.y);
		if (top < nearest)
		{
			nearest = top;
			normal = cS3DVector3_00501C30(0.0f, 1.0f, 0.0f);
		}
		float north = (float)fabs(hit.z - boxMinimum.z);
		if (north < nearest)
		{
			nearest = north;
			normal = cS3DVector3_00501C30(0.0f, 0.0f, -1.0f);
		}
		float south = (float)fabs(hit.z - boxMaximum.z);
		if (south < nearest)
			normal = cS3DVector3_00501C30(0.0f, 0.0f, 1.0f);

		float impact = std::max(0.1f, (-normal).Dot(mVelocity));
		if (normal[1] == 0.0f)
		{
			// against a wall: put the airplane outside, push it away and point it along its new velocity
			if (fabs(hit.x - center_00501C30.x) > fabs(mPosition.x - center_00501C30.x))
				mPosition.x = hit.x;
			if (fabs(hit.z - center_00501C30.z) > fabs(mPosition.z - center_00501C30.z))
				mPosition.z = hit.z;
			mVelocity += normal * (impact * 2.0f);
			if (mVelocity.y > 0.0f)
				mVelocity.y = 0.0f;
			mDirection = mVelocity;
			if (mDirection.Length() > 0.0001f)
				mDirection.Normalize();
			cS3DVector3_00501C30 level(mDirection.x, 0.0f, mDirection.z);
			float length = level.Length();
			if (length > 0.0001f)
				level *= DAT_00b098f4_00501C30 / length;
			cS3DQuaternion_00501C30 rotation;
			rotation.SetRotationBetween(DAT_00b09904_00501C30, level);
			float sine = (float)sqrt(1.0f - rotation.w * rotation.w);
			float angle = (float)acos(rotation.w) * 2.0f;
			cS3DVector3_00501C30 axis = rotation.axis * (fabs(sine) < 0.0001f ? 1.0f : 1.0f / sine);
			if (axis.y < 0.0f)
				angle = -angle;
			mHeading = -angle;
		}
		else
		{
			// on the roof
			if (fabs(hit.y - center_00501C30.y) > fabs(mPosition.y - center_00501C30.y))
				mPosition.y = hit.y;
			if (mVelocity.y < 0.0f)
				mVelocity.y = -mVelocity.y;
		}
		DAT_00b43d0c_00501C30->ReleaseOccupantList(occupants);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

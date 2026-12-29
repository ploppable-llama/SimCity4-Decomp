// cSC4Vehicle_005620E0::DoCollisionCheck: counts the automata whose footprint_005620E0 overlaps this one and returns the relative
// velocity_005620E0 and the size ratio of the fastest one.
#include <math.h>
#include <float.h>
#pragma intrinsic(fabs, sqrt)
#include <stddef.h>
#include <math.h>
#include <new>
#include <list>
#pragma intrinsic(fabs)
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_005620E0(); virtual void vfn_0x04_005620E0(); virtual void vfn_0x08_005620E0(); virtual void vfn_0x0c_005620E0(); virtual void vfn_0x10_005620E0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_005620E0 {
	virtual void vfn_0x00_005620E0(); virtual void vfn_0x04_005620E0(); virtual void vfn_0x08_005620E0();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_005620E0 { cIGZAllocatorService_005620E0 *p; ~AllocHold_005620E0(); };   // 0x411870
extern cIGZAllocatorService_005620E0 *DAT_00b207e4_005620E0;   // 0xB207E4

template <class T> class ListAlloc_005620E0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_005620E0<U> other; };
	ListAlloc_005620E0() {}
	ListAlloc_005620E0(const ListAlloc_005620E0 &) {}
	template <class U> ListAlloc_005620E0(const ListAlloc_005620E0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_005620E0 *Service_005620E0()
	{
		if (DAT_00b207e4_005620E0 == 0)
		{
			AllocHold_005620E0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_005620E0 = hold.p;
		}
		return DAT_00b207e4_005620E0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_005620E0()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_005620E0()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_005620E0<T> &, const ListAlloc_005620E0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_005620E0<T> &, const ListAlloc_005620E0<U> &) { return false; }


#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

extern float DAT_00b22978_005620E0;          // fill value of an unset vector component

struct cS3DVector3_005620E0
{
	float x, y, z;
	cS3DVector3_005620E0() : x(DAT_00b22978_005620E0), y(DAT_00b22978_005620E0), z(DAT_00b22978_005620E0) {}
	cS3DVector3_005620E0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_005620E0(const cS3DVector3_005620E0 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_005620E0 &operator=(const cS3DVector3_005620E0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_005620E0 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	cS3DVector3_005620E0 &operator-=(const cS3DVector3_005620E0 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	float LengthSquared_005620E0() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared_005620E0()); }
	// codegen-only: __forceinline (same as in the matched 0055E550; the plain form leaves a call, the binary expands it)
	__forceinline void SetLength(float length)
	{
		float square = LengthSquared_005620E0();
		if (square > 0.0f)
			*this *= length / (float)sqrt(square);
	}
};
struct cS3DVector2_005620E0 { float x, z; };

class cSC4Vehicle_005620E0;
class cISC4Occupant_005620E0
{
public:
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	V4 V1 V1 V1
	virtual void GetBoundingBox(float *minimum, float *maximum);             // +0x28
};
typedef std::list<cISC4Occupant_005620E0 *, ListAlloc_005620E0<cISC4Occupant_005620E0 *> > cOccupantList_005620E0;
class cISC4OccupantManager_005620E0
{
public:
	V16 V16 V4 V1
	virtual bool GetOccupantsByBBox(cOccupantList_005620E0 &occupants, float *minimum, float *maximum, unsigned int type, int flags);   // +0x94
	V4 V4 V1 V1
	virtual void ReleaseOccupantList(cOccupantList_005620E0 &occupants);                 // +0xc0
};
extern cISC4OccupantManager_005620E0 *DAT_00b43d0c_005620E0;
class cISC4Automaton_005620E0
{
public:
	V4 V4 V4 V1 V1 V1
	virtual void GetOrientation(cS3DVector3_005620E0 &direction);                       // +0x3c
	V4 V4 V4 V1 V1 V1
	virtual bool CheckAutomataFlag(int flag);                                          // +0x7c
	V4 V1 V1
	virtual float GetActualSpeed();                                                // +0x98
	V16 V4 V4 V1 V1
	virtual void HandleCollision(cSC4Vehicle_005620E0 *other, const cS3DVector3_005620E0 &position);   // +0x104
};

// oriented footprint_005620E0 of an automaton on the ground (members from the matched constructor 0050A310)
struct cOrientedFootprint_005620E0
{
	bool valid;
	cS3DVector2_005620E0 center;       // +0x04
	cS3DVector2_005620E0 halfSize;     // +0x0c
	cS3DVector2_005620E0 field_0x14;
	cS3DVector2_005620E0 direction;    // +0x1c
	cOrientedFootprint_005620E0(void *automaton, cS3DVector3_005620E0 position, float scale);  // 0x50A310
	bool Intersects(const cOrientedFootprint_005620E0 &other) const;                  // 0x506450
	float GetArea() const { return halfSize.x * halfSize.z * 4.0f; }
};
class cISoundManager_005620E0
{
public:
	V4 V1
	virtual void vfn_0x14(int);                                              // +0x14
	virtual void vfn_0x18(int);                                              // +0x18
};
cISoundManager_005620E0 *GetSoundManager_005620E0();                                           // 0x602640
bool IntersectBoxes_005620E0(const float *min1, const float *max1, const float *min2, const float *max2, float *minimum, float *maximum);   // 0x5D6D80
struct cInterpolator_005620E0 { float a, b, c, d; float GetValue(); };                // 0x4FA960

class cVehicleBase_005620E0
{
public:
	V16 V16 V16 V4 V4 V1
	virtual void *FindState_005620E0(unsigned long id);                               // +0xe4
	V4 V4 V4 V1 V1 V1
	virtual bool ShouldCollide_005620E0(cISC4Automaton_005620E0 *other);                       // +0x124
};
class cSC4Vehicle_005620E0 : public cVehicleBase_005620E0, public cISC4Occupant_005620E0
{
public:
	char DoCollisionCheck(cS3DVector3_005620E0 &difference, float &sizeRatio);

	char pad_0x08[0x58 - 8];
	cS3DVector3_005620E0 direction;                                                   // +0x58
	char pad_0x64[0x1a0 - 0x64];
	cInterpolator_005620E0 currentSpeed;                                              // +0x1a0
};
#pragma code_seg(".text$005620E0")
char cSC4Vehicle_005620E0::DoCollisionCheck(cS3DVector3_005620E0 &difference, float &sizeRatio)
{
	char count = 0;
	cISC4OccupantManager_005620E0 *manager = DAT_00b43d0c_005620E0;
	cOccupantList_005620E0 occupants;
	cISC4Automaton_005620E0 *other = 0;
	float fastest = -FLT_MAX;
	cS3DVector3_005620E0 middle;
	cS3DVector3_005620E0 velocity_005620E0(direction);
	float ownSpeed = currentSpeed.GetValue();
	float square = velocity_005620E0.x * velocity_005620E0.x + velocity_005620E0.z * velocity_005620E0.z + velocity_005620E0.y * velocity_005620E0.y;
	if (square > 0.0f)
	{
		ownSpeed /= (float)sqrt(square);
		velocity_005620E0 *= ownSpeed;
	}
	float ownMin[3], ownMax[3], searchMin[3], searchMax[3];
	GetBoundingBox(ownMin, ownMax);
	// codegen-only: a small counter type, as in 0050F9C0 and 0051AD20; with int cl unrolls the loop
	for (unsigned char i = 0; i < 3; ++i)
	{
		searchMin[i] = ownMin[i] - 24.0f;
		searchMax[i] = ownMax[i] + 24.0f;
	}
	if (manager->GetOccupantsByBBox(occupants, searchMin, searchMax, 0xc7cc75f1, 5))
	{
		if (!occupants.empty())
		{
			cOrientedFootprint_005620E0 footprint_005620E0(this, cS3DVector3_005620E0(0.0f, 0.0f, 0.0f), 1.0f);
			float area = footprint_005620E0.GetArea();
			cOccupantList_005620E0::iterator end = occupants.end();
			for (cOccupantList_005620E0::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant_005620E0 *occupant = *it;
				if (occupant == static_cast<cISC4Occupant_005620E0 *>(this))
					continue;
				occupant->GetBoundingBox(searchMin, searchMax);
				float commonMin[3], commonMax[3];
				if (!IntersectBoxes_005620E0(ownMin, ownMax, searchMin, searchMax, commonMin, commonMax))
					continue;
				if (!(fabs(commonMax[0] - commonMin[0]) > 1.0f || fabs(commonMax[2] - commonMin[2]) > 1.0f))
					continue;
				if (!occupant->QueryInterface(0xa9b40f05, (void **)&other))
					continue;
				if (!other->CheckAutomataFlag(1))
				{
					cISC4Automaton_005620E0 *automaton = other;   // in a register over the next two calls; the later uses read `other` again
					cOrientedFootprint_005620E0 otherFootprint_005620E0(automaton, cS3DVector3_005620E0(0.0f, 0.0f, 0.0f), 1.0f);
					if (ShouldCollide_005620E0(automaton) && footprint_005620E0.Intersects(otherFootprint_005620E0))
					{
						++count;
						float otherArea = otherFootprint_005620E0.GetArea();
						cS3DVector3_005620E0 relative;
						other->GetOrientation(relative);
						relative.SetLength(other->GetActualSpeed());
						relative -= velocity_005620E0;
						float relativeSpeed = relative.Length();
						float ratio = otherArea / area;
						if (relativeSpeed > fastest || ratio >= 2.0f)
						{
							fastest = relativeSpeed;
							difference = relative;
							sizeRatio = ratio;
						}
						if (ratio < 2.0f)
						{
							middle.x = (commonMax[0] - commonMin[0]) * 0.5f + commonMin[0];
							middle.y = (commonMax[1] - commonMin[1]) * 0.5f + commonMin[1];
							middle.z = (commonMax[2] - commonMin[2]) * 0.5f + commonMin[2];
							other->HandleCollision(this, middle);
						}
						if (FindState_005620E0(0x10))
						{
							GetSoundManager_005620E0()->vfn_0x18(7);
							GetSoundManager_005620E0()->vfn_0x14(7);
						}
					}
				}
				occupant->Release();
			}
		}
		manager->ReleaseOccupantList(occupants);
	}
	return count;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// cSC4Helicopter_0053AC50: collisions of a flying helicopter with buildings and with the ground.
#include <algorithm>
#include <list>
#include <new>
#include <math.h>
#include <stddef.h>
#pragma intrinsic(sqrt, fabs)
typedef int int32_t;
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_0053AC50(); virtual void vfn_0x04_0053AC50(); virtual void vfn_0x08_0053AC50(); virtual void vfn_0x0c_0053AC50(); virtual void vfn_0x10_0053AC50();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0053AC50 {
	virtual void vfn_0x00_0053AC50(); virtual void vfn_0x04_0053AC50(); virtual void vfn_0x08_0053AC50();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_0053AC50 { cIGZAllocatorService_0053AC50 *p; ~AllocHold_0053AC50(); };   // 0x411870
extern cIGZAllocatorService_0053AC50 *DAT_00b207e4_0053AC50;

template <class T> class ListAlloc_0053AC50
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_0053AC50<U> other; };
	ListAlloc_0053AC50() {}
	ListAlloc_0053AC50(const ListAlloc_0053AC50 &) {}
	template <class U> ListAlloc_0053AC50(const ListAlloc_0053AC50<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0053AC50 *Service_0053AC50()
	{
		if (DAT_00b207e4_0053AC50 == 0)
		{
			AllocHold_0053AC50 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4_0053AC50 = hold.p;
		}
		return DAT_00b207e4_0053AC50;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0053AC50()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0053AC50()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_0053AC50<T> &, const ListAlloc_0053AC50<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_0053AC50<T> &, const ListAlloc_0053AC50<U> &) { return false; }

extern float DAT_00b22898_0053AC50;   // coordinate of a point that was not set yet

// codegen-only: __forceinline on operator*=, operator- and Length; the binary has them expanded everywhere, plain inline calls them (tested).
class cS3DVector3_0053AC50
{
public:
	cS3DVector3_0053AC50() {}
	cS3DVector3_0053AC50(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_0053AC50(const cS3DVector3_0053AC50 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_0053AC50 &operator=(const cS3DVector3_0053AC50 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3_0053AC50 &operator+=(const cS3DVector3_0053AC50 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	__forceinline cS3DVector3_0053AC50 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3_0053AC50 operator-() const { return cS3DVector3_0053AC50(-x, -y, -z); }
	float Dot(const cS3DVector3_0053AC50 &other) const { return z * other.z + y * other.y + x * other.x; }
	__forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	float x, y, z;
};
__forceinline cS3DVector3_0053AC50 operator-(const cS3DVector3_0053AC50 &a, const cS3DVector3_0053AC50 &b) { return cS3DVector3_0053AC50(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3_0053AC50 operator*(const cS3DVector3_0053AC50 &a, float factor) { return cS3DVector3_0053AC50(a.x * factor, a.y * factor, a.z * factor); }

class cISC4Occupant_0053AC50
{
public:
	virtual void vfn_0x00_0053AC50(); virtual void vfn_0x04_0053AC50(); virtual void vfn_0x08_0053AC50(); virtual void vfn_0x0c_0053AC50(); virtual void vfn_0x10_0053AC50(); virtual void vfn_0x14_0053AC50();
	virtual void vfn_0x18_0053AC50(); virtual void vfn_0x1c_0053AC50();
	virtual void GetPosition(cS3DVector3_0053AC50 &position);                                    // +0x20
	virtual void vfn_0x24_0053AC50();
	virtual void GetBoundingBox(cS3DVector3_0053AC50 &minimum, cS3DVector3_0053AC50 &maximum);             // +0x28
};
typedef std::list<cISC4Occupant_0053AC50 *, ListAlloc_0053AC50<cISC4Occupant_0053AC50 *> > OccupantList_0053AC50;

class cISC4OccupantManager_0053AC50
{
public:
	virtual void vfn_0x00_0053AC50(); virtual void vfn_0x04_0053AC50(); virtual void vfn_0x08_0053AC50(); virtual void vfn_0x0c_0053AC50(); virtual void vfn_0x10_0053AC50(); virtual void vfn_0x14_0053AC50();
	virtual void vfn_0x18_0053AC50(); virtual void vfn_0x1c_0053AC50(); virtual void vfn_0x20_0053AC50(); virtual void vfn_0x24_0053AC50(); virtual void vfn_0x28_0053AC50(); virtual void vfn_0x2c_0053AC50();
	virtual void vfn_0x30_0053AC50(); virtual void vfn_0x34_0053AC50(); virtual void vfn_0x38_0053AC50(); virtual void vfn_0x3c_0053AC50(); virtual void vfn_0x40_0053AC50(); virtual void vfn_0x44_0053AC50();
	virtual void vfn_0x48_0053AC50(); virtual void vfn_0x4c_0053AC50(); virtual void vfn_0x50_0053AC50(); virtual void vfn_0x54_0053AC50(); virtual void vfn_0x58_0053AC50(); virtual void vfn_0x5c_0053AC50();
	virtual void vfn_0x60_0053AC50(); virtual void vfn_0x64_0053AC50(); virtual void vfn_0x68_0053AC50(); virtual void vfn_0x6c_0053AC50(); virtual void vfn_0x70_0053AC50(); virtual void vfn_0x74_0053AC50();
	virtual void vfn_0x78_0053AC50(); virtual void vfn_0x7c_0053AC50(); virtual void vfn_0x80_0053AC50(); virtual void vfn_0x84_0053AC50(); virtual void vfn_0x88_0053AC50(); virtual void vfn_0x8c_0053AC50();
	virtual void GetOccupantsOfType(OccupantList_0053AC50 &list, const cS3DVector3_0053AC50 &minimum, const cS3DVector3_0053AC50 &maximum, int32_t type, int32_t flags);    // +0x90
	virtual void GetOccupantsOfGroup(OccupantList_0053AC50 &list, const cS3DVector3_0053AC50 &minimum, const cS3DVector3_0053AC50 &maximum, uint32_t group, int32_t flags);  // +0x94
	virtual void vfn_0x98_0053AC50(); virtual void vfn_0x9c_0053AC50(); virtual void vfn_0xa0_0053AC50(); virtual void vfn_0xa4_0053AC50(); virtual void vfn_0xa8_0053AC50(); virtual void vfn_0xac_0053AC50();
	virtual void vfn_0xb0_0053AC50(); virtual void vfn_0xb4(); virtual void vfn_0xb8_0053AC50(); virtual void vfn_0xbc_0053AC50();
	virtual void ReleaseOccupantList(OccupantList_0053AC50 &list);                                   // +0xc0
};
class cISTETerrain_0053AC50
{
public:
	virtual void vfn_0x00_0053AC50(); virtual void vfn_0x04_0053AC50(); virtual void vfn_0x08_0053AC50(); virtual void vfn_0x0c_0053AC50(); virtual void vfn_0x10_0053AC50(); virtual void vfn_0x14_0053AC50();
	virtual void vfn_0x18_0053AC50(); virtual void vfn_0x1c_0053AC50(); virtual void vfn_0x20_0053AC50(); virtual void vfn_0x24_0053AC50(); virtual void vfn_0x28_0053AC50();
	virtual bool LocationIsInBounds(float x, float z);                                     // +0x2c
};
struct cCityObject_0053AC50 { char pad_0x000[0xa98]; int32_t occupantType; };
class cISC4City_0053AC50
{
public:
	virtual void vfn_0x00_0053AC50(); virtual void vfn_0x04_0053AC50(); virtual void vfn_0x08_0053AC50(); virtual void vfn_0x0c_0053AC50(); virtual void vfn_0x10_0053AC50(); virtual void vfn_0x14_0053AC50();
	virtual void vfn_0x18_0053AC50(); virtual void vfn_0x1c_0053AC50(); virtual void vfn_0x20_0053AC50(); virtual void vfn_0x24_0053AC50(); virtual void vfn_0x28_0053AC50(); virtual void vfn_0x2c_0053AC50();
	virtual void vfn_0x30_0053AC50(); virtual void vfn_0x34_0053AC50(); virtual void vfn_0x38_0053AC50(); virtual void vfn_0x3c_0053AC50(); virtual void vfn_0x40_0053AC50(); virtual void vfn_0x44_0053AC50();
	virtual void vfn_0x48_0053AC50(); virtual void vfn_0x4c_0053AC50(); virtual void vfn_0x50_0053AC50(); virtual void vfn_0x54_0053AC50(); virtual void vfn_0x58_0053AC50(); virtual void vfn_0x5c_0053AC50();
	virtual void vfn_0x60_0053AC50(); virtual void vfn_0x64_0053AC50(); virtual void vfn_0x68_0053AC50(); virtual void vfn_0x6c_0053AC50(); virtual void vfn_0x70_0053AC50(); virtual void vfn_0x74_0053AC50();
	virtual void vfn_0x78_0053AC50(); virtual void vfn_0x7c_0053AC50(); virtual void vfn_0x80_0053AC50(); virtual void vfn_0x84_0053AC50(); virtual void vfn_0x88_0053AC50(); virtual void vfn_0x8c_0053AC50();
	virtual void vfn_0x90_0053AC50(); virtual void vfn_0x94_0053AC50(); virtual void vfn_0x98_0053AC50(); virtual void vfn_0x9c_0053AC50(); virtual void vfn_0xa0_0053AC50(); virtual void vfn_0xa4_0053AC50();
	virtual void vfn_0xa8_0053AC50(); virtual void vfn_0xac_0053AC50(); virtual void vfn_0xb0_0053AC50();
	virtual cCityObject_0053AC50 *vfn_0xb4();
};
class cISC4AudioSystem_0053AC50
{
public:
	virtual void vfn_0x00_0053AC50(); virtual void vfn_0x04_0053AC50(); virtual void vfn_0x08_0053AC50(); virtual void vfn_0x0c_0053AC50(); virtual void vfn_0x10_0053AC50();
	virtual void StartSound(int32_t sound);                                              // +0x14
	virtual void StopSound(int32_t sound);                                               // +0x18
};
class cISC4LotManager_0053AC50
{
public:
	virtual void vfn_0x00_0053AC50(); virtual void vfn_0x04_0053AC50(); virtual void vfn_0x08_0053AC50(); virtual void vfn_0x0c_0053AC50(); virtual void vfn_0x10_0053AC50();
	virtual int32_t GetRegion(const cS3DVector3_0053AC50 &position);                              // +0x14
};
class cRZRandom_0053AC50
{
public:
	double Rand(double low, double high);   // 0x00913A46
};
cISC4AudioSystem_0053AC50 *GetAudioSystem_0053AC50();         // 0x00602640

extern cISTETerrain_0053AC50 *gTerrain_0053AC50;              // 0xB43CF4
extern cISC4OccupantManager_0053AC50 *gOccupantManager_0053AC50;   // 0xB43D0C
extern cISC4City_0053AC50 *gCity_0053AC50;                    // 0xB43CEC
extern cISC4LotManager_0053AC50 *gLotManager_0053AC50;      // 0xB43D08
extern cRZRandom_0053AC50 gRandom_0053AC50;                   // 0xB21D78

struct cHelicopterModel_0053AC50
{
	char pad_0x00[0x18];
	cS3DVector3_0053AC50 position;       // +0x18, in model units (10/3 of a city unit)
};
struct cAutomatonState_0053AC50 { char pad_0x00[0x2c]; float timeLeft; };
struct cHelicopterFlight_0053AC50
{
	int32_t pad_0x00;
	int32_t state;              // +0x04
	char pad_0x08[0x8c];
	cHelicopterModel_0053AC50 *model;    // +0x94
	char pad_0x98[0x38];
	cS3DVector3_0053AC50 velocity;       // +0xd0
	char pad_0xdc[0x20];
	float rollRate;             // +0xfc
	float pad_0x100;
	float pitchRate;            // +0x104
	float pad_0x108;
	float yawRate;              // +0x10c
};

class cSC4AutomataOccupant_0053AC50
{
public:
	virtual void vfn_0x00_0053AC50(); virtual void vfn_0x04_0053AC50(); virtual void vfn_0x08_0053AC50(); virtual void vfn_0x0c_0053AC50(); virtual void vfn_0x10_0053AC50(); virtual void vfn_0x14_0053AC50();
	virtual void vfn_0x18_0053AC50(); virtual void vfn_0x1c_0053AC50(); virtual void vfn_0x20_0053AC50(); virtual void vfn_0x24_0053AC50();
	virtual void GetBoundingBox(cS3DVector3_0053AC50 &minimum, cS3DVector3_0053AC50 &maximum);             // +0x28
};
class cSC4AircraftBase_0053AC50
{
public:
	virtual void vfn_0x00_0053AC50(); virtual void vfn_0x04_0053AC50(); virtual void vfn_0x08_0053AC50(); virtual void vfn_0x0c_0053AC50(); virtual void vfn_0x10_0053AC50(); virtual void vfn_0x14_0053AC50();
	virtual void vfn_0x18_0053AC50(); virtual void vfn_0x1c_0053AC50(); virtual void vfn_0x20_0053AC50(); virtual void vfn_0x24_0053AC50(); virtual void vfn_0x28_0053AC50(); virtual void vfn_0x2c_0053AC50();
	virtual void vfn_0x30_0053AC50(); virtual void vfn_0x34_0053AC50(); virtual void vfn_0x38_0053AC50(); virtual void vfn_0x3c_0053AC50(); virtual void vfn_0x40_0053AC50(); virtual void vfn_0x44_0053AC50();
	virtual void vfn_0x48_0053AC50(); virtual void vfn_0x4c_0053AC50(); virtual void vfn_0x50_0053AC50(); virtual void vfn_0x54_0053AC50(); virtual void vfn_0x58_0053AC50(); virtual void vfn_0x5c_0053AC50();
	virtual void vfn_0x60_0053AC50(); virtual void vfn_0x64_0053AC50(); virtual void vfn_0x68_0053AC50(); virtual void vfn_0x6c_0053AC50(); virtual void vfn_0x70_0053AC50(); virtual void vfn_0x74_0053AC50();
	virtual void vfn_0x78_0053AC50(); virtual void vfn_0x7c_0053AC50(); virtual void vfn_0x80_0053AC50(); virtual void vfn_0x84_0053AC50(); virtual void vfn_0x88_0053AC50(); virtual void vfn_0x8c_0053AC50();
	virtual void vfn_0x90_0053AC50(); virtual void vfn_0x94_0053AC50(); virtual void vfn_0x98_0053AC50(); virtual void vfn_0x9c_0053AC50(); virtual void vfn_0xa0_0053AC50(); virtual void vfn_0xa4_0053AC50();
	virtual void vfn_0xa8_0053AC50(); virtual void vfn_0xac_0053AC50(); virtual void vfn_0xb0_0053AC50(); virtual void vfn_0xb4(); virtual void vfn_0xb8_0053AC50(); virtual void vfn_0xbc_0053AC50();
	virtual void vfn_0xc0_0053AC50(); virtual void vfn_0xc4_0053AC50(); virtual void vfn_0xc8_0053AC50(); virtual void vfn_0xcc_0053AC50(); virtual void vfn_0xd0_0053AC50(); virtual void vfn_0xd4_0053AC50();
	virtual void vfn_0xd8_0053AC50(); virtual void vfn_0xdc_0053AC50(); virtual void vfn_0xe0_0053AC50();
	virtual cAutomatonState_0053AC50 *FindState_0053AC50(int32_t state);                           // +0xe4
};
class cSC4Helicopter_0053AC50 : public cSC4AircraftBase_0053AC50, public cSC4AutomataOccupant_0053AC50
{
public:
	float GetAltitude_0053AC50(const cS3DVector3_0053AC50 &position);   // 0x004FB0B0
	void SetState_0053AC50(int32_t state);                     // 0x00533DC0
	void DetectCollisions();

	char pad_0x008[0x38];
	cS3DVector3_0053AC50 mPosition;      // +0x40
	char pad_0x04c[0x19c];
	bool mSoundEnabled;         // +0x1e8
	int32_t pad_0x1ec;
	cS3DVector3_0053AC50 mHome;          // +0x1f0
	char pad_0x1fc[0x58];
	cHelicopterFlight_0053AC50 *mFlight; // +0x254
};

#pragma code_seg(".text$0053AC50")
void cSC4Helicopter_0053AC50::DetectCollisions()
{
	if (mFlight->state == 0)
		return;
	bool inCity = gTerrain_0053AC50->LocationIsInBounds(mPosition.x, mPosition.z);
	if (inCity)
	{
		cS3DVector3_0053AC50 minimum, maximum;
		GetBoundingBox(minimum, maximum);
		OccupantList_0053AC50 occupants;
		gOccupantManager_0053AC50->GetOccupantsOfGroup(occupants, minimum, maximum, 0x278128a0, -1);
		if (occupants.empty())
		{
			int32_t occupantType = gCity_0053AC50->vfn_0xb4()->occupantType;
			gOccupantManager_0053AC50->GetOccupantsOfType(occupants, minimum, maximum, occupantType, -1);
			if (occupants.empty())
				gOccupantManager_0053AC50->GetOccupantsOfGroup(occupants, minimum, maximum, 0xc772bf98, -1);
		}
		if (!occupants.empty())
		{
			if (mSoundEnabled && mFlight->state == 1)
			{
				cISC4AudioSystem_0053AC50 *audio = GetAudioSystem_0053AC50();
				audio->StopSound(7);
				audio->StartSound(7);
			}
			cISC4Occupant_0053AC50 *occupant = occupants.front();
			cS3DVector3_0053AC50 center_0053AC50(DAT_00b22898_0053AC50, DAT_00b22898_0053AC50, DAT_00b22898_0053AC50);
			occupant->GetPosition(center_0053AC50);
			cS3DVector3_0053AC50 boxMinimum, boxMaximum;
			occupant->GetBoundingBox(boxMinimum, boxMaximum);

			// Where the line from the occupant through the helicopter leaves the bounding box.
			// The binary reads the position through its own pointer here ([ebp+4]) and through "this" further down.
			const cS3DVector3_0053AC50 &position = mPosition;
			float scale = 100.0f;
			cS3DVector3_0053AC50 hit;
			hit.x = position.x - center_0053AC50.x;
			hit.y = position.y - center_0053AC50.y;
			hit.z = position.z - center_0053AC50.z;
			hit *= scale;
			if (hit.x > 0.0f && hit.x + center_0053AC50.x > boxMaximum.x)
			{
				scale = (boxMaximum.x - center_0053AC50.x) / hit.x;
				hit *= scale;
			}
			if (hit.x < 0.0f && hit.x + center_0053AC50.x < boxMinimum.x)
			{
				scale = (boxMinimum.x - center_0053AC50.x) / hit.x;
				hit *= scale;
			}
			if (hit.y > 0.0f && hit.y + center_0053AC50.y > boxMaximum.y)
			{
				scale = (boxMaximum.y - center_0053AC50.y) / hit.y;
				hit *= scale;
			}
			if (hit.z > 0.0f && hit.z + center_0053AC50.z > boxMaximum.z)
			{
				scale = (boxMaximum.z - center_0053AC50.z) / hit.z;
				hit *= scale;
			}
			if (hit.z < 0.0f && hit.z + center_0053AC50.z < boxMinimum.z)
			{
				scale = (boxMinimum.z - center_0053AC50.z) / hit.z;
				hit *= scale;
			}
			hit += center_0053AC50;

			// Normal of the box side nearest to that point.
			cS3DVector3_0053AC50 normal(DAT_00b22898_0053AC50, DAT_00b22898_0053AC50, DAT_00b22898_0053AC50);
			float nearest = 3.4028235e38f;
			float west = (float)fabs(hit.x - boxMinimum.x);
			if (west < nearest)
			{
				nearest = west;
				normal = cS3DVector3_0053AC50(-1.0f, 0.0f, 0.0f);
			}
			float east = (float)fabs(hit.x - boxMaximum.x);
			if (east < nearest)
			{
				nearest = east;
				normal = cS3DVector3_0053AC50(1.0f, 0.0f, 0.0f);
			}
			float top = (float)fabs(hit.y - boxMaximum.y);
			if (top < nearest)
			{
				nearest = top;
				normal = cS3DVector3_0053AC50(0.0f, 1.0f, 0.0f);
			}
			float north = (float)fabs(hit.z - boxMinimum.z);
			if (north < nearest)
			{
				nearest = north;
				normal = cS3DVector3_0053AC50(0.0f, 0.0f, -1.0f);
			}
			float south = (float)fabs(hit.z - boxMaximum.z);
			if (south < nearest)
				normal = cS3DVector3_0053AC50(0.0f, 0.0f, 1.0f);

			float impact = std::max(0.1f, (-normal).Dot(mFlight->velocity));
			if (normal.y == 0.0f)
			{
				// against a wall: put the helicopter outside, spin it and push it away
				if (fabs(hit.x - center_0053AC50.x) > fabs(mPosition.x - center_0053AC50.x))
					mFlight->model->position.x = hit.x * (10.0f / 3.0f);
				if (fabs(hit.z - center_0053AC50.z) > fabs(mPosition.z - center_0053AC50.z))
					mFlight->model->position.z = hit.z * (10.0f / 3.0f);
				bool fromLeft = true;
				const cS3DVector3_0053AC50 &velocity = mFlight->velocity;
				if (!(normal.x * velocity.z - normal.z * velocity.x > 0.0f))
					fromLeft = false;
				float spin = (float)(gRandom_0053AC50.Rand(0.0, impact) * 3.0);
				if (!(mFlight->yawRate > 0.0f))
					spin = -spin;
				mFlight->yawRate += spin;
				spin = (float)(gRandom_0053AC50.Rand(0.0, impact) * 3.0);
				if (!fromLeft)
					spin = -spin;
				mFlight->pitchRate += spin;
				spin = (float)(gRandom_0053AC50.Rand(0.0, impact) * 3.0);
				if (fromLeft)
					spin = -spin;
				mFlight->rollRate += spin;
				scale = impact * 0.03f;
				mFlight->velocity += normal * scale;
				if (mFlight->velocity.y > 0.0f)
					mFlight->velocity.y = 0.0f;
			}
			else
			{
				// on the roof
				if (fabs(hit.y - center_0053AC50.y) > fabs(mPosition.y - center_0053AC50.y))
					mFlight->model->position.y = hit.y * (10.0f / 3.0f);
				mFlight->velocity.y = 0.0f;
				int32_t state = mFlight->state;
				bool landing = state == 1;
				if (state == 4)
				{
					cAutomatonState_0053AC50 *entry = FindState_0053AC50(0x10);
					if (entry && entry->timeLeft < 0.0f)
					{
						entry->timeLeft = 0.0f;
						landing = true;
					}
				}
				if (landing && (mPosition - mHome).Length() < 8.0f)
					SetState_0053AC50(0);
			}
			mPosition = mFlight->model->position * 0.3f;
			gOccupantManager_0053AC50->ReleaseOccupantList(occupants);
		}
	}

	float altitude = GetAltitude_0053AC50(mPosition);
	float limit = altitude + 30.0f;
	if (mPosition.y < limit)
	{
		cISC4LotManager_0053AC50 *regions = gLotManager_0053AC50;
		int32_t region = inCity ? regions->GetRegion(mPosition) : 0;
		if (region == regions->GetRegion(mHome))
		{
			limit = altitude + 2.0f;
			if (!(mPosition.y < limit))
				return;
		}
		mPosition[1] = limit;
		mFlight->model->position[1] = limit * (10.0f / 3.0f);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

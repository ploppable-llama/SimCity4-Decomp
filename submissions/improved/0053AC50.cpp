// cSC4Helicopter: collisions of a flying helicopter with buildings and with the ground.
#include <algorithm>
#include <list>
#include <new>
#include <math.h>
#include <stddef.h>
#pragma intrinsic(sqrt, fabs)
typedef int int32_t;
typedef unsigned int uint32_t;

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
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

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
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

extern float DAT_00b22898;   // coordinate of a point that was not set yet

// codegen-only: __forceinline on operator*=, operator- and Length; the binary has them expanded everywhere, plain inline calls them (tested).
class cS3DVector3
{
public:
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	__forceinline cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	float Dot(const cS3DVector3 &other) const { return z * other.z + y * other.y + x * other.x; }
	__forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	float x, y, z;
};
__forceinline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float factor) { return cS3DVector3(a.x * factor, a.y * factor, a.z * factor); }

class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 &position);                                    // +0x20
	virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 &minimum, cS3DVector3 &maximum);             // +0x28
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void GetOccupantsOfType(OccupantList &list, const cS3DVector3 &minimum, const cS3DVector3 &maximum, int32_t type, int32_t flags);    // +0x90
	virtual void GetOccupantsOfGroup(OccupantList &list, const cS3DVector3 &minimum, const cS3DVector3 &maximum, uint32_t group, int32_t flags);  // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList &list);                                   // +0xc0
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool LocationIsInCity(float x, float z);                                     // +0x2c
};
struct cCityObject { char pad_0x000[0xa98]; int32_t occupantType; };
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual cCityObject *vfn_0xb4();
};
class cISC4AudioSystem
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void StartSound(int32_t sound);                                              // +0x14
	virtual void StopSound(int32_t sound);                                               // +0x18
};
class cISC4RegionTable
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual int32_t GetRegion(const cS3DVector3 &position);                              // +0x14
};
class cRZRandom
{
public:
	double Rand(double low, double high);   // 0x00913A46
};
cISC4AudioSystem *GetAudioSystem();         // 0x00602640

extern cISTETerrain *gTerrain;              // 0xB43CF4
extern cISC4OccupantManager *gOccupantManager;   // 0xB43D0C
extern cISC4City *gCity;                    // 0xB43CEC
extern cISC4RegionTable *gRegionTable;      // 0xB43D08
extern cRZRandom gRandom;                   // 0xB21D78

struct cHelicopterModel
{
	char pad_0x00[0x18];
	cS3DVector3 position;       // +0x18, in model units (10/3 of a city unit)
};
struct cAutomatonState { char pad_0x00[0x2c]; float timeLeft; };
struct cHelicopterFlight
{
	int32_t pad_0x00;
	int32_t state;              // +0x04
	char pad_0x08[0x8c];
	cHelicopterModel *model;    // +0x94
	char pad_0x98[0x38];
	cS3DVector3 velocity;       // +0xd0
	char pad_0xdc[0x20];
	float rollRate;             // +0xfc
	float pad_0x100;
	float pitchRate;            // +0x104
	float pad_0x108;
	float yawRate;              // +0x10c
};

class cSC4AutomataOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 &minimum, cS3DVector3 &maximum);             // +0x28
};
class cSC4AircraftBase
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual cAutomatonState *FindState(int32_t state);                           // +0xe4
};
class cSC4Helicopter : public cSC4AircraftBase, public cSC4AutomataOccupant
{
public:
	float GetAltitude(const cS3DVector3 &position);   // 0x004FB0B0
	void SetState(int32_t state);                     // 0x00533DC0
	void DetectCollisions();

	char pad_0x008[0x38];
	cS3DVector3 mPosition;      // +0x40
	char pad_0x04c[0x19c];
	bool mSoundEnabled;         // +0x1e8
	int32_t pad_0x1ec;
	cS3DVector3 mHome;          // +0x1f0
	char pad_0x1fc[0x58];
	cHelicopterFlight *mFlight; // +0x254
};

#pragma code_seg(".text$0053AC50")
void cSC4Helicopter::DetectCollisions()
{
	if (mFlight->state == 0)
		return;
	bool inCity = gTerrain->LocationIsInCity(mPosition.x, mPosition.z);
	if (inCity)
	{
		cS3DVector3 minimum, maximum;
		GetBoundingBox(minimum, maximum);
		OccupantList occupants;
		gOccupantManager->GetOccupantsOfGroup(occupants, minimum, maximum, 0x278128a0, -1);
		if (occupants.empty())
		{
			int32_t occupantType = gCity->vfn_0xb4()->occupantType;
			gOccupantManager->GetOccupantsOfType(occupants, minimum, maximum, occupantType, -1);
			if (occupants.empty())
				gOccupantManager->GetOccupantsOfGroup(occupants, minimum, maximum, 0xc772bf98, -1);
		}
		if (!occupants.empty())
		{
			if (mSoundEnabled && mFlight->state == 1)
			{
				cISC4AudioSystem *audio = GetAudioSystem();
				audio->StopSound(7);
				audio->StartSound(7);
			}
			cISC4Occupant *occupant = occupants.front();
			cS3DVector3 center(DAT_00b22898, DAT_00b22898, DAT_00b22898);
			occupant->GetPosition(center);
			cS3DVector3 boxMinimum, boxMaximum;
			occupant->GetBoundingBox(boxMinimum, boxMaximum);

			// Where the line from the occupant through the helicopter leaves the bounding box.
			// The binary reads the position through its own pointer here ([ebp+4]) and through "this" further down.
			const cS3DVector3 &position = mPosition;
			float scale = 100.0f;
			cS3DVector3 hit;
			hit.x = position.x - center.x;
			hit.y = position.y - center.y;
			hit.z = position.z - center.z;
			hit *= scale;
			if (hit.x > 0.0f && hit.x + center.x > boxMaximum.x)
			{
				scale = (boxMaximum.x - center.x) / hit.x;
				hit *= scale;
			}
			if (hit.x < 0.0f && hit.x + center.x < boxMinimum.x)
			{
				scale = (boxMinimum.x - center.x) / hit.x;
				hit *= scale;
			}
			if (hit.y > 0.0f && hit.y + center.y > boxMaximum.y)
			{
				scale = (boxMaximum.y - center.y) / hit.y;
				hit *= scale;
			}
			if (hit.z > 0.0f && hit.z + center.z > boxMaximum.z)
			{
				scale = (boxMaximum.z - center.z) / hit.z;
				hit *= scale;
			}
			if (hit.z < 0.0f && hit.z + center.z < boxMinimum.z)
			{
				scale = (boxMinimum.z - center.z) / hit.z;
				hit *= scale;
			}
			hit += center;

			// Normal of the box side nearest to that point.
			cS3DVector3 normal(DAT_00b22898, DAT_00b22898, DAT_00b22898);
			float nearest = 3.4028235e38f;
			float west = (float)fabs(hit.x - boxMinimum.x);
			if (west < nearest)
			{
				nearest = west;
				normal = cS3DVector3(-1.0f, 0.0f, 0.0f);
			}
			float east = (float)fabs(hit.x - boxMaximum.x);
			if (east < nearest)
			{
				nearest = east;
				normal = cS3DVector3(1.0f, 0.0f, 0.0f);
			}
			float top = (float)fabs(hit.y - boxMaximum.y);
			if (top < nearest)
			{
				nearest = top;
				normal = cS3DVector3(0.0f, 1.0f, 0.0f);
			}
			float north = (float)fabs(hit.z - boxMinimum.z);
			if (north < nearest)
			{
				nearest = north;
				normal = cS3DVector3(0.0f, 0.0f, -1.0f);
			}
			float south = (float)fabs(hit.z - boxMaximum.z);
			if (south < nearest)
				normal = cS3DVector3(0.0f, 0.0f, 1.0f);

			float impact = std::max(0.1f, (-normal).Dot(mFlight->velocity));
			if (normal.y == 0.0f)
			{
				// against a wall: put the helicopter outside, spin it and push it away
				if (fabs(hit.x - center.x) > fabs(mPosition.x - center.x))
					mFlight->model->position.x = hit.x * (10.0f / 3.0f);
				if (fabs(hit.z - center.z) > fabs(mPosition.z - center.z))
					mFlight->model->position.z = hit.z * (10.0f / 3.0f);
				bool fromLeft = true;
				const cS3DVector3 &velocity = mFlight->velocity;
				if (!(normal.x * velocity.z - normal.z * velocity.x > 0.0f))
					fromLeft = false;
				float spin = (float)(gRandom.Rand(0.0, impact) * 3.0);
				if (!(mFlight->yawRate > 0.0f))
					spin = -spin;
				mFlight->yawRate += spin;
				spin = (float)(gRandom.Rand(0.0, impact) * 3.0);
				if (!fromLeft)
					spin = -spin;
				mFlight->pitchRate += spin;
				spin = (float)(gRandom.Rand(0.0, impact) * 3.0);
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
				if (fabs(hit.y - center.y) > fabs(mPosition.y - center.y))
					mFlight->model->position.y = hit.y * (10.0f / 3.0f);
				mFlight->velocity.y = 0.0f;
				int32_t state = mFlight->state;
				bool landing = state == 1;
				if (state == 4)
				{
					cAutomatonState *entry = FindState(0x10);
					if (entry && entry->timeLeft < 0.0f)
					{
						entry->timeLeft = 0.0f;
						landing = true;
					}
				}
				if (landing && (mPosition - mHome).Length() < 8.0f)
					SetState(0);
			}
			mPosition = mFlight->model->position * 0.3f;
			gOccupantManager->ReleaseOccupants(occupants);
		}
	}

	float altitude = GetAltitude(mPosition);
	float limit = altitude + 30.0f;
	if (mPosition.y < limit)
	{
		cISC4RegionTable *regions = gRegionTable;
		int32_t region = inCity ? regions->GetRegion(mPosition) : 0;
		if (region == regions->GetRegion(mHome))
		{
			limit = altitude + 2.0f;
			if (!(mPosition.y < limit))
				return;
		}
		mPosition.y = limit;
		mFlight->model->position.y = limit * (10.0f / 3.0f);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0053AC50

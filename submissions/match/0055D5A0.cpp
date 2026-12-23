//@@block 0055D5A0
// cSC4Vehicle::SetPath: puts the vehicle on a path of a network occupant and reports the change to the automata manager.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;

extern const float DAT_00b0a0e8;    // 1.0f
extern float DAT_00b22978;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22978), y(DAT_00b22978), z(DAT_00b22978) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
typedef std::vector<cS3DVector3> cPathPoints;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *object) : p(object) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *object)
	{
		T *old = p;
		if (object != old)
		{
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};

class cISC4PathInfo : public cIGZUnknown
{
public:
	virtual const cPathPoints *GetPath(uint32_t pathKey, int flags);   // +0x0c
};
class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	V4 V1
	virtual bool HasNetworkFlag(uint32_t flag);   // +0x20
	V16 V16 V4 V4
	virtual cISC4PathInfo *GetPathInfo();         // +0xc4
};
class cSoundPlayer
{
public:
	V4 V1
	virtual void Play(int sound);    // +0x14
	virtual void Stop(int sound);    // +0x18
};
cSoundPlayer *GetSoundPlayer();      // 0x00602640

class cSC4Vehicle;
class cISC4TrafficAutomataManager
{
public:
	V16 V4 V4 V4 V1 V1
	virtual void AddVehicle(cSC4Vehicle *vehicle, cISC4NetworkOccupant *occupant);                      // +0x78
	virtual void RemoveVehicle(cSC4Vehicle *vehicle, cISC4NetworkOccupant *occupant, uint32_t pathKey); // +0x7c
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4TrafficAutomataManager *GetTrafficAutomataManager();   // +0xa0
};
extern cISC4City *DAT_00b43cec;

class cTrafficCounter
{
public:
	void Set(int trafficType);   // 0x005447B0
};

class cSC4Vehicle
{
public:
	V16
	virtual void SetPosition(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	V4 V4 V4 V1
	virtual void SetFlag(int flag, int on);                      // +0x78
	V1 V1
	virtual void SetOpacity(float opacity, float step);          // +0x84
	V16 V4 V1 V1 V1
	virtual void *GetDriveState(int kind);                       // +0xe4
	V64 V4 V4 V4 V1 V1
	virtual uint32_t GetPathKey();                               // +0x220
	V4 V4 V1 V1 V1
	virtual int GetTrafficType();                                // +0x250
	V1
	virtual bool IsCounted();                                    // +0x258
	V4 V1 V1
	virtual void AdjustToLane(cS3DVector3 &point);               // +0x274

	void SetPath(cISC4NetworkOccupant *newOccupant, uint32_t newPathKey, const cPathPoints *newPath, bool keepPosition);

	char pad_0x004[0x7c - 4];
	float length;                       // +0x7c
	char pad_0x080[0xb0 - 0x80];
	cTrafficCounter counter;            // +0xb0
	char pad_0x0b1[0x1ec - 0xb1];
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;   // +0x1ec
	cRZAutoRefCount<cISC4PathInfo> pathInfo;          // +0x1f0
	uint32_t pathKey;                   // +0x1f4
	const cPathPoints *path;            // +0x1f8
	int segment;                        // +0x1fc
	char pad_0x200[0x264 - 0x200];
	cS3DVector3 front;                  // +0x264
};

#pragma code_seg(".text$0055D5A0")
void cSC4Vehicle::SetPath(cISC4NetworkOccupant *newOccupant, uint32_t newPathKey, const cPathPoints *newPath, bool keepPosition)
{
	cRZAutoRefCount<cISC4PathInfo> info;
	cRZAutoRefCount<cISC4NetworkOccupant> oldOccupant(occupant);
	uint32_t oldPathKey = GetPathKey();
	occupant = newOccupant;
	if (newOccupant)
	{
		info = occupant->GetPathInfo();
		if (info && !newPath)
			newPath = info->GetPath(newPathKey, 0);
	}
	if (newPath && info)
	{
		pathKey = newPathKey;
		pathInfo = info;
		path = newPath;
		cS3DVector3 position;
		cS3DVector3 next;
		cS3DVector3 direction;
		segment = 0;
		if (keepPosition)
			SetFlag(4, 0);
		else
		{
			position = (*newPath)[0];
			AdjustToLane(position);
			next = (*path)[1];
			AdjustToLane(next);
			front = position;
			cS3DVector3 step = next - position;
			step *= DAT_00b0a0e8 / step.Length();
			direction = step;
			position = front - direction * length * 0.5f;
			SetPosition(position, direction);
		}
	}
	else
	{
		path = 0;
		pathInfo = 0;
		segment = 0;
	}
	if (occupant != oldOccupant)
	{
		cRZAutoRefCount<cIGZUnknown> before;
		cRZAutoRefCount<cIGZUnknown> now;
		if (occupant && occupant->HasNetworkFlag(0x80000))
			occupant->QueryInterface(0x8a4bd52b, (void **)&now.p);
		if (oldOccupant && oldOccupant->HasNetworkFlag(0x80000))
			oldOccupant->QueryInterface(0x8a4bd52b, (void **)&before.p);
		if (now && !before)
		{
			SetOpacity(0.0f, 0.8f);
			if (GetDriveState(0x10))
				GetSoundPlayer()->Play(0xe);
		}
		else if (before)
		{
			SetOpacity(1.0f, 0.1f);
			if (GetDriveState(0x10))
				GetSoundPlayer()->Stop(0xe);
		}
	}
	cISC4TrafficAutomataManager *manager = DAT_00b43cec->GetTrafficAutomataManager();
	if (manager)
	{
		if (oldOccupant)
			manager->RemoveVehicle(this, oldOccupant, oldPathKey);
		if (occupant)
		{
			manager->AddVehicle(this, occupant);
			if (IsCounted())
				counter.Set(GetTrafficType());
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

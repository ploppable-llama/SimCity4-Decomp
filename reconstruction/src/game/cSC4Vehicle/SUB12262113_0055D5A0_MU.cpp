//@@block 0055D5A0
// cSC4Vehicle_0055D5A0::SetPath: puts the vehicle on a path of a network occupant and reports the change to the automata manager.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;

extern const float DAT_00b0a0e8_0055D5A0;    // 1.0f
extern float DAT_00b22978_0055D5A0;          // fill value of an unset vector component

struct cS3DVector3_0055D5A0
{
	float x, y, z;
	cS3DVector3_0055D5A0() : x(DAT_00b22978_0055D5A0), y(DAT_00b22978_0055D5A0), z(DAT_00b22978_0055D5A0) {}
	cS3DVector3_0055D5A0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_0055D5A0(const cS3DVector3_0055D5A0 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_0055D5A0 &operator=(const cS3DVector3_0055D5A0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_0055D5A0 operator-(const cS3DVector3_0055D5A0 &o) const { return cS3DVector3_0055D5A0(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_0055D5A0 operator*(float f) const { return cS3DVector3_0055D5A0(x * f, y * f, z * f); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	cS3DVector3_0055D5A0 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
typedef std::vector<cS3DVector3_0055D5A0> cPathPoints_0055D5A0;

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

class cISC4PathInfo_0055D5A0 : public cIGZUnknown
{
public:
	virtual const cPathPoints_0055D5A0 *GetPath(uint32_t pathKey, int flags);   // +0x0c
};
class cISC4NetworkOccupant_0055D5A0 : public cIGZUnknown
{
public:
	V4 V1
	virtual bool HasNetworkFlag(uint32_t flag);   // +0x20
	V16 V16 V4 V4
	virtual cISC4PathInfo_0055D5A0 *GetPathInfo();         // +0xc4
};
class cSoundPlayer_0055D5A0
{
public:
	V4 V1
	virtual void Play(int sound);    // +0x14
	virtual void Stop(int sound);    // +0x18
};
cSoundPlayer_0055D5A0 *GetSoundPlayer_0055D5A0();      // 0x00602640

class cSC4Vehicle_0055D5A0;
class cISC4TrafficAutomataManager_0055D5A0
{
public:
	V16 V4 V4 V4 V1 V1
	virtual void AddVehicle(cSC4Vehicle_0055D5A0 *vehicle, cISC4NetworkOccupant_0055D5A0 *occupant);                      // +0x78
	virtual void RemoveVehicle(cSC4Vehicle_0055D5A0 *vehicle, cISC4NetworkOccupant_0055D5A0 *occupant, uint32_t pathKey); // +0x7c
};
class cISC4City_0055D5A0
{
public:
	V16 V16 V4 V4
	virtual cISC4TrafficAutomataManager_0055D5A0 *GetTrafficAutomataManager();   // +0xa0
};
extern cISC4City_0055D5A0 *DAT_00b43cec_0055D5A0;

class cTrafficCounter_0055D5A0
{
public:
	void Set(int trafficType);   // 0x005447B0
};

class cSC4Vehicle_0055D5A0
{
public:
	V16
	virtual void MoveTo_0055D5A0(const cS3DVector3_0055D5A0 &position, const cS3DVector3_0055D5A0 &direction);   // +0x40
	V4 V4 V4 V1
	virtual void SetAutomataFlag(int flag, int on);                      // +0x78
	V1 V1
	virtual void SetOpacity_0055D5A0(float opacity, float step);          // +0x84
	V16 V4 V1 V1 V1
	virtual void *FindState_0055D5A0(int kind);                       // +0xe4
	V64 V4 V4 V4 V1 V1
	virtual uint32_t GetPathKey_0055D5A0();                               // +0x220
	V4 V4 V1 V1 V1
	virtual int GetTrafficType_0055D5A0();                                // +0x250
	V1
	virtual bool GetDetectCollisions_0055D5A0();                                    // +0x258
	V4 V1 V1
	virtual void OffsetPathPoint_0055D5A0(cS3DVector3_0055D5A0 &point);               // +0x274

	void SetPath(cISC4NetworkOccupant_0055D5A0 *newOccupant, uint32_t newPathKey, const cPathPoints_0055D5A0 *newPath, bool keepPosition);

	char pad_0x004[0x7c - 4];
	float length;                       // +0x7c
	char pad_0x080[0xb0 - 0x80];
	cTrafficCounter_0055D5A0 counter;            // +0xb0
	char pad_0x0b1[0x1ec - 0xb1];
	cRZAutoRefCount<cISC4NetworkOccupant_0055D5A0> occupant;   // +0x1ec
	cRZAutoRefCount<cISC4PathInfo_0055D5A0> pathInfo;          // +0x1f0
	uint32_t pathKey;                   // +0x1f4
	const cPathPoints_0055D5A0 *path;            // +0x1f8
	int segment;                        // +0x1fc
	char pad_0x200[0x264 - 0x200];
	cS3DVector3_0055D5A0 front;                  // +0x264
};

#pragma code_seg(".text$0055D5A0")
void cSC4Vehicle_0055D5A0::SetPath(cISC4NetworkOccupant_0055D5A0 *newOccupant, uint32_t newPathKey, const cPathPoints_0055D5A0 *newPath, bool keepPosition)
{
	cRZAutoRefCount<cISC4PathInfo_0055D5A0> info;
	cRZAutoRefCount<cISC4NetworkOccupant_0055D5A0> oldOccupant_0055D5A0(occupant);
	uint32_t oldPathKey = GetPathKey_0055D5A0();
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
		cS3DVector3_0055D5A0 position;
		cS3DVector3_0055D5A0 next;
		cS3DVector3_0055D5A0 direction;
		segment = 0;
		if (keepPosition)
			SetAutomataFlag(4, 0);
		else
		{
			position = (*newPath)[0];
			OffsetPathPoint_0055D5A0(position);
			next = (*path)[1];
			OffsetPathPoint_0055D5A0(next);
			front = position;
			cS3DVector3_0055D5A0 step = next - position;
			step *= DAT_00b0a0e8_0055D5A0 / step.Length();
			direction = step;
			position = front - direction * length * 0.5f;
			MoveTo_0055D5A0(position, direction);
		}
	}
	else
	{
		path = 0;
		pathInfo = 0;
		segment = 0;
	}
	if (occupant != oldOccupant_0055D5A0)
	{
		cRZAutoRefCount<cIGZUnknown> before;
		cRZAutoRefCount<cIGZUnknown> now;
		if (occupant && occupant->HasNetworkFlag(0x80000))
			occupant->QueryInterface(0x8a4bd52b, (void **)&now.p);
		if (oldOccupant_0055D5A0 && oldOccupant_0055D5A0->HasNetworkFlag(0x80000))
			oldOccupant_0055D5A0->QueryInterface(0x8a4bd52b, (void **)&before.p);
		if (now && !before)
		{
			SetOpacity_0055D5A0(0.0f, 0.8f);
			if (FindState_0055D5A0(0x10))
				GetSoundPlayer_0055D5A0()->Play(0xe);
		}
		else if (before)
		{
			SetOpacity_0055D5A0(1.0f, 0.1f);
			if (FindState_0055D5A0(0x10))
				GetSoundPlayer_0055D5A0()->Stop(0xe);
		}
	}
	cISC4TrafficAutomataManager_0055D5A0 *manager = DAT_00b43cec_0055D5A0->GetTrafficAutomataManager();
	if (manager)
	{
		if (oldOccupant_0055D5A0)
			manager->RemoveVehicle(this, oldOccupant_0055D5A0, oldPathKey);
		if (occupant)
		{
			manager->AddVehicle(this, occupant);
			if (GetDetectCollisions_0055D5A0())
				counter.Set(GetTrafficType_0055D5A0());
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

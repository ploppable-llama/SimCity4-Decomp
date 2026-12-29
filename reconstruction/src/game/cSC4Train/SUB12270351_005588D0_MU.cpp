//@@block 005588D0
// cSC4Train_005588D0::StartTrip: puts a train on a network tile and a path of it. When something is on the tile already an accident
// is created and announced. Then the engine is placed at the start of the path or at its end. Classes as in 00558510,
// 00559C30 and 005591A0.
#include <math.h>
#include <vector>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;

extern const float DAT_00b0a090_005588D0;    // 1.0f
extern float DAT_00b22964_005588D0;          // fill value of an unset vector component

// codegen-only: __forceinline on Min_005588D0, HasNaN, Normalize and operator-, cl calls the plain functions here (tested);
// the binary expands them
inline bool IsNaN_005588D0(const float &value)
{
	union { float number; unsigned int bits; } copy;
	copy.number = value;
	return (copy.bits & 0x7f800000) == 0x7f800000 && (copy.bits & 0x7fffff) != 0;
}
struct cS3DVector3_005588D0
{
	float x, y, z;
	cS3DVector3_005588D0() : x(DAT_00b22964_005588D0), y(DAT_00b22964_005588D0), z(DAT_00b22964_005588D0) {}
	cS3DVector3_005588D0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_005588D0(const cS3DVector3_005588D0 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_005588D0 &operator=(const cS3DVector3_005588D0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	__forceinline cS3DVector3_005588D0 operator-(const cS3DVector3_005588D0 &o) const { return cS3DVector3_005588D0(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_005588D0 operator*(float f) const { return cS3DVector3_005588D0(x * f, y * f, z * f); }
	cS3DVector3_005588D0 &operator*=(const float &f) { x *= f; y *= f; z *= f; return *this; }
	float LengthSquared_005588D0() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared_005588D0()); }
	__forceinline bool HasNaN() const { return IsNaN_005588D0(x) || IsNaN_005588D0(y) || IsNaN_005588D0(z); }
	__forceinline void Normalize() { *this *= DAT_00b0a090_005588D0 / Length(); }
};
typedef std::vector<cS3DVector3_005588D0> cPathPoints_005588D0;

__forceinline float Min_005588D0(float a, float b) { return a < b ? a : b; }

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cRZMessage2Standard_005588D0
{
public:
	static void *operator new(size_t size);                                 // 0x009133DA
	cRZMessage2Standard_005588D0();                                                  // 0x009134D6
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V1 V1
	virtual void SetType(uint32_t type);                                    // +0x14
	V4 V1
	virtual void SetData1(uint32_t value);                                  // +0x2c
	V4
	virtual void SetData2(uint32_t value);                                  // +0x40
private:
	char pad_0x04[0x2c - 4];
};
class cIGZMessageServer2_005588D0
{
public:
	V4
	virtual void MessagePost(cRZMessage2Standard_005588D0 *message, uint32_t flags); // +0x10
};
extern cIGZMessageServer2_005588D0 *DAT_00b43ccc_005588D0;

class cISC4TrafficSimulator_005588D0
{
public:
	V16 V1
	virtual bool CheckRailAccident(int x, int z);                                  // +0x44
};
extern cISC4TrafficSimulator_005588D0 *DAT_00b43da8_005588D0;

class cSC4PathInfo_005588D0
{
public:
	V16 V1 V1 V1
	virtual void SnapPointToPath(cS3DVector3_005588D0 &position, const cPathPoints_005588D0 *path);   // +0x4c
};
class cISC4NetworkOccupant_005588D0
{
public:
	V16 V16 V16 V4 V4 V1 V1 V1
	virtual void GetOccupiedCell(int *x, int *z);                                   // +0xec
};

class cISC4Occupant_005588D0
{
public:
	virtual void vfn_0x00_005588D0();
	// The binary passes this + 4 without a null test. Converting the train's own `this` (as a pointer or as a reference)
	// gives a test, so the address was taken by a member of this second base class.
	cISC4Occupant_005588D0 *AsOccupant_005588D0() { return this; }
};
class cAccidentCreator_005588D0
{
public:
	bool CreateAccident(cISC4Occupant_005588D0 *occupant, int kind, int duration);   // 0x00554400
};
class cSC4AutomatonBase_005588D0
{
public:
	V16
	virtual void MoveTo(const cS3DVector3_005588D0 *position, const cS3DVector3_005588D0 *direction);        // +0x40
	V1 V4 V4 V4
	virtual void SetAutomataFlag(int flag, int on);                                     // +0x78
	virtual bool CheckAutomataFlag_005588D0(int flag);                                             // +0x7c
	V64 V16 V16 V1 V1 V1
	virtual bool StartTrip(cISC4NetworkOccupant_005588D0 *tile, uint32_t pathKey, bool fromStart);   // +0x20c
	V1
	virtual bool InterpolateAlongPath_005588D0(float distance, const cS3DVector3_005588D0 &from, cS3DVector3_005588D0 &to, int &segment,
		cPathPoints_005588D0 *path, float &remaining);                                   // +0x214
	V16 V1
	virtual float GetSafeDistance_005588D0();                                             // +0x25c
	V16 V4 V1 V1
	virtual cAccidentCreator_005588D0 *GetTrafficAutomataManager_005588D0();                             // +0x2b8
	V4 V1 V1 V1
	virtual void FindBackPosition_005588D0(const cS3DVector3_005588D0 &front, cS3DVector3_005588D0 &rear, float length, cS3DVector3_005588D0 &rearDirection);   // +0x2d8
};
class cSC4Vehicle_005588D0 : public cSC4AutomatonBase_005588D0, public cISC4Occupant_005588D0
{
public:
	virtual bool StartTrip(cISC4NetworkOccupant_005588D0 *tile, uint32_t pathKey, bool fromStart);   // 0x0054E920

	char pad_0x008[0x4c - 8];
	cS3DVector3_005588D0 destination;            // +0x4c
	char pad_0x058[0x7c - 0x58];
	float length;                       // +0x7c
	char pad_0x080[0x1f0 - 0x80];
	cSC4PathInfo_005588D0 *pathInfo;             // +0x1f0
	uint32_t pathKey;                   // +0x1f4
	cPathPoints_005588D0 *path;                  // +0x1f8
	int segment;                        // +0x1fc
	char pad_0x200[0x260 - 0x200];
	float distance;                     // +0x260
	cS3DVector3_005588D0 front;                  // +0x264
	cS3DVector3_005588D0 heading;                // +0x270
	cS3DVector3_005588D0 rearDirection;          // +0x27c
	char pad_0x288[0x2bc - 0x288];
	cS3DVector3_005588D0 rear;                   // +0x2bc
};
class cSC4Train_005588D0 : public cSC4Vehicle_005588D0
{
public:
	virtual bool StartTrip(cISC4NetworkOccupant_005588D0 *tile, uint32_t pathKey, bool fromStart);
};

#pragma code_seg(".text$005588D0")
bool cSC4Train_005588D0::StartTrip(cISC4NetworkOccupant_005588D0 *tile, uint32_t pathKey, bool fromStart)
{
	int x, z;
	tile->GetOccupiedCell(&x, &z);
	if (DAT_00b43da8_005588D0->CheckRailAccident(x, z))
	{
		// a statement of its own: the binary calls the getter before it pushes any argument
		cAccidentCreator_005588D0 *creator = GetTrafficAutomataManager_005588D0();
		creator->CreateAccident(AsOccupant_005588D0(), 2, 20000);
		cIGZMessageServer2_005588D0 *server = DAT_00b43ccc_005588D0;
		if (server)
		{
			cRZAutoRefCount<cRZMessage2Standard_005588D0> message(new cRZMessage2Standard_005588D0());
			message->SetType(0x0c05e4cd);
			message->SetData1(x);
			message->SetData2(z);
			server->MessagePost(message, 0);
		}
	}
	bool result = cSC4Vehicle_005588D0::StartTrip(tile, pathKey, fromStart);
	if (result && path && !CheckAutomataFlag_005588D0(0x2000))
	{
		if (fromStart)
		{
			if (distance > 0.0f)
			{
				distance = Min_005588D0(distance, GetSafeDistance_005588D0());
				cS3DVector3_005588D0 start = path->front();
				InterpolateAlongPath_005588D0(distance, start, front, segment, path, distance);
			}
			else
				pathInfo->SnapPointToPath(front, path);
		}
		else
		{
			segment = path->size() - 2;
			front = (*path)[path->size() - 1];
		}
		FindBackPosition_005588D0(front, rear, length, rearDirection);
		cS3DVector3_005588D0 along;
		if (rear.HasNaN())
		{
			if (!path)
				return result;
			front = path->back();
			along = front - path->front();
			along.Normalize();
			along = along * length;
		}
		else
			along = front - rear;
		destination = front - along * 0.5f;
		float size = along.Length();
		if (size > 1e-05f)
		{
			along *= DAT_00b0a090_005588D0 / size;
			MoveTo(&destination, &along);
		}
		else
			MoveTo(&destination, 0);
		heading = along;
		SetAutomataFlag(0x20, 0);
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

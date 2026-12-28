// cSC4Watercraft::DoDockingTick (0x00572770): guides a ferry to the dock of its other station; returns false when it has arrived.
#include <math.h>
#include <vector>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt, sin, cos, acos)

extern const float DAT_00b0a18c_00572770;   // 1.0f

struct cS3DVector3_00572770
{
	float x, y, z;
	cS3DVector3_00572770() {}
	const float &operator[](int i) const { return i == 0 ? x : i == 1 ? y : z; }
	cS3DVector3_00572770(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00572770(const cS3DVector3_00572770 &o) : x(o[0]), y(o[1]), z(o[2]) {}
	cS3DVector3_00572770 &operator=(const cS3DVector3_00572770 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	cS3DVector3_00572770 operator-(const cS3DVector3_00572770 &o) const { return cS3DVector3_00572770(x - o[0], y - o[1], z - o[2]); }
	cS3DVector3_00572770 operator+(const cS3DVector3_00572770 &o) const { return cS3DVector3_00572770(x + o[0], y + o[1], z + o[2]); }
	cS3DVector3_00572770 operator*(float f) const { cS3DVector3_00572770 result(x * f, y * f, z * f); return result; }
	cS3DVector3_00572770 &operator+=(const cS3DVector3_00572770 &o) { x += o[0]; y += o[1]; z += o[2]; return *this; }
	cS3DVector3_00572770 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float Dot(const cS3DVector3_00572770 &o) const { return x * o[0] + y * o[1] + z * o[2]; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	cS3DVector3_00572770 Cross(const cS3DVector3_00572770 &o) const { return cS3DVector3_00572770(y * o[2] - z * o[1], z * o[0] - x * o[2], x * o[1] - y * o[0]); }
	void Normalize() { float inverse = DAT_00b0a18c_00572770 / Length(); x *= inverse; y *= inverse; z *= inverse; }
	// codegen-only: without __forceinline cl calls it, which the original does not
	__forceinline void RotateY(float radians)
	{
		float c = (float)cos(radians);
		float s = (float)sin(radians);
		// the rotation matrix, by columns
		cS3DVector3_00572770 right = cS3DVector3_00572770(1.0f, 0.0f, 0.0f) * c - cS3DVector3_00572770(0.0f, 0.0f, 1.0f) * s;
		cS3DVector3_00572770 up(0.0f, 1.0f, 0.0f);
		cS3DVector3_00572770 forward = cS3DVector3_00572770(1.0f, 0.0f, 0.0f) * s + cS3DVector3_00572770(0.0f, 0.0f, 1.0f) * c;
		*this = cS3DVector3_00572770(forward.x * z + right.x * x + up.x * y,
			forward.y * z + right.y * x + up.y * y,
			forward.z * z + right.z * x + up.z * y);
	}
};

inline float Distance_00572770(const cS3DVector3_00572770 &a, const cS3DVector3_00572770 &b)
{
	cS3DVector3_00572770 delta = a - b;
	return (float)sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
}
inline float Clamp_00572770(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
inline bool IsNaN_00572770(float value)
{
	unsigned int bits = *reinterpret_cast<unsigned int *>(&value);
	return (bits & 0x7f800000) == 0x7f800000 && (bits & 0x7fffff) != 0;
}

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **result);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};

// What the ferry knows about one of its two stations.
struct cStationInformation_00572770
{
	cRZAutoRefCount<cIGZUnknown> station;
	std::vector<int> field_0x04;
	cS3DVector3_00572770 dockPosition;       // +0x10
	cS3DVector3_00572770 dockDirection;      // +0x1c
	bool field_0x28;
	int field_0x2c;
	bool field_0x30, field_0x31;

	cStationInformation_00572770(const cStationInformation_00572770 &other);
};

class cSC4Watercraft_00572770
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void MoveTo(const cS3DVector3_00572770 &position, const cS3DVector3_00572770 &direction);   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void PushState(int state, int, float duration, int, int, int, int);   // +0xd0

	cStationInformation_00572770 Ferry_OtherStationInformation();   // 0x0056F480
	bool OnLand();                              // 0x00567DF0
	void Engine_AIBoatMotion(float dt);         // 0x00571880
	void Movement_PositionNew(float &dt);       // 0x0056C430
	bool Engine_DetectCollision();              // 0x0056C090
	bool DoDockingTick(float dt);

	char pad_0x004[0x40 - 4];
	cS3DVector3_00572770 position;                       // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3_00572770 direction;                      // +0x58
	char pad_0x064[0x2e8 - 0x64];
	cS3DVector3_00572770 lastPosition, currentPosition;      // +0x2e8
	cS3DVector3_00572770 lastDirection, currentDirection;    // +0x300
	char pad_0x318[0x3d0 - 0x318];
	float maxTickTime;                          // +0x3d0
	float field_0x3d4;
	float dockingDistance;                      // +0x3d8, closer than this the boat is guided to the dock
	float dockingTurnRate;                      // +0x3dc
	float dockingSpeed;                         // +0x3e0
};

#pragma code_seg(".text$00572770")
bool cSC4Watercraft_00572770::DoDockingTick(float dt)
{
	cS3DVector3_00572770 dockPosition = Ferry_OtherStationInformation().dockPosition;
	cS3DVector3_00572770 dockDirection = Ferry_OtherStationInformation().dockDirection;
	float distance = Distance_00572770(position, dockPosition);
	if (OnLand())
		PushState(0x48, 0, -1.0f, 0, 0, 0, 0);
	if (direction.y != 0.0f)
	{
		direction.y = 0.0f;
		direction.Normalize();
	}
	if (distance > dockingDistance)
	{
		float tick = Clamp_00572770(dt, 0.0f, maxTickTime);
		Engine_AIBoatMotion(tick);
		Movement_PositionNew(tick);
		Engine_DetectCollision();
	}
	else
	{
		float maxTurn = dt * dockingTurnRate;
		float maxMove = dt * dockingSpeed;
		direction.Normalize();
		dockDirection.Normalize();
		float angle = (float)acos((double)dockDirection.Dot(direction)) * 57.2957802f;
		if (IsNaN_00572770(angle))
			angle = 0.0f;
		cS3DVector3_00572770 toDock = dockPosition - position;
		float remaining = toDock.Length();
		if (angle < 1.0f && remaining < 1.0f)
			return false;
		float turn = Clamp_00572770(angle, 0.0f, maxTurn);
		float move = Clamp_00572770(remaining, 0.0f, maxMove);
		turn *= direction.Cross(dockDirection).y < 0.0f ? -1.0f : 1.0f;
		if (remaining != 0.0f)
		{
			toDock.Normalize();
			toDock *= move;
			position += toDock;
		}
		direction.RotateY(turn * 0.0174532924f);
		MoveTo(position, direction);
		lastPosition = currentPosition;
		currentPosition = position;
		lastDirection = currentDirection;
		currentDirection = direction;
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

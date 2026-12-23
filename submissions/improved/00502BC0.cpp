#include <algorithm>
#include <math.h>
#pragma intrinsic(sqrt)

extern const float kOne;                 // 0x00B098F4, 1.0f
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	// by value: the binary writes the scaled x of the side vector to a slot of its own
	cS3DVector3 Normalized() const { float scale = kOne / Length(); return cS3DVector3(x * scale, y * scale, z * scale); }
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Normalize()
	{
		float scale = kOne / Length();
		x *= scale;
		y *= scale;
		z *= scale;
	}
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float scale) { return cS3DVector3(a.x * scale, a.y * scale, a.z * scale); }
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
extern const cS3DVector3 kUpVector;      // 0x00B0991C

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual float vfn_0x58();            // an altitude
};
class cCityAltitudeSource                // the object at 0x00B43D1C, the name is a guess
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual float vfn_0x28();            // an altitude
};
extern cISTETerrain *gTerrain;           // 0x00B43CF4
extern cCityAltitudeSource *gAltitudeSource;   // 0x00B43D1C

class cSC4Airplane
{
public:
	bool AI_GotoDestination(const cS3DVector3 &destination, float dt);
	void AI_TakeOff(float dt);                                            // 0x00502850
	bool AI_TurnToVector(const cS3DVector3 &vector, float dt);            // 0x005004A0
	bool AI_FollowVectorAndTurn(const cS3DVector3 &toPoint, const cS3DVector3 &point, const cS3DVector3 &nextVector, float dt);   // 0x00500D50
	void AI_ApproachAltitude(float altitude, bool land, float dt);        // 0x004FD8A0
	float GetAltitude(const cS3DVector3 &location);                       // 0x004FB0B0
	void ClampToWorld(cS3DVector3 &location);                             // 0x004FB180

	char pad_0x000[0x40];
	cS3DVector3 position;                // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3 direction;               // +0x58
	char pad_0x064[0x1ec - 0x64];
	int state;                           // +0x1ec, 3 and above: flying
	char pad_0x1f0[0x234 - 0x1f0];
	cS3DVector3 velocity;                // +0x234
	char pad_0x240[0x290 - 0x240];
	float climbSlope;                    // +0x290
	char pad_0x294[0x2b0 - 0x294];
	cS3DVector3 startPoint;              // +0x2b0
	char pad_0x2bc[0x2ec - 0x2bc];
	int legCount;                        // +0x2ec
	char pad_0x2f0[0x2fc - 0x2f0];
	int turnMode;                        // +0x2fc
};

#pragma code_seg(".text$00502BC0")
bool cSC4Airplane::AI_GotoDestination(const cS3DVector3 &destination, float dt)
{
	if (state < 3)
	{
		AI_TakeOff(dt);
		return false;
	}
	cS3DVector3 course = destination - startPoint;
	// the length is stored (fst) and the scale is computed apart from it, so Normalize() does not return it
	float courseLength = course.Length();
	course.Normalize();
	cS3DVector3 heading = destination - position;
	float distance = heading.Length();
	heading.Normalize();
	if (distance < 640.0f && Dot(heading, course) < -0.5f)
	{
		startPoint = position;
		turnMode = 0;
	}
	bool onCourse = false;
	if (courseLength < 640.0f)
	{
		cS3DVector3 side = Cross(course, kUpVector).Normalized();
		cS3DVector3 turnPoint = side * 640.0f + startPoint;
		ClampToWorld(turnPoint);
		if (legCount == 0)
		{
			if (AI_TurnToVector(turnPoint - startPoint, dt))
			{
				++legCount;
				turnMode = 0;
			}
		}
		else
		{
			onCourse = AI_FollowVectorAndTurn(turnPoint - position, turnPoint, destination - turnPoint, dt);
			if (turnMode == 2 && Dot(heading, direction) < -0.5f)
			{
				startPoint = position;
				legCount = 0;
				turnMode = 0;
			}
		}
	}
	else
		onCourse = AI_TurnToVector(destination - position, dt);

	float altitude = destination.y;
	cISTETerrain *terrain = gTerrain;      // read before the other object's call and kept in ebp across it
	float lowest = std::max(terrain->vfn_0x58(), gAltitudeSource->vfn_0x28());
	if (altitude < lowest)
	{
		altitude += distance * climbSlope;
		if (altitude > lowest)
			altitude = lowest;
	}
	AI_ApproachAltitude(altitude, false, dt);
	float speedSquared = velocity.LengthSquared();
	float height = position.y - GetAltitude(destination);
	if (onCourse && (float)sqrt(height) * (float)sqrt(speedSquared) * 0.15f > distance)
		return true;
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00502BC0

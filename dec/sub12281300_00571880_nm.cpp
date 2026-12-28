// cSC4Watercraft: one tick of the boat along its path: turns towards the next way point or moves ahead, then adjusts speed and turn rate.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt, fabs, sin, cos)
#pragma function(acos)
extern const float DAT_00b0a18c;                      // 1.0f
extern const float DAT_00b0a148;                      // 7.0f, a way point is reached within this distance
extern const float DAT_00b0a168;                      // 0.0025f, the longest move per millisecond
extern const float DAT_00b0a16c;                      // the largest turn per millisecond, degrees
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o[0]), y(o[1]), z(o[2]) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o[0], y - o[1], z - o[2]); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o[0], y + o[1], z + o[2]); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o[0]; y += o[1]; z += o[2]; return *this; }
	cS3DVector3 &operator-=(const cS3DVector3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float Dot(const cS3DVector3 &o) const { return x * o[0] + y * o[1] + z * o[2]; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	// codegen-only: __forceinline on Normalize, RotateY, Clamp and Cross; without it cl calls each of them in this
	// large function, which the original does not (each tested alone in this file, MoveToward does not need it)
	__forceinline cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o[2] - z * o[1], z * o[0] - x * o[2], x * o[1] - y * o[0]); }
	__forceinline void Normalize() { float inverse = DAT_00b0a18c / Length(); for (int i = 0; i < 3; ++i) (*this)[i] *= inverse; }
	__forceinline void RotateY(float radians)
	{
		float c = (float)cos(radians);
		float s = (float)sin(radians);
		// the rotation matrix, by columns
		cS3DVector3 right = cS3DVector3(1.0f, 0.0f, 0.0f) * c - cS3DVector3(0.0f, 0.0f, 1.0f) * s;
		cS3DVector3 up(0.0f, 1.0f, 0.0f);
		cS3DVector3 forward = cS3DVector3(1.0f, 0.0f, 0.0f) * s + cS3DVector3(0.0f, 0.0f, 1.0f) * c;
		*this = cS3DVector3(right.x * x + up.x * y + forward.x * z,
			right.y * x + up.y * y + forward.y * z,
			right.z * x + up.z * y + forward.z * z);
	}
};
__forceinline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
inline bool IsNaN(float value)
{
	unsigned int bits = *reinterpret_cast<unsigned int *>(&value);
	return (bits & 0x7f800000) == 0x7f800000 && (bits & 0x7fffff) != 0;
}
inline void MoveToward(float &value, float goal, float step)
{
	if ((float)fabs(goal - value) > step)
		value = goal < value ? value - step : value + step;
	else
		value = goal;
}
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cISC4City
{
public:
	V16 V16 V16 V16 V16 V16 V1
	virtual void CellCenterToPosition(int cellX, int cellZ, float &x, float &z);   // +0x184
};
class cISTETerrain
{
public:
	V16 V4 V4 V4 V1
	virtual float GetSeaLevel();                      // +0x74
};
extern cISC4City *DAT_00b43cec;
extern cISTETerrain *DAT_00b43cf4;
inline cISC4City *City() { return DAT_00b43cec; }
struct cPathStep { int x, z, field_0x08, field_0x0c; };
class cSC4Watercraft
{
public:
	V16
	virtual void MoveTo(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	V16 V16 V1 V1 V1
	virtual void PushState(int state, int, float duration, int, int, int, int);   // +0xd0
	void Engine_AIBoatMotion(float dt);
	bool FindPath();                                  // 0x00570620
	bool IsFacing(cS3DVector3 heading);               // 0x00567ED0
	float Sign(float value);                          // 0x00566E00, does not use this
	char pad_0x004[0x40 - 4];
	cS3DVector3 position;                             // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3 direction;                            // +0x58
	char pad_0x064[0x2a4 - 0x64];
	std::vector<cPathStep> path;                      // +0x2a4
	bool field_0x2b0;
	bool turningToNext;                               // +0x2b1
	char pad_0x2b2[0x2dc - 0x2b2];
	float speed, turnRate;                            // +0x2dc
	int field_0x2e4;
	cS3DVector3 lastPosition, currentPosition;        // +0x2e8
	cS3DVector3 lastDirection, currentDirection;      // +0x300
	char pad_0x318[0x35c - 0x318];
	float minSpeed, maxSpeed, minTurnRate, maxTurnRate;   // +0x35c
	char pad_0x36c[0x378 - 0x36c];
	float acceleration, turnAcceleration;             // +0x378
};
#pragma code_seg(".text$00571880")
void cSC4Watercraft::Engine_AIBoatMotion(float dt)
{
	float speedGoal = 0.0f;
	float turnGoal = 0.0f;
	float angle;
	if (path.size() < 10)
	{
		bool found = FindPath();
		speed = 0.0f;
		turnRate = 0.0f;
		if (!found)
			return;
	}
	if (path.size() < 1)
		return;
	float x, z;
	unsigned int last = path.size() - 1;
	City()->CellCenterToPosition(path[last].x, path[last].z, x, z);
	float nearest = (float)fabs(x - position.x) + (float)fabs(z - position.z);
	for (unsigned int i = 0; i < path.size() - 1; ++i)
	{
		float x0, x1, z0, z1;
		City()->CellCenterToPosition(path[i].x, path[i].z, x0, z0);
		City()->CellCenterToPosition(path[i + 1].x, path[i + 1].z, x1, z1);
		x = (x1 - x0) * 0.5f;
		z = (z1 - z0) * 0.5f;
		float distance = (float)fabs(x - position.x) + (float)fabs(z - position.z);
		if (distance < nearest)
			nearest = distance;
	}
	if (path.size() <= 2)
		return;
	float x0, z0, x1, z1, x2, z2;
	City()->CellCenterToPosition(path[0].x, path[0].z, x0, z0);
	City()->CellCenterToPosition(path[1].x, path[1].z, x1, z1);
	City()->CellCenterToPosition(path[2].x, path[2].z, x2, z2);
	float middleX = (x1 - x0) * 0.5f + x0;
	float middleZ = (z1 - z0) * 0.5f + z0;

	cS3DVector3 toStep;
	toStep.x = middleX - position.x;
	toStep.y = 0.0f;
	toStep.z = middleZ - position.z;
	cS3DVector3 toNext;
	toNext.x = (x2 - x1) * 0.5f + x1 - position.x;
	toNext.y = 0.0f;
	toNext.z = (z2 - z1) * 0.5f + z1 - position.z;
	float distance = toStep.Length();
	if (distance < 0.1f || toNext.Length() < 0.1f)
	{
		path.clear();
		PushState(0x48, 0, -1.0f, 0, 0, 0, 0);
		return;
	}
	toNext.Normalize();
	if (distance < DAT_00b0a148 && IsFacing(toNext))
	{
		turningToNext = false;
		speedGoal = 0.0f;
		turnGoal = 0.0f;
		if (!path.empty())
			path.erase(path.begin());
	}
	else
	{
		if (IsNaN(direction.y))
			direction.y = 0.0f;
		toStep.Normalize();
		direction.Normalize();
		if (!turningToNext && !IsFacing(toStep))
		{
			float maxTurn = DAT_00b0a16c * dt;
			angle = Clamp((float)acos(toStep.Dot(direction)) * 57.2957802f, 0.0f, maxTurn);
			angle = Sign(direction.Cross(toStep).y) * angle;
			direction.RotateY(angle * 0.0174532924f);
			turnGoal = Sign(angle) * ((angle * maxTurnRate) / maxTurn);
		}
		else if (!(distance < DAT_00b0a148))
		{
			speedGoal = DAT_00b0a168 * dt;

			cS3DVector3 toTarget;
			toTarget.x = middleX;
			toTarget.y = DAT_00b43cf4->GetSeaLevel();
			toTarget.z = middleZ;
			toTarget -= position;
			float step = Clamp(toTarget.Length(), 0.0f, speedGoal);
			toTarget.Normalize();
			toTarget.x *= step;
			toTarget.y *= step;
			toTarget.z *= step;
			position += toTarget;

			speedGoal = (step * maxSpeed) / speedGoal;
		}
		else if (!IsFacing(toNext))
		{
			turnGoal = DAT_00b0a16c * dt;
			turningToNext = true;
			angle = Clamp((float)acos(toNext.Dot(direction)) * 57.2957802f, 0.0f, turnGoal);
			angle = Sign(direction.Cross(toNext).y) * angle;
			direction.RotateY(angle * 0.0174532924f);
			turnGoal = (angle * maxTurnRate) / turnGoal;
		}
		direction.Normalize();
		MoveTo(position, direction);
		lastPosition = currentPosition;
		currentPosition = position;
		lastDirection = currentDirection;
		currentDirection = direction;
	}
	MoveToward(speed, speedGoal, dt * acceleration);
	speed = Clamp(speed, minSpeed, maxSpeed);
	MoveToward(turnRate, turnGoal, dt * turnAcceleration);
	turnRate = Clamp(turnRate, minTurnRate, maxTurnRate);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00571880

//@@block 0055E550
// cSC4Vehicle_0055E550::DoPullOverTick: a vehicle leaves its lane and stops at the side of the road. After 1000 ticks it is removed
// when there is too much traffic or its place is taken.
#include <math.h>
#pragma intrinsic(sqrt, sin, cos)

// codegen-only: __forceinline on SetLength, IsNaN_0055E550 and three members of cS3DMatrix3_0055E550; each tested alone as a plain member, cl
// leaves a call, the binary expands all of them here

extern const float DAT_00b0a0e8_0055E550;    // 1.0f
extern float DAT_00b22978_0055E550;          // fill value of an unset vector component

struct cS3DVector3_0055E550
{
	float x, y, z;
	cS3DVector3_0055E550() : x(DAT_00b22978_0055E550), y(DAT_00b22978_0055E550), z(DAT_00b22978_0055E550) {}
	cS3DVector3_0055E550(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_0055E550(const cS3DVector3_0055E550 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_0055E550 &operator=(const cS3DVector3_0055E550 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_0055E550 operator+(const cS3DVector3_0055E550 &o) const { return cS3DVector3_0055E550(x + o.x, y + o.y, z + o.z); }
	cS3DVector3_0055E550 operator-(const cS3DVector3_0055E550 &o) const { return cS3DVector3_0055E550(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_0055E550 operator-() const { return cS3DVector3_0055E550(-x, -y, -z); }
	cS3DVector3_0055E550 operator*(float f) const { return cS3DVector3_0055E550(x * f, y * f, z * f); }
	cS3DVector3_0055E550 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	float Dot(const cS3DVector3_0055E550 &o) const { return x * o.x + y * o.y + z * o.z; }
	float LengthSquared_0055E550() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared_0055E550()); }
	void Normalize() { *this *= DAT_00b0a0e8_0055E550 / Length(); }
	__forceinline void SetLength(float length)
	{
		float square = LengthSquared_0055E550();
		if (square > 0.0f)
			*this *= length / (float)sqrt(square);
	}
};

// same members as in the integrated 00546F30 and 0062D450
struct cS3DMatrix3_0055E550
{
	cS3DVector3_0055E550 rows[3];
	__forceinline cS3DMatrix3_0055E550() {}
	void SetIdentity()
	{
		SetColumn_0055E550(0, cS3DVector3_0055E550(1.0f, 0.0f, 0.0f));
		SetColumn_0055E550(1, cS3DVector3_0055E550(0.0f, 1.0f, 0.0f));
		SetColumn_0055E550(2, cS3DVector3_0055E550(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3_0055E550 Column_0055E550(int i) const { return cS3DVector3_0055E550(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn_0055E550(int i, const cS3DVector3_0055E550 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3_0055E550 side = Column_0055E550(0);
		cS3DVector3_0055E550 front = Column_0055E550(2);
		SetColumn_0055E550(0, side * cosine - front * sine);
		SetColumn_0055E550(2, side * sine + front * cosine);
	}
	__forceinline cS3DVector3_0055E550 operator*(const cS3DVector3_0055E550 &v) const
	{
		return cS3DVector3_0055E550(rows[0][0] * v.x + rows[0][1] * v.y + rows[0][2] * v.z,
		                   rows[1][0] * v.x + rows[1][1] * v.y + rows[1][2] * v.z,
		                   rows[2][0] * v.x + rows[2][1] * v.y + rows[2][2] * v.z);
	}
};

// the binary stores the value in a slot of its own ([esp+0xc]) and tests its bits
__forceinline bool IsNaN_0055E550(const float &value)
{
	union { float number; unsigned int bits; } copy;
	copy.number = value;
	return (copy.bits & 0x7f800000) == 0x7f800000 && (copy.bits & 0x7fffff) != 0;
}

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4Occupant_0055E550
{
public:
	V4 V4
	virtual void GetPosition(cS3DVector3_0055E550 &position);                        // +0x20
};
class cISC4NetworkOccupant_0055E550
{
public:
	V4 V1 V1
	virtual cISC4Occupant_0055E550 *AsOccupant();                                    // +0x18
	V16
	virtual bool ContainsPoint(const cS3DVector3_0055E550 &position, int arg);       // +0x5c
};
class cISC4NetworkManager_0055E550
{
public:
	V16 V1 V1
	virtual float GetAltitude(float x, float z);                            // +0x48
};
class cISC4City_0055E550
{
public:
	V64 V16 V4 V4 V4 V1 V1 V1
	virtual bool PositionToCell(float x, float z, int &cellX, int &cellZ);  // +0x17c
};
class cISC4TrafficSimulator_0055E550
{
public:
	V16 V4 V4 V1
	virtual int GetConnectionCount(int kind, int cellX, int cellZ);              // +0x64
};
extern cISC4NetworkManager_0055E550 *DAT_00b43d54_0055E550;
extern cISC4City_0055E550 *DAT_00b43cec_0055E550;
extern cISC4TrafficSimulator_0055E550 *DAT_00b43da8_0055E550;

struct cPullOverState_0055E550
{
	char pad_0x00[8];
	cISC4NetworkOccupant_0055E550 *road;         // +0x08
	char pad_0x0c[0x28 - 0x0c];
	float time;                         // +0x28
	cS3DVector3_0055E550 along;                  // +0x2c, direction of travel
	cS3DVector3_0055E550 side;                   // +0x38, direction of the roadside
};

class cSC4Vehicle_0055E550
{
public:
	V16
	virtual void MoveTo_0055E550(const cS3DVector3_0055E550 *position, const cS3DVector3_0055E550 *direction);   // +0x40
	V4 V4 V4 V1 V1
	virtual bool CheckAutomataFlag_0055E550(int flag);                               // +0x7c
	V1 V1
	virtual float GetCurrentSpeed_0055E550();                                     // +0x88
	V1
	virtual void SetSpeed_0055E550(float speed, float step);               // +0x90
	V16
	virtual void PopState();                                        // +0xd4
	V1 V1
	virtual cPullOverState_0055E550 *GetState_0055E550();                   // +0xe0

	bool DoPullOverTick(float elapsed);

	char pad_0x004[0x40 - 4];
	cS3DVector3_0055E550 position;               // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3_0055E550 direction;              // +0x58
	char pad_0x064[0x7c - 0x64];
	float length;                       // +0x7c
	char pad_0x080[0x94 - 0x80];
	int field_0x94;
};

#pragma code_seg(".text$0055E550")
bool cSC4Vehicle_0055E550::DoPullOverTick(float elapsed)
{
	if (CheckAutomataFlag_0055E550(1))
		return true;
	cPullOverState_0055E550 *state = GetState_0055E550();
	if (state->time == 0.0f)
	{
		SetSpeed_0055E550(0.25f * 0.01666667f, 1.0f);
		state->along = direction;
		state->along.Normalize();
		state->side = state->along;
		cS3DMatrix3_0055E550 rotation;
		rotation.SetIdentity();
		rotation.RotateY(-1.5707964f);
		state->side = rotation * state->side;
		cISC4Occupant_0055E550 *road = state->road->AsOccupant();
		if (road)
		{
			cS3DVector3_0055E550 center;
			road->GetPosition(center);
			if ((position - center).Dot(state->side) < 0.0f)
				state->side = -state->side;
		}
	}
	else
	{
		if (state->time < 1000.0f)
		{
			float step = GetCurrentSpeed_0055E550() * elapsed;
			if (step > 0.0f)
			{
				cS3DVector3_0055E550 sideStep = state->side;
				sideStep.SetLength((length * 1.5f) * elapsed * 0.001f);
				cS3DVector3_0055E550 forwardStep = state->along;
				forwardStep.SetLength(step);
				cS3DVector3_0055E550 newPosition = forwardStep + position + sideStep;
				newPosition.y = DAT_00b43d54_0055E550->GetAltitude(newPosition.x, newPosition.z);
				cS3DVector3_0055E550 newDirection = newPosition - position;
				newDirection *= DAT_00b0a0e8_0055E550 / newDirection.Length();
				if (!IsNaN_0055E550(newDirection.y))
					direction = newDirection;
				position = newPosition;
				MoveTo_0055E550(&newPosition, &newDirection);
			}
			field_0x94 = 0;
			state->time += elapsed;
			return true;
		}
		else
		{
			direction = state->along;
			MoveTo_0055E550(0, &direction);
			int cellX = 0;
			int cellZ = 0;
			DAT_00b43cec_0055E550->PositionToCell(position.x, position.z, cellX, cellZ);
			if (DAT_00b43da8_0055E550->GetConnectionCount(1, cellX, cellZ) > 3)
				PopState();
			if (!state->road->ContainsPoint(position, 0))
				PopState();
		}
	}
	state->time += elapsed;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

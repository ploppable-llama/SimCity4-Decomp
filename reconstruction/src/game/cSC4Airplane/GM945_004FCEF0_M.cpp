#include <math.h>
#include <vector>
#pragma intrinsic(sqrt, fabs)
#pragma function(acos)
extern const float DAT_00b098f4;                      // 1.0f
extern const float DAT_00b09928;                      // the steepest slope to roll over, pi / 8
inline float LengthSquared(float x, float y, float z) { return x * x + y * y + z * z; }
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	float LengthSquared() const { return ::LengthSquared(x, y, z); }
	float Length() const { return (float)sqrt(LengthSquared()); }
	// codegen-only: __forceinline because cl calls the plain member at three places; the original expands it at all of them
	__forceinline void SetLength(float length)
	{
		float squared = LengthSquared();
		if (squared > 0.0f)
			*this *= length / (float)sqrt(squared);
	}
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
struct cS3DMatrix3
{
	float m[3][3];
	void SetColumn(int i, const cS3DVector3 &v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	cS3DTransform() { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void SetPosition(const cS3DVector3 &p)
	{
		position = p;
		changeFlags |= 1;
		changeCount++;
	}
};
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cISTETerrain
{
public:
	V4 V4 V1 V1 V1
	virtual bool LocationIsInBounds(float x, float z);          // +0x2c
	V16 V4 V1 V1
	virtual bool vfn_0x88(int cellX, int cellZ);
};
class cAirportRunways                                          // the object of city slot +0xb4
{
public:
	void GetRunwayPoints(const cS3DVector3 &position, std::vector<cS3DVector3> *points);   // 0x004FC7B0
};
class cISC4City
{
public:
	V16 V16 V4 V4 V4 V1
	virtual cAirportRunways *vfn_0xb4();
	V16 V16 V16 V1
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
class cISC4LotManager
{
public:
	V4 V1
	virtual void *GetLot(const cS3DVector3 &position);   // +0x14
};
extern cISTETerrain *DAT_00b43cf4;
extern cISC4City *DAT_00b43cec;
extern cISC4LotManager *DAT_00b43d08;
class cAutomataSoundManager
{
public:
	V4 V1
	virtual void StartSound(int sound);                         // +0x14
	virtual void StopSound(int sound);                          // +0x18
};
cAutomataSoundManager *FUN_00602640();
struct cFlightControls
{
	float pitchRate, yawRate, rollRate, throttle;
};
class cSC4Airplane
{
public:
	V16 V16 V16 V16 V4 V4 V1 V1 V1
	virtual void SetTransform(const cS3DTransform &transform);  // +0x12c
	void UpdatePhysics(float dt);
	void SetAirplaneState(int newState);                        // 0x004FCEF0
	cS3DVector3 ComputeForce(const cS3DVector3 *velocity, const cS3DVector3 *direction, const cFlightControls *controls);   // 0x004FE850
	float GetAltitude(const cS3DVector3 *position);             // 0x004FB0B0
	void ClampToWorld(cS3DVector3 *position);                   // 0x004FB180, does not use this
	void vfn_00501C30();
	// The binary shows an expanded by-value function here: the force has a slot that it shares with
	// the locals of later blocks, and the sum is built directly in the caller's variable.
	// codegen-only: __forceinline because cl calls the plain member
	__forceinline cS3DVector3 GetNextVelocity(float dt)
	{
		cS3DVector3 force = ComputeForce(&velocity, &direction, &controls);
		return force * (DAT_00b098f4 / mass) * dt + velocity;
	}
	void UpdateOrientation(const cS3DVector3 *velocity, cS3DVector3 *direction, const cFlightControls *controls, cS3DTransform *transform, float dt);   // 0x004FE050
	char pad_0x004[0x40 - 4];
	cS3DVector3 position;                             // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3 direction;                            // +0x58
	char pad_0x064[0x1e8 - 0x64];
	bool isJet;                                       // +0x1e8, the name is a guess
	int state;                                        // +0x1ec, above 1 in the air
	cFlightControls controls;                         // +0x1f0
	char pad_0x200[0x230 - 0x200];
	int field_0x230;
	cS3DVector3 velocity;                             // +0x234
	float slope;                                      // +0x240
	char pad_0x244[0x24c - 0x244];
	float mass;                                       // +0x24c
	char pad_0x250[0x254 - 0x250];
	float takeoffSpeed;                               // +0x254
	float maxSpeed;                                   // +0x258
};
// 0x004FCEF0: the binary expands this body in UpdatePhysics where the state is known and calls it elsewhere.
#pragma code_seg(".text$004FCEF0")
void cSC4Airplane::SetAirplaneState(int newState)
{
	if (state != newState)
	{
		switch (newState)
		{
		case 1:
			field_0x230 = 3;
			if (state == 0 && isJet)
				FUN_00602640()->StartSound(9);
			if (state == 3 && isJet)
			{
				cAutomataSoundManager *sounds = FUN_00602640();
				sounds->StopSound(13);
				sounds->StartSound(13);
			}
			break;
		case 0:
			if (isJet)
			{
				cAutomataSoundManager *sounds = FUN_00602640();
				sounds->StopSound(9);
				sounds->StopSound(8);
				sounds->StopSound(10);
				sounds->StartSound(10);
			}
			break;
		}
		state = newState;
	}
}
#pragma code_seg()
#pragma code_seg(".text$00503CB0")
void cSC4Airplane::UpdatePhysics(float dt)
{
	float speed = velocity.Length();
	if (speed < 0.0001f)
		velocity.SetLength(0.0f);
	else if (speed > maxSpeed)
		velocity.SetLength(maxSpeed);

	cS3DVector3 newVelocity = GetNextVelocity(dt);
	cISTETerrain *terrain = DAT_00b43cf4;
	cS3DVector3 newPosition = (newVelocity + velocity) * (dt * 0.5f) + position;
	bool inBounds = terrain->LocationIsInBounds(newPosition.x, newPosition.z);
	float altitude = GetAltitude(&newPosition);
	float flightAltitude = (isJet ? 30.0f : 10.0f) + altitude;

	bool onRunway = false;
	if (inBounds)
	{
		cAirportRunways *runways = DAT_00b43cec->vfn_0xb4();
		std::vector<cS3DVector3> points;
		runways->GetRunwayPoints(position, &points);
		if (!points.empty())
			onRunway = true;
		else
		{
			runways->GetRunwayPoints(newVelocity + position, &points);
			onRunway = !points.empty();
		}
	}
	if (state == 0 && (controls.throttle > 0.0001f || (float)fabs(controls.rollRate) > 0.0001f))
		SetAirplaneState(1);
	if (state == 3 && !onRunway && newPosition.y < flightAltitude)
	{
		newPosition.y = flightAltitude;
		if (newVelocity.y < 0.0f)
			newVelocity.y = 0.0f;
	}
	if (state == 2 && newPosition.y > flightAltitude)
		SetAirplaneState(3);

	if (state <= 1)
	{
		newPosition.y = altitude;
		bool blocked = false;
		if (!onRunway)
			blocked = DAT_00b43d08->GetLot(newPosition) != 0;
		bool inWater = false;
		if (inBounds)
		{
			int cellX, cellZ;
			DAT_00b43cec->PositionToCell(newPosition.x, newPosition.z, cellX, cellZ);
			inWater = terrain->vfn_0x88(cellX, cellZ);
		}
		float angle = 0.0f;
		if (!onRunway)
		{
			cS3DVector3 heading = newPosition - position;
			float length = heading.Length();
			if (length < 0.1f)
				heading = direction;
			else
				heading *= DAT_00b098f4 / length;
			cS3DVector3 level(heading[0], 0.0f, heading[2]);
			float levelLength = level.Length();
			if (levelLength > 0.0001f)
				level *= DAT_00b098f4 / levelLength;
			angle = (float)acos(Clamp(level.Dot(heading), -1.0f, 1.0f));
			if (heading[1] < 0.0f)
				angle = -angle;
		}
		if (!blocked && inBounds && !inWater && !(angle > DAT_00b09928))
		{
			if (speed > takeoffSpeed && newVelocity.y > 0.0f)
				SetAirplaneState(2);
			else if (speed < takeoffSpeed)
			{
				newVelocity.y = 0.0f;
				slope = angle;
			}
		}
		else
		{
			newPosition = position;
			newVelocity.SetLength(0.0f);
		}
	}
	else if (newPosition.y <= altitude)
	{
		newPosition.y = altitude;
		if (inBounds)
		{
			int cellX, cellZ;
			DAT_00b43cec->PositionToCell(newPosition.x, newPosition.z, cellX, cellZ);
			if (!terrain->vfn_0x88(cellX, cellZ))
				SetAirplaneState(1);
		}
		else
			SetAirplaneState(3);
	}
	position = newPosition;
	velocity = newVelocity;
	vfn_00501C30();
	ClampToWorld(&position);

	cS3DTransform transform;
	UpdateOrientation(&velocity, &direction, &controls, &transform, dt);
	if (state <= 1)
	{
		velocity = direction * direction.Dot(velocity);
		if (state == 1 && (float)fabs(controls.throttle) < 0.0001f && (float)fabs(controls.rollRate) < 0.0001f && velocity.Length() < 0.1f)
			SetAirplaneState(0);
	}
	transform.SetPosition(position);
	SetTransform(transform);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4Airplane/GM945_004FCEF0_M.cpp
// merge-vas: 00503CB0

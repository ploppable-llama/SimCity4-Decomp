#include <math.h>
#pragma intrinsic(fabs, sqrt, sin, cos)
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
extern const float gVectorZero;                       // 0xB22898
extern float gRotorOffsetScale;                       // 0xB09B34, 1.0f
extern float gPitchDisturbance;                       // 0xB22848
extern float gRollDisturbance;                        // 0xB22870
extern float gYawDisturbance;                         // 0xB22820
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gVectorZero), y(gVectorZero), z(gVectorZero) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
	__forceinline void Normalize() { *this *= gRotorOffsetScale / Length(); }
};
struct cS3DMatrix3
{
	cS3DVector3 row[3];
	cS3DMatrix3() {}
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { row[0] = o.row[0]; row[1] = o.row[1]; row[2] = o.row[2]; return *this; }
	void SetColumnX(const cS3DVector3 &v) { row[0].x = v.x; row[1].x = v.y; row[2].x = v.z; }
	void SetColumnY(const cS3DVector3 &v) { row[0].y = v.x; row[1].y = v.y; row[2].y = v.z; }
	void SetColumnZ(const cS3DVector3 &v) { row[0].z = v.x; row[1].z = v.y; row[2].z = v.z; }
	void SetIdentity()
	{
		SetColumnX(cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumnY(cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumnZ(cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	static void Swap(float &a, float &b) { float t = a; a = b; b = t; }
	void Transpose()
	{
		Swap(row[0].y, row[1].x);
		Swap(row[0].z, row[2].x);
		Swap(row[1].z, row[2].y);
	}
};
struct cS3DTransform
{
	uint8_t serial;           // +0x00, change counter
	uint8_t flags;            // +0x01: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3 rotation;     // +0x04
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	void SetIdentity()
	{
		if (flags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position = cS3DVector3(0.0f, 0.0f, 0.0f);
			flags = 0;
			serial++;
		}
	}
	void SetRotation(const cS3DMatrix3 &matrix)
	{
		rotation = matrix;
		flags |= 4;
		serial++;
	}
	void SetPosition(const cS3DVector3 &v)
	{
		position = v;
		flags |= 1;
		serial++;
	}
};
struct HELI_NODE                         // name is a guess
{
	HELI_NODE *next;                     // +0x00
	HELI_NODE *drawNext;                 // +0x04
	char pad_0x08[0x10];
	cS3DVector3 offset;                  // +0x18
	cS3DTransform transform;             // +0x24
	cS3DTransform worldTransform;        // +0x5c
};
struct HELI_TUNING                       // name is a guess
{
	char pad_0x00[0x0c];
	float maximumRoll;                   // +0x0c
	float field_0x10;
	float maximumPitch;                  // +0x14
	float field_0x18;
	float maximumPitchRate;              // +0x1c
	float maximumYawRate;                // +0x20
	float maximumRollRate;               // +0x24
	char pad_0x28[0x40 - 0x28];
	float field_0x40;
	char pad_0x44[0x4c - 0x44];
	float field_0x4c;
	char pad_0x50[0x5c - 0x50];
	float field_0x5c;
	float power;                         // +0x60
	char pad_0x64[0x70 - 0x64];
	float drag;                          // +0x70
	float rollScale;                     // +0x74
	float yawScale;                      // +0x78
};
struct HELI_DATA
{
	HELI_TUNING *tuning;                 // +0x00
	int mode;                            // +0x04
	uint32_t flags;                      // +0x08
	int field_0x0c;
	float lastX, lastZ;                  // +0x10
	float cellX, cellZ;                  // +0x18
	cS3DTransform bodyTransform;         // +0x20
	cS3DTransform rotorTransform;        // +0x58
	HELI_NODE *nodes[10];                // +0x90
	char pad_0xb8[0xc0 - 0xb8];
	float field_0xc0;
	float field_0xc4;
	float field_0xc8;
	float field_0xcc;
	cS3DVector3 velocity;                // +0xd0
	float field_0xdc;
	float field_0xe0;
	cS3DVector3 acceleration;            // +0xe4
	cS3DVector3 heading;                 // +0xf0
	float pitch;                         // +0xfc, tenths of a degree
	float field_0x100;
	float field_0x104;
	float field_0x108;
	float field_0x10c;
	float field_0x110;
	float field_0x114;
	float field_0x118;
	float field_0x11c;
	float field_0x120;
	int field_0x124;
	int field_0x128;
	char pad_0x12c[0x138 - 0x12c];
	int field_0x138;
	int field_0x13c;
	int field_0x140;
	int field_0x144;
	int field_0x148;
	int field_0x14c;
	int field_0x150;
	int field_0x154;
	char pad_0x158[0x1a8 - 0x158];
	int field_0x1a8;
	int field_0x1ac;
	int field_0x1b0;
	int field_0x1b4;
	int field_0x1b8;
	int field_0x1bc;
	float field_0x1c0;
	int field_0x1c4;
	int field_0x1c8;
};
struct HELI_CONTROL                      // name is a guess
{
	float roll;                          // +0x00
	float pitch;                         // +0x04
	float lift;                          // +0x08
	float yaw;                           // +0x0c
	cS3DVector3 rotorAxis;               // +0x10
	cS3DVector3 field_0x1c;
	int field_0x28;
	int field_0x2c;
	float field_0x30;
	cS3DVector3 field_0x34;
	HELI_CONTROL();                      // 0x534670
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cSC4Helicopter
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3)
	SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb)
	SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT4(0x10) SLOT4(0x11)
	SLOT(0x120) SLOT(0x124) SLOT(0x128)
	virtual void SetTransform(const cS3DTransform &transform);        // +0x12c
	char pad_0x04[0x40 - 0x4];
	cS3DVector3 position;                                              // +0x40
	char pad_0x4c[0x254 - 0x4c];
	HELI_DATA *heliData;                                               // +0x254
	HELI_CONTROL *control;                                             // +0x258

	void SetState(int state);                                          // 0x533DC0
	void BuildRotation(cS3DMatrix3 &matrix, float pitch, float yaw, float roll);   // 0x534D80
	void PhysicsInit(HELI_DATA *data, const cS3DVector3 &start);
	float IntegrateRate(float force, float mass, float rate, float seconds, float drag);    // 0x533D50
	void GetWind(HELI_DATA *data, cS3DVector3 *wind);                  // 0x536650
	void YawPitchRollSlideReal(HELI_DATA *state, float seconds);
	__forceinline void UpdateRotation(HELI_DATA *state, HELI_TUNING *limits)
	{
		{
			cS3DMatrix3 axes;
			BuildRotation(axes, state->pitch * 0.0017453292f, state->field_0x10c * 0.0017453292f, state->field_0x104 * 0.0017453292f);
			axes.Transpose();    // the axes of the body are the columns of the rotation
			state->nodes[1]->transform.SetRotation(axes);
		}
		{
			cS3DMatrix3 axes;
			BuildRotation(axes, state->pitch * 0.0017453292f, (state->field_0x10c * 0.0017453292f) * limits->yawScale, (state->field_0x104 * 0.0017453292f) * limits->rollScale);
			axes.Transpose();
			heliData->nodes[1]->worldTransform.SetRotation(axes);
		}
	}
};
inline float TenthsToRadians(float angle) { return (float)(angle * 0.00174532925f); }
__forceinline float Clamp(float value, float low, float high)
{
	if (value < low)
		return low;
	if (value > high)
		return high;
	return value;
}
__forceinline bool IsNaN(const float &value)
{
	union { float number; unsigned int bits; } copy;
	copy.number = value;
	return (copy.bits & 0x7f800000) == 0x7f800000 && (copy.bits & 0x7fffff) != 0;
}

#pragma code_seg(".text$00533D50")
// One step of a rate under a force with quadratic drag (Heun).
float cSC4Helicopter::IntegrateRate(float force, float mass, float rate, float seconds, float drag)
{
	float t = (rate > 0.0f) ? -(rate * rate * drag) : (rate * rate * drag);
	float k = 1.0f / mass; float x = (t + force) * k * seconds + rate;
	float w = (x > 0.0f) ? -(x * x * drag) : (x * x * drag);
	float r = ((t + w) * 0.5f + force) * k * seconds + rate; return r;
}
#pragma code_seg()
#pragma code_seg(".text$00534D80")
// Body from the integrated source (GM1709_00534D80_MU.cpp). It has to be visible: the caller below keeps edx and
// the matrix elements across the call. Angles in radians; row-vector convention.
void cSC4Helicopter::BuildRotation(cS3DMatrix3 &m, float pitch, float yaw, float roll)
{
	float sinPitch = (float)sin(pitch), cosPitch = (float)cos(pitch);
	float sinYaw = (float)sin(yaw), cosYaw = (float)cos(yaw);
	float sinRoll = (float)sin(roll), cosRoll = (float)cos(roll);
	m.row[0].x = cosRoll * cosPitch + sinRoll * sinYaw * sinPitch;
	m.row[0].y = sinRoll * cosYaw;
	m.row[0].z = sinRoll * sinYaw * cosPitch - cosRoll * sinPitch;
	float cosRollSinYaw = cosRoll * sinYaw;
	m.row[1].x = cosRollSinYaw * sinPitch - sinRoll * cosPitch;
	m.row[1].y = cosRoll * cosYaw;
	m.row[1].z = sinRoll * sinPitch + cosRollSinYaw * cosPitch;
	m.row[2].x = cosYaw * sinPitch;
	m.row[2].y = -sinYaw;
	m.row[2].z = cosYaw * cosPitch;
}
#pragma code_seg()
#pragma code_seg(".text$00535D80")
void cSC4Helicopter::PhysicsInit(HELI_DATA *data, const cS3DVector3 &start)
{
	float scale = gRotorOffsetScale * 3.3333333f;
	HELI_TUNING *tuning = data->tuning;
	data->nodes[1]->offset = start * scale;
	data->nodes[1]->transform.SetIdentity();
	data->nodes[0]->offset = start;
	data->nodes[0]->transform.SetIdentity();
	data->nodes[6]->transform.SetIdentity();
	data->nodes[7]->transform.SetIdentity();
	data->nodes[8]->offset = start;
	data->nodes[8]->transform.SetIdentity();
	data->nodes[2]->offset = start;
	data->nodes[2]->transform.SetIdentity();
	data->nodes[3]->offset = start;
	data->bodyTransform.SetIdentity();
	data->nodes[9]->offset = start;
	data->nodes[4]->offset = start;
	data->rotorTransform.SetIdentity();
	data->nodes[5]->offset = data->nodes[3]->offset;
	data->nodes[1]->next = data->nodes[3];
	data->nodes[3]->next = data->nodes[4];
	data->nodes[4]->next = data->nodes[5];
	data->nodes[5]->next = data->nodes[2];
	data->nodes[2]->next = data->nodes[6];
	data->nodes[6]->next = data->nodes[7];
	data->nodes[7]->next = data->nodes[0];
	data->nodes[0]->next = data->nodes[8];
	data->nodes[8]->next = data->nodes[9];
	data->nodes[9]->next = 0;
	data->nodes[1]->drawNext = data->nodes[3];
	data->nodes[3]->drawNext = data->nodes[4];
	data->nodes[4]->drawNext = data->nodes[5];
	data->nodes[5]->drawNext = data->nodes[2];
	data->nodes[2]->drawNext = data->nodes[6];
	data->nodes[6]->drawNext = data->nodes[7];
	data->nodes[7]->drawNext = data->nodes[0];
	data->nodes[0]->drawNext = data->nodes[8];
	data->nodes[8]->drawNext = data->nodes[9];
	data->nodes[9]->drawNext = 0;
	data->lastX = data->cellX = static_cast<short>(start.x);
	data->lastZ = data->cellZ = static_cast<short>(start.z);
	data->heading[0] = 0.0f;
	data->heading[1] = 0.0f;
	data->heading[2] = 1.0f;
	SetState(0);
	data->field_0x1a8 = 0;
	data->field_0x10c = 0.0f;
	data->field_0x148 = 0;
	data->field_0x120 = 0.0f;
	data->field_0x128 = 0;
	data->field_0x144 = 1;
	data->field_0xc8 = tuning->field_0x5c;
	data->field_0xdc = tuning->field_0x5c;
	data->pitch = 0.0f;
	data->field_0x104 = 0.0f;
	data->field_0x108 = 0.0f;
	data->field_0x100 = 0.0f;
	data->field_0x14c = 0;
	data->field_0x13c = 1;
	data->field_0xc0 = tuning->field_0x4c;
	data->field_0x1c0 = tuning->field_0x40;
	data->field_0x1c4 = 0;
	data->field_0xc4 = 0.0f;
	data->field_0x140 = 0;
	data->field_0x138 = 0;
	data->field_0x0c = 0;
	data->field_0x1b4 = 0;
	data->field_0x1b8 = 0;
	data->field_0x1bc = 0;
	data->field_0x1a8 = 0x11;
	data->field_0x1ac = 1;
	data->field_0x1b0 = 1;
	data->flags |= 3;
	data->velocity = cS3DVector3(0.0f, 0.0f, 0.0f);
	data->acceleration = cS3DVector3(0.0f, 0.0f, 0.0f);
	data->field_0xcc = 0.0f;
	data->field_0xe0 = 0.0f;
	data->field_0x124 = 0;
	data->field_0x150 = 0;
	data->field_0x154 = 0;
	data->field_0x1c8 = 0;
	{
		cS3DMatrix3 matrix;
		BuildRotation(matrix, TenthsToRadians(data->pitch), TenthsToRadians(data->field_0x10c), TenthsToRadians(data->field_0x104));
		matrix.Transpose();
		data->nodes[1]->transform.SetRotation(matrix);
		heliData->nodes[1]->transform.SetPosition(position);
	}
	{
		cS3DMatrix3 matrix;
		BuildRotation(matrix, TenthsToRadians(data->pitch), TenthsToRadians(data->field_0x10c) * tuning->yawScale,
		              TenthsToRadians(data->field_0x104) * tuning->rollScale);
		matrix.Transpose();
		heliData->nodes[1]->worldTransform.SetRotation(matrix);
		heliData->nodes[1]->worldTransform.SetPosition(position);
	}
	SetTransform(heliData->nodes[1]->worldTransform);
	if (!control)
	{
		control = new HELI_CONTROL;
		control->roll = 0.0f;
		control->pitch = 0.0f;
		control->lift = 0.0f;
		control->yaw = 0.0f;
		control->field_0x28 = 0;
		control->field_0x2c = 0;
		control->field_0x30 = 0.0f;
	}
}
#pragma code_seg()
#pragma code_seg(".text$00538860")
void cSC4Helicopter::YawPitchRollSlideReal(HELI_DATA *state, float seconds)
{
	HELI_TUNING *limits = state->tuning;
	cS3DVector3 wind;
	float slowness = 0.0f;
	if (fabsf(state->field_0xcc) < 160.0f)
		slowness = (160.0f - fabsf(state->field_0xcc)) * 0.00625f;
	int mode = state->mode;
	if (mode == 5 || mode == 6)
		return;
	if (mode == 0)
	{
		state->field_0x10c = 0.0f;
		state->field_0x104 = 0.0f;
		state->field_0x120 = 0.0f;
		state->field_0x108 = 0.0f;
		state->field_0x110 = 0.0f;
		state->field_0x11c = 0.0f;
		state->field_0x118 = 0.0f;
		UpdateRotation(state, limits);
	}
	else
	{
		control->rotorAxis.x = -control->roll;
		control->rotorAxis.z = -control->pitch;
		control->rotorAxis.y = 250.0f;
		if (control->rotorAxis.Length() > 0.0f)
			control->rotorAxis.Normalize();
		GetWind(state, &wind);
		// x turns the pitch, z the roll
		// The sums run in steps and both quarters are computed before they are added, as in the binary.
		cS3DVector3 force(0.0f, 0.0f, 0.0f);
		force.x = (state->field_0x10c * 0.0011111111f) * limits->power * -16.0f;
		force.x += control->rotorAxis.z * limits->power * 24.0f;
		force.x += wind.x;
		force.z = (state->field_0x104 * 0.0011111111f) * limits->power * -14.0f;
		force.z += control->rotorAxis.x * limits->power * 24.0f;
		force.z += wind.z;
		// each force also turns the other axis a little
		cS3DVector3 coupling = force * 0.25f;
		float pitchForce = force.x + coupling.z;
		float rollForce = force.z + coupling.x;
		if (pitchForce != 0.0f)
		{
			float rate = IntegrateRate(pitchForce, state->field_0xdc, state->acceleration.x, seconds, limits->drag * 0.025f);
			if (!IsNaN(rate))
				state->acceleration.x = rate;
			state->acceleration.x = Clamp(state->acceleration.x, -limits->maximumPitchRate, limits->maximumPitchRate);
			state->field_0x10c += state->acceleration.x * seconds;
		}
		else
		{
			state->acceleration.x = 0.0f;
		}
		state->field_0x10c += gPitchDisturbance * 0.5f;
		if (rollForce != 0.0f)
		{
			float rate = IntegrateRate(rollForce, state->field_0xdc, state->acceleration.z, seconds, limits->drag * 0.009f);
			if (!IsNaN(rate))
				state->acceleration.z = rate;
			state->acceleration.z = Clamp(state->acceleration.z, -limits->maximumRollRate, limits->maximumRollRate);
			state->field_0x104 += state->acceleration.z * seconds;
		}
		else
		{
			state->acceleration.z = 0.0f;
		}
		state->field_0x104 += gRollDisturbance * 0.5f;
		float yawControl = control->yaw * 0.01f;
		float yawForce = ((yawControl * yawControl * yawControl * 50.0f) * slowness) * limits->power + wind.y - state->field_0x104 * control->field_0x30;
		slowness = Clamp(slowness, 0.0f, 1.0f);
		float rate = IntegrateRate(yawForce, state->field_0xdc, state->acceleration.y, seconds, ((1.0f - slowness) * 0.01f + 0.004f) * limits->drag);
		if (!IsNaN(rate))
			state->acceleration.y = rate;
		state->acceleration.y = Clamp(state->acceleration.y, -limits->maximumYawRate, limits->maximumYawRate);
		state->pitch += state->acceleration.y * seconds;
		state->pitch += gYawDisturbance * 0.5f;
		if (state->pitch > 3600.0f)
			state->pitch -= 3600.0f;
		else if (state->pitch < 0.0f)
			state->pitch += 3600.0f;
		if (state->field_0x10c > 890.0f)
			state->field_0x10c = 890.0f;
		else if (state->field_0x10c < -890.0f)
			state->field_0x10c = -890.0f;
		state->field_0x10c = Clamp(state->field_0x10c, -limits->maximumPitch, limits->maximumPitch);
		if (state->field_0x104 > 890.0f)
			state->field_0x104 = 890.0f;
		else if (state->field_0x104 < -890.0f)
			state->field_0x104 = -890.0f;
		state->field_0x104 = Clamp(state->field_0x104, -limits->maximumRoll, limits->maximumRoll);
		state->field_0x110 = state->field_0x10c;
		state->field_0x11c = state->field_0x104;
		UpdateRotation(state, limits);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4Helicopter/GM1709_00534D80_MU.cpp
// merge-vas: 00535D80
// submitted: alfrothull; model claude-opus-5-6
// merge-vas: 00533D50 00538860

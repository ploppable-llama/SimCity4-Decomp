//@@block 00538860
// cSC4Helicopter::YawPitchRollSlideReal: one step of the flight model: turns the controls and the wind into turn rates and
// angles, then writes the rotation of the body and of the camera frame.
#include <math.h>
#pragma intrinsic(fabs, sqrt, sin, cos)

// codegen-only: __forceinline on Normalize, Clamp, IsNaN and UpdateRotation; each tested alone as a plain (inline) function, cl leaves
// a call, the binary expands all four here

extern float DAT_00b22898;          // fill value of an unset vector component
extern const float DAT_00b09b34;    // 1.0f
extern float DAT_00b22848;          // disturbance of the pitch
extern float DAT_00b22870;          // disturbance of the roll
extern float DAT_00b22820;          // disturbance of the yaw

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22898), y(DAT_00b22898), z(DAT_00b22898) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
	__forceinline void Normalize() { *this *= DAT_00b09b34 / Length(); }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DMatrix3() {}
	cS3DVector3 Column(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetRow(int i, float x, float y, float z) { rows[i].x = x; rows[i].y = y; rows[i].z = z; }
};
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;      // 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3 rotation;           // +0x04
	cS3DVector3 position;           // +0x28
	float scale;                    // +0x34
	// the axes of the body are the columns of the rotation
	void SetAxes(const cS3DMatrix3 &axes)
	{
		rotation.SetRow(0, axes.rows[0].x, axes.rows[1].x, axes.rows[2].x);
		rotation.SetRow(1, axes.rows[0].y, axes.rows[1].y, axes.rows[2].y);
		rotation.SetRow(2, axes.rows[0].z, axes.rows[1].z, axes.rows[2].z);
		changeFlags |= 4;
		changeCount++;
	}
};

struct cHelicopterPlace
{
	char pad_0x00[0x24];
	cS3DTransform body;             // +0x24
	cS3DTransform cameraFrame;      // +0x5c
};
struct cHelicopterLimits
{
	char pad_0x00[0x0c];
	float maximumRoll;              // +0x0c
	float field_0x10;
	float maximumPitch;             // +0x14
	float field_0x18;
	float maximumPitchRate;         // +0x1c
	float maximumYawRate;           // +0x20
	float maximumRollRate;          // +0x24
	char pad_0x28[0x60 - 0x28];
	float power;                    // +0x60
	char pad_0x64[0x70 - 0x64];
	float drag;                     // +0x70
	float cameraRoll;               // +0x74
	float cameraPitch;              // +0x78
};
struct cHelicopterBody
{
	cHelicopterLimits *limits;      // +0x00
	int mode;                       // +0x04
	char pad_0x08[0x94 - 8];
	cHelicopterPlace *place;        // +0x94
	char pad_0x98[0xcc - 0x98];
	float field_0xcc;
	char pad_0xd0[0xdc - 0xd0];
	float mass;                     // +0xdc
	float field_0xe0;
	float pitchRate;                // +0xe4
	float yawRate;                  // +0xe8
	float rollRate;                 // +0xec
	char pad_0xf0[0xfc - 0xf0];
	float yaw;                      // +0xfc, all angles in tenths of a degree
	float field_0x100;
	float roll;                     // +0x104
	float field_0x108;
	float pitch;                    // +0x10c
	float field_0x110;
	float field_0x114;
	float field_0x118;
	float field_0x11c;
	float field_0x120;
};
struct cHelicopterControls
{
	float roll;                     // +0x00
	float pitch;                    // +0x04
	float lift;                     // +0x08
	float yaw;                      // +0x0c
	cS3DVector3 rotorAxis;          // +0x10
	char pad_0x1c[0x30 - 0x1c];
	float field_0x30;
};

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

class cSC4Helicopter
{
public:
	void YawPitchRollSlideReal(cHelicopterBody *state, float seconds);
	void GetWind(cHelicopterBody *state, cS3DVector3 *wind);    // 0x00536650
	float IntegrateRate(float force, float mass, float rate, float seconds, float drag);    // 0x00533D50
	void GetAxes(cS3DMatrix3 *axes, float yaw, float pitch, float roll);                    // 0x00534D80
	__forceinline void UpdateRotation(cHelicopterBody *state, cHelicopterLimits *limits)
	{
		{
			cS3DMatrix3 axes;
			GetAxes(&axes, state->yaw * 0.0017453292f, state->pitch * 0.0017453292f, state->roll * 0.0017453292f);
			state->place->body.SetAxes(axes);
		}
		{
			cS3DMatrix3 axes;
			GetAxes(&axes, state->yaw * 0.0017453292f, (state->pitch * 0.0017453292f) * limits->cameraPitch, (state->roll * 0.0017453292f) * limits->cameraRoll);
			body->place->cameraFrame.SetAxes(axes);
		}
	}

	char pad_0x000[0x254];
	cHelicopterBody *body;          // +0x254
	cHelicopterControls *controls;  // +0x258
};

// The bodies of the two callees are visible: edx (the time step, later the flag 4) stays loaded across their calls.
// same code as the integrated 00533D50
#pragma code_seg(".text$00533D50")
__declspec(noinline) float cSC4Helicopter::IntegrateRate(float force, float mass, float rate, float seconds, float drag)
{
	float t = (rate > 0.0f) ? -(rate * rate * drag) : (rate * rate * drag);
	float k = 1.0f / mass;
	float x = (t + force) * k * seconds + rate;
	float w = (x > 0.0f) ? -(x * x * drag) : (x * x * drag);
	float r = ((t + w) * 0.5f + force) * k * seconds + rate;
	return r;
}
// same code as the integrated 00534D80
#pragma code_seg(".text$00534D80")
__declspec(noinline) void cSC4Helicopter::GetAxes(cS3DMatrix3 *axes, float yaw, float pitch, float roll)
{
	float *m = &axes->rows[0].x;
	float sa = (float)sin(yaw), ca = (float)cos(yaw), sb = (float)sin(pitch), cb = (float)cos(pitch), sc = (float)sin(roll), cc = (float)cos(roll);
	m[0] = cc * ca + sc * sb * sa;
	m[1] = sc * cb;
	m[2] = sc * sb * ca - cc * sa;
	float ccsb = cc * sb;
	m[3] = ccsb * sa - sc * ca;
	m[4] = cc * cb;
	m[5] = sc * sa + ccsb * ca;
	m[6] = cb * sa;
	m[7] = -sb;
	m[8] = cb * ca;
}
#pragma code_seg(".text$00538860")
void cSC4Helicopter::YawPitchRollSlideReal(cHelicopterBody *state, float seconds)
{
	cHelicopterLimits *limits = state->limits;
	cS3DVector3 wind;
	float slowness = 0.0f;
	float speed = fabsf(state->field_0xcc);
	if (speed < 160.0f)
		slowness = (160.0f - speed) * 0.00625f;
	int mode = state->mode;
	if (mode == 5 || mode == 6)
		return;
	if (mode == 0)
	{
		state->pitch = 0.0f;
		state->roll = 0.0f;
		state->field_0x120 = 0.0f;
		state->field_0x108 = 0.0f;
		state->field_0x110 = 0.0f;
		state->field_0x11c = 0.0f;
		state->field_0x118 = 0.0f;
		UpdateRotation(state, limits);
	}
	else
	{
		controls->rotorAxis.x = -controls->roll;
		controls->rotorAxis.z = -controls->pitch;
		controls->rotorAxis.y = 250.0f;
		if (controls->rotorAxis.Length() > 0.0f)
			controls->rotorAxis.Normalize();
		GetWind(state, &wind);
		// x turns the pitch, z the roll
		// The sums run in steps and both quarters are computed before they are added, as in the binary.
		cS3DVector3 force(0.0f, 0.0f, 0.0f);
		force.x = (state->pitch * 0.0011111111f) * limits->power * -16.0f;
		force.x += controls->rotorAxis.z * limits->power * 24.0f;
		force.x += wind.x;
		force.z = (state->roll * 0.0011111111f) * limits->power * -14.0f;
		force.z += controls->rotorAxis.x * limits->power * 24.0f;
		force.z += wind.z;
		// each force also turns the other axis a little
		cS3DVector3 coupling = force * 0.25f;
		float pitchForce = force.x + coupling.z;
		float rollForce = force.z + coupling.x;
		if (pitchForce != 0.0f)
		{
			float rate = IntegrateRate(pitchForce, state->mass, state->pitchRate, seconds, limits->drag * 0.025f);
			if (!IsNaN(rate))
				state->pitchRate = rate;
			state->pitchRate = Clamp(state->pitchRate, -limits->maximumPitchRate, limits->maximumPitchRate);
			state->pitch += state->pitchRate * seconds;
		}
		else
		{
			state->pitchRate = 0.0f;
		}
		state->pitch += DAT_00b22848 * 0.5f;
		if (rollForce != 0.0f)
		{
			float rate = IntegrateRate(rollForce, state->mass, state->rollRate, seconds, limits->drag * 0.009f);
			if (!IsNaN(rate))
				state->rollRate = rate;
			state->rollRate = Clamp(state->rollRate, -limits->maximumRollRate, limits->maximumRollRate);
			state->roll += state->rollRate * seconds;
		}
		else
		{
			state->rollRate = 0.0f;
		}
		state->roll += DAT_00b22870 * 0.5f;
		float yawControl = controls->yaw * 0.01f;
		float yawForce = ((yawControl * yawControl * yawControl * 50.0f) * slowness) * limits->power + wind.y - state->roll * controls->field_0x30;
		slowness = Clamp(slowness, 0.0f, 1.0f);
		float rate = IntegrateRate(yawForce, state->mass, state->yawRate, seconds, ((1.0f - slowness) * 0.01f + 0.004f) * limits->drag);
		if (!IsNaN(rate))
			state->yawRate = rate;
		state->yawRate = Clamp(state->yawRate, -limits->maximumYawRate, limits->maximumYawRate);
		state->yaw += state->yawRate * seconds;
		state->yaw += DAT_00b22820 * 0.5f;
		if (state->yaw > 3600.0f)
			state->yaw -= 3600.0f;
		else if (state->yaw < 0.0f)
			state->yaw += 3600.0f;
		if (state->pitch > 890.0f)
			state->pitch = 890.0f;
		else if (state->pitch < -890.0f)
			state->pitch = -890.0f;
		state->pitch = Clamp(state->pitch, -limits->maximumPitch, limits->maximumPitch);
		if (state->roll > 890.0f)
			state->roll = 890.0f;
		else if (state->roll < -890.0f)
			state->roll = -890.0f;
		state->roll = Clamp(state->roll, -limits->maximumRoll, limits->maximumRoll);
		state->field_0x110 = state->pitch;
		state->field_0x11c = state->roll;
		UpdateRotation(state, limits);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00538860
// needs-merge-with: src/game/cSC4Helicopter/GM1703_00533D50U.cpp src/game/cSC4Helicopter/GM1709_00534D80_MU.cpp

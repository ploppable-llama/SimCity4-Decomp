// cSC4Airplane::UpdateOrientation: turns the controls into pitch, roll and heading angles, each limited by its rate, and builds the
// rotation of the transform from them; returns the new forward direction.
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
extern const float DAT_00b098f4;    // 1.0f
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Normalize() { float factor = DAT_00b098f4 / Length(); x *= factor; y *= factor; z *= factor; }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float f) { return cS3DVector3(v.x * f, v.y * f, v.z * f); }
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline cS3DVector3 Normalized(const cS3DVector3 &v) { return v * (DAT_00b098f4 / v.Length()); }
inline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
// codegen-only: the __forceinline marks here and in cS3DTransform; the binary expands these functions, and each one alone as a plain
// member stays a call (rel 0.54 to 0.86 instead of 0.017).
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; }
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = q.y * q.y * 2.0f;
		float xx = q.x * q.x * 2.0f;
		float zz = q.z * q.z * 2.0f;
		rows[2][2] = 1.0f - xx - yy;
		rows[1][1] = 1.0f - xx - zz;
		rows[0][0] = 1.0f - yy - zz;
		float xz = 2.0f * (q.z * q.x);
		float xy = 2.0f * (q.y * q.x);
		float xw = 2.0f * (q.x * w);
		float yz = 2.0f * (q.z * q.y);
		float yw = 2.0f * (q.y * w);
		float zw = 2.0f * (q.z * w);
		rows[0][1] = xy + zw;
		rows[0][2] = xz - yw;
		rows[1][0] = xy - zw;
		rows[1][2] = yz + xw;
		rows[2][0] = yw + xz;
		rows[2][1] = yz - xw;
	}
	__forceinline void SetAxisAngle(const cS3DVector3 &axis, float angle)
	{
		angle *= -0.5f;
		cS3DVector3 q = Normalized(axis);
		q *= sinf(angle);
		SetRotation(q, cosf(angle));
	}
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.rows[0][0] * v[0] + (a.rows[0][1] * v[1] + a.rows[0][2] * v[2]),
		a.rows[1][0] * v[0] + (a.rows[1][1] * v[1] + a.rows[1][2] * v[2]),
		a.rows[2][0] * v[0] + (a.rows[2][1] * v[1] + a.rows[2][2] * v[2]));
}
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;       // 1 moved, 2 scaled, 4 rotated
	cS3DMatrix3 rotation;            // +0x04
	cS3DVector3 position;            // +0x28
	float scale;                     // +0x34
	__forceinline void SetRotation(const cS3DVector3 &axis, float angle) { rotation.SetAxisAngle(axis, angle); changeFlags |= 4; ++changeCount; }
	__forceinline void SetDirection(const cS3DVector3 &direction, const cS3DVector3 &up)
	{
		cS3DVector3 forward(direction);
		forward.Normalize();
		cS3DVector3 right;
		right = Cross(up, forward);
		right.Normalize();
		cS3DVector3 newUp(Cross(forward, right));
		rotation.SetColumn(0, right);
		rotation.SetColumn(1, newUp);
		rotation.SetColumn(2, forward);
		changeFlags |= 4;
		++changeCount;
	}
};
struct tFlightControls              // +0x04 and +0x08 named by their use here; 00501080 has them the other way round
{
	float pitchRate, rollRate, yawRate, throttle, lift, altitudeRate;
};
extern const cS3DVector3 DAT_00b098f8;    // up
extern const cS3DVector3 DAT_00b09904;    // forward
extern const cS3DVector3 DAT_00b09910;    // (1, 0, 0), axis of the pitch
extern const cS3DVector3 DAT_00b0991c;    // (0, 1, 0), axis of the heading
class cSC4Airplane
{
public:
	void UpdateOrientation(const cS3DVector3 *velocity, cS3DVector3 *direction, const tFlightControls *controls, cS3DTransform *transform, float dt);
private:
	char pad_0x000[0x1ec];
	int flightState;                 // +0x1ec
	char pad_0x1f0[0x240 - 0x1f0];
	float pitch, roll, heading;      // +0x240
	char pad_0x24c[8];
	float minSpeed;                  // +0x254
	char pad_0x258[4];
	float maxPitchRate, maxRollRate; // +0x25c
	char pad_0x264[0x274 - 0x264];
	float pitchGain, rollGain, headingGain;   // +0x274
};
#pragma code_seg(".text$004FE050")
void cSC4Airplane::UpdateOrientation(const cS3DVector3 *velocity, cS3DVector3 *direction, const tFlightControls *controls, cS3DTransform *transform, float dt)
{
	if (flightState > 1 || !(velocity->Length() < minSpeed))
		pitch += Clamp((controls->altitudeRate + controls->pitchRate) * pitchGain - pitch, -(dt * maxPitchRate), dt * maxPitchRate);
	if (flightState <= 1)
		roll = 0.0f;
	else
		roll += Clamp(rollGain * controls->rollRate - roll, -(dt * maxRollRate), dt * maxRollRate);
	float headingStep = headingGain * controls->yawRate * dt;
	heading += flightState <= 1 ? headingStep * 2.0f : headingStep;
	cS3DVector3 forward = DAT_00b09904;
	cS3DVector3 up = DAT_00b098f8;
	transform->SetRotation(DAT_00b09910, -pitch);
	forward = transform->rotation * forward;
	up = transform->rotation * up;
	transform->SetRotation(DAT_00b0991c, -heading);
	forward = transform->rotation * forward;
	up = transform->rotation * up;
	transform->SetRotation(forward, roll);
	up = transform->rotation * up;
	transform->SetDirection(forward, up);
	*direction = forward;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 004FE050

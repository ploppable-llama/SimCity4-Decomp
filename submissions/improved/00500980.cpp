#include <math.h>
#pragma intrinsic(sqrt, acos)
extern const float DAT_00b098f4;                      // 1.0f
extern const float DAT_00b09930;                      // the heading tolerance
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
	void Normalize()
	{
		float inv = DAT_00b098f4 / Length();
		x *= inv;
		y *= inv;
		z *= inv;
	}
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
inline void Approach(float &value, float target, float limit) { value += Clamp(target - value, -limit, limit); }
struct cSC4Airplane
{
	char pad_0x000[0x40];
	cS3DVector3 position;                             // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3 forward;                              // +0x58
	char pad_0x064[0x1f0 - 0x64];
	float pitchRate, yawRate, rollRate, throttle, lift, altitudeRate;   // +0x1f0
	char pad_0x208[0x234 - 0x208];
	cS3DVector3 velocity;                             // +0x234
	char pad_0x240[0x300 - 0x240];
	float throttleAcceleration, minimumThrottle, maxYawAcceleration, climbAcceleration, diveAcceleration;   // +0x300
	float climbLift, diveLift, diveThrottle, maxDivePitch, maxAltitudeRate, maxRollAcceleration, stallAcceleration;   // +0x314
	void TaxiToPoint(const cS3DVector3 &point, float dt);   // the name is a guess
};
#pragma code_seg(".text$00500980")
void cSC4Airplane::TaxiToPoint(const cS3DVector3 &point, float dt)
{
	cS3DVector3 target = point - position;
	float distance = target.Length();
	target.y = 0.0f;
	target.Normalize();
	float speed = velocity.Length();
	cS3DVector3 heading(forward.x, 0.0f, forward.z);
	heading.Normalize();
	cS3DVector3 turn = Cross(target, heading);
	float angle = acosf(Clamp(heading.Dot(target), -1.0f, 1.0f));
	Approach(rollRate, Clamp(turn.y, -0.2f, 0.2f), dt * maxRollAcceleration);
	float cruise = distance * 0.02f - speed * 0.1f;
	float wanted = angle > DAT_00b09930 + DAT_00b09930 ? Clamp(speed * -0.002f, -0.1f, 0.0f) : Clamp(cruise, -0.2f, 0.03f);
	Approach(throttle, wanted, dt * throttleAcceleration);
	Approach(yawRate, 0.0f, dt * maxYawAcceleration);
	Approach(pitchRate, 0.0f, dt * climbAcceleration);
	Approach(lift, 0.0f, dt * climbLift);
	Approach(altitudeRate, 0.0f, dt * stallAcceleration);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00500980

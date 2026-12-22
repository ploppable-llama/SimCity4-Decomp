//@@block 0054AAE0
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
typedef unsigned int uint32_t;
extern const float g_one_b0a078;     // 0x00B0A078 (1.0f)
extern const float kNoInput;         // 0x00A952E0 (-1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline (here and below), because with plain inline cl leaves calls that the original does not have
	__forceinline float Length() const { return (float)sqrt(z * z + y * y + x * x); }
	__forceinline cS3DVector3 Normalized() const { float inv = g_one_b0a078 / Length(); return cS3DVector3(x * inv, y * inv, z * inv); }
	__forceinline cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	__forceinline cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	__forceinline cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	__forceinline cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	__forceinline cS3DVector3 operator/(float s) const { float inv = g_one_b0a078 / s; return cS3DVector3(x * inv, y * inv, z * inv); }
};
__forceinline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
struct cS3DMatrix3
{
	cS3DVector3 row0, row1, row2;
	__forceinline cS3DMatrix3(const cS3DVector3 &r0, const cS3DVector3 &r1, const cS3DVector3 &r2) : row0(r0), row1(r1), row2(r2) {}
	// v times this matrix
	__forceinline cS3DVector3 Combine(const cS3DVector3 &v) const
	{
		float outX = v.x * row0.x + v.y * row1.x + v.z * row2.x;
		float outY = v.x * row0.y + v.y * row1.y + v.z * row2.y;
		float outZ = v.x * row0.z + v.y * row1.z + v.z * row2.z;
		return cS3DVector3(outX, outY, outZ);
	}
	__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &o) const { return cS3DMatrix3(o.Combine(row0), o.Combine(row1), o.Combine(row2)); }
	__forceinline cS3DVector3 operator*(const cS3DVector3 &v) const { return cS3DVector3(Dot(row0, v), Dot(row1, v), Dot(row2, v)); }
};
// rotation by -angle about the axis, through the unit quaternion (x, y, z, w)
__forceinline cS3DMatrix3 AxisRotation(const cS3DVector3 &axis, float angle)
{
	angle *= -0.5f;
	cS3DVector3 q = axis.Normalized();
	float s = sin(angle);
	q.x *= s;
	q.y *= s;
	q.z *= s;
	float w = cos(angle);
	float yy = q.y * q.y * 2.0f;
	float xx = q.x * q.x * 2.0f;
	float zz = q.z * q.z * 2.0f;
	float m22 = 1.0f - xx - yy, m11 = 1.0f - xx - zz, m00 = 1.0f - yy - zz;
	float xz = q.z * q.x * 2.0f;
	float xy = q.y * q.x * 2.0f;
	float xw = q.x * w * 2.0f;
	float yz = q.z * q.y * 2.0f;
	float yw = q.y * w * 2.0f;
	float zw = q.z * w * 2.0f;
	float m01 = xy + zw, m02 = xz - yw, m10 = xy - zw, m12 = yz + xw, m20 = yw + xz, m21 = yz - xw;
	return cS3DMatrix3(cS3DVector3(m00, m01, m02), cS3DVector3(m10, m11, m12), cS3DVector3(m20, m21, m22));
}
struct cSteeringState
{
	char pad_0x00[0x38];
	cS3DVector3 direction;           // +0x38
	cS3DVector3 rearPosition;        // +0x44
	cS3DVector3 targetDirection;     // +0x50
	char pad_0x5c[0x7c - 0x5c];
	float forward;                   // +0x7c
	float backward;                  // +0x80
	float turnLeft;                  // +0x84
	float turnRight;                 // +0x88
	char pad_0x8c[0x228 - 0x8c];
	bool field_0x228;
};
struct cVehicleTuning { char pad_0x00[0x58]; float turnAngle; };                 // +0x58
struct cVehicleType { cVehicleTuning *GetTuning(); };                            // 0x46B4A0
struct cSoundLoops
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void Start(int loop);                                                // +0x14
	virtual void Stop(int loop);                                                 // +0x18
};
cSoundLoops *GetSoundLoops();                                                    // 0x602640
class cSC4DrivenVehicle                                                          // vtable 0xA9B9B8
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void SetPosition(const cS3DVector3 *position, const cS3DVector3 *direction);   // +0x40
	virtual float GetLength();                                                   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual cSteeringState *GetSteeringState();                                  // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual cVehicleType *GetVehicleType();                                      // +0x10c
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
	virtual void vfn_0x190(int, int);
	virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8();
	virtual bool TurnInPlace(uint32_t time);                                     // +0x1cc
	bool UpdateMotion(uint32_t time);                                            // 0x5603F0

	char pad_0x04[0x40 - 0x04];
	cS3DVector3 position;            // +0x40
	char pad_0x4c[0x58 - 0x4c];
	cS3DVector3 direction;           // +0x58
	char pad_0x64[0x1ec - 0x64];
	int field_0x1ec;
	char pad_0x1f0[0x264 - 0x1f0];
	cS3DVector3 frontPosition;       // +0x264
};
#pragma code_seg(".text$0054AAE0")
bool cSC4DrivenVehicle::TurnInPlace(uint32_t time)
{
	bool result = UpdateMotion(time);
	cSteeringState *state = GetSteeringState();
	if (!state)
		goto done;
	if (state->forward == kNoInput && state->backward == kNoInput)
	{
		if (state->forward != kNoInput && state->backward != kNoInput)
		{
			if (state->turnLeft != kNoInput)
				state->turnLeft = 0;
			if (state->turnRight != kNoInput)
				state->turnRight = 0;
		}
		else
		{
			if (field_0x1ec && !state->field_0x228)
				goto done;
			cVehicleType *type = GetVehicleType();
			cVehicleTuning *tuning;
			if (!type || (tuning = type->GetTuning()) == 0)
				return false;
			float angle = tuning->turnAngle;
			cS3DVector3 &heading = direction;
			cS3DVector3 right(-heading.z, 0.0f, heading.x);
			cS3DVector3 axis = Cross(right, heading);
			if (state->turnLeft != kNoInput)
			{
				angle *= state->turnLeft;
				state->turnLeft = 0;
			}
			else if (state->turnRight != kNoInput)
			{
				angle *= state->turnRight;
				state->turnRight = 0;
				angle *= -1.0f;
			}
			else
				goto stop;
			GetSoundLoops()->Start(0x13);
			cS3DMatrix3 identity(cS3DVector3(1.0f, 0.0f, 0.0f), cS3DVector3(0.0f, 1.0f, 0.0f), cS3DVector3(0.0f, 0.0f, 1.0f));
			heading = identity * AxisRotation(axis, angle) * heading;
			frontPosition = position + heading * GetLength() / 2.0f;
			state->rearPosition = position - heading * GetLength() / 2.0f;
			state->direction = heading;
			state->targetDirection = heading;
			SetPosition(&position, &heading);
			vfn_0x190(0, 1);
			return result;
		}
	}
stop:
	GetSoundLoops()->Stop(0x13);
done:
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0054AAE0

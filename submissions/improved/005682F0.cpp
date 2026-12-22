// cSC4Watercraft: turn the draw transform about the target heading, by an angle that follows the speed (member names inferred).
#include <math.h>
#pragma intrinsic(sqrt, sin, cos)
extern const float g_one_b0a18c;     // 0x00B0A18C (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	__forceinline cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
inline float Length(float x, float y, float z) { return (float)sqrt(x * x + (y * y + z * z)); }
struct Matrix3
{
	float m[9];
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = q.y * q.y + q.y * q.y;
		float xx = q.x * q.x + q.x * q.x;
		float zz = q.z * q.z + q.z * q.z;
		m[8] = 1.0f - xx - yy;
		m[4] = 1.0f - xx - zz;
		m[0] = 1.0f - yy - zz;
		float xz = q.z * q.x + q.z * q.x;
		float xy = q.y * q.x + q.y * q.x;
		float xw = q.x * w + q.x * w;
		float yz = q.z * q.y + q.z * q.y;
		float yw = q.y * w + q.y * w;
		float zw = q.z * w + q.z * w;
		m[1] = xy + zw;
		m[2] = xz - yw;
		m[3] = xy - zw;
		m[5] = yz + xw;
		m[6] = yw + xz;
		m[7] = yz - xw;
	}
};
struct cS3DTransform
{
	unsigned char serial;   // +0x0, change counter
	unsigned char flags;    // +0x1
	Matrix3 rotation;       // +0x4
	__forceinline void SetRotation(const cS3DVector3 &q, float w) { rotation.SetRotation(q, w); flags |= 4; ++serial; }
};
struct cSC4Watercraft
{
	char pad_0x0[0x2dc];
	float speed;                 // +0x2dc
	float field_0x2e0;
	char pad_0x2e4[0x30c - 0x2e4];
	cS3DVector3 targetHeading;   // +0x30c
	char pad_0x318[0x360 - 0x318];
	float field_0x360;
	char pad_0x364[0x390 - 0x364];
	float field_0x390;
	float maxLean;               // +0x394
	void ApplyLean(cS3DTransform *transform);
};
#pragma code_seg(".text$005682F0")
void cSC4Watercraft::ApplyLean(cS3DTransform *transform)
{
	if (speed > 0.0f)
	{
		float ratio = speed / field_0x360;
		float angle = ratio * field_0x390 * field_0x2e0;
		float high = maxLean;
		float low = -maxLean;
		if (angle < low)
			angle = low;
		else if (angle > high)
			angle = high;
		angle *= 0.5f;
		cS3DVector3 axis(targetHeading);
		axis *= g_one_b0a18c / Length(targetHeading.x, targetHeading.y, targetHeading.z);
		axis *= (float)sin(angle);
		transform->SetRotation(axis, (float)cos(angle));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005682F0

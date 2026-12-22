//@@block 00569940
// cSC4Watercraft: advance the craft along its turning circle (class shape inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt, fabs, sin, cos)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_zero_b22a80;          // 0x00B22A80
extern const float g_one_b0a18c;     // 0x00B0A18C (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(g_zero_b22a80), y(g_zero_b22a80), z(g_zero_b22a80) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline (here and below), because with plain inline cl leaves calls that the original does not have
	__forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	__forceinline cS3DVector3 Normalized() const { float inv = g_one_b0a18c / Length(); return cS3DVector3(x * inv, y * inv, z * inv); }
	__forceinline void Normalize() { *this *= g_one_b0a18c / Length(); }
	__forceinline cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	__forceinline cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	__forceinline cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	__forceinline cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
};
__forceinline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
struct cS3DTransform
{
	unsigned char serial;            // +0x00
	unsigned char flags;             // +0x01, 1 = translation set, 4 = rotation set
	char pad_0x02[2];
	float m[3][3];                   // +0x04
	cS3DVector3 translation;         // +0x28
	float scale;                     // +0x34
	__forceinline cS3DVector3 GetColumn(int column) const { return cS3DVector3(m[0][column], m[1][column], m[2][column]); }
	__forceinline void SetColumn(int column, const cS3DVector3 &v) { m[0][column] = v.x; m[1][column] = v.y; m[2][column] = v.z; }
	__forceinline void Reset()
	{
		if (flags)
		{
			m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
			m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
			m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
			scale = 1.0f;
			translation = cS3DVector3(0.0f, 0.0f, 0.0f);
			flags = 0;
			++serial;
		}
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 xAxis = GetColumn(0);
		cS3DVector3 zAxis = GetColumn(2);
		SetColumn(0, xAxis * c - zAxis * s);
		SetColumn(2, xAxis * s + zAxis * c);
		flags |= 4;
		++serial;
	}
	__forceinline cS3DVector3 Rotate(const cS3DVector3 &v) const
	{
		return cS3DVector3(v.x * m[0][0] + v.y * m[0][1] + v.z * m[0][2],
		                   v.x * m[1][0] + v.y * m[1][1] + v.z * m[1][2],
		                   v.x * m[2][0] + v.y * m[2][1] + v.z * m[2][2]) * scale;
	}
	__forceinline void SetTranslation(const cS3DVector3 &v) { translation = v; flags |= 1; ++serial; }
};
struct cISTETerrain { V16 V4 V4 V4 V1 virtual float GetSeaLevel(); };   // +0x74
extern cISTETerrain *g_b43cf4;
struct cSC4Watercraft
{
	char pad_0x000[0x2dc];
	float speed;                     // +0x2dc
	float steering;                  // +0x2e0, positive = left of the heading
	char pad_0x2e4[0x2f4 - 0x2e4];
	cS3DVector3 position;            // +0x2f4
	char pad_0x300[0x30c - 0x300];
	cS3DVector3 heading;             // +0x30c
	char pad_0x318[0x354 - 0x318];
	float turnRate;                  // +0x354
	char pad_0x358[4];
	float maxReverseSpeed;           // +0x35c
	float maxForwardSpeed;           // +0x360
	float maxReverseSteering;        // +0x364
	float maxForwardSteering;        // +0x368
	char pad_0x36c[4];
	float forwardTurnRadius;         // +0x370
	float reverseTurnRadius;         // +0x374
	void Steer(float dt, cS3DTransform *transform, cS3DVector3 *newPosition, cS3DTransform *rotation);
};
#pragma code_seg(".text$00569940")
void cSC4Watercraft::Steer(float dt, cS3DTransform *transform, cS3DVector3 *newPosition, cS3DTransform *rotation)
{
	cS3DVector3 up(0.0f, 1.0f, 0.0f);
	cS3DVector3 leftward = Cross(up, heading);
	cS3DVector3 rightward = Cross(heading, up);
	cS3DVector3 left = leftward.Normalized();
	cS3DVector3 right = rightward.Normalized();
	float arc = turnRate * speed * dt;
	float radius;
	if (speed > 0.0f)
		radius = ((1.0f - (float)fabs(steering) / maxForwardSteering) + (speed / maxForwardSpeed + 0.5f)) * forwardTurnRadius;
	else
		radius = ((1.0f - (float)fabs(steering) / (float)fabs(maxReverseSteering)) + ((float)fabs(speed) / (float)fabs(maxReverseSpeed) + 0.5f)) * reverseTurnRadius;
	cS3DVector3 center;
	if (steering > 0.0f)
		center = cS3DVector3(left.x * radius + position.x, g_b43cf4->GetSeaLevel(), left.z * radius + position.z);
	else
		center = cS3DVector3(right.x * radius + position.x, g_b43cf4->GetSeaLevel(), right.z * radius + position.z);
	cS3DVector3 spoke = position - center;
	spoke.Normalize();
	float angle = arc / radius;
	if (!(steering > 0.0f))
		angle = -angle;
	rotation->Reset();
	rotation->RotateY(angle);
	cS3DVector3 rotated = rotation->Rotate(spoke);
	rotated.Normalize();
	*newPosition = rotated * radius + center;
	if ((float)fabs(newPosition->z - center.z) > 1e-05)
		g_b43cf4->GetSeaLevel();     // the original drops the result
	cS3DVector3 step = *newPosition - position;
	transform->SetTranslation(step + position);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00569940

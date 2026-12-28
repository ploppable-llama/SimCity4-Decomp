// cSC4Tank: turns the turret and the gun models by the turret angle and the gun elevation (member names inferred).
#include <math.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos, sqrt)
extern const float DAT_00b0a078;     // numerator of the vector normalisation (1.0f)
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float LengthSquared() const { float sum = x * x; sum += z * z; sum += y * y; return sum; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Normalize() { *this *= DAT_00b0a078 / Length(); }
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// codegen-only: the __forceinline marks; the binary expands these functions. Each one alone as plain inline raises rel from
// 0.09 to between 0.14 and 0.87.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = 2.0f * (q.y * q.y);
		float xx = 2.0f * (q.x * q.x);
		float zz = 2.0f * (q.z * q.z);
		rows[2].z = 1.0f - xx - yy;
		rows[1].y = 1.0f - xx - zz;
		rows[0].x = 1.0f - yy - zz;
		float xz = q.z * q.x * 2.0f;
		float xy = q.y * q.x * 2.0f;
		float xw = q.x * w * 2.0f;
		float yz = q.z * q.y * 2.0f;
		float yw = q.y * w * 2.0f;
		float zw = q.z * w * 2.0f;
		rows[0].y = xy + zw;
		rows[0].z = xz - yw;
		rows[1].x = xy - zw;
		rows[1].z = yz + xw;
		rows[2].x = yw + xz;
		rows[2].y = yz - xw;
	}
	__forceinline void SetAxisAngle(const cS3DVector3 &axis, float angle)
	{
		angle *= -0.5f;
		cS3DVector3 q(axis); q.Normalize();
		q *= (float)sin(angle);
		SetRotation(q, (float)cos(angle));
	}
	void Rotate(const cS3DVector3 &axis, float angle);
};
__forceinline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	cS3DVector3 result;
	result[0] = Dot(a.rows[0], v);
	result[1] = Dot(a.rows[1], v);
	result[2] = Dot(a.rows[2], v);
	return result;
}
inline cS3DVector3 operator*(const cS3DVector3 &v, const cS3DMatrix3 &a)
{
	return cS3DVector3(v.x * a.rows[0][0] + v.y * a.rows[1][0] + v.z * a.rows[2][0],
		v.x * a.rows[0][1] + v.y * a.rows[1][1] + v.z * a.rows[2][1],
		v.x * a.rows[0][2] + v.y * a.rows[1][2] + v.z * a.rows[2][2]);
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(a.rows[0] * b, a.rows[1] * b, a.rows[2] * b);
}
__forceinline void cS3DMatrix3::Rotate(const cS3DVector3 &axis, float angle)
{
	cS3DMatrix3 rotation;
	rotation.SetAxisAngle(axis, angle);
	*this = *this * rotation;
}
class cISC4DirectedModel                               // the turret and the gun; only slot 2 is known here
{
public:
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void SetDirection(const cS3DVector3 &direction, const cS3DVector3 &up);   // +0x08
};
class cTankGunEffect
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void Update();                               // +0x14
};
#define SLOTS8(n) virtual void s##n##0(); virtual void s##n##1(); virtual void s##n##2(); virtual void s##n##3(); \
	virtual void s##n##4(); virtual void s##n##5(); virtual void s##n##6(); virtual void s##n##7();
#define SLOTS64(n) SLOTS8(n##0) SLOTS8(n##1) SLOTS8(n##2) SLOTS8(n##3) SLOTS8(n##4) SLOTS8(n##5) SLOTS8(n##6) SLOTS8(n##7)
class cSC4Tank
{
public:
	SLOTS64(1) SLOTS64(2) SLOTS64(3) virtual void vfn_0x300(); virtual void vfn_0x304();
	virtual void vfn_0x308();
	virtual void vfn_0x30c(); virtual void vfn_0x310();
	virtual void vfn_0x314();
	bool DoAnimationTick(uint32_t tick, float elapsed);               // 0x0055BA20
	bool Tick(uint32_t tick, float elapsed);

	char pad_0x004[0x58 - 0x04];
	cS3DVector3 direction;                               // +0x58
	char pad_0x064[0x340 - 0x64];
	bool isDriven;                                       // +0x340
	char pad_0x341[0x34c - 0x341];
	float turretAngle;                                   // +0x34c
	float gunElevation;                                  // +0x350
	char pad_0x354[0x35c - 0x354];
	cRZAutoRefCount<cISC4DirectedModel> turret;                          // +0x35c
	cRZAutoRefCount<cISC4DirectedModel> gun;                             // +0x360
	char pad_0x364[4];
	cTankGunEffect gunEffect;                            // +0x368
};
#pragma code_seg(".text$0054B7C0")
bool cSC4Tank::Tick(uint32_t tick, float elapsed)
{
	DoAnimationTick(tick, elapsed);
	if (isDriven && turret && gun)
	{
		cS3DVector3 side(-direction.z, 0.0f, direction.x);
		cS3DVector3 up;
		up = Cross(side, direction);
		cS3DMatrix3 turretRotation;
		cS3DVector3 turretDirection(direction);
		turretRotation.SetIdentity();
		turretRotation.Rotate(up, turretAngle);
		turretRotation.Rotate(side, gunElevation * 0.5f);
		turretDirection = turretRotation * turretDirection;
		turret->SetDirection(turretDirection, up);

		cS3DVector3 gunDirection(direction);
		cS3DMatrix3 gunRotation;
		gunRotation.SetIdentity();
		gunRotation.Rotate(up, turretAngle);
		gunRotation.Rotate(side, gunElevation);
		gunDirection = gunRotation * gunDirection;
		gun->SetDirection(gunDirection, up);
	}
	gunEffect.Update();
	vfn_0x308();
	vfn_0x314();
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0054B7C0

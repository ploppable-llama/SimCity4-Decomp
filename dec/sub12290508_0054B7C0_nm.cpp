// cSC4Tank: turns the turret and the gun models by the turret angle and the gun elevation (member names inferred).
#include <math.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos, sqrt)
extern const float DAT_00b0a078;     // numerator of the vector normalisation (1.0f)
#define SLOTS8(n) virtual void s##n##0(); virtual void s##n##1(); virtual void s##n##2(); virtual void s##n##3(); \
	virtual void s##n##4(); virtual void s##n##5(); virtual void s##n##6(); virtual void s##n##7();
#define SLOTS64(n) SLOTS8(n##0) SLOTS8(n##1) SLOTS8(n##2) SLOTS8(n##3) SLOTS8(n##4) SLOTS8(n##5) SLOTS8(n##6) SLOTS8(n##7)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o[0]), y(o[1]), z(o[2]) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float LengthSquared() const { return (x * x + z * z) + y * y; }
	float Length() const { return sqrtf(LengthSquared()); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
};

__forceinline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.y * b[2] - a.z * b[1], a.z * b[0] - a.x * b[2], a.x * b[1] - a.y * b[0]); }
__forceinline cS3DVector3 Normalized(const cS3DVector3 &v) { return v * (DAT_00b0a078 / v.Length()); }
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	__forceinline cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	void SetColumn(int i, cS3DVector3 v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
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
		cS3DVector3 q(Normalized(axis));
		q *= (float)sin(angle);
		SetRotation(q, (float)cos(angle));
	}
};
__forceinline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.rows[0][0] * v[0] + a.rows[0][1] * v[1] + a.rows[0][2] * v[2],
		a.rows[1][0] * v[0] + a.rows[1][1] * v[1] + a.rows[1][2] * v[2],
		a.rows[2][0] * v[0] + a.rows[2][1] * v[1] + a.rows[2][2] * v[2]);
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	cS3DMatrix3 result(
		cS3DVector3((a.rows[0][0] * b.rows[0][0] + a.rows[0][1] * b.rows[1][0] + a.rows[0][2] * b.rows[2][0]),
			(a.rows[0][0] * b.rows[0][1] + a.rows[0][1] * b.rows[1][1] + a.rows[0][2] * b.rows[2][1]),
			(a.rows[0][0] * b.rows[0][2] + a.rows[0][1] * b.rows[1][2] + a.rows[0][2] * b.rows[2][2])),
		cS3DVector3((a.rows[1][0] * b.rows[0][0] + a.rows[1][1] * b.rows[1][0] + a.rows[1][2] * b.rows[2][0]),
			(a.rows[1][0] * b.rows[0][1] + a.rows[1][1] * b.rows[1][1] + a.rows[1][2] * b.rows[2][1]),
			(a.rows[1][0] * b.rows[0][2] + a.rows[1][1] * b.rows[1][2] + a.rows[1][2] * b.rows[2][2])),
		cS3DVector3((a.rows[2][0] * b.rows[0][0] + a.rows[2][1] * b.rows[1][0] + a.rows[2][2] * b.rows[2][0]),
			(a.rows[2][0] * b.rows[0][1] + a.rows[2][1] * b.rows[1][1] + a.rows[2][2] * b.rows[2][1]),
			(a.rows[2][0] * b.rows[0][2] + a.rows[2][1] * b.rows[1][2] + a.rows[2][2] * b.rows[2][2])));
	return result;
}
struct cS3DTransform
{
	unsigned char changeCount, changeFlags;
	cS3DMatrix3 rotation;
	cS3DVector3 position;
	float scale;
	__forceinline cS3DTransform() { rotation.SetIdentity(); scale = 1.0f; position.Set(0.0f, 0.0f, 0.0f); changeFlags = 0; changeCount = 0; }
	__forceinline void Rotate(const cS3DVector3 &axis, float angle)
	{
		cS3DMatrix3 turn;
		turn.SetAxisAngle(axis, angle);
		rotation = rotation * turn;
		changeFlags |= 4;
		++changeCount;
	}
	__forceinline void TransformVector(cS3DVector3 &v) const { v = rotation * v; v *= scale; }
};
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
		cS3DVector3 side;
		side[0] = -direction.z;
		side[1] = 0.0f;
		side[2] = direction.x;
		cS3DVector3 up;
		up = Cross(side, direction);
		cS3DTransform turretRotation;
		cS3DVector3 turretDirection(direction);
		turretRotation.Rotate(up, turretAngle);
		turretRotation.Rotate(side, gunElevation * 0.5f);
		turretRotation.TransformVector(turretDirection);
		turret->SetDirection(turretDirection, up);
		cS3DTransform gunRotation;
		cS3DVector3 gunDirection(direction);
		gunRotation.Rotate(up, turretAngle);
		gunRotation.Rotate(side, gunElevation);
		gunRotation.TransformVector(gunDirection);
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

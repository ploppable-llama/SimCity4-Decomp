// cSC4Helicopter: aim the spotlight at its target (class shapes inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_zero_b22898;         // 0x00B22898
extern const float g_one_b09b34;    // 0x00B09B34 (1.0f)
inline float Length(float x, float y, float z) { return (float)sqrt(x * x + (y * y + z * z)); }
// codegen-only: __forceinline on Normalize, SetNormalized, both matrix products, the matrix constructor, SetRotationBetween and both
// SetRotation: the original expands them; each plain form was compiled alone in this file and is worse.
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 &operator*=(float f) { for (int i = 0; i < 3; ++i) (*this)[i] *= f; return *this; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + (y * o.y + z * o.z); }
	cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
	float LengthSquared() const { return x * x + y * y + z * z; }
	// a running sum in the order x, z, y, as in SetLength of the matched 0059A820 and in the draft of 005372F0
	float Length() const { float sum = x * x; sum += z * z; sum += y * y; return (float)sqrt(sum); }
	// here the squares are added x, y, z (0x00537E08), so this one does not use Length()
	__forceinline void Normalize() { *this *= g_one_b09b34 / (float)sqrt(LengthSquared()); }
	__forceinline void SetNormalized(const cS3DVector3 &v) { float f = g_one_b09b34 / ::Length(v.x, v.y, v.z); Set(v.x * f, v.y * f, v.z * f); }
};
extern const cS3DVector3 g_down_b09b58;   // 0x00B09B58
struct cS3DQuaternion
{
	cS3DVector3 axis;
	float w;
	// codegen-only: starts as the identity, known only from the bytes: the order in which the components are first written decides the
	// operand order of y * z in SetRotation. The matched 0053A410 stays exact with this constructor too.
	cS3DQuaternion() : axis(0.0f, 0.0f, 0.0f), w(1.0f) {}
	// by value, as in 005368B0: the binary squares a copy of each component (fld st(0); fmulp)
	float operator[](int i) const { return (&axis.x)[i]; }
	// Shortest rotation that turns one direction into the other, expanded in 004FD420 and 00535560 too.
	__forceinline void SetRotationBetween(const cS3DVector3 &from, const cS3DVector3 &to)
	{
		float cosine = from.Dot(to);
		if (cosine >= 0.9999f)
		{
			axis.x = axis.y = axis.z = 0.0f;
			w = 1.0f;
		}
		else if (cosine <= -0.9999f)
		{
			w = 0.0f;
			axis.Set(0.0f, from.x, -from.y);
			// the binary squares from.x read from the source vector and the negated from.y
			if (from.x * from.x + axis.z * axis.z < 0.0001f * 0.0001f)
				axis.Set(-from.z, 0.0f, from.x);
			axis *= g_one_b09b34 / axis.Length();
		}
		else
		{
			axis = from.Cross(to);
			// copied first and then scaled, as SetNormalized in the draft of 005372F0 does; the sum of the squares is z, y, x at 0x005380CF
			axis *= g_one_b09b34 / ::Length(axis.x, axis.y, axis.z);
			axis *= (float)sqrt((1.0f - cosine) * 0.5f);
			w = (float)sqrt((1.0f + cosine) * 0.5f);
		}
	}

};
// layout and identity as in the matched 005AE6E0 and 00569E70
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline cS3DVector3 operator*(const cS3DVector3 &v) const { return cS3DVector3(rows[0].Dot(v), rows[1].Dot(v), rows[2].Dot(v)); }
	// found by trying: without the parentheses round the whole sums z is stored before x and y (0x00537DEA)
	__forceinline cS3DVector3 TransposedMultiply(const cS3DVector3 &v) const
	{
		return cS3DVector3((v[0] * rows[0][0] + v[1] * rows[1][0] + v[2] * rows[2][0]),
		                   (v[0] * rows[0][1] + v[1] * rows[1][1] + v[2] * rows[2][1]),
		                   (v[0] * rows[0][2] + v[1] * rows[1][2] + v[2] * rows[2][2]));
	}
	__forceinline void SetRotation(const cS3DQuaternion &q)
	{
		float xx = q[0] * q[0] * 2.0f;
		float xy = q[1] * q[0] * 2.0f;
		float xz = q[2] * q[0] * 2.0f;
		float xw = q[3] * q[0] * 2.0f;
		float yy = q[1] * q[1] * 2.0f;
		float yz = q[2] * q[1] * 2.0f;
		float yw = q[3] * q[1] * 2.0f;
		float zz = q[2] * q[2] * 2.0f;
		float zw = q[3] * q[2] * 2.0f;
		rows[0].x = 1.0f - (yy + zz); rows[0].y = xy - zw; rows[0].z = xz + yw;
		rows[1].x = xy + zw; rows[1].y = 1.0f - (xx + zz); rows[1].z = yz - xw;
		rows[2].x = xz - yw; rows[2].y = yz + xw; rows[2].z = 1.0f - (xx + yy);
	}
};
struct cS3DTransform
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3 rotation;         // +0x4
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		flags = 0;
		serial = 0;
	}
	void SetPosition(const cS3DVector3 &p) { position = p; flags |= 1; serial++; }
	__forceinline void SetRotation(const cS3DQuaternion &q) { rotation.SetRotation(q); flags |= 4; }
};
struct cSpotlightEffect
{
	V1 V1 V1
	virtual void Start(int immediate);                      // +0xc
	virtual void Stop(int immediate);                       // +0x10
	virtual bool IsRunning();                               // +0x14
	V1 V1
	virtual void SetTransform(const cS3DTransform *transform);   // +0x20
	V4 V1 V1
	virtual void GetTransform(cS3DTransform *transform);    // +0x3c
};
struct cMarker
{
	char pad_0x0[0x9c];
	float strength;             // +0x9c
	char pad_0xa0[0x21c - 0xa0];
	cS3DVector3 target;         // +0x21c
};
struct FlightPose
{
	char pad_0x0[0x28];
	cS3DMatrix3 rotation;       // +0x28
};
struct FlightBody
{
	void *parameters;           // +0x0
	int state;                  // +0x4
	char pad_0x8[0x94 - 0x8];
	FlightPose *pose;           // +0x94
};
struct cISC4View3DWin { V16 V4 V1 V1 virtual int GetCurrentViewLevel(); };        // +0x58
struct cISC43DRender
{
	V16 V16 V16 V4 V4 V4 V1
	virtual bool Pick(const cS3DVector3 *origin, const cS3DVector3 *direction, cS3DVector3 *hit, int arg3, int arg4);   // +0xf4
};
extern cISC4View3DWin *g_b43dc4;
extern cISC43DRender *g_b43dd0;
struct cSC4Helicopter
{
	V16 V16 V16 V4 V4 V1
	virtual cMarker *FindState(int kind);     // +0xe4
	char pad_0x4[0x200 - 4];
	cSpotlightEffect *beam;     // +0x200
	cSpotlightEffect *spot;     // +0x204
	cS3DVector3 spotTarget;     // +0x208
	cS3DVector3 beamDirection;  // +0x214
	bool spotlightOn;           // +0x220
	char pad_0x221[0x254 - 0x221];
	FlightBody *body;           // +0x254
	void UpdateSpotlight();
};
#pragma code_seg(".text$00537B80")
void cSC4Helicopter::UpdateSpotlight()
{
	if (!beam || !spot)
		return;
	cMarker *marker = FindState(0x10);
	if (g_b43dc4->GetCurrentViewLevel() == 1 && spotlightOn && body->state != 0)
	{
		if (!beam->IsRunning())
			beam->Start(0);
		if (!spot->IsRunning())
			spot->Start(0);
	}
	else
	{
		if (beam->IsRunning())
			beam->Stop(1);
		if (spot->IsRunning())
			spot->Stop(1);
	}
	cS3DTransform beamTransform;
	beam->GetTransform(&beamTransform);
	cS3DVector3 direction(g_zero_b22898, g_zero_b22898, g_zero_b22898);
	if (!(marker && marker->strength >= 0.0f))
	{
		direction = beamDirection;
		direction = body->pose->rotation * direction;
		float factor = g_one_b09b34 / direction.Length();
		direction *= factor;
	}
	else
	{
		direction.SetNormalized(spotTarget - beamTransform.position);
		beamDirection = direction;
		beamDirection = body->pose->rotation.TransposedMultiply(beamDirection);
		beamDirection.Normalize();
	}
	// codegen-only: read by index; with direction.y the draft is further from the binary
	if (!(direction[1] < 0.0f) || !g_b43dd0->Pick(&beamTransform.position, &direction, &spotTarget, 0, 1))
	{
		if (spot->IsRunning())
			spot->Stop(1);
	}
	if (marker)
		marker->target = spotTarget;
	cS3DQuaternion turn;
	turn.SetRotationBetween(g_down_b09b58, direction);
	beamTransform.SetRotation(turn);
	beam->SetTransform(&beamTransform);
	cS3DTransform spotTransform;
	spot->GetTransform(&spotTransform);
	spotTransform.SetPosition(spotTarget);
	spot->SetTransform(&spotTransform);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

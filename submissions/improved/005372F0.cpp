// cSC4Helicopter: turn the light beam towards a point (class shapes inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern const float g_one_b09b34;    // 0x00B09B34 (1.0f)
// codegen-only: __forceinline on SetNormalized, SetRotationBetween, both SetRotation and Interpolate: the original expands them; each plain
// form (both SetRotation together) was compiled alone in this source and is worse (0.251 to 0.772 against 0.030).
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator*=(float f) { for (int i = 0; i < 3; ++i) (*this)[i] *= f; return *this; }
	float Dot(const cS3DVector3 &o) const { return z * o.z + y * o.y + x * o.x; }
	cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
	// A running sum in the order x, z, y, as in SetLength of matched 0059A820. The binary adds the squares in this order at 0x00537405,
	// 0x00537508, 0x00537591 and 0x0053763D; at 0x005377C2 the order is z, y, x, which this text does not give.
	float Length() const { float sum = x * x; sum += z * z; sum += y * y; return (float)sqrt(sum); }
	void Normalize()
	{
		float inverse = g_one_b09b34 / Length();
		x *= inverse;
		y *= inverse;
		z *= inverse;
	}
	__forceinline void SetNormalized(const cS3DVector3 &v) { *this = v; *this *= g_one_b09b34 / Length(); }
};
extern const cS3DVector3 g_down_b09b58;   // 0x00B09B58
struct cS3DQuaternion
{
	cS3DVector3 axis;
	float w;
	cS3DQuaternion() {}
	cS3DQuaternion(const cS3DVector3 &axis_, float w_) : axis(axis_), w(w_) {}
	cS3DQuaternion(const cS3DQuaternion &o) : axis(o.axis), w(o.w) {}
	cS3DQuaternion &operator=(const cS3DQuaternion &o) { axis = o.axis; w = o.w; return *this; }
	cS3DQuaternion operator-() const { return cS3DQuaternion(-axis, -w); }
	// x, w, z, y: the order of the binary at 0x0053787A, and in the length at 0x00537957
	float Dot(const cS3DQuaternion &o) const
	{
		float sum = axis.x * o.axis.x;
		sum += w * o.w;
		sum += axis.z * o.axis.z;
		sum += axis.y * o.axis.y;
		return sum;
	}
	void Normalize()
	{
		float inverse = 1.0f / (float)sqrt(Dot(*this));
		w *= inverse;
		axis *= inverse;
	}
	// by value, as 005368B0 shows too: the binary squares a copy of each component (fld st(0); fmulp)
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
			axis.SetNormalized(from.Cross(to));
			axis *= (float)sqrt((1.0f - cosine) * 0.5f);
			w = (float)sqrt((1.0f + cosine) * 0.5f);
		}
	}
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// layout and identity as in the matched 005AE6E0 and 00569E70
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		const cS3DVector3 &row0 = rows[0], &row1 = rows[1], &row2 = rows[2];
		cS3DVector3 result;
		result.x = row0.Dot(v);
		result.y = row1.Dot(v);
		result.z = row2.Dot(v);
		return result;
	}
	cS3DVector3 TransposedMultiply(const cS3DVector3 &v) const
	{
		return cS3DVector3((v.x * rows[0][0] + v.y * rows[1][0] + v.z * rows[2][0]),
		                   (v.x * rows[0][1] + v.y * rows[1][1] + v.z * rows[2][1]),
		                   (v.x * rows[0][2] + v.y * rows[1][2] + v.z * rows[2][2]));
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
		position.Set(0.0f, 0.0f, 0.0f);
		flags = 0;
		serial = 0;
	}
	void SetPosition(const cS3DVector3 &p) { position = p; flags |= 1; serial++; }
	__forceinline void SetRotation(const cS3DQuaternion &q) { rotation.SetRotation(q); flags |= 4; }
};
struct FlightPose
{
	char pad_0x0[0x24];
	cS3DTransform transform;  // +0x24
};
struct tHeliBody
{
	void *parameters;           // +0x0
	int state;                  // +0x4
	char pad_0x8[0x94 - 0x8];
	FlightPose *pose;           // +0x94
};
struct cISC4VisualEffect
{
	V4 V4 V4 V1 V1 V1
	virtual void GetTransform(cS3DTransform *transform);    // +0x3c
};
inline const float &Min(const float &a, const float &b) { return b < a ? b : a; }
// The working data of the interpolation. Class and size are inferred: the binary only shows the result at esp+0x4c and the target at
// esp+0x5c. The pads give the frame of the binary; without them the function is further away (0.131).
struct cQuaternionBlend
{
	char pad_0x00[0x10];
	cS3DQuaternion result;    // +0x10
	cS3DQuaternion target;    // +0x20
	char pad_0x30[0x0c];
	__forceinline void Interpolate(const cS3DQuaternion &from, const cS3DQuaternion &to, float amount)
	{
		target = to;
		if (from.Dot(to) < 0.0f)
			target = -to;
		result = cS3DQuaternion((target.axis - from.axis) * amount + from.axis, (target.w - from.w) * amount + from.w);
		result.Normalize();
	}
};
struct cSC4Helicopter
{
	char pad_0x0[0x200];
	cISC4VisualEffect *mSearchlight;     // +0x200
	cISC4VisualEffect *mSpotlight;       // +0x204
	cS3DVector3 mSpotlightTarget;     // +0x208
	cS3DVector3 mSearchlightDirection;  // +0x214
	char pad_0x220[0x254 - 0x220];
	tHeliBody *body;           // +0x254
	void AI_AimSpotlight(const cS3DVector3 &target, float dt);
};
#pragma code_seg(".text$005372F0")
void cSC4Helicopter::AI_AimSpotlight(const cS3DVector3 &target, float dt)
{
	if (!mSearchlight)
		return;
	cS3DTransform transform;
	mSearchlight->GetTransform(&transform);
	cS3DVector3 beamDown;
	beamDown = transform.rotation * g_down_b09b58;
	beamDown.Normalize();
	cS3DQuaternion current;
	current.SetRotationBetween(g_down_b09b58, beamDown);
	cS3DVector3 direction = target - transform.position;
	direction.Normalize();
	cS3DQuaternion wanted;
	wanted.SetRotationBetween(g_down_b09b58, direction);
	cQuaternionBlend blend;
	blend.Interpolate(current, wanted, Min(dt * 2.0f, 1.0f));
	cS3DTransform turned;
	turned.SetRotation(blend.result);
	mSearchlightDirection = turned.rotation * g_down_b09b58;
	mSearchlightDirection = body->pose->transform.rotation.TransposedMultiply(mSearchlightDirection);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005372F0

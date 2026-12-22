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
inline float Length(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(g_zero_b22898), y(g_zero_b22898), z(g_zero_b22898) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	__forceinline void SetNormalized(const cS3DVector3 &v)
	{
		float inverse = g_one_b09b34 / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
		x = v.x * inverse; y = v.y * inverse; z = v.z * inverse;
	}
	__forceinline void Normalize() { *this *= g_one_b09b34 / Length(x, y, z); }
};
extern const cS3DVector3 g_down_b09b58;   // 0x00B09B58
__forceinline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(b.z * a.y - b.y * a.z, b.x * a.z - b.z * a.x, b.y * a.x - b.x * a.y);
}
struct cS3DQuaternion
{
	float x, y, z, w;
	cS3DQuaternion() {}
	// rotation that turns one unit vector into another
	__forceinline void SetFromDown(const cS3DVector3 &to)
	{
		float cosine = to.z * g_down_b09b58.z + to.y * g_down_b09b58.y + to.x * g_down_b09b58.x;
		if (cosine >= 0.9999f)
		{
			x = 0.0f; y = 0.0f; z = 0.0f; w = 1.0f;
		}
		else if (cosine <= -0.9999f)
		{
			x = 0.0f; y = g_down_b09b58.x; z = -g_down_b09b58.y; w = 0.0f;
			if (g_down_b09b58.x * g_down_b09b58.x + z * z < 1e-8f)
			{
				x = -g_down_b09b58.z; y = 0.0f; z = g_down_b09b58.x;
			}
			float inverse = g_one_b09b34 / (float)sqrt(x * x + y * y + z * z);
			x *= inverse; y *= inverse; z *= inverse;
		}
		else
		{
			float axisX = to.z * g_down_b09b58.y - to.y * g_down_b09b58.z;
			float axisY = to.x * g_down_b09b58.z - to.z * g_down_b09b58.x;
			float axisZ = to.y * g_down_b09b58.x - to.x * g_down_b09b58.y;
			float inverse = g_one_b09b34 / (float)sqrt(axisX * axisX + axisY * axisY + axisZ * axisZ);
			x = axisX * inverse; y = axisY * inverse; z = axisZ * inverse;
			float half = (float)sqrt((1.0f - cosine) * 0.5f);
			x *= half; y *= half; z *= half;
			w = (float)sqrt((cosine + 1.0f) * 0.5f);
		}
	}
};
__forceinline float DotRow(float x, float y, float z, const float *row) { return row[2] * z + row[1] * y + x * row[0]; }
struct Matrix3
{
	float m[9];
	__forceinline cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(DotRow(v.x, v.y, v.z, &m[0]), DotRow(v.x, v.y, v.z, &m[3]), DotRow(v.x, v.y, v.z, &m[6]));
	}
	__forceinline cS3DVector3 TransposedMultiply(const cS3DVector3 &v) const
	{
		return cS3DVector3(m[0] * v[0] + m[3] * v[1] + m[6] * v[2],
		                   m[1] * v[0] + m[4] * v[1] + m[7] * v[2],
		                   m[2] * v[0] + m[5] * v[1] + m[8] * v[2]);
	}
	__forceinline void SetRotation(const cS3DQuaternion &q)
	{
		float xx = q.x * q.x;
		xx += xx;
		float xy = q.y * q.x;
		xy += xy;
		float xz = q.z * q.x;
		xz += xz;
		float xw = q.w * q.x;
		xw += xw;
		float yy = q.y * q.y;
		yy += yy;
		float yz = q.z * q.y;
		yz += yz;
		float yw = q.w * q.y;
		yw += yw;
		float zz = q.z * q.z;
		zz += zz;
		float zw = q.w * q.z;
		zw += zw;
		m[0] = 1.0f - (yy + zz); m[1] = xy - zw; m[2] = xz + yw;
		m[3] = xy + zw; m[4] = 1.0f - (xx + zz); m[5] = yz - xw;
		m[6] = xz - yw; m[7] = yz + xw; m[8] = 1.0f - (xx + yy);
	}
};
struct cS3DTransform
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	Matrix3 rotation;         // +0x4
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	__forceinline cS3DTransform() : position(0.0f, 0.0f, 0.0f)
	{
		rotation.m[0] = 1.0f; rotation.m[3] = 0.0f; rotation.m[6] = 0.0f;
		rotation.m[1] = 0.0f; rotation.m[4] = 1.0f; rotation.m[7] = 0.0f;
		rotation.m[2] = 0.0f; rotation.m[5] = 0.0f; rotation.m[8] = 1.0f;
		scale = 1.0f;
		position.x = 0.0f; position.y = 0.0f; position.z = 0.0f;
		flags = 0;
		serial = 0;
	}
	__forceinline void SetPosition(const cS3DVector3 &p) { position = p; flags |= 1; serial++; }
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
	Matrix3 rotation;           // +0x28
};
struct FlightBody
{
	void *parameters;           // +0x0
	int state;                  // +0x4
	char pad_0x8[0x94 - 0x8];
	FlightPose *pose;           // +0x94
};
struct cDayNight { V16 V4 V1 V1 virtual int GetMode(); };        // +0x58
struct cTerrainPicker
{
	V16 V16 V16 V4 V4 V4 V1
	virtual bool Pick(const cS3DVector3 *origin, const cS3DVector3 *direction, cS3DVector3 *hit, int arg3, int arg4);   // +0xf4
};
extern cDayNight *g_b43dc4;
extern cTerrainPicker *g_b43dd0;
struct cSC4Helicopter
{
	V16 V16 V16 V4 V4 V1
	virtual cMarker *FindMarker(int kind);     // +0xe4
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
	cMarker *marker = FindMarker(0x10);
	if (g_b43dc4->GetMode() == 1 && spotlightOn && body->state != 0)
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
	cS3DVector3 direction;
	if (marker && marker->strength >= 0.0f)
	{
		direction.SetNormalized(spotTarget - beamTransform.position);
		beamDirection = direction;
		beamDirection = body->pose->rotation.TransposedMultiply(beamDirection);
		beamDirection.Normalize();
	}
	else
	{
		direction = beamDirection;
		direction.SetNormalized(body->pose->rotation * direction);
	}
	if (!(direction.y < 0.0f) || !g_b43dd0->Pick(&beamTransform.position, &direction, &spotTarget, 0, 1))
	{
		if (spot->IsRunning())
			spot->Stop(1);
	}
	if (marker)
		marker->target = spotTarget;
	cS3DQuaternion turn;
	turn.SetFromDown(direction);
	beamTransform.SetRotation(turn);
	beam->SetTransform(&beamTransform);
	cS3DTransform spotTransform;
	spot->GetTransform(&spotTransform);
	spotTransform.SetPosition(spotTarget);
	spot->SetTransform(&spotTransform);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the old draft turns the spot light off only when the beam points down and the terrain pick fails; the original also turns it off when the direction does not point down (y >= 0)
// improves: 00537B80

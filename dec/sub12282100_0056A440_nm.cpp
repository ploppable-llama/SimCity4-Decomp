// cSC4Watercraft: one step of a boat that sinks: it tips over and settles at the sea level (member names inferred).
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
extern const float DAT_00b0a18c;     // numerator of the vector normalisation (1.0f)
extern float DAT_00b22a80;           // default fill value of an unset vector component
// codegen-only: every __forceinline in this file; each was compiled as a plain inline function alone in this file and gives a
// call or another frame when tested.
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other[0]), y(other[1]), z(other[2]) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other[0]; y = other[1]; z = other[2]; return *this; }
	cS3DVector3 &operator*=(float factor) { x = factor * x; y = factor * y; z = factor * z; return *this; }
	cS3DVector3 &operator/=(const float &divisor) { float factor = DAT_00b0a18c / divisor; x = factor * x; y = factor * y; z = factor * z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	float Length() const { return (float)sqrt(Dot(*this)); }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	void Normalize() { float factor = DAT_00b0a18c / Length(); *this *= factor; }
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]);
}
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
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
		cS3DVector3 q;
		q = axis;
		float length = (float)sqrt((double)(axis[0] * axis[0] + axis[1] * axis[1]) + axis[2] * axis[2]);
		q *= DAT_00b0a18c / length;
		q *= (float)sin(angle);
		float w = (float)cos(angle);
		SetRotation(q, w);
	}
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	cS3DVector3 result;
	result.x = Dot(a.rows[0], v);
	result.y = Dot(a.rows[1], v);
	result.z = Dot(a.rows[2], v);
	return result;
}
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;       // 1 moved, 4 rotated
	cS3DMatrix3 rotation;            // +0x04
	cS3DVector3 position;            // +0x28
	float scale;                     // +0x34
	__forceinline void TransformVector(cS3DVector3 &v) const { v = rotation * v; v *= scale; }
	__forceinline cS3DTransform()
	{
		rotation.SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		rotation.SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		rotation.SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void SetRotation(const cS3DVector3 &axis, float angle) { rotation.SetAxisAngle(axis, angle); changeFlags |= 4; ++changeCount; }
	void SetPosition(const cS3DVector3 &newPosition) { position = newPosition; changeFlags |= 1; ++changeCount; }
	__forceinline void SetDirection(const cS3DVector3 &direction, const cS3DVector3 &up)
	{
		cS3DVector3 forward(direction);
		forward.Normalize();
		cS3DVector3 right;
		right = Cross(up, forward);
		right *= DAT_00b0a18c / right.Length();
		cS3DVector3 newUp(Cross(forward, right));
		rotation.SetColumn(0, right);
		rotation.SetColumn(1, newUp);
		rotation.SetColumn(2, forward);
		changeFlags |= 4; ++changeCount;
	}
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);                                    // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual float GetSeaLevel();                                                    // +0x74
};
extern cISTETerrain *DAT_00b43cf4;
inline float GetDepth(cISTETerrain *terrain, const cS3DVector3 &position)
{
	return terrain->GetSeaLevel() - terrain->GetAltitude(position[0], position[2]);
}
inline float GetSettledLevel(float part, float depth) { return DAT_00b43cf4->GetSeaLevel() - part * depth; }
class cSC4Watercraft
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void GetTransform(cS3DTransform *transform);                            // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void SetTransform(const cS3DTransform *transform);                      // +0x12c
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
	virtual void vfn_0x190(int, int);                                               // +0x190
	virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4();
	virtual void vfn_0x1a8(); virtual void vfn_0x1ac();
	bool SinkTick();

	char pad_0x004[0x58 - 0x04];
	cS3DVector3 direction;                            // +0x58
	char pad_0x064[0x2c0 - 0x64];
	float timeInState;                                // +0x2c0
	float turned;                                     // +0x2c4
	bool rollToOtherSide;                             // +0x2c8
	bool pitchBack;                                   // +0x2c9
	char pad_0x2ca[0x2e8 - 0x2ca];
	cS3DVector3 lastPosition, currentPosition;        // +0x2e8
	cS3DVector3 lastDirection, currentDirection;      // +0x300
	char pad_0x318[0x398 - 0x318];
	float sinkTime;                                   // +0x398
	float maxSinkAngle;                               // +0x39c
};
#pragma code_seg(".text$0056A440")
bool cSC4Watercraft::SinkTick()
{
	cS3DTransform transform;
	cS3DVector3 worldUp(0.0f, 1.0f, 0.0f);
	cS3DVector3 side(Cross(lastDirection, worldUp));
	GetTransform(&transform);
	float progress = timeInState / sinkTime;
	float turn = progress * maxSinkAngle - turned;
	turned += turn;
	if (turned < maxSinkAngle)
	{
		cS3DVector3 up(0.0f, 1.0f, 0.0f);
		{
			cS3DTransform rotation;
			if (pitchBack)
				rotation.SetRotation(lastDirection, turned);
			else
				rotation.SetRotation(lastDirection, -turned);
			up = rotation.rotation * up;
			up *= rotation.scale;
		}
		up /= up.Length();
		cS3DVector3 heading;
		{
			cS3DTransform rotation;
			if (rollToOtherSide)
				rotation.SetRotation(side, -turned);
			else
				rotation.SetRotation(side, turned);
			heading = lastDirection;
			rotation.TransformVector(heading);
		}
		heading.Normalize();
		transform.SetDirection(heading, up);
		{
			float x = transform.rotation.rows[0].z * currentDirection.z + transform.rotation.rows[0].y * currentDirection.y + transform.rotation.rows[0].x * currentDirection.x;
			float y = transform.rotation.rows[1].z * currentDirection.z + transform.rotation.rows[1].y * currentDirection.y + transform.rotation.rows[1].x * currentDirection.x;
			float z = transform.rotation.rows[2].z * currentDirection.z + transform.rotation.rows[2].y * currentDirection.y + transform.rotation.rows[2].x * currentDirection.x;
			currentDirection = cS3DVector3(x, y, z);
		}
		currentDirection.Normalize();
		if (turned > maxSinkAngle * 0.6f)
		{
			cS3DVector3 position(currentPosition.x, 0.0f, currentPosition.z);
			float depth = 0.5f * GetDepth(DAT_00b43cf4, currentPosition);
			if (depth >= 0.0f)
				depth = 0.0f;
			float sinkStart = maxSinkAngle * 0.6f;
			double range = sinkStart;
			float settled = (float)((turned - sinkStart) / range);
			cS3DVector3 drawPosition(transform.position[0], 0.0f, transform.position[2]);
			drawPosition.y = GetSettledLevel(settled, depth);
			position[1] = -(depth * progress) + DAT_00b43cf4->GetSeaLevel();
			transform.SetPosition(drawPosition);
			lastPosition = currentPosition;
			currentPosition = position;
		}
		SetTransform(&transform);
		direction = currentDirection;
		vfn_0x190(1, 1);
		vfn_0x1a0();
		vfn_0x1ac();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0056A440

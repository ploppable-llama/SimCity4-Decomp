// cSC4ModelBasedParticlesEffect: works out the transform of the model of one particle and adds its position to the bounds.
// codegen-only: the __forceinline marks; as plain inline functions the marked ones stay calls here, the binary expands them all.
// Member names are taken from what this function does with them; classes as in 0x005AEF20 and 0x005A77F0.
#include <vector>
#include <math.h>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt, sin, cos, atan2)

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern float DAT_00b0a5a4;                                     // turns for one radian
extern float DAT_00b0a5a8;                                     // 1.0f
extern float DAT_00b22d4c;                                     // fill value of an unset vector component (see 0x005B2B50)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d4c), y(DAT_00b22d4c), z(DAT_00b22d4c) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return i == 0 ? x : i == 1 ? y : z; }
	__forceinline void Normalize()
	{
		float length = sqrt(x * x + y * y + z * z);
		if (length > 0.0f)
			*this *= DAT_00b0a5a8 / length;
	}
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	__forceinline cS3DMatrix3() {}
	cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	cS3DVector3 GetColumn(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	inline void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(a.rows[0], v), Dot(a.rows[1], v), Dot(a.rows[2], v));
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(
		cS3DVector3((a.rows[0].x * b.rows[0][0] + a.rows[0].y * b.rows[1][0] + a.rows[0].z * b.rows[2][0]),
			(a.rows[0].x * b.rows[0][1] + a.rows[0].y * b.rows[1][1] + a.rows[0].z * b.rows[2][1]),
			(a.rows[0].x * b.rows[0][2] + a.rows[0].y * b.rows[1][2] + a.rows[0].z * b.rows[2][2])),
		cS3DVector3((a.rows[1].x * b.rows[0][0] + a.rows[1].y * b.rows[1][0] + a.rows[1].z * b.rows[2][0]),
			(a.rows[1].x * b.rows[0][1] + a.rows[1].y * b.rows[1][1] + a.rows[1].z * b.rows[2][1]),
			(a.rows[1].x * b.rows[0][2] + a.rows[1].y * b.rows[1][2] + a.rows[1].z * b.rows[2][2])),
		cS3DVector3((a.rows[2].x * b.rows[0][0] + a.rows[2].y * b.rows[1][0] + a.rows[2].z * b.rows[2][0]),
			(a.rows[2].x * b.rows[0][1] + a.rows[2].y * b.rows[1][1] + a.rows[2].z * b.rows[2][1]),
			(a.rows[2].x * b.rows[0][2] + a.rows[2].y * b.rows[1][2] + a.rows[2].z * b.rows[2][2])));
}

inline float Sin(float angle) { return sin(angle); }
inline float Cos(float angle) { return cos(angle); }

struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	uint8_t changeCount;
	uint8_t flags;                                              // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform() : changeCount(0), flags(0) { rotation.SetIdentity(); scale = 1.0f; position = cS3DVector3(0.0f, 0.0f, 0.0f); }
	__forceinline cS3DTransform(const cS3DTransform &o) { changeCount = 0; rotation = o.rotation; position = o.position; scale = o.scale; flags = o.flags; }
	__forceinline cS3DTransform &operator=(const cS3DTransform &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		flags |= kTranslated;
		++changeCount;
	}
	inline void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			flags &= ~kScaled;
		else
			flags |= kScaled;
		++changeCount;
	}
	__forceinline void Rotate(const cS3DMatrix3 &matrix)
	{
		rotation = matrix * rotation;
		flags |= kRotated;
		++changeCount;
	}
	__forceinline void RotateY(float angle)
	{
		float cosine = Cos(angle);
		float sine = Sin(angle);
		cS3DVector3 x(rotation.GetColumn(0));
		cS3DVector3 z(rotation.GetColumn(2));
		rotation.SetColumn(0, x * cosine - z * sine);
		rotation.SetColumn(2, x * sine + z * cosine);
		flags |= kRotated;
		++changeCount;
	}
	__forceinline void RotateZ(float angle)
	{
		float cosine = Cos(angle);
		float sine = Sin(angle);
		cS3DVector3 x(rotation.GetColumn(0));
		cS3DVector3 y(rotation.GetColumn(1));
		rotation.SetColumn(0, x * cosine + y * sine);
		rotation.SetColumn(1, x * -sine + y * cosine);
		flags |= kRotated;
		++changeCount;
	}
	__forceinline cS3DVector3 Transformed(const cS3DVector3 &point) const { return rotation * point * scale + position; }
	// this = this * o
	__forceinline void Multiply(const cS3DTransform &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				position = Transformed(o.position);
				rotation = rotation * o.rotation;
				scale *= o.scale;
				flags |= o.flags;
				++changeCount;
			}
			else
				*this = o;
		}
	}
};

inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }

struct cS3DBox3
{
	cS3DVector3 min, max;

	bool IsEmpty() const { return min[0] > max[0]; }
	__forceinline void Add(const cS3DVector3 &point)
	{
		if (!IsEmpty())
		{
			max.x = Max(max[0], point[0]);
			min.x = Min(min[0], point[0]);
			max.y = Max(max[1], point[1]);
			min.y = Min(min[1], point[1]);
			max.z = Max(max[2], point[2]);
			min.z = Min(min[2], point[2]);
		}
		else
		{
			max = point;
			min = point;
		}
	}
};

inline int FloorToInt(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&shifted) - 0x4B400000;
	if (static_cast<float>(result + 1) == value)
		result = result + 1;
	return result;
}

// value of a curve with evenly spaced points at a position from 0 to 1
__forceinline float EvaluateCurve(const std::vector<float> &curve, float position)
{
	unsigned int last = curve.size() - 1;
	if (last == 0)
		return curve[0];
	position *= last;
	unsigned int index = FloorToInt(position);
	position -= index;
	if (position > 0.0f)
		return (curve[index + 1] - curve[index]) * position + curve[index] ;
	return curve[index];
}

// the same heading (in turns), moved by a whole turn when that brings it nearer to the target
__forceinline float NearestTurn(float heading, float target)
{
	if (target < heading - 0.5)
		return heading - 1.0f;
	if (target > heading + 0.5)
		return heading + 1.0f;
	return heading;
}

// rotations that turn a model into a direction, one for each axis that the models are built along
void OrientAlongX(const cS3DVector3 &direction, cS3DMatrix3 &orientation);   // 0x0080B910
void OrientAlongY(const cS3DVector3 &direction, cS3DMatrix3 &orientation);   // 0x0080B530
void OrientAlongZ(const cS3DVector3 &direction, cS3DMatrix3 &orientation);   // 0x0080B830

struct tWarpWave                                                // 0x1c bytes, see 0x005AC070
{
	float frequency;
	cS3DVector3 phase;
	cS3DVector3 amplitude;
};
void ApplyWarp(float time, const std::vector<tWarpWave> &waves, cS3DVector3 *position);   // 0x005AC070

struct tModelParticle                                           // see 0x005ADCB0
{
	uint8_t pad_0x00[0x1c];
	cS3DVector3 velocity;                                       // +0x1c
	uint8_t pad_0x28[0x30 - 0x28];
	float rotation;                                             // +0x30
	uint8_t pad_0x34[0x4c - 0x34];
	float bank;                                                 // +0x4c, in radians
	float heading;                                              // +0x50, in turns, -999 when it is not known yet
};

// reference-counted without virtual calls
class cSC4ParticlesDescription
{
public:
	uint32_t AddRef();
	uint32_t Release();                                         // 0x005B1C80
	bool HasFlag(int bit) const { return (flags >> bit) & 1; }

	uint8_t pad_0x000[8];
	uint32_t flags;                                             // +0x08
	uint8_t pad_0x00c[0xc4 - 0x0c];
	std::vector<float> rotationCurve;                           // +0xc4
	uint8_t pad_0x0d0[0xd5 - 0xd0];
	uint8_t emitterType;                                        // +0xd5
	uint8_t pad_0x0d6[0xec - 0xd6];
	float windFactor;                                           // +0xec
	uint8_t pad_0x0f0[0x108 - 0xf0];
	std::vector<tWarpWave> warpWaves;                           // +0x108
	uint8_t pad_0x114[0x198 - 0x114];
	float turnTime;                                             // +0x198
	float bankFactor;                                           // +0x19c
	float bankDamping;                                          // +0x1a0
};

class cSC4ModelBasedParticlesEffect
{
public:
	void ComputeParticleTransform(tModelParticle *particle, float age, float scale, cS3DVector3 *position, cS3DTransform &transform);

private:
	uint8_t pad_0x000[0x24];
	cRZAutoRefCount<cSC4ParticlesDescription> mDescription;     // +0x24
	uint8_t pad_0x028[0xc4 - 0x28];
	cS3DTransform mTransform;                                   // +0xc4
	uint8_t pad_0x0fc[0x108 - 0xfc];
	float mTimeStep;                                            // +0x108
	uint8_t pad_0x10c[0x110 - 0x10c];
	double mTime;                                               // +0x110
	uint8_t pad_0x118[0x13c - 0x118];
	cS3DVector3 mAcceleration;                                  // +0x13c
	uint8_t pad_0x148[0x1a0 - 0x148];
	cS3DBox3 mBounds;                                           // +0x1a0
	cS3DVector3 mWind;                                          // +0x1b8
};

#pragma code_seg(".text$005ACA30")
void cSC4ModelBasedParticlesEffect::ComputeParticleTransform(tModelParticle *particle, float age, float scale, cS3DVector3 *position, cS3DTransform &transform)
{
	cS3DTransform local;
	local.SetScale(scale);
	if (mDescription->emitterType >= 2 && mDescription->emitterType <= 4)
	{
		cS3DMatrix3 orientation;
		cS3DVector3 direction(particle->velocity);
		direction.Normalize();
		switch (mDescription->emitterType)
		{
		case 2:
			OrientAlongX(direction, orientation);
			break;
		case 3:
			OrientAlongY(direction, orientation);
			break;
		case 4:
			OrientAlongZ(direction, orientation);
			break;
		}
		local.Rotate(orientation);
		if (mDescription->turnTime > 0.0f)
		{
			// turn slowly to the new heading: undo a part of the rotation
			float target = static_cast<float>(atan2(-orientation.rows[2].x, orientation.rows[0].x)) * DAT_00b0a5a4;
			// read once, for the comparison and for NearestTurn
			float previous = particle->heading;
			float heading;
			if (previous == -999.0f)
				heading = target;
			else
			{
				previous = NearestTurn(previous, target);
				heading = previous + (target - previous) / mDescription->turnTime * (1.0f / 15.0f);
			}
			local.RotateY((heading - target) * 6.2831855f);
			particle->heading = heading;
		}
		if (mDescription->bankFactor != 0.0f)
		{
			cS3DVector3 side(-direction[2], 0.0f, direction[0]);
			float bank;
			if (mDescription->HasFlag(7))
				bank = Dot(mWind * mDescription->windFactor, side) * mDescription->bankFactor;
			else
				bank = Dot(mAcceleration, side) * mDescription->bankFactor;
			particle->bank -= particle->bank * (mDescription->bankDamping * mTimeStep);
			particle->bank += bank * mTimeStep;
			local.RotateZ(particle->bank);
		}
	}
	else
		local.RotateY(particle->heading * 6.2831855f);
	float rotation = EvaluateCurve(mDescription->rotationCurve, age) * particle->rotation;
	local.RotateY(rotation * 6.2831855f);
	if (!mDescription->warpWaves.empty() && !mDescription->HasFlag(8))
		ApplyWarp(mTime, mDescription->warpWaves, position);
	local.SetPosition(*position);

	cS3DTransform result(mTransform);
	result.Multiply(local);
	transform = result;
	mBounds.Add(transform.position);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 005ACA30

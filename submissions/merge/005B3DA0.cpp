// cSC4ParticlesEffect::RenderActiveParticlesVB (vtable 0x00AA0EA0, slot 17): writes one quad per particle into the primitive
// pool and draws them. Member names are taken from what this function does with them; classes as in 0x005B2B50 and 0x005A6520.
// codegen-only: the __forceinline marks; the original expands the box Add, the curve lookups (plain forms tested in 0x005B8DC0 and
// 0x005A6520), TransformPoint (stays a call here as a plain member) and ComputeParticleAxes. That the last one is a helper which
// gets the axes by reference shows in its six products of an axis with a scalar: x loads the scalar first, y and z the axis.
#include <list>
#include <vector>
#include <math.h>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt, sin, cos)

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern float DAT_00b0a664;                                     // 1.0f, the w of a vector made from three components
extern float DAT_00b22d70;                                     // fill value of an unset vector component (see 0x005B2B50)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d70), y(DAT_00b22d70), z(DAT_00b22d70) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o[0]), y(o[1]), z(o[2]) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	inline cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	inline cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline cS3DVector3 operator*(float factor, const cS3DVector3 &v) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline cS3DVector3 operator*(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x * b.x, a.y * b.y, a.z * b.z); }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(a.rows[0], v), Dot(a.rows[1], v), Dot(a.rows[2], v));
}

struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t flags;                                              // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
};

struct cS3DVector4
{
	float x, y, z, w;

	cS3DVector4() : x(DAT_00b22d70), y(DAT_00b22d70), z(DAT_00b22d70), w(DAT_00b22d70) {}
	cS3DVector4 &operator=(const cS3DVector3 &v) { x = v[0]; y = v[1]; z = v[2]; w = DAT_00b0a664; return *this; }
	float operator[](int i) const { return (&x)[i]; }
};

inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }

struct cS3DBox3
{
	cS3DVector3 min, max;

	void SetEmpty() { min.Set(1.0f, 1.0f, 1.0f); max.Set(0.0f, 0.0f, 0.0f); }
	bool IsEmpty() const { return min.x > max.x; }
	__forceinline void Add(const cS3DVector3 &point)
	{
		if (!IsEmpty())
		{
			max.x = Max(max.x, point.x);
			min.x = Min(min.x, point.x);
			max.y = Max(max.y, point.y);
			min.y = Min(min.y, point.y);
			max.z = Max(max.z, point.z);
			min.z = Min(min.z, point.z);
		}
		else
		{
			max = point;
			min = point;
		}
	}
	void Inflate(float distance)
	{
		min.x -= distance; min.y -= distance; min.z -= distance;
		max.x += distance; max.y += distance; max.z += distance;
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
		return curve[index] + (curve[index + 1] - curve[index]) * position;
	return curve[index];
}
// the number of its last point is worked out once for all particles
__forceinline cS3DVector3 EvaluateCurve(const std::vector<cS3DVector3> &curve, unsigned int last, float position)
{
	if (last == 0)
		return curve[0];
	position *= last;
	unsigned int index = FloorToInt(position);
	position -= index;
	if (position > 0.0f)
		return (1.0f - position) * curve[index] + position * curve[index + 1];
	return curve[index];
}

inline uint8_t UnitToByte(float value)
{
	float shifted = value + 49152.0f;
	unsigned int bits = *reinterpret_cast<unsigned int *>(&shifted) - 0x47400000;
	return static_cast<uint8_t>(bits - (bits >> 8));
}

struct tColor
{
	uint8_t blue, green, red, alpha;
};
struct tParticleVertex                                         // 24 bytes
{
	cS3DVector3 position;
	tColor color;                                               // +0x0c
	float u, v;                                                 // +0x10, set when the pool grows
};

struct tWarpWave
{
	float frequency;
	cS3DVector3 phase;
	cS3DVector3 amplitude;
};
// Moves a position along a sum of sine waves. Its body was visible to the caller below: the binary keeps the description
// pointer in a register across the call.
#pragma code_seg(".text$005AC070")
void ApplyWarp(float time, const std::vector<tWarpWave> &waves, cS3DVector3 *position)
{
	cS3DVector3 start(*position);
	for (std::vector<tWarpWave>::const_iterator wave = waves.begin(); wave != waves.end(); ++wave)
		*position += wave->amplitude * static_cast<float>(sin(time * wave->frequency + Dot(wave->phase, start)));
}
#pragma code_seg()

struct cSC4EffectsParticle
{
	bool active;
	float age;                                                  // +0x04
	float lifetime;                                             // +0x08
	cS3DVector3 position;                                       // +0x0c
	uint8_t field_0x18;
	cS3DVector3 velocity;                                       // +0x1c
	float size;                                                 // +0x28
	float aspect;                                               // +0x2c
	float rotation;                                             // +0x30
	float alpha;                                                // +0x34
	cS3DVector3 color;                                          // +0x38
};

// reference-counted without virtual calls
class cSC4ParticlesDescription
{
public:
	uint32_t AddRef();
	uint32_t Release();                                         // 0x005B1C80

	uint8_t pad_0x000[0x14];
	float warpSpeed;                                            // +0x14
	uint8_t pad_0x018[0x74 - 0x18];
	float rotationOffset;                                       // +0x74
	uint8_t pad_0x078[0x94 - 0x78];
	std::vector<cS3DVector3> colorCurve;                        // +0x94
	std::vector<float> alphaCurve;                              // +0xa0
	std::vector<float> sizeCurve;                               // +0xac
	std::vector<float> aspectCurve;                             // +0xb8
	std::vector<float> rotationCurve;                           // +0xc4
	uint8_t pad_0x0d0[0xdc - 0xd0];
	float stretchLength;                                        // +0xdc, screen speed at which a particle has its normal length
	uint8_t pad_0x0e0[0x104 - 0xe0];
	float twist;                                                // +0x104, radians per metre of height
	std::vector<tWarpWave> warpWaves;                           // +0x108
};

class cSC4Texture;
class SC4DrawContext
{
public:
	void SetTexture(cSC4Texture *texture, int stage);           // 0x007D4070
};
class cSC4PrimitivePool
{
public:
	void Clear();                                               // 0x005EC4A0
	void Render(SC4DrawContext *context);                       // 0x005EC5D0
	void AddIndices(int count);                                 // 0x005EC850
	void *AddVertices(int count);                               // 0x005EC8C0
	uint32_t GetVertexCount();                                  // 0x006BDD80

private:
	uint32_t pad_0x00[16];
};
struct tEffectsQuality
{
	uint8_t pad_0x00[0x34];
	float maxParticleSize;                                      // +0x34
};

class cISC4VisualEffect
{
public:
	virtual void vfn_0x00();
};
class cIParticleHandler
{
public:
	virtual void vfn_0x00();
};
class cSC4ParticlesEffect : public cISC4VisualEffect, public cIParticleHandler
{
public:
	void RenderActiveParticlesVB(SC4DrawContext *context);
	__forceinline void ComputeParticleAxes(const cSC4EffectsParticle *particle, float &size, float aspect, float rotation, cS3DVector3 &position, cS3DVector3 &up, cS3DVector3 &right);

private:
	uint8_t pad_0x008[0x14 - 8];
	std::list<cSC4EffectsParticle *> mActiveParticles;          // +0x14
	int mActiveCount;                                           // +0x18
	uint8_t pad_0x01c[0x24 - 0x1c];
	cRZAutoRefCount<cSC4ParticlesDescription> mDescription;     // +0x24
	cSC4PrimitivePool mPrimitivePool;                           // +0x28
	cSC4Texture *mTexture;                                      // +0x68
	uint32_t field_0x06c;
	cS3DVector3 mViewRight;                                     // +0x70
	cS3DVector3 mViewUp;                                        // +0x7c
	uint32_t field_0x088;
	cS3DTransform mEmitterTransform;                            // +0x8c
	cS3DTransform mTransform;                                   // +0xc4
	uint8_t pad_0x0fc[0x120 - 0xfc];
	double mCyclePosition;                                      // +0x120
	uint8_t pad_0x128[0x1a0 - 0x128];
	cS3DBox3 mBounds;                                           // +0x1a0
	uint8_t pad_0x1b8[0x1d0 - 0x1b8];
	float mAlpha;                                               // +0x1d0
	uint8_t pad_0x1d4[0x1e8 - 0x1d4];
	const tEffectsQuality *mQuality;                            // +0x1e8
};

// Works out the scaled and rotated edges of the quad of a particle; also limits its size and moves its position by mTransform.
__forceinline void cSC4ParticlesEffect::ComputeParticleAxes(const cSC4EffectsParticle *particle, float &size, float aspect, float rotation, cS3DVector3 &position, cS3DVector3 &up, cS3DVector3 &right)
{
	if (mDescription->stretchLength != 0.0)
	{
		// turn the quad into the direction of movement on the screen
		float speedUp = Dot(particle->velocity, mViewUp);
		float speedRight = Dot(particle->velocity, mViewRight);
		float speed = sqrt(speedRight * speedRight + speedUp * speedUp);
		float inverse = 1.0 / speed;
		speedUp *= inverse;
		speedRight *= inverse;
		cS3DVector3 direction(up * speedUp + right * speedRight);
		right = right * speedUp - up * speedRight;
		up = direction;
		if (speed > mDescription->stretchLength)
			up *= speed / mDescription->stretchLength;
	}
	if (size > mQuality->maxParticleSize)
		size = mQuality->maxParticleSize;
	up *= size;
	right *= size * aspect;
	if (rotation != 0.0)
	{
		float angle = rotation * 6.2831855f;
		float sine = sin(angle);
		float cosine = cos(angle);
		cS3DVector3 rotatedUp(up * cosine - right * sine);
		right = right * cosine + up * sine;
		up = rotatedUp;
	}
	if (mTransform.flags)
	{
		mTransform.TransformPoint(position);
		up *= mTransform.scale;
		right *= mTransform.scale;
	}
}
#pragma code_seg(".text$005B3DA0")
void cSC4ParticlesEffect::RenderActiveParticlesVB(SC4DrawContext *context)
{
	if (!mTexture)
		return;
	mBounds.SetEmpty();
	mPrimitivePool.Clear();
	tParticleVertex *vertices = static_cast<tParticleVertex *>(mPrimitivePool.AddVertices(mActiveCount));
	mPrimitivePool.AddIndices(mActiveCount);
	unsigned int lastColor = mDescription->colorCurve.size() - 1;

	for (std::list<cSC4EffectsParticle *>::iterator it = mActiveParticles.begin(); it != mActiveParticles.end(); ++it)
	{
		const cSC4EffectsParticle *particle = *it;
		float age = particle->age / particle->lifetime;
		cS3DVector4 color;
		color = EvaluateCurve(mDescription->colorCurve, lastColor, age) * particle->color;
		color.w = EvaluateCurve(mDescription->alphaCurve, age) * (particle->alpha * mAlpha);
		float aspect = EvaluateCurve(mDescription->aspectCurve, age) * particle->aspect;
		float size = EvaluateCurve(mDescription->sizeCurve, age) * particle->size;
		float rotation = EvaluateCurve(mDescription->rotationCurve, age) * particle->rotation + mDescription->rotationOffset;
		cS3DVector3 position(particle->position);

		if (mDescription->twist != 0.0)
		{
			cS3DVector3 center(mEmitterTransform.position);
			cS3DVector3 offset(position - center);
			float angle = offset.y * mDescription->twist;
			float cosine = cos(angle);
			float sine = sin(angle);
			position.x = offset.x * cosine - offset.z * sine + center.x;
			position.z = offset.x * sine + offset.z * cosine + center.z;
		}
		if (!mDescription->warpWaves.empty())
			ApplyWarp(mDescription->warpSpeed * mCyclePosition, mDescription->warpWaves, &position);

		cS3DVector3 up(mViewUp);
		cS3DVector3 right(mViewRight);
		ComputeParticleAxes(particle, size, aspect, rotation, position, up, right);
		cS3DVector3 corner(position - (right + up) * 0.5f);

		tColor vertexColor;
		vertexColor.red = UnitToByte(color[0]);
		vertexColor.green = UnitToByte(color[1]);
		vertexColor.blue = UnitToByte(color[2]);
		vertexColor.alpha = UnitToByte(color[3]);
		mBounds.Add(position);
		if (!(vertexColor.alpha < 0.01))
		{
			vertices[0].position = corner + up;
			vertices[0].color = vertexColor;
			vertices[1].position = corner;
			vertices[1].color = vertexColor;
			vertices[2].position = corner + right;
			vertices[2].color = vertexColor;
			vertices[3].position = corner + right + up;
			vertices[3].color = vertexColor;
			vertices += 4;
		}
	}

	if (mPrimitivePool.GetVertexCount() > 0)
	{
		context->SetTexture(mTexture, 0);
		mPrimitivePool.Render(context);
	}
	if (!mBounds.IsEmpty())
		mBounds.Inflate(mDescription->sizeCurve[0]);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005B3DA0
// needs-merge-with: src/game/_unsorted/SUB12182206_005AC070_MU.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/SUB12182206_005AC070_MU.cpp
// merge-vas: 005B3DA0

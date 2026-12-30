// cSC4ParticlesEffect::RenderActiveParticlesVB (vtable 0x00AA0EA0, slot 18): writes one quad for each particle into the vertex buffer
// at +0x1ec, in batches of its size. Member names are taken from what this function does with them; counterpart of
// RenderActiveParticlesVB, 0x005B3DA0.
// codegen-only: the __forceinline marks; as plain inline functions these stay calls here, the binary expands them all.
// Because of the __try block cl keeps a stack copy of every value an inline function returns or takes: the reads through the
// const operator[] below are the ones that have such a copy in the binary.
// WarpPosition, StretchAxes and ScaleAndRotateAxes are inferred, not named by the binary: the products of an axis with a scalar load
// the scalar first for x and the axis first for y and z, which cl does when a helper gets the axis by reference (see 0x005B3DA0).
#include <list>
#include <vector>
#include <algorithm>
#include <math.h>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos, sqrt)

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

extern float DAT_00b0a664;                                     // 1.0f, the w of a vector made from three components
extern float DAT_00b22d70;                                     // fill value of an unset vector component (see 0x005B2B50)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d70), y(DAT_00b22d70), z(DAT_00b22d70) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	__forceinline cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float operator[](int i) const { return (&x)[i]; }
};
__forceinline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline cS3DVector3 operator*(float factor, const cS3DVector3 &v) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

__forceinline cS3DVector3 operator*(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x * b.x, a.y * b.y, a.z * b.z); }
__forceinline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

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

	__forceinline cS3DVector4() : x(DAT_00b22d70), y(DAT_00b22d70), z(DAT_00b22d70), w(DAT_00b22d70) {}
	__forceinline cS3DVector4 &operator=(const cS3DVector3 &v) { x = v[0]; y = v[1]; z = v[2]; w = DAT_00b0a664; return *this; }
	float operator[](int i) const { return (&x)[i]; }
};

inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }

struct cS3DBox3
{
	cS3DVector3 min, max;

	void SetEmpty() { min.Set(1.0f, 1.0f, 1.0f); max.Set(0.0f, 0.0f, 0.0f); }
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

__forceinline uint8_t UnitToByte(float value)
{
	float shifted = value + 49152.0f;
	unsigned int bits = *reinterpret_cast<unsigned int *>(&shifted) - 0x47400000;
	return static_cast<uint8_t>(bits - (bits >> 8));
}

inline float Sin(float angle) { return sin(angle); }
inline float Cos(float angle) { return cos(angle); }

struct tColor
{
	uint8_t blue, green, red, alpha;
};
struct cS3DVector2
{
	float x, y;

	cS3DVector2() : x(0.0f), y(0.0f) {}
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
};
inline cS3DVector2 operator+(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.x + b.x, a.y + b.y); }
inline cS3DVector2 operator-(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.x - b.x, a.y - b.y); }
struct tParticleVertex                                         // 32 bytes
{
	cS3DVector3 position;
	tColor color;                                               // +0x0c
	cS3DVector2 texCoord;                                       // +0x10
	cS3DVector2 texCoord1;                                      // +0x18, not written here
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
	bool HasFlag(int bit) const { return (flags & (1 << bit)) != 0; }

	uint32_t flags;                                             // bit 29 and 30: mirror the texture
	uint8_t pad_0x004[0x14 - 0x04];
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
class cSC4PrimitivePool                                         // 0x40 bytes
{
public:
	cSC4PrimitivePool(const cSC4PrimitivePool &o);
	void Clear();                                               // 0x005EC4A0
	void AddIndices(int count);                                 // 0x005EC850
	const uint16_t *GetIndices();                               // 0x004ABAD0
	int GetIndexCount();                                        // 0x0080BC00

	uint32_t field_0x00;
	uint32_t field_0x04;
	int GetVerticesPerPrimitive() const { return mVerticesPerPrimitive; }
	int mVerticesPerPrimitive;                                  // +0x08
	uint32_t pad_0x0c[13];
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
class cIEffectVertexBuffer                                      // object at +0x1ec, slots named after their use here
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0c) SLOT(10)
	virtual uint32_t GetVertexCapacity(int stream);             // +0x14
	virtual tParticleVertex *Lock(int stream, int vertexCount); // +0x18
	SLOT(1c)
	virtual void Unlock(int stream);                            // +0x20
	SLOT(24)
	virtual void Draw(int stream, int firstVertex, int indexCount, const uint16_t *indices);   // +0x28
	virtual void Reset();                                       // +0x2c, after a failure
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
struct tEffectsQuality
{
	uint8_t pad_0x00[0x34];
	float maxParticleSize;                                      // +0x34
};

class cSC4ParticlesEffect : public cISC4VisualEffect, public cIParticleHandler
{
public:
	void RenderActiveParticlesVB(SC4DrawContext *context);
	__forceinline void WarpPosition(cS3DVector3 &position);
	__forceinline void StretchAxes(const cSC4EffectsParticle *particle, cS3DVector3 &up, cS3DVector3 &right);
	__forceinline void ScaleAndRotateAxes(float size, float aspect, float rotation, cS3DVector3 &position, cS3DVector3 &up, cS3DVector3 &right);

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
	cRZAutoRefCount<cIEffectVertexBuffer> mVertexBuffer;        // +0x1ec
};

__forceinline void cSC4ParticlesEffect::WarpPosition(cS3DVector3 &position)
{
	if (mDescription->twist != 0.0)
	{
		cS3DVector3 center(mEmitterTransform.position);
		cS3DVector3 offset(position - center);
		float cosine = Cos(offset.y * mDescription->twist);
		float sine = Sin(offset.y * mDescription->twist);
		position.x = offset.x * cosine - offset.z * sine + center.x;
		position.z = offset.x * sine + offset.z * cosine + center.z;
	}
	if (!mDescription->warpWaves.empty())
		ApplyWarp(mDescription->warpSpeed * mCyclePosition, mDescription->warpWaves, &position);
}
__forceinline void cSC4ParticlesEffect::StretchAxes(const cSC4EffectsParticle *particle, cS3DVector3 &up, cS3DVector3 &right)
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
}
__forceinline void cSC4ParticlesEffect::ScaleAndRotateAxes(float size, float aspect, float rotation, cS3DVector3 &position, cS3DVector3 &up, cS3DVector3 &right)
{
	up *= size;
	right *= size * aspect;
	if (rotation != 0.0)
	{
		float sine = sin(rotation * 6.2831855f);
		float cosine = cos(rotation * 6.2831855f);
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
#pragma code_seg(".text$005B4B90")
void cSC4ParticlesEffect::RenderActiveParticlesVB(SC4DrawContext *context)
{
	if (!mTexture)
		return;
	context->SetTexture(mTexture, 0);
	mBounds.SetEmpty();
	cS3DVector2 topLeft(0.0f, 0.0f);
	cS3DVector2 bottomLeft(0.0f, 1.0f);
	cS3DVector2 bottomRight(1.0f, 1.0f);
	cS3DVector2 topRight(1.0f, 0.0f);
	if (mDescription->HasFlag(30))
	{
		topLeft.y = 1.0f;
		bottomLeft.y = 0.0f;
		bottomRight.y = 0.0f;
		topRight.y = 1.0f;
	}
	if (mDescription->HasFlag(29))
	{
		topLeft.x = 1.0f;
		bottomLeft.x = 0.0f;
		bottomRight.x = 0.0f;
		topRight.x = 1.0f;
	}
	int remaining = mActiveCount;
	int capacity = mVertexBuffer->GetVertexCapacity(0) / 4;
	unsigned int lastColor = mDescription->colorCurve.size() - 1;
	std::list<cSC4EffectsParticle *>::iterator it = mActiveParticles.begin();
	while (remaining > 0)
	{
		int count = std::min(remaining, capacity);
		remaining -= count;
		mPrimitivePool.Clear();
		mPrimitivePool.AddIndices(count);
		// worked out before the binary loads mVertexBuffer
		// a value of its own as in 0x005A77F0: the product is complete (0x5B4D25) before mVertexBuffer is read (0x5B4D28)
		int vertexCount = mPrimitivePool.GetVerticesPerPrimitive() * count;
		tParticleVertex *vertices = mVertexBuffer->Lock(0, vertexCount);
		if (!vertices)
			return;
		__try
		{
			for (uint32_t i = 0; i < count; ++i)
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
				WarpPosition(position);
				cS3DVector3 up(mViewUp);
				cS3DVector3 right(mViewRight);
				StretchAxes(particle, up, right);
				if (size > mQuality->maxParticleSize)
					size = mQuality->maxParticleSize;
				ScaleAndRotateAxes(size, aspect, rotation, position, up, right);
				cS3DVector3 corner(position - (right + up) * 0.5f);
				cS3DVector3 bottomLeftCorner(corner);   // the binary makes this second copy
				tColor vertexColor;
				float red = color[0];
				vertexColor.red = UnitToByte(red);
				float green = color[1];
				vertexColor.green = UnitToByte(green);
				float blue = color[2];
				vertexColor.blue = UnitToByte(blue);
				float alpha = color[3];
				vertexColor.alpha = UnitToByte(alpha);
				mBounds.Add(position);
				vertices[0].position = corner + up;
				vertices[0].color = vertexColor;
				vertices[0].texCoord = topLeft;
				vertices[1].position = bottomLeftCorner;
				vertices[1].color = vertexColor;
				vertices[1].texCoord = bottomLeft;
				vertices[2].position = corner + right;
				vertices[2].color = vertexColor;
				vertices[2].texCoord = bottomRight;
				vertices[3].position = corner + right + up;
				vertices[3].color = vertexColor;
				vertices[3].texCoord = topRight;
				vertices += 4;
				++it;
			}
			mVertexBuffer->Unlock(0);
			mVertexBuffer->Draw(0, 0, mPrimitivePool.GetIndexCount(), mPrimitivePool.GetIndices());
		}
		__except (1)
		{
			mVertexBuffer->Unlock(0);
			mVertexBuffer->Reset();
		}
	}
	if (!mBounds.IsEmpty())
		mBounds.Inflate(mDescription->sizeCurve[0]);
}

#pragma code_seg()
// needs-merge-with: src/game/_unsorted/SUB12182206_005AC070_MU.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005B4B90
// needs-merge-with: src/game/_unsorted/SUB12182206_005AC070_MU.cpp

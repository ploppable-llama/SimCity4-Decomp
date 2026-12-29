// cSC4GeometrySourcedParticlesEffect::RenderActiveParticles (vtable 0x00AA0B88, slot 17): draws the source geometry while it is
// whole, later its triangles as particles, one primitive pool for each texture. Member names are taken from what this function
// does with them; transform classes as in the matched 0x005AE6E0 and 0x005A9150, curves and bounds as in 0x005B3DA0.
// codegen-only: the marks; the original expands every transform, vector and curve function (plain forms tested in
// 0x005A9150, 0x005BC3B0 and 0x005A6520).
#include <list>
#include <vector>
#include <math.h>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt, sin, cos)

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern float DAT_00b22d40;                                     // fill value of an unset vector component (see 0x5A6340)

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }

	cS3DVector3() : x(DAT_00b22d40), y(DAT_00b22d40), z(DAT_00b22d40) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o[0]; y += o[1]; z += o[2]; return *this; }
	inline cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { cS3DVector3 difference(a.x - b.x, a.y - b.y, a.z - b.z); return difference; }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v[0] * factor, v[1] * factor, v[2] * factor); }
inline cS3DVector3 operator*(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x * b.x, a.y * b.y, a.z * b.z); }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	__forceinline cS3DMatrix3() {}
	cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
};
__forceinline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.rows[0].x * v.x + a.rows[0].y * v.y + a.rows[0].z * v.z,
	                   a.rows[1].x * v.x + a.rows[1].y * v.y + a.rows[1].z * v.z,
	                   a.rows[2].x * v.x + a.rows[2].y * v.y + a.rows[2].z * v.z);
}
inline cS3DVector3 RowTimesMatrix(const cS3DVector3 &row, const cS3DMatrix3 &b)
{
	cS3DVector3 result;
	result.x = row.x * b.rows[0][0] + row.y * b.rows[1][0] + row.z * b.rows[2][0];
	// codegen-only: the brackets, for the order of the additions
	result.y = row.x * b.rows[0][1] + (row.y * b.rows[1][1] + row.z * b.rows[2][1]);
	result.z = row.x * b.rows[0][2] + row.y * b.rows[1][2] + row.z * b.rows[2][2];
	return result;
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(RowTimesMatrix(a.rows[0], b), RowTimesMatrix(a.rows[1], b), RowTimesMatrix(a.rows[2], b));
}

struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t flags;                                              // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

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
	cS3DVector3 GetPosition() const { return position; }
	// this = this * o
	__forceinline void Multiply(const cS3DTransform &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				position = rotation * o.position * scale + position;
				rotation = rotation * o.rotation;
				flags |= o.flags;
				scale *= o.scale;
				++changeCount;
			}
			else
				*this = o;
		}
	}
	void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
};

__forceinline cS3DTransform operator*(const cS3DTransform &a, const cS3DTransform &b)
{
	cS3DTransform result(a);
	result.Multiply(b);
	return result;
}

inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }

struct cS3DBox3
{
	cS3DVector3 min, max;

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
};

inline int FloorToInt(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&shifted) - 0x4B400000;
	if (static_cast<float>(result + 1) == value)
		result = result + 1;
	return result;
}

// value of a curve with evenly spaced points at a position from 0 to 1 (as in 0x005A6520)
__forceinline float EvaluateCurve(const std::vector<float> &curve, float position)
{
	unsigned int last = curve.size() - 1;
	if (last == 0)
		return curve[0];
	float scaled = position * last;
	unsigned int index = FloorToInt(scaled);
	float fraction = scaled - index;
	if (fraction > 0.0f)
		return (curve[index + 1] - curve[index]) * fraction + curve[index];
	return curve[index];
}
// the number of its last point is worked out once for all particles
__forceinline cS3DVector3 EvaluateCurve(const std::vector<cS3DVector3> &curve, unsigned int last, float position)
{
	if (last == 0)
		return curve[0];
	float scaled = position * last;
	unsigned int index = FloorToInt(scaled);
	float fraction = scaled - index;
	if (fraction > 0.0f)
		return curve[index] * (1.0f - fraction) + curve[index + 1] * fraction;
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
struct cS3DVector2
{
	float x, y;

	cS3DVector2() : x(0.0f), y(0.0f) {}
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
	cS3DVector2 operator+(const cS3DVector2 &o) const { return cS3DVector2(x + o.x, y + o.y); }
	cS3DVector2 operator-(const cS3DVector2 &o) const { return cS3DVector2(x - o.x, y - o.y); }
};
struct tParticleVertex                                         // 24 bytes
{
	cS3DVector3 position;
	tColor color;                                               // +0x0c
	cS3DVector2 texCoord;                                       // +0x10
};

struct cSC4EffectsParticle
{
	bool active;
	float age;                                                  // +0x04
	float lifetime;                                             // +0x08
	cS3DVector3 position;                                       // +0x0c
	uint8_t textureIndex;                                       // +0x18
	uint8_t pad_0x19[0x30 - 0x19];
	float rotation;                                             // +0x30
	uint8_t pad_0x34[0x44 - 0x34];
	int triangle;                                               // +0x44, index into mTriangles
};

struct tTriangle                                                // 0x3c bytes
{
	tTriangle(const tTriangle &o);                              // 0x5A6220

	cS3DVector3 corners[3];                                     // seen from the particle's position
	cS3DVector2 texCoords[3];                                   // +0x24
};

struct tParticlesDescription
{
	uint8_t pad_0x000[0x94];
	std::vector<cS3DVector3> colorCurve;                        // +0x94
	std::vector<float> alphaCurve;                              // +0xa0
	std::vector<float> sizeCurve;                               // +0xac
	std::vector<float> aspectCurve;                             // +0xb8
	std::vector<float> rotationCurve;                           // +0xc4
};

class cSC4Texture;
struct tEffectsMaterial;
struct tEffectsMesh;
extern cS3DVector3 DAT_00b0a580;                                // (1, 1, 1)
struct tMaterialOverride
{
	bool field_0x00;
	bool field_0x01;
	cS3DVector3 color;                                          // +0x04
	float alpha;                                                // +0x10

	tMaterialOverride() : field_0x00(false), field_0x01(false), color(DAT_00b0a580), alpha(1.0f) {}
};
class SC4DrawContext
{
public:
	void SetModelTransform(const cS3DTransform &transform);     // 0x007D3400
	void SetTexture(cSC4Texture *texture, int stage);           // 0x007D4070
	void DrawMesh(tEffectsMesh *mesh);                          // 0x007D4A80
	void SetMaterial(tEffectsMaterial *material, const tMaterialOverride *change);   // 0x007D5310
};
class cSC4PrimitivePool                                         // 0x40 bytes
{
public:
	cSC4PrimitivePool(const cSC4PrimitivePool &o);
	void Clear();                                               // 0x005EC4A0
	void Render(SC4DrawContext *context);                       // 0x005EC5D0
	void AddIndices(int count);                                 // 0x005EC850
	void *AddVertices(int count);                               // 0x005EC8C0
	uint32_t GetVertexCount();                                  // 0x006BDD80

	uint32_t field_0x00;
	uint32_t field_0x04;
	int mVerticesPerPrimitive;                                  // +0x08
	uint32_t pad_0x0c[13];
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
class cISC4GeometrySource
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetItemCount();                            // +0x0c
	virtual tEffectsMesh *GetMesh(uint32_t index);              // +0x10
	SLOT(14)
	virtual tEffectsMaterial *GetMaterial(uint32_t index);      // +0x18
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
class cSC4GeometrySourcedParticlesEffect : public cISC4VisualEffect, public cIParticleHandler
{
public:
	void RenderActiveParticles(SC4DrawContext *context);

private:
	uint8_t pad_0x008[0x14 - 8];
	std::list<cSC4EffectsParticle *> mActiveParticles;          // +0x14
	int mActiveCount;                                           // +0x18
	uint8_t pad_0x01c[0x24 - 0x1c];
	const tParticlesDescription *mDescription;                  // +0x24
	uint8_t pad_0x028[0x8c - 0x28];
	cS3DTransform mEmitterTransform;                            // +0x8c
	cS3DTransform mTransform;                                   // +0xc4
	uint8_t pad_0x0fc[0x194 - 0xfc];
	cS3DVector3 mSourcePosition;                                // +0x194
	cS3DBox3 mBounds;                                           // +0x1a0
	uint8_t pad_0x1b8[0x1d4 - 0x1b8];
	cS3DVector3 mColor;                                         // +0x1d4
	uint8_t pad_0x1e0[0x220 - 0x1e0];
	std::vector<tTriangle> mTriangles;                          // +0x220
	uint32_t field_0x22c;
	std::vector<cSC4PrimitivePool> mPrimitivePools;             // +0x230, one for each texture
	std::vector<cSC4Texture *> mTextures;                       // +0x23c
	uint8_t pad_0x248[0x254 - 0x248];
	cRZAutoRefCount<cISC4GeometrySource> mGeometry;                         // +0x254
	bool mBroken;                                               // +0x258, the triangles fly on their own
};

#pragma code_seg(".text$005A6990")
void cSC4GeometrySourcedParticlesEffect::RenderActiveParticles(SC4DrawContext *context)
{
	if (!mBroken && mGeometry)
	{
		context->SetModelTransform(mTransform * mEmitterTransform);
		tMaterialOverride change;
		for (uint32_t i = 0; i < mGeometry->GetItemCount(); ++i)
		{
			tEffectsMaterial *material = mGeometry->GetMaterial(i);
			tEffectsMesh *mesh = mGeometry->GetMesh(i);
			context->SetMaterial(material, &change);
			context->DrawMesh(mesh);
		}
		mActiveCount = 0;
		return;
	}

	for (uint32_t i = 0; i < mPrimitivePools.size(); ++i)
		mPrimitivePools[i].Clear();
	unsigned int lastColor = mDescription->colorCurve.size() - 1;
	mBounds.min = mSourcePosition;
	mBounds.max = mSourcePosition;

	for (std::list<cSC4EffectsParticle *>::iterator it = mActiveParticles.begin(); it != mActiveParticles.end(); ++it)
	{
		const cSC4EffectsParticle *particle = *it;
		cSC4PrimitivePool &pool = mPrimitivePools[particle->textureIndex];
		bool isQuad = pool.mVerticesPerPrimitive == 4;
		pool.AddIndices(1);
		tParticleVertex *vertices = static_cast<tParticleVertex *>(pool.AddVertices(1));

		const tParticlesDescription *description = mDescription;
		float age = particle->age / particle->lifetime;
		float rotation = EvaluateCurve(description->rotationCurve, age) * particle->rotation;
		float size = EvaluateCurve(description->sizeCurve, age) * 0.02f;
		cS3DVector3 color(EvaluateCurve(description->colorCurve, lastColor, age) * mColor);
		float alpha = EvaluateCurve(description->alphaCurve, age);

		const tTriangle &triangle = mTriangles[particle->triangle];
		cS3DVector3 position(particle->position + triangle.corners[0]);
		cS3DVector3 right(triangle.corners[1] * size);
		cS3DVector3 up(triangle.corners[2] * size);
		if (rotation != 0.0)
		{
			float angle = rotation * 6.2831855f;
			float sine = sin(angle);
			float cosine = cos(angle);
			cS3DVector3 rotatedUp(up * cosine - right * sine);
			right = right * cosine + up * sine;
			up = rotatedUp;
		}
		mBounds.Add(position);

		tColor vertexColor;
		vertexColor.red = UnitToByte(color[0]);
		vertexColor.green = UnitToByte(color[1]);
		vertexColor.blue = UnitToByte(color[2]);
		vertexColor.alpha = UnitToByte(alpha);
		vertices[0].position = position + up;
		vertices[0].color = vertexColor;
		vertices[0].texCoord = triangle.texCoords[2];
		vertices[1].position = position;
		vertices[1].color = vertexColor;
		vertices[1].texCoord = triangle.texCoords[0];
		vertices[2].position = position + right;
		vertices[2].color = vertexColor;
		vertices[2].texCoord = triangle.texCoords[1];
		if (isQuad)
		{
			vertices[3].position = position + right + up;
			vertices[3].color = vertexColor;
			vertices[3].texCoord = triangle.texCoords[2] + triangle.texCoords[1] - triangle.texCoords[0];
		}
	}

	for (uint32_t i = 0; i < mPrimitivePools.size(); ++i)
	{
		if (mPrimitivePools[i].GetVertexCount() > 0)
		{
			context->SetTexture(mTextures[i], 0);
			mPrimitivePools[i].Render(context);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005A6990

#include <math.h>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt)
extern float DAT_00b0a664_005B3000;   // 1.0f
struct Vec3_005B3000
{
	float x, y, z;
	Vec3_005B3000() {}
	Vec3_005B3000(float px, float py, float pz) : x(px), y(py), z(pz) {}
	Vec3_005B3000(const Vec3_005B3000 &o) : x(o.x), y(o.y), z(o.z) {}
	Vec3_005B3000 &operator=(const Vec3_005B3000 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
	Vec3_005B3000 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	Vec3_005B3000 &operator/=(float divisor) { float factor = DAT_00b0a664_005B3000 / divisor; x *= factor; y *= factor; z *= factor; return *this; }
	// codegen-only: __forceinline (tested: as a plain inline function cl calls it, the original has it inline)
	__forceinline void SetLength(float length)
	{
		float square = x * x + y * y + z * z;
		if (square > 0.0f)
			*this *= length / (float)sqrt(square);
	}
};
struct Matrix3_005B3000
{
	Vec3_005B3000 rows[3];
};
// row vector times matrix: the inverse of a rotation
inline Vec3_005B3000 operator*(const Vec3_005B3000 &v, const Matrix3_005B3000 &a)
{
	return Vec3_005B3000(v.x * a.rows[0].x + v.y * a.rows[1].x + v.z * a.rows[2].x, v.x * a.rows[0].y + v.y * a.rows[1].y + v.z * a.rows[2].y,
		v.x * a.rows[0].z + v.y * a.rows[1].z + v.z * a.rows[2].z);
}
struct cS3DTransform_005B3000
{
	unsigned char serial;   // +0x0, change counter
	unsigned char flags;    // +0x1
	Matrix3_005B3000 rotation;       // +0x4
	Vec3_005B3000 position;          // +0x28
	float scale;            // +0x34
	// codegen-only: __forceinline (tested: as a plain inline function cl calls it, the original has it inline)
	__forceinline void InverseTransformVector(Vec3_005B3000 &v) const { v = v * rotation; v /= scale; }
};
class cRZRandom_005B3000
{
public:
	double RandomDoubleRangeUniform(double low, double high);   // 0x913761
};
extern cRZRandom_005B3000 gRandom_005B3000;                // 0xB22DF8
inline float RandomInRange_005B3000(double low, double high) { return (float)gRandom_005B3000.RandomDoubleRangeUniform(low, high); }
struct FloatRange_005B3000
{
	float low, high;
	float Random() const { return RandomInRange_005B3000(low, high); }
};
struct cS3DBox_005B3000
{
	Vec3_005B3000 low, high;
	// codegen-only: __forceinline (tested: as a plain inline function cl calls it, the original has it inline)
	__forceinline Vec3_005B3000 RandomPoint() const
	{
		Vec3_005B3000 point;
		point[0] = RandomInRange_005B3000(low[0], high[0]);
		point[1] = RandomInRange_005B3000(low[1], high[1]);
		point[2] = RandomInRange_005B3000(low[2], high[2]);
		return point;
	}
};
struct ParticlesDescription_005B3000                      // reference-counted without virtual calls
{
	unsigned int AddRef();
	unsigned int Release();              // 0x005B1C80
	unsigned int flags;                  // +0x000
	char pad_0x04[0x14];
	unsigned int field_0x18;
	char pad_0x1c[4];
	FloatRange_005B3000 restartDelay;             // +0x020 (the names of both ranges are guesses)
	FloatRange_005B3000 lifeTime;                 // +0x028
	cS3DBox_005B3000 directions;                  // +0x030
	char pad_0x48[0x98];
	Vec3_005B3000 field_0xe0;
	char pad_0xec[0x88];
	FloatRange_005B3000 field_0x174;
	FloatRange_005B3000 speed;                    // +0x17C
	bool Flag(int bit) const { return (flags >> bit) & 1; }
};
class cISTETerrain_005B3000
{
public:
	virtual void vfn_0x00_005B3000(); virtual void vfn_0x04_005B3000(); virtual void vfn_0x08_005B3000(); virtual void vfn_0x0c_005B3000();
	virtual void vfn_0x10_005B3000(); virtual void vfn_0x14_005B3000(); virtual void vfn_0x18_005B3000(); virtual void vfn_0x1c_005B3000();
	virtual void vfn_0x20_005B3000(); virtual void vfn_0x24_005B3000(); virtual void vfn_0x28_005B3000(); virtual void vfn_0x2c_005B3000();
	virtual void vfn_0x30_005B3000(); virtual void vfn_0x34_005B3000(); virtual void vfn_0x38_005B3000(); virtual void vfn_0x3c_005B3000();
	virtual unsigned char vfn_0x40(int cellX, int cellZ);   // which edges of the cell to face
};
#define SLOT4_005B3000(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
class cISC4City_005B3000
{
public:
	SLOT4_005B3000(0) SLOT4_005B3000(1) SLOT4_005B3000(2) SLOT4_005B3000(3) SLOT4_005B3000(4) SLOT4_005B3000(5) SLOT4_005B3000(6) SLOT4_005B3000(7) SLOT4_005B3000(8) SLOT4_005B3000(9)
	SLOT4_005B3000(a) SLOT4_005B3000(b) SLOT4_005B3000(c) SLOT4_005B3000(d) SLOT4_005B3000(e) SLOT4_005B3000(f) SLOT4_005B3000(10) SLOT4_005B3000(11) SLOT4_005B3000(12)
	virtual cISTETerrain_005B3000 *vfn_0x130();
	virtual void vfn_0x134_005B3000(); virtual void vfn_0x138_005B3000(); virtual void vfn_0x13c_005B3000();
	SLOT4_005B3000(14) SLOT4_005B3000(15) SLOT4_005B3000(16)
	virtual void vfn_0x170_005B3000(); virtual void vfn_0x174_005B3000(); virtual void vfn_0x178_005B3000();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
extern cISC4City_005B3000 *gCity_005B3000;                 // 0xB43CEC
class cISC4VisualEffect_005B3000
{
public:
	virtual void Start(int transition);
};
class cEffectState_005B3000                       // second base (+0x04)
{
public:
	virtual void vfn_0x00_005B3000();
	bool Start_005B9CF0_005B3000();
};
class cSC4ParticlesEffect_005B3000 : public cISC4VisualEffect_005B3000, public cEffectState_005B3000
{
public:
	virtual void Start(int transition);
	void FUN_005b2730_005B3000(int);
	char pad_0x08[0x1c];
	cRZAutoRefCount<ParticlesDescription_005B3000> description;   // +0x24
	char pad_0x28[0x9c];
	cS3DTransform_005B3000 parent;                // +0xc4
	char pad_0xfc[0x14];
	double field_0x110;
	bool transitionPending;              // +0x118
	char pad_0x119[7];
	double field_0x120;
	int field_0x128;
	char pad_0x12c[0xc];
	int field_0x138;
	Vec3_005B3000 field_0x13c;
	float field_0x148;
	char pad_0x14c[4];
	Vec3_005B3000 velocity;                       // +0x150
	bool hasEdgeNormal;                  // +0x15c
	Vec3_005B3000 edgeNormal;                     // +0x160
	char pad_0x16c[0x1c];
	int transition;                      // +0x188
	int field_0x18c;
	float delay;                         // +0x190
	Vec3_005B3000 worldPosition;                  // +0x194
};
#pragma code_seg(".text$005B3000")
void cSC4ParticlesEffect_005B3000::Start(int newTransition)
{
	if (newTransition == 0 || description->field_0x18 <= 0 || description->Flag(3))
	{
		if (Start_005B9CF0_005B3000())
		{
			field_0x120 = 0.0;
			field_0x128 = 0;
			field_0x110 = 0.0;
			field_0x138 = 0;
			field_0x13c = description->field_0xe0;
			if (description->Flag(23))
			{
				velocity = description->directions.RandomPoint();
				velocity[1] = 0.0f;               // by index: the binary reads the description only after this store
				if (description->Flag(24))
				{
					velocity.SetLength(description->speed.Random());
					field_0x148 = description->field_0x174.Random();
				}
				else
				{
					field_0x148 = 0.0f;
					FUN_005b2730_005B3000(0);
				}
			}
			else
			{
				velocity[0] = 0.0f;
				velocity[1] = 0.0f;
				velocity[2] = 0.0f;
			}
			if (description->Flag(25))
			{
				hasEdgeNormal = true;
				int cellX, cellZ;
				cISC4City_005B3000 *city = gCity_005B3000;
				city->PositionToCell(worldPosition[0], worldPosition[2], cellX, cellZ);
				unsigned int edges = city->vfn_0x130()->vfn_0x40(cellX, cellZ);
				if (edges & 1)
				{
					edgeNormal.x = 0.0f; edgeNormal.y = 0.0f; edgeNormal.z = -1.0f;
				}
				else if (edges & 2)
				{
					edgeNormal.x = -1.0f; edgeNormal.y = 0.0f; edgeNormal.z = 0.0f;
				}
				else if (edges & 8)
				{
					edgeNormal.x = 0.0f; edgeNormal.y = 0.0f; edgeNormal.z = 1.0f;
				}
				else if (edges & 4)
				{
					edgeNormal.x = 1.0f; edgeNormal.y = 0.0f; edgeNormal.z = 0.0f;
				}
				else
					hasEdgeNormal = false;
				if (hasEdgeNormal)
				{
					parent.InverseTransformVector(edgeNormal);
				}
			}
			if (description->restartDelay.low >= 0.0)
				delay = description->restartDelay.Random();
			else if (description->lifeTime.low >= 0.0)
				delay = description->lifeTime.Random();
			else
				delay = 0.0f;
			transition = newTransition;
			field_0x18c = 0;
			transitionPending = newTransition != 0;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

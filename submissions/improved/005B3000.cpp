#include <math.h>
#pragma intrinsic(sqrt)
extern float DAT_00b0a664;   // 1.0f
struct Vec3
{
	float x, y, z;
	Vec3() {}
	Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
	Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
	Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
	Vec3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	// codegen-only: __forceinline (tested: as a plain inline function cl calls it, the original has it inline)
	__forceinline void SetLength(float length)
	{
		float square = x * x + y * y + z * z;
		if (square > 0.0f)
			*this *= length / (float)sqrt(square);
	}
};
struct Matrix3
{
	float m[9];
	// product with the transposed matrix
	// codegen-only: __forceinline (tested: as a plain inline function cl calls it, the original has it inline)
	__forceinline Vec3 InverseRotate(const Vec3 &v) const
	{
		return Vec3(m[3] * v.y + m[6] * v.z + m[0] * v.x, m[4] * v.y + m[1] * v.x + m[7] * v.z, m[5] * v.y + m[2] * v.x + m[8] * v.z);
	}
};
struct cS3DTransform
{
	unsigned char serial;   // +0x0, change counter
	unsigned char flags;    // +0x1
	Matrix3 rotation;       // +0x4
	Vec3 position;          // +0x28
	float scale;            // +0x34
};
class cRZRandom
{
public:
	double RandomDoubleRangeUniform(double low, double high);   // 0x913761
};
extern cRZRandom gRandom;                // 0xB22DF8
inline float RandomInRange(double low, double high) { return (float)gRandom.RandomDoubleRangeUniform(low, high); }
struct FloatRange
{
	float low, high;
	float Random() const { return RandomInRange(low, high); }
};
struct cS3DBox
{
	Vec3 low, high;
	// codegen-only: __forceinline (tested: as a plain inline function cl calls it, the original has it inline)
	__forceinline Vec3 RandomPoint() const
	{
		Vec3 point;
		point.x = RandomInRange(low.x, high.x);
		point.y = RandomInRange(low.y, high.y);
		point.z = RandomInRange(low.z, high.z);
		return point;
	}
};
struct ParticlesDescription
{
	unsigned int flags;                  // +0x000
	char pad_0x04[0x14];
	unsigned int field_0x18;
	char pad_0x1c[4];
	FloatRange restartDelay;             // +0x020 (the names of both ranges are guesses)
	FloatRange lifeTime;                 // +0x028
	cS3DBox directions;                  // +0x030
	char pad_0x48[0x98];
	Vec3 field_0xe0;
	char pad_0xec[0x88];
	FloatRange field_0x174;
	FloatRange speed;                    // +0x17C
	bool Flag(int bit) const { return (flags >> bit) & 1; }
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual unsigned char vfn_0x40(int cellX, int cellZ);   // which edges of the cell to face
};
#define SLOT4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9)
	SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12)
	virtual cISTETerrain *vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	SLOT4(14) SLOT4(15) SLOT4(16)
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
extern cISC4City *gCity;                 // 0xB43CEC
class cISC4VisualEffect
{
public:
	virtual void Start(int transition);
};
class cEffectState                       // second base (+0x04)
{
public:
	virtual void vfn_0x00();
	bool FUN_005b9cf0();
};
class cSC4ParticlesEffect : public cISC4VisualEffect, public cEffectState
{
public:
	virtual void Start(int transition);
	void FUN_005b2730(int);
	char pad_0x08[0x1c];
	ParticlesDescription *description;   // +0x24
	char pad_0x28[0x9c];
	cS3DTransform parent;                // +0xc4
	char pad_0xfc[0x14];
	double field_0x110;
	bool transitionPending;              // +0x118
	char pad_0x119[7];
	double field_0x120;
	int field_0x128;
	char pad_0x12c[0xc];
	int field_0x138;
	Vec3 field_0x13c;
	float field_0x148;
	char pad_0x14c[4];
	Vec3 velocity;                       // +0x150
	bool hasEdgeNormal;                  // +0x15c
	Vec3 edgeNormal;                     // +0x160
	char pad_0x16c[0x1c];
	int transition;                      // +0x188
	int field_0x18c;
	float delay;                         // +0x190
	Vec3 worldPosition;                  // +0x194
};
#pragma code_seg(".text$005B3000")
void cSC4ParticlesEffect::Start(int newTransition)
{
	if (newTransition == 0 || description->field_0x18 <= 0 || description->Flag(3))
	{
		if (FUN_005b9cf0())
		{
			field_0x120 = 0.0;
			field_0x128 = 0;
			field_0x110 = 0.0;
			field_0x138 = 0;
			field_0x13c = description->field_0xe0;
			if (description->Flag(23))
			{
				velocity = description->directions.RandomPoint();
				velocity.y = 0.0f;
				if (description->Flag(24))
				{
					velocity.SetLength(description->speed.Random());
					field_0x148 = description->field_0x174.Random();
				}
				else
				{
					field_0x148 = 0.0f;
					FUN_005b2730(0);
				}
			}
			else
			{
				velocity.x = 0.0f;
				velocity.y = 0.0f;
				velocity.z = 0.0f;
			}
			if (description->Flag(25))
			{
				hasEdgeNormal = true;
				int cellX, cellZ;
				cISC4City *city = gCity;
				city->PositionToCell(worldPosition.x, worldPosition.z, cellX, cellZ);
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
					edgeNormal = parent.rotation.InverseRotate(edgeNormal);
					edgeNormal *= DAT_00b0a664 / parent.scale;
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
// improves: 005B3000

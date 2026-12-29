// Adds a child effect with its own transform (vtable 0x00AA1170, slot 16). Class layout from the constructor 0x005C0150;
// member names are taken from what this function does with them.
#include <vector>
#include "cRZAutoRefCount.h"

// codegen-only: __forceinline; the original expands these functions; as plain inline functions cl leaves calls.
struct cS3DVector3_005C0740
{
	float x, y, z;

	cS3DVector3_005C0740() {}
	cS3DVector3_005C0740(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_005C0740(const cS3DVector3_005C0740 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_005C0740 &operator=(const cS3DVector3_005C0740 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3_005C0740 operator+(const cS3DVector3_005C0740 &a, const cS3DVector3_005C0740 &b) { return cS3DVector3_005C0740(a[0] + b[0], a[1] + b[1], a[2] + b[2]); }
inline cS3DVector3_005C0740 operator*(const cS3DVector3_005C0740 &v, float factor) { return cS3DVector3_005C0740(v[0] * factor, v[1] * factor, v[2] * factor); }

struct cS3DMatrix3_005C0740
{
	cS3DVector3_005C0740 rows[3];

	cS3DMatrix3_005C0740() {}
	cS3DMatrix3_005C0740(const cS3DMatrix3_005C0740 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3_005C0740 &operator=(const cS3DMatrix3_005C0740 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	cS3DMatrix3_005C0740(const cS3DVector3_005C0740 &row0, const cS3DVector3_005C0740 &row1, const cS3DVector3_005C0740 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
};
__forceinline cS3DVector3_005C0740 operator*(const cS3DMatrix3_005C0740 &a, const cS3DVector3_005C0740 &v)
{
	const cS3DVector3_005C0740 &row0 = a.rows[0], &row1 = a.rows[1], &row2 = a.rows[2];
	return cS3DVector3_005C0740(row0[0] * v[0] + row0[1] * v[1] + row0[2] * v[2],
		row1[0] * v[0] + row1[1] * v[1] + row1[2] * v[2],
		row2[0] * v[0] + row2[1] * v[1] + row2[2] * v[2]);
}
__forceinline cS3DMatrix3_005C0740 operator*(const cS3DMatrix3_005C0740 &a, const cS3DMatrix3_005C0740 &b)
{
	cS3DMatrix3_005C0740 result(cS3DVector3_005C0740((a.rows[0].x * b.rows[0][0] + a.rows[0].y * b.rows[1][0] + a.rows[0].z * b.rows[2][0]),
			(a.rows[0].x * b.rows[0][1] + a.rows[0].y * b.rows[1][1] + a.rows[0].z * b.rows[2][1]),
			(a.rows[0].x * b.rows[0][2] + a.rows[0].y * b.rows[1][2] + a.rows[0].z * b.rows[2][2])),
		cS3DVector3_005C0740((a.rows[1].x * b.rows[0][0] + a.rows[1].y * b.rows[1][0] + a.rows[1].z * b.rows[2][0]),
			(a.rows[1].x * b.rows[0][1] + a.rows[1].y * b.rows[1][1] + a.rows[1].z * b.rows[2][1]),
			(a.rows[1].x * b.rows[0][2] + a.rows[1].y * b.rows[1][2] + a.rows[1].z * b.rows[2][2])),
		cS3DVector3_005C0740((a.rows[2].x * b.rows[0][0] + a.rows[2].y * b.rows[1][0] + a.rows[2].z * b.rows[2][0]),
			(a.rows[2].x * b.rows[0][1] + a.rows[2].y * b.rows[1][1] + a.rows[2].z * b.rows[2][1]),
			(a.rows[2].x * b.rows[0][2] + a.rows[2].y * b.rows[1][2] + a.rows[2].z * b.rows[2][2])));
	return result;
}

struct cS3DTransform_005C0740
{
	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3_005C0740 rotation;                                       // +0x04
	cS3DVector3_005C0740 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform_005C0740(const cS3DTransform_005C0740 &o) : rotation(o.rotation), position(o.position), scale(o.scale) { changeCount = 0; flags = o.flags; }
	__forceinline cS3DTransform_005C0740 &operator=(const cS3DTransform_005C0740 &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	__forceinline void Multiply(const cS3DTransform_005C0740 &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				position = rotation * o.position * scale + position;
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

__forceinline cS3DTransform_005C0740 operator*(const cS3DTransform_005C0740 &a, const cS3DTransform_005C0740 &b)
{
	cS3DTransform_005C0740 result(a);
	result.Multiply(b);
	return result;
}

class cISC4VisualEffect_005C0740
{
public:
	virtual bool Start(int transition);
	virtual bool Stop(int transition);
	virtual bool IsStarted();
	virtual void SetTransforms(const cS3DTransform_005C0740 &local, const cS3DTransform_005C0740 &parent);   // +0x0c
	virtual bool ApplyEffect(int, int);
	virtual bool SetFloatParams(int type, const float *values, int count);
	virtual bool SetVoidParams(int type, void *values, int count);
	virtual int AddRef();                                       // +0x1c
	virtual int Release();                                      // +0x20
};

struct tEffectChild_005C0740                                             // 0x44 bytes
{
	tEffectChild_005C0740();                                             // 0x58E3E0
	tEffectChild_005C0740(const tEffectChild_005C0740 &o);                        // 0x58E020

	cS3DTransform_005C0740 transform;
	cRZAutoRefCount<cISC4VisualEffect_005C0740> effect;                  // +0x38
	int field_0x3c;
	int field_0x40;
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cIEffectGroup_005C0740
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3)
	virtual bool AddChild(cISC4VisualEffect_005C0740 *effect, const cS3DTransform_005C0740 &transform);      // +0x40
};

class cEffectGroup_005C0740 : public cIEffectGroup_005C0740, public cISC4VisualEffect_005C0740
{
public:
	virtual bool AddChild(cISC4VisualEffect_005C0740 *effect, const cS3DTransform_005C0740 &transform);

private:
	unsigned char pad_0x008[0xa4 - 8];
	cS3DTransform_005C0740 mParentTransform;                             // +0xa4
	cS3DTransform_005C0740 mTransform;                                   // +0xdc
	std::vector<tEffectChild_005C0740> mChildren;                        // +0x114
};

#pragma code_seg(".text$005C0740")
bool cEffectGroup_005C0740::AddChild(cISC4VisualEffect_005C0740 *effect, const cS3DTransform_005C0740 &transform)
{
	mChildren.push_back(tEffectChild_005C0740());
	tEffectChild_005C0740 &child = mChildren.back();
	child.field_0x3c = -1;
	child.transform = transform;
	child.effect = effect;
	const cS3DTransform_005C0740 &local = mTransform;
	child.effect->SetTransforms(local * child.transform, mParentTransform);
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

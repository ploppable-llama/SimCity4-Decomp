//@@block 005BEC20
#include <string>
#include <vector>
#include "cRZAutoRefCount.h"

// default fill value of an unset vector component
extern float gUnsetComponent_00B22E74;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B22E74), y(gUnsetComponent_00B22E74), z(gUnsetComponent_00B22E74) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	cS3DVector3 operator+(const cS3DVector3 &v) const { return cS3DVector3(x + v.x, y + v.y, z + v.z); }
	cS3DVector3 operator-(const cS3DVector3 &v) const { return cS3DVector3(x - v.x, y - v.y, z - v.z); }
};
// codegen-only: __forceinline on the matrix and transform functions below; the original expands all of them here.
// With plain inline everywhere rel is 0.953, with only the seven that matter one at a time 0.601.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	__forceinline cS3DMatrix3(const cS3DMatrix3 &other) { SetRows(other.rows[0], other.rows[1], other.rows[2]); }
	__forceinline cS3DMatrix3 &operator=(const cS3DMatrix3 &other) { SetRows(other.rows[0], other.rows[1], other.rows[2]); return *this; }
	__forceinline void SetRows(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
	}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0].x * v.x + rows[0].y * v.y + rows[0].z * v.z,
			rows[1].x * v.x + rows[1].y * v.y + rows[1].z * v.z,
			rows[2].x * v.x + rows[2].y * v.y + rows[2].z * v.z);
	}
	__forceinline cS3DMatrix3 &operator*=(const cS3DMatrix3 &m);
};
__forceinline cS3DVector3 operator*(const cS3DVector3 &v, const cS3DMatrix3 &m)
{
	return cS3DVector3(v.x * m.rows[0].x + v.y * m.rows[1].x + v.z * m.rows[2].x,
		v.x * m.rows[0].y + v.y * m.rows[1].y + v.z * m.rows[2].y,
		v.x * m.rows[0].z + v.y * m.rows[1].z + v.z * m.rows[2].z);
}
__forceinline cS3DMatrix3 &cS3DMatrix3::operator*=(const cS3DMatrix3 &m)
{
	SetRows(rows[0] * m, rows[1] * m, rows[2] * m);
	return *this;
}
struct cS3DTransform
{
	enum { kMoved = 1, kRotated = 4 };

	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34

	__forceinline cS3DTransform(const cS3DMatrix3 &newRotation, const cS3DVector3 &newPosition)
		: changeCount(0), changeFlags(kMoved | kRotated), rotation(newRotation), position(newPosition), scale(1.0f) {}
	__forceinline cS3DTransform(const cS3DTransform &other)
		: changeCount(0), rotation(other.rotation), position(other.position), scale(other.scale)
	{
		changeFlags = other.changeFlags;
	}
	__forceinline cS3DTransform &operator=(const cS3DTransform &other)
	{
		++changeCount;
		rotation = other.rotation;
		position = other.position;
		scale = other.scale;
		changeFlags = other.changeFlags;
		return *this;
	}
	__forceinline void ResetRotation()
	{
		if (changeFlags & kRotated)
		{
			rotation.SetIdentity();
			changeFlags &= ~kRotated;
			++changeCount;
		}
	}
	__forceinline void Reset()
	{
		if (changeFlags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position.Set(0.0f, 0.0f, 0.0f);
			changeFlags = 0;
			++changeCount;
		}
	}
	__forceinline cS3DVector3 Apply(const cS3DVector3 &point) const { return (rotation * point) * scale + position; }
	__forceinline cS3DTransform &operator*=(const cS3DTransform &child)
	{
		if (child.changeFlags)
		{
			if (changeFlags)
			{
				position = Apply(child.position);
				rotation *= child.rotation;
				scale *= child.scale;
				changeFlags |= child.changeFlags;
			}
			else
			{
				rotation = child.rotation;
				position = child.position;
				scale = child.scale;
				changeFlags = child.changeFlags;
			}
		}
		return *this;
	}
	__forceinline cS3DTransform operator*(const cS3DTransform &child) const
	{
		cS3DTransform product(*this);
		product *= child;
		return product;
	}
};

struct cIEffect
{
	virtual void vfn_0x00() = 0;
};
struct cISC4EffectInstance        // vtable 0x00A9EBE4
{
	virtual void Start();
	virtual void Stop();
	virtual bool IsStarted();
	virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);
	virtual void ApplyEffect();
	virtual void SetFloatParams();
	virtual void SetVoidParams();
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
struct cEffectPart
{
	cS3DTransform transform;
	cRZAutoRefCount<cISC4EffectInstance> effect;    // +0x38
	int field_0x3c;
	int field_0x40;
};
class cS3DCameraRenderer           // the view at 0x00B43DD8
{
public:
	void GetZoomAndRotation(int *zoom, int *rotation);   // 0x007F66A0
};
extern cS3DCameraRenderer *DAT_00b43dd8;

// Effect object with four transforms (vtables 0x00AA1170, 0x00AA1148), laid out as in its constructor 0x005C0150.
class cTransformedEffect : public cIEffect, public cISC4EffectInstance
{
public:
	virtual void vfn_0x00();
	virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);

	bool FacesView() const { return flags & 1; }
	bool AppliesParent() const { return (flags >> 3) & 1; }
	bool IgnoresRotation() const { return (flags >> 6) & 1; }

	int refCount;                   // +0x08
	std::string name;               // +0x0c
	int field_0x18;
	int field_0x1c;
	int field_0x20;
	bool field_0x24;
	bool field_0x25;
	unsigned int flags;             // +0x28
	int field_0x2c;
	int field_0x30;
	cS3DTransform parentTransform;  // +0x34
	cS3DTransform localTransform;   // +0x6c
	cS3DTransform partParent;       // +0xa4
	cS3DTransform partLocal;        // +0xdc
	std::vector<cEffectPart> parts; // +0x114
};

#pragma code_seg(".text$005BEC20")
void cTransformedEffect::SetTransforms(const cS3DTransform &local, const cS3DTransform &parent)
{
	localTransform = local;
	parentTransform = parent;
	if (IgnoresRotation())
	{
		localTransform.ResetRotation();
		parentTransform.ResetRotation();
	}
	if (AppliesParent())
	{
		partParent = parentTransform * localTransform;
		partLocal.Reset();
	}
	else
	{
		partParent = parentTransform;
		partLocal = localTransform;
	}
	if (FacesView())
	{
		int zoom, rotation;
		DAT_00b43dd8->GetZoomAndRotation(&zoom, &rotation);
		int quarterCosine[4] = { 1, 0, -1, 0 };
		// each entry is copied to a slot of its own before its fild
		int cosine = quarterCosine[rotation & 3];
		int minusSine = quarterCosine[(rotation + 1) & 3];
		int sine = quarterCosine[(rotation - 1) & 3];
		cS3DMatrix3 turn;
		turn.rows[0].Set(static_cast<float>(cosine), 0.0f, static_cast<float>(minusSine));
		turn.rows[1].Set(0.0f, 1.0f, 0.0f);
		turn.rows[2].Set(static_cast<float>(sine), 0.0f, static_cast<float>(cosine));
		// all three components are loaded before the first product
		cS3DVector3 center = partLocal.position;
		center = partParent.Apply(center);
		partParent = cS3DTransform(turn, center - turn * center) * partParent;
	}
	for (std::vector<cEffectPart>::iterator part = parts.begin(); part != parts.end(); ++part)
		part->effect->SetTransforms(partLocal * part->transform, partParent);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005BEC20

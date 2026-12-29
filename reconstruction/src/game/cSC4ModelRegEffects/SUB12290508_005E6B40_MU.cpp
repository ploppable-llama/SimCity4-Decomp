// cSC4ModelRegEffects, vtable 00AA4060 slot 4: places every running effect of a model at its key for the current animation frame
// and passes it the velocity (speed * direction) as parameter 15. (Class, method and argument names from the interface table; the
// first argument is not used here. Member names follow the use in this function.)
#include <math.h>
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#pragma intrinsic(sqrt, sin, cos)
// __forceinline only where a plain inline function stays a call (tested one by one); the binary expands all of them

extern const float DAT_00b0a8bc_005E6B40;      // 1.0f
extern const float DAT_00b23178_005E6B40;      // fill value of an unset vector component (see 0x005E6020)

struct cS3DVector3_005E6B40
{
	float x, y, z;

	cS3DVector3_005E6B40() : x(DAT_00b23178_005E6B40), y(DAT_00b23178_005E6B40), z(DAT_00b23178_005E6B40) {}
	cS3DVector3_005E6B40(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_005E6B40(const cS3DVector3_005E6B40 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_005E6B40 &operator=(const cS3DVector3_005E6B40 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	cS3DVector3_005E6B40 &operator*=(float factor) { for (int i = 0; i < 3; ++i) (*this)[i] *= factor; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	float Length() const { return (float)sqrt(x * x + (y * y + z * z)); }
};
inline cS3DVector3_005E6B40 operator+(const cS3DVector3_005E6B40 &a, const cS3DVector3_005E6B40 &b) { return cS3DVector3_005E6B40(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3_005E6B40 operator*(const cS3DVector3_005E6B40 &v, float factor) { cS3DVector3_005E6B40 scaled(v); scaled *= factor; return scaled; }

// 16 bytes, passed by value: the copy keeps an unused fourth slot after the axis (type name inferred)
struct cS3DAxisAngle_005E6B40
{
	cS3DVector3_005E6B40 axis;
	float angle;
};

struct cS3DMatrix3_005E6B40
{
	cS3DVector3_005E6B40 rows[3];

	__forceinline cS3DMatrix3_005E6B40() {}
	__forceinline cS3DMatrix3_005E6B40(const cS3DMatrix3_005E6B40 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3_005E6B40 &operator=(const cS3DMatrix3_005E6B40 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3_005E6B40(const cS3DVector3_005E6B40 &row0, const cS3DVector3_005E6B40 &row1, const cS3DVector3_005E6B40 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	void SetColumn(int i, const cS3DVector3_005E6B40 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3_005E6B40(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3_005E6B40(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3_005E6B40(0.0f, 0.0f, 1.0f));
	}
	// from the quaternion (q, w), as in 005682F0; elements written through rows[i][j] as in 00569E70
	__forceinline void SetRotation(const cS3DVector3_005E6B40 &q, float w)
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
		rows[2][0] = xz + yw;
		rows[2][1] = yz - xw;
	}
	__forceinline void SetAxisAngle(cS3DAxisAngle_005E6B40 turn)
	{
		float halfAngle = turn.angle * -0.5f;
		cS3DVector3_005E6B40 q(turn.axis);
		q *= DAT_00b0a8bc_005E6B40 / q.Length();
		q *= (float)sin(halfAngle);
		SetRotation(q, (float)cos(halfAngle));
	}
};
inline cS3DVector3_005E6B40 operator*(const cS3DMatrix3_005E6B40 &a, const cS3DVector3_005E6B40 &v)
{
	return cS3DVector3_005E6B40(a.rows[0].x * v.x + a.rows[0].y * v.y + a.rows[0].z * v.z,
	                   a.rows[1].x * v.x + a.rows[1].y * v.y + a.rows[1].z * v.z,
	                   a.rows[2].x * v.x + a.rows[2].y * v.y + a.rows[2].z * v.z);
}
__forceinline cS3DMatrix3_005E6B40 operator*(const cS3DMatrix3_005E6B40 &a, const cS3DMatrix3_005E6B40 &b)
{
	return cS3DMatrix3_005E6B40(
		cS3DVector3_005E6B40((a.rows[0].x * b.rows[0][0] + a.rows[0].y * b.rows[1][0] + a.rows[0].z * b.rows[2][0]),
			(a.rows[0].x * b.rows[0][1] + a.rows[0].y * b.rows[1][1] + a.rows[0].z * b.rows[2][1]),
			(a.rows[0].x * b.rows[0][2] + a.rows[0].y * b.rows[1][2] + a.rows[0].z * b.rows[2][2])),
		cS3DVector3_005E6B40((a.rows[1].x * b.rows[0][0] + a.rows[1].y * b.rows[1][0] + a.rows[1].z * b.rows[2][0]),
			(a.rows[1].x * b.rows[0][1] + a.rows[1].y * b.rows[1][1] + a.rows[1].z * b.rows[2][1]),
			(a.rows[1].x * b.rows[0][2] + a.rows[1].y * b.rows[1][2] + a.rows[1].z * b.rows[2][2])),
		cS3DVector3_005E6B40((a.rows[2].x * b.rows[0][0] + a.rows[2].y * b.rows[1][0] + a.rows[2].z * b.rows[2][0]),
			(a.rows[2].x * b.rows[0][1] + a.rows[2].y * b.rows[1][1] + a.rows[2].z * b.rows[2][1]),
			(a.rows[2].x * b.rows[0][2] + a.rows[2].y * b.rows[1][2] + a.rows[2].z * b.rows[2][2])));
}

struct cS3DTransform_005E6B40
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3_005E6B40 rotation;                                       // +0x04
	cS3DVector3_005E6B40 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform_005E6B40() { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.x = 0.0f; position.y = 0.0f; position.z = 0.0f;
		flags = 0;
		changeCount = 0;
	}
	__forceinline cS3DTransform_005E6B40(const cS3DTransform_005E6B40 &o) : changeCount(0), rotation(o.rotation), position(o.position), scale(o.scale) { flags = o.flags; }
	__forceinline cS3DTransform_005E6B40 &operator=(const cS3DTransform_005E6B40 &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	void SetPosition(cS3DVector3_005E6B40 newPosition)
	{
		position = newPosition;
		flags |= kTranslated;
		++changeCount;
	}
	__forceinline void Rotate(const cS3DAxisAngle_005E6B40 &axisAngle)
	{
		cS3DMatrix3_005E6B40 turn;
		turn.SetAxisAngle(axisAngle);
		rotation = rotation * turn;
		flags |= kRotated;
		++changeCount;
	}
	__forceinline cS3DVector3_005E6B40 TransformPoint(const cS3DVector3_005E6B40 &point) const { return rotation * point * scale + position; }
	// the other transform is applied first
	__forceinline void Multiply(const cS3DTransform_005E6B40 &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				position = TransformPoint(o.position);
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

__forceinline cS3DTransform_005E6B40 operator*(const cS3DTransform_005E6B40 &a, const cS3DTransform_005E6B40 &b)
{
	cS3DTransform_005E6B40 result(a);
	result.Multiply(b);
	return result;
}

class cIUnknownBase_005E6B40
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4VisualEffect_005E6B40
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int mode);                              // +0x0c
	virtual void Stop(int mode);                               // +0x10
	virtual bool IsStarted();                                  // +0x14
	SLOT(0x18) SLOT(0x1c)
	virtual void SetSourceTransform(const cS3DTransform_005E6B40 &transform); // +0x20
	SLOT(0x24) SLOT(0x28)
	virtual void SetVectorParams(int id, const cS3DVector3_005E6B40 *values, int count);   // +0x2c
};
// the interface with the ID 0xA818EDD8 of an animated model; the reference count lies in a virtual base
class cIS3DModelInstanceAnimated_005E6B40 : public virtual cIUnknownBase_005E6B40
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual int GetFrame();                                    // +0x2c
};
class cIS3DModelInstance_005E6B40
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0xc) SLOT4(0x1) SLOT(0x20)
	virtual void GetTransform(cS3DTransform_005E6B40 &transform);       // +0x24
};
struct tEffectKey_005E6B40
{
	cS3DVector3_005E6B40 position;
	cS3DAxisAngle_005E6B40 rotation;
};
struct tEffectTrack_005E6B40
{
	std::vector<tEffectKey_005E6B40> keys;
	const tEffectKey_005E6B40 *GetKey(int frame) const { return keys.begin() + frame; }
};
struct tModelEffect_005E6B40
{
	cRZAutoRefCount<cISC4VisualEffect_005E6B40> effect;   // smart pointer as in 005E7580 and 005E82D0
	tEffectTrack_005E6B40 *track;
	cRZString name;                              // compared in 005E7750
};

class cSC4ModelRegEffects_005E6B40
{
public:
	SLOT(0x0) SLOT(0x4) SLOT(0x8) SLOT(0xc)
	virtual bool UpdateEffects(const cS3DVector3_005E6B40 *position, const cS3DVector3_005E6B40 *direction, float speed);   // +0x10

	cRZAutoRefCount<cIS3DModelInstance_005E6B40> mModel;      // +0x4; a plain pointer is loaded a second time
	std::map<cRZString, tModelEffect_005E6B40> mEffects;  // +0x8
};

#pragma code_seg(".text$005E6B40")
bool cSC4ModelRegEffects_005E6B40::UpdateEffects(const cS3DVector3_005E6B40 *position, const cS3DVector3_005E6B40 *direction, float speed)
{
	if (mModel && !mEffects.empty())
	{
		cS3DTransform_005E6B40 modelTransform;
		mModel->GetTransform(modelTransform);
		cRZAutoRefCount<cIS3DModelInstanceAnimated_005E6B40> animated;
		int frame = 0;
		if (mModel->QueryInterface(0xa818edd8, animated.AsPPVoid()))
			frame = animated->GetFrame();
		for (std::map<cRZString, tModelEffect_005E6B40>::iterator it = mEffects.begin(); it != mEffects.end(); ++it)
		{
			if (it->second.effect && it->second.effect->IsStarted())
			{
				cS3DTransform_005E6B40 local;
				if (it->second.track)
				{
					const tEffectKey_005E6B40 *key = it->second.track->GetKey(frame);
					if (key)
					{
						local.Rotate(key->rotation);
						local.SetPosition(key->position);
					}
				}
				cS3DTransform_005E6B40 world(modelTransform * local);
				it->second.effect->SetSourceTransform(world);
				cS3DVector3_005E6B40 velocity(speed * direction->x, speed * direction->y, speed * direction->z);
				it->second.effect->SetVectorParams(15, &velocity, 1);
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

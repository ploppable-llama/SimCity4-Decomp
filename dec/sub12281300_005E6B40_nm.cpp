// cSC4ModelRegEffects, vtable 00AA4060 slot 4: places every running effect of a model at its key for the current animation frame
// and passes it the velocity (speed * direction) as parameter 15. (Class, method and argument names from the interface table; the
// first argument is not used here. Member names follow the use in this function.)
#include <math.h>
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#pragma intrinsic(sqrt, sin, cos)
// codegen-only: __forceinline only where a plain inline function stays a call (tested one by one); the binary expands all of them

extern const float DAT_00b0a8bc;      // 1.0f
extern const float DAT_00b23178;      // fill value of an unset vector component (see 0x005E6020)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b23178), y(DAT_00b23178), z(DAT_00b23178) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	cS3DVector3 &operator*=(float factor) { for (int i = 0; i < 3; ++i) (*this)[i] *= factor; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	float Length() const { return (float)sqrt(x * x + (y * y + z * z)); }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

// 16 bytes, passed by value: the copy keeps an unused fourth slot after the axis (type name inferred)
struct cS3DAxisAngle
{
	cS3DVector3 axis;
	float angle;
};

struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	__forceinline cS3DMatrix3() {}
	__forceinline cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	// from the quaternion (q, w), as in 005682F0; elements written through rows[i][j] as in 00569E70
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
		rows[2][0] = xz + yw;
		rows[2][1] = yz - xw;
	}
	__forceinline void SetAxisAngle(cS3DAxisAngle turn)
	{
		float halfAngle = turn.angle * -0.5f;
		cS3DVector3 q(turn.axis);
		q *= DAT_00b0a8bc / q.Length();
		q *= (float)sin(halfAngle);
		SetRotation(q, (float)cos(halfAngle));
	}
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.rows[0].x * v.x + a.rows[0].y * v.y + a.rows[0].z * v.z,
	                   a.rows[1].x * v.x + a.rows[1].y * v.y + a.rows[1].z * v.z,
	                   a.rows[2].x * v.x + a.rows[2].y * v.y + a.rows[2].z * v.z);
}
// Found by trying: without the parentheses round the whole sums the last element of a product is stored one instruction early.
inline cS3DVector3 RowTimesMatrix(const cS3DVector3 &row, const cS3DMatrix3 &b)
{
	return cS3DVector3((row.x * b.rows[0][0] + row.y * b.rows[1][0] + row.z * b.rows[2][0]),
	                   (row.x * b.rows[0][1] + row.y * b.rows[1][1] + row.z * b.rows[2][1]),
	                   (row.x * b.rows[0][2] + row.y * b.rows[1][2] + row.z * b.rows[2][2]));
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(RowTimesMatrix(a.rows[0], b), RowTimesMatrix(a.rows[1], b), RowTimesMatrix(a.rows[2], b));
}

// as in the matched 005ADD50
struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform() { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.x = 0.0f; position.y = 0.0f; position.z = 0.0f;
		flags = 0;
		changeCount = 0;
	}
	__forceinline cS3DTransform(const cS3DTransform &o) : changeCount(0), rotation(o.rotation), position(o.position), scale(o.scale) { flags = o.flags; }
	__forceinline cS3DTransform &operator=(const cS3DTransform &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	void SetPosition(cS3DVector3 newPosition)
	{
		position = newPosition;
		flags |= kTranslated;
		++changeCount;
	}
	__forceinline void Rotate(const cS3DAxisAngle &axisAngle)
	{
		cS3DMatrix3 turn;
		turn.SetAxisAngle(axisAngle);
		rotation = rotation * turn;
		flags |= kRotated;
		++changeCount;
	}
	__forceinline cS3DVector3 TransformPoint(const cS3DVector3 &point) const { return rotation * point * scale + position; }
	// the other transform is applied first
	__forceinline void Multiply(const cS3DTransform &o)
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

__forceinline cS3DTransform operator*(const cS3DTransform &a, const cS3DTransform &b)
{
	cS3DTransform result(a);
	result.Multiply(b);
	return result;
}

class cIUnknownBase
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int mode);                              // +0x0c
	virtual void Stop(int mode);                               // +0x10
	virtual bool IsRunning();                                  // +0x14
	SLOT(0x18) SLOT(0x1c)
	virtual void SetTransform(const cS3DTransform &transform); // +0x20
	SLOT(0x24) SLOT(0x28)
	virtual void SetParameter(int id, const cS3DVector3 *values, int count);   // +0x2c
};
// the interface with the ID 0xA818EDD8 of an animated model; the reference count lies in a virtual base
class cIS3DModelInstanceAnimated : public virtual cIUnknownBase
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual int GetFrame();                                    // +0x2c
};
class cIS3DModelInstance
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0xc) SLOT4(0x1) SLOT(0x20)
	virtual void GetTransform(cS3DTransform &transform);       // +0x24
};
struct tEffectKey
{
	cS3DVector3 position;
	cS3DAxisAngle rotation;
};
struct tEffectTrack
{
	std::vector<tEffectKey> keys;
	const tEffectKey *GetKey(int frame) const { return keys.begin() + frame; }
};
struct tModelEffect
{
	cRZAutoRefCount<cISC4VisualEffect> effect;   // smart pointer as in 005E7580 and 005E82D0
	tEffectTrack *track;
	cRZString name;                              // compared in 005E7750
};

class cSC4ModelRegEffects
{
public:
	SLOT(0x0) SLOT(0x4) SLOT(0x8) SLOT(0xc)
	virtual bool UpdateEffects(const cS3DVector3 *position, const cS3DVector3 *direction, float speed);   // +0x10

	cRZAutoRefCount<cIS3DModelInstance> mModel;      // +0x4; a plain pointer is loaded a second time
	std::map<cRZString, tModelEffect> mEffects;  // +0x8
};

#pragma code_seg(".text$005E6B40")
bool cSC4ModelRegEffects::UpdateEffects(const cS3DVector3 *position, const cS3DVector3 *direction, float speed)
{
	if (mModel && !mEffects.empty())
	{
		cS3DTransform modelTransform;
		mModel->GetTransform(modelTransform);
		cRZAutoRefCount<cIS3DModelInstanceAnimated> animated;
		int frame = 0;
		if (mModel->QueryInterface(0xa818edd8, animated.AsPPVoid()))
			frame = animated->GetFrame();
		for (std::map<cRZString, tModelEffect>::iterator it = mEffects.begin(); it != mEffects.end(); ++it)
		{
			if (it->second.effect && it->second.effect->IsRunning())
			{
				cS3DTransform local;
				if (it->second.track)
				{
					const tEffectKey *key = it->second.track->GetKey(frame);
					if (key)
					{
						local.Rotate(key->rotation);
						local.SetPosition(key->position);
					}
				}
				cS3DTransform world(modelTransform * local);
				it->second.effect->SetTransform(world);
				cS3DVector3 velocity(speed * direction->x, speed * direction->y, speed * direction->z);
				it->second.effect->SetParameter(15, &velocity, 1);
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 005E6B40

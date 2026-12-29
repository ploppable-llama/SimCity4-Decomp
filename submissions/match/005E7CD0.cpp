// cSC4ModelRegEffects: lists every running effect of a model with its transform relative to the model for the current animation frame.
// (Class name from the vtable tables, as in 005E6160 and 005E6B40; the method name follows the use in this function.)
#include <math.h>
#include <map>
#include <vector>
#include "cRZString.h"

#pragma intrinsic(sin, cos, sqrt)

// cRZAutoRefCount.h with operator=(T *) that reads the old pointer only once it differs (mov edi, ebx after the
// compare). Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

// default fill value of an unset vector component
extern float gUnsetComponent_00B23178;
// numerator of the vector normalisation (1.0)
extern float gVectorOne_00B0A8BC;

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(gUnsetComponent_00B23178), y(gUnsetComponent_00B23178), z(gUnsetComponent_00B23178) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o[0]), y(o[1]), z(o[2]) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { for (int i = 0; i < 3; ++i) (*this)[i] *= factor; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float Length() const { return (float)sqrt(x * x + (y * y + z * z)); }
};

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
		rows[2][0] = yw + xz;
		rows[2][1] = yz - xw;
	}
	__forceinline void SetAxisAngle(cS3DAxisAngle turn)
	{
		float halfAngle = turn.angle * -0.5f;
		cS3DVector3 q(turn.axis);
		q *= gVectorOne_00B0A8BC / q.Length();
		q *= (float)sin(halfAngle);
		SetRotation(q, (float)cos(halfAngle));
	}
};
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

struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform()
	{
		SetIdentity();
		flags = 0;
		changeCount = 0;
	}
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
	}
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
	void Reset()
	{
		if (flags)
		{
			SetIdentity();
			flags = 0;
			++changeCount;
		}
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
};

#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int mode);          // +0x0c
	virtual void Stop(int mode);           // +0x10
	virtual bool IsRunning();              // +0x14
};
class cIS3DModelInstance
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
// the interface with the ID 0xA818EDD8 of an animated model; its unknown is a virtual base
class cIS3DModelInstanceAnimated : public virtual cIGZUnknown
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual int GetFrame();                // +0x2c
};

struct tEffectPlacement                    // 0x3c bytes
{
	cRZAutoRefCount<cISC4VisualEffect> effect;
	cS3DTransform transform;               // +0x04
	// Bodies visible: the caller keeps effect in a register across Release(), so cl saw that neither constructor
	// lets the address escape. Both are called, not expanded.
	tEffectPlacement() {}                                                                          // 0x005E6020
	tEffectPlacement(const tEffectPlacement &other) : effect(other.effect), transform(other.transform) {}   // 0x005E5EA0
};
struct tEffectKey                          // 0x1c bytes
{
	cS3DVector3 position;
	cS3DAxisAngle rotation;                // +0x0c
};
struct tEffectTrack
{
	std::vector<tEffectKey> keys;          // one per frame
};
struct tModelEffect                        // 0x1c bytes
{
	cRZAutoRefCount<cISC4VisualEffect> effect;
	tEffectTrack *track;                   // +0x04
	cRZString name;                        // +0x08, compared in 005E7750
};

class cSC4ModelRegEffects
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14)
	bool GetRunningEffects(std::vector<tEffectPlacement> &placements);

	cRZAutoRefCount<cIS3DModelInstance> mModel;  // +0x04
	std::map<cRZString, tModelEffect> mEffects;  // +0x08
};

#pragma code_seg(".text$005E7CD0")
bool cSC4ModelRegEffects::GetRunningEffects(std::vector<tEffectPlacement> &placements)
{
	placements.clear();
	if (!mModel || mEffects.empty())
		return false;
	cRZAutoRefCount<cIS3DModelInstanceAnimated> animated;
	int frame = 0;
	if (mModel->QueryInterface(0xA818EDD8, animated.AsPPVoid()))
		frame = animated->GetFrame();
	for (std::map<cRZString, tModelEffect>::iterator it = mEffects.begin(); it != mEffects.end(); ++it)
	{
		if (it->second.effect && it->second.effect->IsRunning())
		{
			tEffectPlacement placement;
			placement.effect = it->second.effect.p;
			placement.transform.Reset();
			if (it->second.track)
			{
				const tEffectKey *key = &it->second.track->keys[frame];
				if (key)
				{
					placement.transform.Rotate(key->rotation);
					placement.transform.SetPosition(key->position);
				}
			}
			placements.push_back(placement);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

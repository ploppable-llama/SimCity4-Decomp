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
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	float Length() const { return static_cast<float>(sqrt(z * z + y * y + x * x)); }
	cS3DVector3 Normalized() const
	{
		float inverse = gVectorOne_00B0A8BC / Length();
		return cS3DVector3(x * inverse, y * inverse, z * inverse);
	}
};
struct cS3DAxisAngle
{
	cS3DVector3 axis;
	float angle;
};
// codegen-only: __forceinline on six of the matrix and transform functions below; with plain inline (tested in this source)
// cl leaves calls, the original expands all of them here.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	inline void SetRows(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
	}
	inline cS3DMatrix3 &operator*=(const cS3DMatrix3 &m);
	void SetIdentity()
	{
		rows[0].x = 1.0f; rows[1].x = 0.0f; rows[2].x = 0.0f;
		rows[0].y = 0.0f; rows[1].y = 1.0f; rows[2].y = 0.0f;
		rows[0].z = 0.0f; rows[1].z = 0.0f; rows[2].z = 1.0f;
	}
	__forceinline void SetRotation(const cS3DAxisAngle &rotation)
	{
		float halfAngle = rotation.angle * -0.5f;
		cS3DVector3 q(rotation.axis.Normalized());
		q *= static_cast<float>(sin(halfAngle));
		float w = static_cast<float>(cos(halfAngle));
		float yy = q.y * q.y * 2.0f;
		float xx = q.x * q.x * 2.0f;
		float zz = q.z * q.z * 2.0f;
		rows[2].z = 1.0f - xx - yy;
		rows[1].y = 1.0f - xx - zz;
		rows[0].x = 1.0f - yy - zz;
		float xz = q.z * q.x * 2.0f;
		float xy = q.y * q.x * 2.0f;
		float xw = q.x * w * 2.0f;
		float yz = q.z * q.y * 2.0f;
		float yw = q.y * w * 2.0f;
		float zw = q.z * w * 2.0f;
		rows[0].y = xy + zw;
		rows[0].z = xz - yw;
		rows[1].x = xy - zw;
		rows[1].z = yz + xw;
		rows[2].x = xz + yw;
		rows[2].y = yz - xw;
	}
};
inline cS3DVector3 operator*(const cS3DVector3 &v, const cS3DMatrix3 &m)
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
	unsigned char changeCount;
	unsigned char changeFlags;     // 1: moved, 4: rotated
	cS3DMatrix3 rotation;          // +0x04
	cS3DVector3 position;          // +0x28
	float scale;                   // +0x34
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0)
	{
		SetIdentity();
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline cS3DTransform(const cS3DTransform &other)
	{
		changeCount = 0;
		rotation = other.rotation;
		position = other.position;
		scale = other.scale;
		changeFlags = other.changeFlags;
	}
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
	}
	void Reset()
	{
		if (changeFlags)
		{
			SetIdentity();
			changeFlags = 0;
			++changeCount;
		}
	}
	__forceinline void Rotate(const cS3DMatrix3 &m)
	{
		rotation *= m;
		changeFlags |= 4;
		++changeCount;
	}
	void SetPosition(cS3DVector3 newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		++changeCount;
	}
};

struct cIAttachedModel
{
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool IsVisible();              // 0x14, meaning inferred
};
// interface 0xA818EDD8; its unknown is a virtual base
struct cIFrameSource : public virtual cIGZUnknown
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetFrame();                // 0x2c
};

struct cModelPlacement                     // 0x3c bytes
{
	cRZAutoRefCount<cIAttachedModel> model;
	cS3DTransform transform;               // +0x04
	// Bodies visible: the caller keeps model in a register across Release(), so cl saw that neither constructor
	// lets the address escape. Both are called, not expanded.
	cModelPlacement() {}                                                                       // 0x005E6020
	cModelPlacement(const cModelPlacement &other) : model(other.model), transform(other.transform) {}   // 0x005E5EA0
};
struct cPlacementKey                       // 0x1c bytes
{
	cS3DVector3 position;
	cS3DAxisAngle rotation;                // +0x0c
};
struct cAttachment
{
	cRZAutoRefCount<cIAttachedModel> model;
	std::vector<cPlacementKey> *frames;    // +0x04, one entry per frame
};

class cAttachmentSet
{
public:
	bool GetPlacements(std::vector<cModelPlacement> &placements);

	char pad_0x00[4];
	cRZAutoRefCount<cIGZUnknown> owner;           // +0x04
	std::map<cRZString, cAttachment> attachments;   // +0x08
};

#pragma code_seg(".text$005E7CD0")
bool cAttachmentSet::GetPlacements(std::vector<cModelPlacement> &placements)
{
	placements.clear();
	if (!owner || attachments.empty())
		return false;
	cRZAutoRefCount<cIFrameSource> frameSource;
	int frame = 0;
	if (owner->QueryInterface(0xA818EDD8, frameSource.AsPPVoid()))
		frame = frameSource->GetFrame();
	for (std::map<cRZString, cAttachment>::iterator it = attachments.begin(); it != attachments.end(); ++it)
	{
		if (it->second.model && it->second.model->IsVisible())
		{
			cModelPlacement placement;
			placement.model = it->second.model.p;
			placement.transform.Reset();
			if (it->second.frames)
			{
				const cPlacementKey *key = &(*it->second.frames)[frame];
				if (key)
				{
					cS3DMatrix3 rotation;
					rotation.SetRotation(cS3DAxisAngle(key->rotation));
					placement.transform.Rotate(rotation);
					placement.transform.SetPosition(key->position);
				}
			}
			placements.push_back(placement);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005E7CD0

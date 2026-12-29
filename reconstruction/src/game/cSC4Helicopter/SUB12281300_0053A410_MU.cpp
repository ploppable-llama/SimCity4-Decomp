// cSC4Helicopter::Init (0x0053A410): places a helicopter on its take-off position (the helipad attachment point of its model
// goes there), creates its lights and effects and sets up the two rotor models.
#include <map>
#include <string>
#include <vector>
#include "gzcom.h"

#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include <math.h>
#pragma intrinsic(sqrt, sin, cos)

extern float gVectorZero_0053A410;           // 0x00B22898
extern const float gVectorOne_0053A410;      // 0x00B09B34 (1.0f)
struct cS3DVector3_0053A410
{
	float x, y, z;
	float &operator[](int i) { return i == 0 ? x : i == 1 ? y : z; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3_0053A410() : x(gVectorZero_0053A410), y(gVectorZero_0053A410), z(gVectorZero_0053A410) {}
	cS3DVector3_0053A410(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_0053A410(const cS3DVector3_0053A410 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_0053A410 &operator=(const cS3DVector3_0053A410 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline cS3DVector3_0053A410 &operator-=(const cS3DVector3_0053A410 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	cS3DVector3_0053A410 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	void Normalize() { *this *= gVectorOne_0053A410 / static_cast<float>(sqrt(x * x + y * y + z * z)); }
	cS3DVector3_0053A410 operator*(float f) const { return cS3DVector3_0053A410(x * f, y * f, z * f); }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline void SetNormalized(const cS3DVector3_0053A410 &v) { *this = v; Normalize(); }
};
inline float Dot_0053A410(const cS3DVector3_0053A410 &a, const cS3DVector3_0053A410 &b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
inline cS3DVector3_0053A410 Cross_0053A410(const cS3DVector3_0053A410 &a, const cS3DVector3_0053A410 &b)
{
	return cS3DVector3_0053A410(b[2] * a[1] - b[1] * a[2], b[0] * a[2] - b[2] * a[0], b[1] * a[0] - b[0] * a[1]);
}
struct cS3DQuaternion_0053A410
{
	cS3DVector3_0053A410 axis;
	float w;
	cS3DQuaternion_0053A410() {}
	// by value, as 005368B0 shows too: the binary squares a copy of each component (fld st(0); fmulp)
	float operator[](int i) const { return (&axis.x)[i]; }
	__forceinline void SetAxisAngle(const cS3DVector3_0053A410 &direction, float angle)
	{
		double half = angle * 0.5f;
		float sine = (float)sin(half);
		float cosine = (float)cos(half);
		w = cosine;
		axis = direction;
		axis *= sine;
		Normalize();
	}

	void Normalize()
	{
		// a running sum in the order x, w, z, y, as the original adds the squares (0x0053A59B)
		float sum = axis.x * axis.x;
		sum += w * w;
		sum += axis.z * axis.z;
		sum += axis.y * axis.y;
		float inverse = 1.0f / static_cast<float>(sqrt(sum));
		w *= inverse;
		axis *= inverse;
	}
	// Shortest rotation that turns one direction into the other, expanded in 004FD420 and 00535560 too.
	__forceinline void SetRotationBetween(const cS3DVector3_0053A410 &from, const cS3DVector3_0053A410 &to)
	{
		float cosine = Dot_0053A410(from, to);
		if (cosine >= 0.9999f)
		{
			axis.x = axis.y = axis.z = 0.0f;
			w = 1.0f;
		}
		else if (cosine <= -0.9999f)
		{
			w = 0.0f;
			axis.Set(0.0f, from.x, -from.y);
			// the binary squares from.x read from the source vector and the negated from.y
			if (from.x * from.x + axis.z * axis.z < 0.0001f * 0.0001f)
				axis.Set(-from.z, 0.0f, from.x);
			axis.Normalize();
		}
		else
		{
			axis.SetNormalized(Cross_0053A410(from, to));
			axis *= (float)sqrt((1.0f - cosine) * 0.5f);
			w = (float)sqrt((1.0f + cosine) * 0.5f);
		}
	}
};
// a running sum in the order x, z, y: the original adds the products in this order (0x0053A82B)
inline float RowDot_0053A410(const cS3DVector3_0053A410 &a, const cS3DVector3_0053A410 &b)
{
	float sum = a.x * b.x;
	sum += a.z * b.z;
	sum += a.y * b.y;
	return sum;
}
struct cS3DMatrix3_0053A410
{
	cS3DVector3_0053A410 row[3];
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline cS3DMatrix3_0053A410() {}
	void SetColumn(int i, const cS3DVector3_0053A410 &v) { row[0][i] = v.x; row[1][i] = v.y; row[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3_0053A410(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3_0053A410(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3_0053A410(0.0f, 0.0f, 1.0f));
	}
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline void SetRotation(const cS3DQuaternion_0053A410 &q)
	{
		float xx = q[0] * q[0] * 2.0f;
		float xy = q[1] * q[0] * 2.0f;
		float xz = q[2] * q[0] * 2.0f;
		float xw = q[3] * q[0] * 2.0f;
		float yy = q[1] * q[1] * 2.0f;
		float yz = q[2] * q[1] * 2.0f;
		float yw = q[3] * q[1] * 2.0f;
		float zz = q[2] * q[2] * 2.0f;
		float zw = q[3] * q[2] * 2.0f;
		row[0].x = 1.0f - (yy + zz);
		row[0].y = xy - zw;
		row[0].z = xz + yw;
		row[1].x = xy + zw;
		row[1].y = 1.0f - (xx + zz);
		row[1].z = yz - xw;
		row[2].x = xz - yw;
		row[2].y = yz + xw;
		row[2].z = 1.0f - (xx + yy);
	}
	cS3DVector3_0053A410 operator*(const cS3DVector3_0053A410 &v) const
	{
		return cS3DVector3_0053A410(RowDot_0053A410(row[0], v), RowDot_0053A410(row[1], v), RowDot_0053A410(row[2], v));
	}
};

// layout and identity as in the matched 005AE6E0 and 00569E70
struct cS3DTransform_0053A410
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3_0053A410 rotation;     // +0x4
	cS3DVector3_0053A410 position;     // +0x28
	float scale;              // +0x34
	// in place, rotation first and then the scale, as TransformPoint of the matched 005B3430 (no position here)
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline void TransformDirection(cS3DVector3_0053A410 &v) const
	{
		v = rotation * v * scale;
	}
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline cS3DTransform_0053A410()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_0053A410(0.0f, 0.0f, 0.0f);
		flags = 0;
		serial = 0;
	}
	__forceinline void SetRotation(const cS3DQuaternion_0053A410 &q) { rotation.SetRotation(q); flags |= 4; }
};
struct cAttachmentPoints_0053A410
{
	char pad_0x00[0x18];
	std::map<cRZString, std::vector<cS3DVector3_0053A410> > mPoints;   // +0x18
	// The caller tests the address of the found list against zero.
	// codegen-only: __forceinline, the original expands this function; in the plain form cl calls it
	__forceinline const std::vector<cS3DVector3_0053A410> *Find(const cRZString &name) const
	{
		const std::map<cRZString, std::vector<cS3DVector3_0053A410> > &points = mPoints;
		std::map<cRZString, std::vector<cS3DVector3_0053A410> >::const_iterator it = points.find(name);
		return it != points.end() ? &it->second : 0;
	}
};
class cS3DModelResource_0053A410
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cAttachmentPoints_0053A410 *GetAttachmentPoints();   // +0x0c
};
class cS3DModelInstance_0053A410
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual cS3DModelResource_0053A410 *GetResource();   // +0x48
};
class cIGZGraphicNode_0053A410
{
public:
	virtual void vfn_0x00();
};
class cSC4ModelNode_0053A410 : public virtual cIGZGraphicNode_0053A410
{
public:
	virtual void vfn_own_0x00();
};
class cSC4AircraftModel_0053A410
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cS3DModelInstance_0053A410 *GetInstance();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void AddModel(const cRZString &name, bool visible);   // +0x34
	char pad_0x04[0x1ec - 0x18c - 4];
};
class cSC4AttachedModel_0053A410
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void SetParent(cIGZGraphicNode_0053A410 *parent);   // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void Start();   // +0x14
	virtual void Stop(bool immediate);   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void SetModel(const cRZString &attachment, const cRZString &model);   // +0x24
	char pad_0x04[0x10];
};
class cISC4VisualEffect_0053A410 : public cIGZUnknown
{
public:
};
class cISC4EffectsManager_0053A410
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual bool CreateVisualEffect(const char *name, void **effect);   // +0x1c
};
extern cISC4EffectsManager_0053A410 *DAT_00b43d1c_0053A410;
// The global is read before the arguments of each call are evaluated.
inline cISC4EffectsManager_0053A410 *GetEffectCreator_0053A410() { return DAT_00b43d1c_0053A410; }
class cISC4Occupant_0053A410 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);   // +0x58
};
struct HELI_DATA_0053A410;
struct HELI_CONTROL_0053A410;
class cSC4AircraftBase_0053A410
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool Init();   // +0x0c
	virtual void vfn_0x10();
	virtual cISC4Occupant_0053A410 *AsOccupant();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void SetOrientation(const cS3DVector3_0053A410 &up);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual cISC4VisualEffect_0053A410 *CreateAttachedEffect(const cRZString &name);   // +0xa8
};
class cIGZInitializable_0053A410
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool IsInitialized();   // +0x14
};
class cSC4Aircraft_0053A410 : public cSC4AircraftBase_0053A410, public cIGZInitializable_0053A410
{
public:
	virtual bool Init();                            // 0x004FA770
	// The model members are called through their vtables, so not directly by name.
	cSC4AircraftModel_0053A410 *GetModel() { return &mModel; }
	char pad_0x08[0x40 - 0x08];
	cS3DVector3_0053A410 mPosition;                          // +0x40
	char pad_0x4c[0x58 - 0x4c];
	cS3DVector3_0053A410 mUp;                                // +0x58
	char pad_0x64[0x110 - 0x64];
	std::vector<cSC4ModelNode_0053A410 *> mModels;           // +0x110
	char pad_0x11c[0x18c - 0x11c];
	cSC4AircraftModel_0053A410 mModel;                       // +0x18c
};
class cSC4Helicopter_0053A410 : public cSC4Aircraft_0053A410
{
public:
	virtual bool Init();
	cSC4AttachedModel_0053A410 *GetStillBlade() { return &mStillBlade; }
	cSC4AttachedModel_0053A410 *GetBlade() { return &mBlade; }
	void InitInstance(int state);                                      // 0x005385C0
	void PhysicsInit(HELI_DATA_0053A410 *data, const cS3DVector3_0053A410 &start);       // 0x00535D80

	bool mHasTakeOffPosition;                       // +0x1ec
	cS3DVector3_0053A410 mTakeOffPosition;                   // +0x1f0
	float mHoverHeight;                             // +0x1fc
	cRZAutoRefCount<cISC4VisualEffect_0053A410> mSearchlight;      // +0x200
	cRZAutoRefCount<cISC4VisualEffect_0053A410> mSpotlight;        // +0x204
	cS3DVector3_0053A410 mSearchPosition;                    // +0x208
	cS3DVector3_0053A410 mSearchlightDirection;              // +0x214
	bool mHasSearchPosition;                        // +0x220
	char pad_0x221[0x224 - 0x221];
	cRZAutoRefCount<cISC4VisualEffect_0053A410> mGroundEffect;     // +0x224
	cRZAutoRefCount<cISC4VisualEffect_0053A410> mIndicator;        // +0x228
	cSC4AttachedModel_0053A410 mStillBlade;                  // +0x22c
	cSC4AttachedModel_0053A410 mBlade;                       // +0x240
	HELI_DATA_0053A410 *mHeliData;                           // +0x254
	HELI_CONTROL_0053A410 *mControl;                         // +0x258
	bool field_0x25c;                               // +0x25c
};

#pragma code_seg(".text$0053A410")
bool cSC4Helicopter_0053A410::Init()
{
	if (!IsInitialized())
	{
		cSC4Aircraft_0053A410::Init();
		GetModel()->AddModel("helicoptermissle", true);
		GetModel()->AddModel("ufolaser", true);
		field_0x25c = false;
		if (mHasTakeOffPosition)
			mPosition = mTakeOffPosition;
		else
		{
			// put the model's helipad attachment point, not its origin, on the take-off position
			cRZString helipad("fx_00_helipad");
			cS3DModelInstance_0053A410 *instance = GetModel()->GetInstance();
			if (instance)
			{
				cS3DModelResource_0053A410 *resource = instance->GetResource();
				if (resource)
				{
					const std::vector<cS3DVector3_0053A410> *points = resource->GetAttachmentPoints()->Find(helipad);
					if (points && !points->empty())
					{
						cS3DVector3_0053A410 offset(points->front());
						cS3DVector3_0053A410 up(0.0f, 0.0f, 1.0f);
						cS3DQuaternion_0053A410 orientation;
						if (Dot_0053A410(mUp, up) <= -0.9999f)
							orientation.SetAxisAngle(cS3DVector3_0053A410(0.0f, 1.0f, 0.0f), 3.14159265f);
						else
							orientation.SetRotationBetween(up, mUp);
						cS3DTransform_0053A410 transform;
						transform.SetRotation(orientation);
						transform.TransformDirection(offset);
						mPosition -= offset;
					}
				}
			}
			mTakeOffPosition = mPosition;
		}
		mHoverHeight = mPosition.y;
		InitInstance(0);
		PhysicsInit(mHeliData, mPosition);
		SetOrientation(mUp);
		mSearchlight = CreateAttachedEffect("fx_00_searchlight");
		GetEffectCreator_0053A410()->CreateVisualEffect("copter_spotlight", mSpotlight.AsPPVoid());
		mSearchlightDirection = cS3DVector3_0053A410(0.0f, -1.0f, 1.0f);
		mSearchlightDirection.Normalize();
		mSearchPosition = mTakeOffPosition;
		GetEffectCreator_0053A410()->CreateVisualEffect("heli_closetoground", mGroundEffect.AsPPVoid());
		GetEffectCreator_0053A410()->CreateVisualEffect("aircraftindicate", mIndicator.AsPPVoid());
		if (mModels.size() != 0)
		{
			GetStillBlade()->SetParent(mModels[0]);
			GetBlade()->SetParent(mModels[0]);
			if (AsOccupant()->IsOccupantGroup(0x4307))
			{
				GetStillBlade()->SetModel("fx_00_rotor", "mhelibladestill");
				GetStillBlade()->Start();
				GetBlade()->SetModel("fx_00_rotor", "mheliblade");
				GetBlade()->Start();
			}
			else
			{
				GetStillBlade()->SetModel("fx_00_rotor", "helibladestill");
				GetStillBlade()->Start();
				GetBlade()->SetModel("fx_00_rotor", "heliblade");
				GetBlade()->Start();
			}
			GetStillBlade()->Stop(true);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

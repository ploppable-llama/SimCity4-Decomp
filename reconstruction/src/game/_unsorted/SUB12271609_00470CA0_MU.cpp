// cSC4Flame_00470CA0: hands the flame's position and orientation to its visual effect. Called by the matched cSC4Flame_00470CA0::Update (0x004710D0).
#include <math.h>
#pragma intrinsic(sin, cos)
#include "cRZAutoRefCount.h"

typedef unsigned char uint8_t;

// Vector, matrix and transform text as in the matched 0x005EE800. The vector constructor fills from the start value, as in the
// matched constructor of this class (0x00470BC0); here cl drops the stores.
extern const float DAT_00b21640_00470CA0;                      // start value of the vectors
struct cS3DVector3_00470CA0
{
	float x, y, z;
	cS3DVector3_00470CA0() : x(DAT_00b21640_00470CA0), y(DAT_00b21640_00470CA0), z(DAT_00b21640_00470CA0) {}
	cS3DVector3_00470CA0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_00470CA0 &operator=(const cS3DVector3_00470CA0 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
// codegen-only: __forceinline on the two constructors and the two SetRotation members, as in the matched 0x0061E8A0; each
// was compiled as a plain member in this file, and the result is then not exact.
struct cS3DMatrix3_00470CA0
{
	cS3DVector3_00470CA0 rows[3];
	__forceinline cS3DMatrix3_00470CA0() {}
	void SetColumn_00470CA0(int i, const cS3DVector3_00470CA0 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_00470CA0(0, cS3DVector3_00470CA0(1.0f, 0.0f, 0.0f));
		SetColumn_00470CA0(1, cS3DVector3_00470CA0(0.0f, 1.0f, 0.0f));
		SetColumn_00470CA0(2, cS3DVector3_00470CA0(0.0f, 0.0f, 1.0f));
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		float cosX = cosf(angleX);
		float sinX = sinf(angleX);
		float cosY = cosf(angleY);
		float sinY = sinf(angleY);
		float cosZ = cosf(angleZ);
		float sinZ = sinf(angleZ);
		float sinYcosX = sinY * cosX;
		float sinYsinX = sinY * sinX;
		rows[0].Set(cosZ * cosY, -(sinZ * cosY), sinY);
		rows[1].Set(sinYsinX * cosZ + sinZ * cosX, cosZ * cosX - sinYsinX * sinZ, -(cosY * sinX));
		rows[2].Set(sinZ * sinX - sinYcosX * cosZ, sinYcosX * sinZ + cosZ * sinX, cosY * cosX);
	}
};
struct cS3DTransform_00470CA0
{
	uint8_t changeCount;
	uint8_t changeFlags;                                    // +0x01: 1 position, 4 rotation
	cS3DMatrix3_00470CA0 rotation;                                   // +0x04
	cS3DVector3_00470CA0 position;                                   // +0x28
	float scale;                                            // +0x34

	__forceinline cS3DTransform_00470CA0()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		rotation.SetRotation(angleX, angleY, angleZ);
		changeFlags |= 4;
		++changeCount;
	}
	void SetPosition(const cS3DVector3_00470CA0 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		++changeCount;
	}
};

class cISC4VisualEffect_00470CA0
{
public:
	virtual void vfn_0x00_00470CA0(); virtual unsigned int AddRef(); virtual unsigned int Release(); virtual void vfn_0x0c_00470CA0();
	virtual void vfn_0x10_00470CA0(); virtual void vfn_0x14_00470CA0(); virtual void vfn_0x18_00470CA0();
	virtual void SetEffectTransform(const cS3DTransform_00470CA0 &transform);   // +0x1c, named as in 0x005ADD50
};

class cSC4Flame_00470CA0
{
public:
	void UpdateEffectTransform();

private:
	bool field_0x00, field_0x01, field_0x02;                // as in 0x00470BC0
	unsigned int mOrientation;                              // +0x04
	cS3DVector3_00470CA0 mPosition;                                  // +0x08
	cS3DTransform_00470CA0 mTransform;                               // +0x14
	cRZAutoRefCount<cISC4VisualEffect_00470CA0> mEffect;             // +0x4c, 0x004710D0 releases it and hands out its address like AsPPVoid
};

#pragma code_seg(".text$00470CA0")
// the name is ours, the binary does not give one
void cSC4Flame_00470CA0::UpdateEffectTransform()
{
	if (mEffect)
	{
		cS3DTransform_00470CA0 transform;
		transform.SetRotation(0.0f, mOrientation * 90.0f, 0.0f);
		transform.SetPosition(mPosition);
		mEffect->SetEffectTransform(transform);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

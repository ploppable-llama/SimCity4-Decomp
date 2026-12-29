// cSC4ModelBasedParticlesEffect::DestroyParticle (vtable 0x00AA0C10, slot 16)
// Ends the effect that a particle carries, starts the "_death" effect at its place and returns the particle to the pool.
// Member names are taken from what this function does with them; classes as in 0x005B2B50, 0x005BC3B0 and 0x005AF060.
// codegen-only: the __forceinline marks; as plain inline functions the marked ones stay calls, the original expands them all.
// The transform classes are those of the matched 0x005AE6E0, the matrix product is that of 0x005BC3B0.
#include <string>
#include "cRZAutoRefCount.h"

extern float DAT_00b22d4c_005AF390;                                     // fill value of an unset vector component

typedef unsigned char uint8_t;

struct cS3DVector3_005AF390
{
	float x, y, z;

	cS3DVector3_005AF390() : x(DAT_00b22d4c_005AF390), y(DAT_00b22d4c_005AF390), z(DAT_00b22d4c_005AF390) {}
	cS3DVector3_005AF390(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_005AF390(const cS3DVector3_005AF390 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_005AF390 &operator=(const cS3DVector3_005AF390 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return i == 0 ? x : i == 1 ? y : z; }
};
inline cS3DVector3_005AF390 operator+(const cS3DVector3_005AF390 &a, const cS3DVector3_005AF390 &b) { return cS3DVector3_005AF390(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3_005AF390 operator*(const cS3DVector3_005AF390 &v, float factor) { return cS3DVector3_005AF390(v.x * factor, v.y * factor, v.z * factor); }
inline float Dot_005AF390(const cS3DVector3_005AF390 &a, const cS3DVector3_005AF390 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3_005AF390
{
	cS3DVector3_005AF390 rows[3];

	__forceinline cS3DMatrix3_005AF390() {}
	cS3DMatrix3_005AF390(const cS3DMatrix3_005AF390 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	inline cS3DMatrix3_005AF390 &operator=(const cS3DMatrix3_005AF390 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3_005AF390(const cS3DVector3_005AF390 &row0, const cS3DVector3_005AF390 &row1, const cS3DVector3_005AF390 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	void SetColumn(int i, const cS3DVector3_005AF390 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	inline void SetIdentity()
	{
		SetColumn(0, cS3DVector3_005AF390(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3_005AF390(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3_005AF390(0.0f, 0.0f, 1.0f));
	}
};
inline cS3DVector3_005AF390 operator*(const cS3DMatrix3_005AF390 &a, const cS3DVector3_005AF390 &v)
{
	return cS3DVector3_005AF390(Dot_005AF390(a.rows[0], v), Dot_005AF390(a.rows[1], v), Dot_005AF390(a.rows[2], v));
}
inline cS3DVector3_005AF390 RowTimesMatrix_005AF390(const cS3DVector3_005AF390 &row, const cS3DMatrix3_005AF390 &b)
{
	return cS3DVector3_005AF390((row.x * b.rows[0][0] + row.y * b.rows[1][0] + row.z * b.rows[2][0]),
		(row.x * b.rows[0][1] + row.y * b.rows[1][1] + row.z * b.rows[2][1]),
		(row.x * b.rows[0][2] + row.y * b.rows[1][2] + row.z * b.rows[2][2]));
}
__forceinline cS3DMatrix3_005AF390 operator*(const cS3DMatrix3_005AF390 &a, const cS3DMatrix3_005AF390 &b)
{
	return cS3DMatrix3_005AF390(RowTimesMatrix_005AF390(a.rows[0], b), RowTimesMatrix_005AF390(a.rows[1], b), RowTimesMatrix_005AF390(a.rows[2], b));
}

struct cS3DTransform_005AF390
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	uint8_t changeCount;
	uint8_t flags;                                              // 0 while it is the identity
	cS3DMatrix3_005AF390 rotation;                                       // +0x04
	cS3DVector3_005AF390 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform_005AF390()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_005AF390(0.0f, 0.0f, 0.0f);
		flags = 0;
		changeCount = 0;
	}

	__forceinline cS3DTransform_005AF390(const cS3DTransform_005AF390 &o) { changeCount = 0; rotation = o.rotation; position = o.position; scale = o.scale; flags = o.flags; }
	__forceinline cS3DTransform_005AF390 &operator=(const cS3DTransform_005AF390 &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	void SetPosition(const cS3DVector3_005AF390 &newPosition)
	{
		position = newPosition;
		flags |= kTranslated;
		++changeCount;
	}
	__forceinline void Multiply(const cS3DTransform_005AF390 &o)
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
};

__forceinline cS3DTransform_005AF390 operator*(const cS3DTransform_005AF390 &a, const cS3DTransform_005AF390 &b)
{
	cS3DTransform_005AF390 result(a);
	result.Multiply(b);
	return result;
}

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4VisualEffect_005AF390 : public cIGZUnknown
{
public:
	virtual void Start(int mode);                               // +0x0c
	virtual void Stop(int mode);                                // +0x10
	SLOT(14) SLOT(18) SLOT(1c)
	virtual void SetSourceTransform(const cS3DTransform_005AF390 &transform);  // +0x20
	SLOT(24) SLOT(28) SLOT(2c) SLOT(30)
	virtual void SetVoidParams(unsigned char id, const int *values, int count);   // +0x34
};

class cISC4EffectsManager_005AF390 : public cIGZUnknown
{
public:
	SLOT(0c) SLOT(10) SLOT(14) SLOT(18)
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect_005AF390 **effect);   // +0x1c
};
extern cISC4EffectsManager_005AF390 *DAT_00b43d1c_005AF390;
// by value: the binary holds the pointer in a register while it builds the name (also in 0x005AEF20)
inline cISC4EffectsManager_005AF390 *GetEffectsManager_005AF390() { return DAT_00b43d1c_005AF390; }

struct tModelParticle_005AF390
{
	tModelParticle_005AF390 *nextFree;                                   // while the particle is in the pool
	float age;                                                  // +0x04
	float lifetime;                                             // +0x08
	cS3DVector3_005AF390 position;                                       // +0x0c
	unsigned char pad_0x18[0x44 - 0x18];
	cRZAutoRefCount<cISC4VisualEffect_005AF390> effect;                  // +0x44
};

extern tModelParticle_005AF390 *DAT_00b0a5cc_005AF390;                           // free particles, member +0x0c of the pool 0x00B0A5C0

// the counterpart of the allocation at the start of 0x005AEF20
inline void FreeParticle_005AF390(tModelParticle_005AF390 *particle)
{
	particle->~tModelParticle_005AF390();
	particle->nextFree = DAT_00b0a5cc_005AF390;
	DAT_00b0a5cc_005AF390 = particle;
}

struct tParticlesDescription_005AF390
{
	unsigned int AddRef();
	unsigned int Release();                                     // 0x005B1C80, not virtual
	unsigned char pad_0x000[0x160];
	std::string childEffectName;                                // +0x160
};

class cIParticlesEffect_005AF390
{
public:
	virtual void Start(int mode);
	virtual void Stop(int mode);                                // +0x04
};
class cIParticleHandler_005AF390
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3)
	virtual void DestroyParticle(tModelParticle_005AF390 *particle);     // +0x40
};

class cSC4ModelBasedParticlesEffect_005AF390 : public cIParticlesEffect_005AF390, public cIParticleHandler_005AF390
{
public:
	virtual void DestroyParticle(tModelParticle_005AF390 *particle);
	void TransferParticle(tModelParticle_005AF390 *particle);            // 0x005AF060

private:
	unsigned char pad_0x008[0x10 - 8];
	bool mStopping;                                             // +0x10
	int field_0x14;
	int mActiveParticles;                                       // +0x18
	unsigned char pad_0x01c[0x24 - 0x1c];
	cRZAutoRefCount<tParticlesDescription_005AF390> mDescription;        // +0x24, released by the destructor 0x005A62B0
	unsigned char pad_0x028[0xc4 - 0x28];
	cS3DTransform_005AF390 mTransform;                                   // +0xc4
	unsigned char pad_0x0fc[0x18c - 0xfc];
	int mStopMode;                                              // +0x18c
	unsigned char pad_0x190[0x26e - 0x190];
	bool mHasDeathEffect;                                       // +0x26e
	bool mHasEffectParam;                                       // +0x26f
	int mEffectParam;                                           // +0x270
	unsigned char pad_0x274[4];
	cRZAutoRefCount<cSC4ModelBasedParticlesEffect_005AF390> mNextEffect;                 // +0x278, takes over the particles that reach their age
};

#pragma code_seg(".text$005AF390")
void cSC4ModelBasedParticlesEffect_005AF390::DestroyParticle(tModelParticle_005AF390 *particle)
{
	if (mNextEffect && particle->age >= particle->lifetime)
		TransferParticle(particle);
	else
	{
		if (particle->effect)
		{
			particle->effect->Stop(mStopMode);
			particle->effect = 0;
		}
		cRZAutoRefCount<cISC4VisualEffect_005AF390> deathEffect;
		if (mHasDeathEffect && mStopMode == 0
			&& GetEffectsManager_005AF390()->CreateVisualEffect((mDescription->childEffectName + "_death").c_str(),
				reinterpret_cast<cISC4VisualEffect_005AF390 **>(deathEffect.AsPPVoid())))
		{
			cS3DTransform_005AF390 particleTransform;
			particleTransform.SetPosition(particle->position);
			deathEffect->SetSourceTransform(mTransform * particleTransform);
			if (mHasEffectParam)
				deathEffect->SetVoidParams(0xd, &mEffectParam, 1);
			deathEffect->Start(0);
		}
		FreeParticle_005AF390(particle);
	}
	if (mNextEffect && mActiveParticles == 0 && mStopping)
		mNextEffect->Stop(0);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

// cSC4ModelBasedParticlesEffect_005AEF20::CreateParticle (vtable 0x00AA0C10, slot 15)
// Takes a particle from the pool, sets it up and starts the "_slave" effect that it carries. Counterpart of DestroyParticle, 0x005AF390.
// Member names are taken from what this function does with them; the smart pointer at +0x24 is the member that the destructor
// 0x005A62B0 releases (see 0x005B2B50).
#include <string>
#include <math.h>
#include <stddef.h>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector3_005AEF20
{
	float x, y, z;
};

struct cS3DTransform_005AEF20
{
	uint8_t changeCount;
	uint8_t flags;
	cS3DVector3_005AEF20 rotation[3];                                    // +0x04
	cS3DVector3_005AEF20 position;                                       // +0x28
	float scale;                                                // +0x34
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

#define SLOT_005AEF20(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4_005AEF20(n) SLOT_005AEF20(n##0) SLOT_005AEF20(n##4) SLOT_005AEF20(n##8) SLOT_005AEF20(n##c)
class cISC4VisualEffect_005AEF20 : public cIGZUnknown
{
public:
	virtual void Start(int mode);                               // +0x0c
	virtual void Stop_005AEF20(int mode);                                // +0x10
	SLOT_005AEF20(14) SLOT_005AEF20(18) SLOT_005AEF20(1c) SLOT_005AEF20(20) SLOT_005AEF20(24) SLOT_005AEF20(28) SLOT_005AEF20(2c) SLOT_005AEF20(30)
	virtual void SetVoidParams(uint8_t id, const int *values, int count);   // +0x34
};

class cISC4EffectsManager_005AEF20 : public cIGZUnknown
{
public:
	SLOT_005AEF20(0c) SLOT_005AEF20(10) SLOT_005AEF20(14) SLOT_005AEF20(18)
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect_005AEF20 **effect);   // +0x1c
};
extern cISC4EffectsManager_005AEF20 *DAT_00b43d1c_005AEF20;
// by value: the binary holds the pointer in a register while it builds the name (also in 0x005AF390)
inline cISC4EffectsManager_005AEF20 *GetEffectsManager_005AEF20() { return DAT_00b43d1c_005AEF20; }

extern float DAT_00b0a5a4_005AEF20;                                     // turns for one radian

class cFixedPool_005AEF20
{
public:
	void *Allocate()
	{
		if (mFreeList == 0)
			Grow_005AEF20();
		void *item = mFreeList;
		mFreeList = mFreeList->next;
		return item;
	}

private:
	struct tFreeItem_005AEF20
	{
		tFreeItem_005AEF20 *next;
	};

	void Grow_005AEF20();                                                // 0x005A61B0

	uint32_t mItemSize;
	uint32_t mBlockSize;
	void *mBlocks;
	tFreeItem_005AEF20 *mFreeList;                                       // +0x0c
};
extern cFixedPool_005AEF20 DAT_00b0a5c0_005AEF20;

struct tModelParticle_005AEF20
{
	tModelParticle_005AEF20();                                           // 0x005ADCB0
	void *operator new(size_t) { return DAT_00b0a5c0_005AEF20.Allocate(); }
	void operator delete(void *particle);

	bool active;
	uint8_t pad_0x01[0x44 - 0x01];
	cRZAutoRefCount<cISC4VisualEffect_005AEF20> effect;                  // +0x44
	int field_0x48;
	int field_0x4c;
	float heading;                                              // +0x50, in turns
};

// reference-counted without virtual calls
class cSC4ParticlesDescription_005AEF20
{
public:
	uint32_t AddRef();
	uint32_t Release();                                         // 0x005B1C80

	uint8_t pad_0x000[0xd5];
	uint8_t emitterType;                                        // +0xd5
	uint8_t pad_0x0d6[0x160 - 0xd6];
	std::string childEffectName;                                // +0x160
};

class cIParticlesEffect_005AEF20
{
public:
	virtual void Start(int mode);
	virtual void Stop_005AEF20(int mode);
};
class cIParticleHandler_005AEF20
{
public:
	SLOT4_005AEF20(0) SLOT4_005AEF20(1) SLOT4_005AEF20(2) SLOT_005AEF20(30) SLOT_005AEF20(34) SLOT_005AEF20(38)
	virtual tModelParticle_005AEF20 *CreateParticle();                   // +0x3c
};

class cSC4ModelBasedParticlesEffect_005AEF20 : public cIParticlesEffect_005AEF20, public cIParticleHandler_005AEF20
{
public:
	virtual tModelParticle_005AEF20 *CreateParticle();
	void InitParticle_005AEF20(tModelParticle_005AEF20 *particle);                // 0x005B7580

private:
	uint8_t pad_0x008[0x24 - 0x08];
	cRZAutoRefCount<cSC4ParticlesDescription_005AEF20> mDescription;     // +0x24
	uint8_t pad_0x028[0x8c - 0x28];
	cS3DTransform_005AEF20 mEmitterTransform;                            // +0x8c
	uint8_t pad_0x0c4[0x188 - 0xc4];
	int mStartMode;                                             // +0x188
	uint8_t pad_0x18c[0x26f - 0x18c];
	bool mHasEffectParam;                                       // +0x26f
	int mEffectParam;                                           // +0x270
};

#pragma code_seg(".text$005AEF20")
tModelParticle_005AEF20 *cSC4ModelBasedParticlesEffect_005AEF20::CreateParticle()
{
	tModelParticle_005AEF20 *particle = new tModelParticle_005AEF20;
	InitParticle_005AEF20(particle);
	if (particle->active)
	{
		particle->field_0x48 = 0;
		particle->field_0x4c = 0;
		if (mDescription->emitterType >= 2 && mDescription->emitterType <= 4)
			particle->heading = -999.0f;
		else
			particle->heading = static_cast<float>(atan2(-mEmitterTransform.rotation[2].x, mEmitterTransform.rotation[0].x)) * DAT_00b0a5a4_005AEF20;
		if (!mDescription->childEffectName.empty()
			&& GetEffectsManager_005AEF20()->CreateVisualEffect((mDescription->childEffectName + "_slave").c_str(),
				reinterpret_cast<cISC4VisualEffect_005AEF20 **>(particle->effect.AsPPVoid())))
		{
			if (mHasEffectParam)
				particle->effect->SetVoidParams(0xd, &mEffectParam, 1);
			particle->effect->Start(mStartMode);
		}
	}
	return particle;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

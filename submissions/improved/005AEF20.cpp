#include <string>
#include <math.h>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cIGZSC4ParticleModelEffect        // the object made for each particle; slots named by offset
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(float value);
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(int parameter, const void *values, int count);
};
struct cISC4EffectCreator                // slots named by offset
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateEffect(const char *name, void **effect);   // +0x1c
};
extern cISC4EffectCreator *gEffectCreator;   // 0xB43D1C
inline cISC4EffectCreator *GetEffectCreator() { return gEffectCreator; }
extern float gRadiansToTurns;               // 0xB0A5A4

struct cFixedPool                        // 0xB0A5C0
{
	uint32_t itemSize, blockSize;
	void *blocks;
	void *freeList;
	void Grow();                         // 0x005A61B0
	void *Alloc()
	{
		void *item = freeList;
		if (item == 0)
		{
			Grow();
			item = freeList;
		}
		freeList = *(void **)item;
		return item;
	}
};
extern cFixedPool gModelParticlePool;

struct sModelParticle
{
	bool alive;                          // +0x00
	char pad_0x01[0x43];
	cRZAutoRefCount<cIGZSC4ParticleModelEffect> effect;   // +0x44
	int field_0x48;
	int field_0x4c;
	float heading;                       // +0x50
	sModelParticle();                    // 0x005ADCB0
	void *operator new(size_t) { return gModelParticlePool.Alloc(); }
	void operator delete(void *);
};
struct sParticleDescription
{
	char pad_0x00[0xd5];                 // TODO(layout): only the members used here are named
	uint8_t emitterType;                 // +0xd5
	char pad_0xd6[0x8a];
	std::string name;                    // +0x160
};
class cIEffectUpdate { public: virtual void vfn_0x00(); };
class cIParticlesEffect { public: virtual sModelParticle *CreateParticle(); };
class cSC4ModelBasedParticlesEffect : public cIEffectUpdate, public cIParticlesEffect
{
public:
	char pad_0x08[0x1c];
	sParticleDescription *description;   // +0x24
	char pad_0x28[0x68];
	float directionZ;                    // +0x90
	char pad_0x94[0x14];
	float directionX;                    // +0xa8
	char pad_0xac[0xdc];
	float scale;                         // +0x188
	char pad_0x18c[0xe3];
	bool hasColor;                       // +0x26f
	float color[3];                      // +0x270
	void InitParticle(sModelParticle *particle);   // 0x005B7580
	virtual sModelParticle *CreateParticle();
};
#pragma code_seg(".text$005AEF20")
sModelParticle *cSC4ModelBasedParticlesEffect::CreateParticle()
{
	sModelParticle *particle = new sModelParticle;
	InitParticle(particle);
	if (particle->alive)
	{
		particle->field_0x48 = 0;
		particle->field_0x4c = 0;
		if (description->emitterType >= 2 && description->emitterType <= 4)
			particle->heading = -999.0f;
		else
			particle->heading = (float)atan2(-directionX, directionZ) * gRadiansToTurns;
		if (!description->name.empty()
			&& GetEffectCreator()->CreateEffect((description->name + "_slave").c_str(), particle->effect.AsPPVoid()))
		{
			if (hasColor)
				particle->effect->vfn_0x34(13, color, 1);
			particle->effect->vfn_0x0c(scale);
		}
	}
	return particle;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005AEF20

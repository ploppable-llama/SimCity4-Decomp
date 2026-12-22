#include <stddef.h>
#include <string>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// Local copy of cIGZString/cRZString: the original inlines the default constructor and uses the
// string reference that Sprintf returns; the shared header declares neither.
class __declspec(novtable) cIGZString
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual const char *ToChar() const;                      // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual cIGZString &Sprintf(const char *format, ...);    // +0x6c
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	~cRZString() {}
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual const char *ToChar() const;
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual cIGZString &Sprintf(const char *format, ...);
	uint32_t refCount;
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
class cRZRandom { public: uint32_t RandomUint32Uniform(uint32_t limit); };   // 0x9136B1
extern cRZRandom gParticleRandom;       // 0xB22DF8
struct sFlags
{
	uint32_t bits;
	bool Test(int bit) const { return (bits >> bit) & 1; }
};
struct cSC4ParticlesDescription
{
	sFlags drawFlags;             // +0x00
	char pad_0x04[4];             // TODO(layout): only the members used here are named
	sFlags flags;                 // +0x08
	char pad_0x0c[0xc4];
	uint32_t modelId;             // +0xd0
	char pad_0xd4[0x8c];
	const char *name;             // +0x160
	char pad_0x164[0x7c];
	std::vector<uint32_t> modelIds;   // +0x1e0
};
struct sModelDrawSettings
{
	uint8_t flags;                // +0x00
	uint8_t field_0x01;
	float colour[4];              // +0x04
	sModelDrawSettings();         // 0x48EEF0
};
struct cISC4ModelInstance
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();                                 // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void SetDrawSettings(const sModelDrawSettings &settings);   // +0x40
};
struct cISTEAnimation { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void Release(); };     // +0x20
struct cRefCountBase { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual uint32_t Release(); };   // +0x08
struct cInstanceData { int field_0x00; };
struct cModelInstanceData : cInstanceData, virtual cRefCountBase {};
struct cISC4EffectsManager { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual bool HasEffect(const char *name); };   // +0x14
extern cISC4EffectsManager *gEffectsManager;                 // 0xB43D1C
inline bool HasEffect(const cIGZString &name)
{
	cISC4EffectsManager *manager = gEffectsManager;
	return manager->HasEffect(name.ToChar());
}
class cS3DModelProcessor
{
public:
	bool SetModel(cISC4ModelInstance *model);                // 0x8038D0
	void SetDescription(cSC4ParticlesDescription *newDescription);   // 0x5AC110
	void SetVertexFormat(uint32_t format);                   // 0x989A60
	void SortMeshes(const cS3DVector3 &direction);           // 0x802DB0
private:
	char pad_0x00[0x44];
};
template <class T> inline void ReleaseAndClear(T *&pointer)
{
	T *old = pointer;
	if (old)
	{
		pointer = 0;
		old->Release();
	}
}
class cSC4ParticlesEffect
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetDescription(cSC4ParticlesDescription *newDescription);   // +0x28, 0x5B7C90
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void SetModelId(uint32_t modelId);               // +0x54
	char pad_0x04[0x20];
	cSC4ParticlesDescription *description;                   // +0x24
	char pad_0x28[0x1f8];
};
class cSC4ModelBasedParticlesEffect : public cSC4ParticlesEffect
{
public:
	virtual void SetDescription(cSC4ParticlesDescription *newDescription);
	cISC4ModelInstance *model;                // +0x220
	cModelInstanceData *modelData;            // +0x224
	cS3DModelProcessor modelProcessor;        // +0x228
	bool modelReady;                          // +0x26c
	bool hasSlaveEffect;                      // +0x26d
	bool hasDeathEffect;                      // +0x26e
	bool field_0x26f;
	uint32_t field_0x270;
	float modelScale;                         // +0x274
	cISTEAnimation *animation;                // +0x278
};
#pragma code_seg(".text$005AEC90")
void cSC4ModelBasedParticlesEffect::SetDescription(cSC4ParticlesDescription *newDescription)
{
	if (!(newDescription->flags.bits & 1))
		return;
	cSC4ParticlesEffect::SetDescription(newDescription);
	ReleaseAndClear(model);
	ReleaseAndClear(modelData);
	modelScale = 1.0f;
	ReleaseAndClear(animation);
	modelProcessor.SetModel(0);
	modelReady = false;
	field_0x26f = false;
	field_0x270 = 0;
	uint32_t modelId = newDescription->modelId;
	if ((modelId != 0 && modelId != 0xffffffff) || !newDescription->modelIds.empty())
	{
		if (!newDescription->modelIds.empty())
			modelId = newDescription->modelIds[gParticleRandom.RandomUint32Uniform(newDescription->modelIds.size())];
		SetModelId(modelId);
		if (model)
		{
			if (description->drawFlags.bits & 1)
			{
				sModelDrawSettings settings;
				settings.flags |= 4;
				model->SetDrawSettings(settings);
			}
			bool attached = description->flags.Test(8);
			if (attached || description->flags.Test(2))
			{
				if (attached)
					modelProcessor.SetDescription(description);
				modelProcessor.SetVertexFormat(10);
				modelReady = modelProcessor.SetModel(model);
				if (modelReady)
					modelProcessor.SortMeshes(cS3DVector3(0.0f, 0.0f, -1.0f));
			}
		}
	}
	hasSlaveEffect = HasEffect(cRZString().Sprintf("%s_slave", description->name));
	hasDeathEffect = HasEffect(cRZString().Sprintf("%s_death", description->name));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005AEC90

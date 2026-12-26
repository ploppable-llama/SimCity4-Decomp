#include <vector>
#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

void RZGameFree_005D0CE0(void *block);   // 0x005E5620

class cIS3DModelInstance_005D0CE0
{
public:
	virtual void vfn_0x00_005D0CE0();
};

class cSC4PropModel_005D0CE0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);   // 0x00
	virtual uint32_t AddRef();                                  // 0x04
	virtual uint32_t Release();                                 // 0x08
	virtual cIS3DModelInstance_005D0CE0 *AsModelInstance();              // 0x0c
private:
	uint32_t pad_0x04[2];
};

// the model instance interface is the second base: its address is this + 0xc
class cSC4ConstructionProp_005D0CE0 : public cSC4PropModel_005D0CE0, public cIS3DModelInstance_005D0CE0
{
};

class cISC43DRender_005D0CE0
{
public:
	virtual void vfn_0x00_005D0CE0();
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_005D0CE0();
	virtual void vfn_0x10_005D0CE0();
	virtual void vfn_0x14_005D0CE0();
	virtual void vfn_0x18_005D0CE0();
	virtual void vfn_0x1c_005D0CE0();
	virtual void vfn_0x20_005D0CE0();
	virtual void vfn_0x24_005D0CE0();
	virtual void vfn_0x28_005D0CE0();
	virtual void vfn_0x2c_005D0CE0();
	virtual void vfn_0x30_005D0CE0();
	virtual void vfn_0x34_005D0CE0();
	virtual void vfn_0x38_005D0CE0();
	virtual void vfn_0x3c_005D0CE0();
	virtual void vfn_0x40_005D0CE0();
	virtual void vfn_0x44_005D0CE0();
	virtual void vfn_0x48_005D0CE0();
	virtual void vfn_0x4c_005D0CE0();
	virtual void vfn_0x50_005D0CE0();
	virtual void vfn_0x54_005D0CE0();
	virtual void vfn_0x58_005D0CE0();
	virtual void vfn_0x5c_005D0CE0();
	virtual void vfn_0x60_005D0CE0();
	virtual void vfn_0x64_005D0CE0();
	virtual void vfn_0x68_005D0CE0();
	virtual void vfn_0x6c_005D0CE0();
	virtual void vfn_0x70_005D0CE0();
	virtual void RemoveModelInstance(cIS3DModelInstance_005D0CE0 *instance);   // 0x74
};
extern cRZAutoRefCount<cISC43DRender_005D0CE0> DAT_00b43d10_005D0CE0;

class cIGZMessageTarget2_005D0CE0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
};

class cIGZMessageServer2_005D0CE0
{
public:
	virtual void vfn_0x00_005D0CE0();
	virtual void vfn_0x04_005D0CE0();
	virtual void vfn_0x08_005D0CE0();
	virtual void vfn_0x0c_005D0CE0();
	virtual void vfn_0x10_005D0CE0();
	virtual void vfn_0x14_005D0CE0();
	virtual void RemoveNotification(cIGZMessageTarget2_005D0CE0 *target, uint32_t message);   // 0x18
};
extern cIGZMessageServer2_005D0CE0 *DAT_00b43ccc_005D0CE0;

class cSC4Timer_005D0CE0
{
public:
	virtual void vfn_0x00_005D0CE0();
	virtual void vfn_0x04_005D0CE0();
	virtual void vfn_0x08_005D0CE0();
	virtual void vfn_0x0c_005D0CE0();
	virtual void vfn_0x10_005D0CE0();
	virtual void vfn_0x14_005D0CE0();
	virtual void RemoveTarget(cIGZMessageTarget2_005D0CE0 *target, uint32_t interval);   // 0x18
};
cSC4Timer_005D0CE0 *GetTimer_005D0CE0();   // 0x00602600

class cISC4Effect_005D0CE0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);   // 0x00
	virtual uint32_t AddRef();                                  // 0x04
	virtual uint32_t Release();                                 // 0x08
};

class cISC4EffectsManager_005D0CE0
{
public:
	virtual void vfn_0x00_005D0CE0();
	virtual void vfn_0x04_005D0CE0();
	virtual void vfn_0x08_005D0CE0();
	virtual void vfn_0x0c_005D0CE0();
	virtual void vfn_0x10_005D0CE0();
	virtual void vfn_0x14_005D0CE0();
	virtual void vfn_0x18_005D0CE0();
	virtual void vfn_0x1c_005D0CE0();
	virtual void StopEffect(cISC4Effect_005D0CE0 *effect, int hard);   // 0x20
};

class cISC4City_005D0CE0
{
public:
	virtual void vfn_0x00_005D0CE0();
	virtual void vfn_0x04_005D0CE0();
	virtual void vfn_0x08_005D0CE0();
	virtual void vfn_0x0c_005D0CE0();
	virtual void vfn_0x10_005D0CE0();
	virtual void vfn_0x14_005D0CE0();
	virtual void vfn_0x18_005D0CE0();
	virtual void vfn_0x1c_005D0CE0();
	virtual void vfn_0x20_005D0CE0();
	virtual void vfn_0x24_005D0CE0();
	virtual void vfn_0x28_005D0CE0();
	virtual void vfn_0x2c_005D0CE0();
	virtual void vfn_0x30_005D0CE0();
	virtual void vfn_0x34_005D0CE0();
	virtual void vfn_0x38_005D0CE0();
	virtual void vfn_0x3c_005D0CE0();
	virtual void vfn_0x40_005D0CE0();
	virtual void vfn_0x44_005D0CE0();
	virtual void vfn_0x48_005D0CE0();
	virtual void vfn_0x4c_005D0CE0();
	virtual void vfn_0x50_005D0CE0();
	virtual void vfn_0x54_005D0CE0();
	virtual void vfn_0x58_005D0CE0();
	virtual void vfn_0x5c_005D0CE0();
	virtual void vfn_0x60_005D0CE0();
	virtual void vfn_0x64_005D0CE0();
	virtual void vfn_0x68_005D0CE0();
	virtual void vfn_0x6c_005D0CE0();
	virtual void vfn_0x70_005D0CE0();
	virtual void vfn_0x74_005D0CE0();
	virtual void vfn_0x78_005D0CE0();
	virtual void vfn_0x7c_005D0CE0();
	virtual void vfn_0x80_005D0CE0();
	virtual void vfn_0x84_005D0CE0();
	virtual void vfn_0x88_005D0CE0();
	virtual void vfn_0x8c_005D0CE0();
	virtual void vfn_0x90_005D0CE0();
	virtual void vfn_0x94_005D0CE0();
	virtual void vfn_0x98_005D0CE0();
	virtual void vfn_0x9c_005D0CE0();
	virtual void vfn_0xa0_005D0CE0();
	virtual void vfn_0xa4_005D0CE0();
	virtual void vfn_0xa8_005D0CE0();
	virtual void vfn_0xac_005D0CE0();
	virtual cISC4EffectsManager_005D0CE0 *GetEffectsManager();   // 0xb0
};
extern cISC4City_005D0CE0 *DAT_00b43cec_005D0CE0;

class cSharedTexture_005D0CE0
{
public:
	int Release();   // 0x008090E0
};

struct ScaffoldEffect_005D0CE0
{
	bool started;
	bool attached;
	cISC4Effect_005D0CE0 *effect;
};

class cISC4ConstructionOccupant_005D0CE0
{
public:
	virtual void vfn_0x00_005D0CE0();
};

// TODO(layout): includes the model instance base of the integrated constructor 0x005D00F0
class cSC4Occupant_005D0CE0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);   // 0x00
	virtual uint32_t AddRef();                                  // 0x04
	virtual uint32_t Release();                                 // 0x08
	virtual bool Init();                                        // 0x0c
	virtual bool Shutdown();                                    // 0x10, 0x005E8980
	virtual bool IsInitialized();                               // 0x14
private:
	char pad_0x04[0x60 - 4];
};

class cSC4ConstructionOccupant_005D0CE0 : public cISC4ConstructionOccupant_005D0CE0, public cIGZMessageTarget2_005D0CE0, public cSC4Occupant_005D0CE0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual bool Shutdown();
	void SetVisibility_005D0CE0(uint32_t id, int value);   // 0x005CBD20

private:
	cRZAutoRefCount<cISC4Effect_005D0CE0> object_0x68;
	cRZAutoRefCount<cISC4Effect_005D0CE0> object_0x6c;
	char pad_0x70[0xdc - 0x70];
	void *vertices[6];                                       // 0xdc
	void *planks;                                            // 0xf4
	char pad_0xf8[0x104 - 0xf8];
	cSC4PropModel_005D0CE0 *crane;                                    // 0x104
	char pad_0x108[0x114 - 0x108];
	void *craneVertices;                                     // 0x114
	std::vector<std::vector<cSharedTexture_005D0CE0 *> > textures;    // 0x118, six rows of five
	int field_0x124;
	std::list<cSC4PropModel_005D0CE0 *> occupants;                    // 0x128
	std::list<cSC4PropModel_005D0CE0 *> props;                        // 0x12c
	std::vector<cSC4ConstructionProp_005D0CE0 *> piles;               // 0x130
	cSC4ConstructionProp_005D0CE0 *ground;                            // 0x13c
	char pad_0x140[0x194 - 0x140];
	std::list<ScaffoldEffect_005D0CE0> effects;                       // 0x194
};

#pragma code_seg(".text$005D0CE0")
bool cSC4ConstructionOccupant_005D0CE0::Shutdown()
{
	if (IsInitialized())
	{
		SetVisibility_005D0CE0(0xc9e7b1e8, 0);
		cSC4Occupant_005D0CE0::Shutdown();
		object_0x68.AsPPVoid();
		object_0x6c.AsPPVoid();
		DAT_00b43ccc_005D0CE0->RemoveNotification(this, 0x66956814);
		DAT_00b43ccc_005D0CE0->RemoveNotification(this, 0xa6b79602);
		DAT_00b43ccc_005D0CE0->RemoveNotification(this, 0x6cdb65b);
		DAT_00b43ccc_005D0CE0->RemoveNotification(this, 0x26d31ec1);
		GetTimer_005D0CE0()->RemoveTarget(this, 0x80);
		if (!textures.empty())
		{
			for (int row = 0; row < 6; row++)
			{
				for (int column = 0; column < 5; column++)
				{
					if (textures[row][column])
						textures[row][column]->Release();
				}
			}
			textures.clear();
		}
		for (int i = 0; i < 6; i++)
		{
			if (vertices[i])
			{
				RZGameFree_005D0CE0(vertices[i]);
				vertices[i] = 0;
			}
		}
		if (planks)
		{
			RZGameFree_005D0CE0(planks);
			planks = 0;
		}
		if (crane)
		{
			crane->Release();
			crane = 0;
		}
		if (craneVertices)
		{
			RZGameFree_005D0CE0(craneVertices);
			craneVertices = 0;
		}
		cISC43DRender_005D0CE0 *render = DAT_00b43d10_005D0CE0;
		for (std::list<cSC4PropModel_005D0CE0 *>::iterator it = occupants.begin(); it != occupants.end(); ++it)
		{
			cSC4PropModel_005D0CE0 *model = *it;
			if (render)
				DAT_00b43d10_005D0CE0->RemoveModelInstance(model->AsModelInstance());
			model->Release();
		}
		occupants.clear();
		for (std::list<cSC4PropModel_005D0CE0 *>::iterator it = props.begin(); it != props.end(); ++it)
		{
			cSC4PropModel_005D0CE0 *model = *it;
			if (render)
				DAT_00b43d10_005D0CE0->RemoveModelInstance(model->AsModelInstance());
			model->Release();
		}
		props.clear();
		if (render)
			render->RemoveModelInstance(ground);
		ground->Release();
		for (uint32_t i = 0; i < piles.size(); i++)
		{
			if (render)
				render->RemoveModelInstance(piles[i]);
			piles[i]->Release();
		}
		if (!effects.empty())
		{
			cISC4EffectsManager_005D0CE0 *manager = DAT_00b43cec_005D0CE0->GetEffectsManager();
			for (std::list<ScaffoldEffect_005D0CE0>::iterator it = effects.begin(), last = effects.end(); it != last; ++it)
			{
				if (manager)
					manager->StopEffect(it->effect, 0);
				it->effect->Release();
			}
			effects.clear();
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6

#include <vector>
#include <list>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

void RZGameFree(void *block);   // 0x005E5620

class cIS3DModelInstance
{
public:
	virtual void vfn_0x00();
};

class cSC4PropModel
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);   // 0x00
	virtual uint32_t AddRef();                                  // 0x04
	virtual uint32_t Release();                                 // 0x08
	virtual cIS3DModelInstance *AsModelInstance();              // 0x0c
private:
	uint32_t pad_0x04[2];
};

// the model instance interface is the second base: its address is this + 0xc
class cSC4ConstructionProp : public cSC4PropModel, public cIS3DModelInstance
{
};

class cISC43DRender
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void RemoveModelInstance(cIS3DModelInstance *instance);   // 0x74
};
extern cRZAutoRefCount<cISC43DRender> DAT_00b43d10;

class cIGZMessageTarget2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
};

class cIGZMessageServer2
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void RemoveNotification(cIGZMessageTarget2 *target, uint32_t message);   // 0x18
};
extern cIGZMessageServer2 *DAT_00b43ccc;

class cSC4Timer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void RemoveTarget(cIGZMessageTarget2 *target, uint32_t interval);   // 0x18
};
cSC4Timer *GetTimer();   // 0x00602600

class cISC4Effect
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);   // 0x00
	virtual uint32_t AddRef();                                  // 0x04
	virtual uint32_t Release();                                 // 0x08
};

class cISC4EffectsManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void StopEffect(cISC4Effect *effect, int hard);   // 0x20
};

class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual cISC4EffectsManager *GetEffectsManager();   // 0xb0
};
extern cISC4City *DAT_00b43cec;

class cSharedTexture
{
public:
	int Release();   // 0x008090E0
};

struct ScaffoldEffect
{
	bool started;
	bool attached;
	cISC4Effect *effect;
};

class cISC4ConstructionOccupant
{
public:
	virtual void vfn_0x00();
};

// TODO(layout): includes the model instance base of the integrated constructor 0x005D00F0
class cSC4Occupant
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

class cSC4ConstructionOccupant : public cISC4ConstructionOccupant, public cIGZMessageTarget2, public cSC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual bool Shutdown();
	void SetVisibility(uint32_t id, int value);   // 0x005CBD20

private:
	cRZAutoRefCount<cISC4Effect> object_0x68;
	cRZAutoRefCount<cISC4Effect> object_0x6c;
	char pad_0x70[0xdc - 0x70];
	void *vertices[6];                                       // 0xdc
	void *planks;                                            // 0xf4
	char pad_0xf8[0x104 - 0xf8];
	cSC4PropModel *crane;                                    // 0x104
	char pad_0x108[0x114 - 0x108];
	void *craneVertices;                                     // 0x114
	std::vector<std::vector<cSharedTexture *> > textures;    // 0x118, six rows of five
	int field_0x124;
	std::list<cSC4PropModel *> occupants;                    // 0x128
	std::list<cSC4PropModel *> props;                        // 0x12c
	std::vector<cSC4ConstructionProp *> piles;               // 0x130
	cSC4ConstructionProp *ground;                            // 0x13c
	char pad_0x140[0x194 - 0x140];
	std::list<ScaffoldEffect> effects;                       // 0x194
};

#pragma code_seg(".text$005D0CE0")
bool cSC4ConstructionOccupant::Shutdown()
{
	if (IsInitialized())
	{
		SetVisibility(0xc9e7b1e8, 0);
		cSC4Occupant::Shutdown();
		object_0x68.AsPPVoid();
		object_0x6c.AsPPVoid();
		DAT_00b43ccc->RemoveNotification(this, 0x66956814);
		DAT_00b43ccc->RemoveNotification(this, 0xa6b79602);
		DAT_00b43ccc->RemoveNotification(this, 0x6cdb65b);
		DAT_00b43ccc->RemoveNotification(this, 0x26d31ec1);
		GetTimer()->RemoveTarget(this, 0x80);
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
				RZGameFree(vertices[i]);
				vertices[i] = 0;
			}
		}
		if (planks)
		{
			RZGameFree(planks);
			planks = 0;
		}
		if (crane)
		{
			crane->Release();
			crane = 0;
		}
		if (craneVertices)
		{
			RZGameFree(craneVertices);
			craneVertices = 0;
		}
		cISC43DRender *render = DAT_00b43d10;
		for (std::list<cSC4PropModel *>::iterator it = occupants.begin(); it != occupants.end(); ++it)
		{
			cSC4PropModel *model = *it;
			if (render)
				DAT_00b43d10->RemoveModelInstance(model->AsModelInstance());
			model->Release();
		}
		occupants.clear();
		for (std::list<cSC4PropModel *>::iterator it = props.begin(); it != props.end(); ++it)
		{
			cSC4PropModel *model = *it;
			if (render)
				DAT_00b43d10->RemoveModelInstance(model->AsModelInstance());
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
			cISC4EffectsManager *manager = DAT_00b43cec->GetEffectsManager();
			for (std::list<ScaffoldEffect>::iterator it = effects.begin(), last = effects.end(); it != last; ++it)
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

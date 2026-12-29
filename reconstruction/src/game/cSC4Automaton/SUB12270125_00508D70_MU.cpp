// 00508D70: cSC4Automaton_00508D70::DoCollideTick (name from the class tables).
// Names of the helper classes and of the virtuals without a vfn_ name are descriptive.
#include <vector>

class cAutomatonControllerBase_00508D70
{
public:
	virtual void vfn_0x0_00508D70(); virtual void vfn_0x4_00508D70(); virtual void vfn_0x8_00508D70(); virtual void vfn_0xc_00508D70(); virtual void vfn_0x10_00508D70(); virtual void vfn_0x14_00508D70();
	virtual void vfn_0x18_00508D70(); virtual void vfn_0x1c_00508D70();
	virtual void Update(void *state);   // +0x20
};
class cAutomatonController_00508D70 : public virtual cAutomatonControllerBase_00508D70
{
public:
	virtual void vfn_own_0x00_00508D70();
};

struct cControllerRef_00508D70   // smart pointer; its copy and destructor are not used here
{
	cAutomatonController_00508D70 *p;
	operator cAutomatonController_00508D70 *() const { return p; }
};

class cSC4AutomatonOccupantPart_00508D70
{
public:
	virtual void vfn_0x00_00508D70();
};

class cSC4OccupantManager_00508D70
{
public:
	virtual void vfn_0x0_00508D70(); virtual void vfn_0x4_00508D70(); virtual void vfn_0x8_00508D70(); virtual void vfn_0xc_00508D70(); virtual void vfn_0x10_00508D70(); virtual void vfn_0x14_00508D70();
	virtual void vfn_0x18_00508D70(); virtual void vfn_0x1c_00508D70(); virtual void vfn_0x20_00508D70(); virtual void vfn_0x24_00508D70(); virtual void vfn_0x28_00508D70(); virtual void vfn_0x2c_00508D70();
	virtual void vfn_0x30_00508D70(); virtual void vfn_0x34_00508D70(); virtual void vfn_0x38_00508D70(); virtual void vfn_0x3c_00508D70(); virtual void vfn_0x40_00508D70(); virtual void vfn_0x44_00508D70();
	virtual void vfn_0x48_00508D70(); virtual void vfn_0x4c_00508D70(); virtual void vfn_0x50_00508D70(); virtual void vfn_0x54_00508D70(); virtual void vfn_0x58_00508D70(); virtual void vfn_0x5c_00508D70();
	virtual void MoveOccupant(cSC4AutomatonOccupantPart_00508D70 *occupant, int unknown);   // +0x60
};
extern cSC4OccupantManager_00508D70 *DAT_00b43d0c_00508D70;   // 0x00B43D0C

class cAutomatonPart_00508D70
{
public:
	virtual void vfn_0x0_00508D70(); virtual void vfn_0x4_00508D70(); virtual void vfn_0x8_00508D70(); virtual void vfn_0xc_00508D70(); virtual void vfn_0x10_00508D70(); virtual void vfn_0x14_00508D70();
	virtual void vfn_0x18_00508D70(); virtual void vfn_0x1c_00508D70(); virtual void vfn_0x20_00508D70();
	virtual void vfn_0x24_00508D70(int value);
	virtual void vfn_0x28_00508D70(); virtual void vfn_0x2c_00508D70(); virtual void vfn_0x30_00508D70(); virtual void vfn_0x34_00508D70(); virtual void vfn_0x38_00508D70(); virtual void vfn_0x3c_00508D70();
	virtual void vfn_0x40_00508D70(); virtual void vfn_0x44_00508D70(); virtual void vfn_0x48_00508D70(); virtual void vfn_0x4c_00508D70(); virtual void vfn_0x50_00508D70(); virtual void vfn_0x54_00508D70();
	virtual void vfn_0x58_00508D70(); virtual void vfn_0x5c_00508D70(); virtual void vfn_0x60_00508D70(); virtual void vfn_0x64_00508D70(); virtual void vfn_0x68_00508D70(); virtual void vfn_0x6c_00508D70();
	virtual void vfn_0x70_00508D70(); virtual void vfn_0x74_00508D70(); virtual void vfn_0x78_00508D70();
	virtual bool vfn_0x7c_00508D70(int value);
	virtual void vfn_0x80_00508D70(); virtual void vfn_0x84_00508D70(); virtual void vfn_0x88_00508D70(); virtual void vfn_0x8c_00508D70(); virtual void vfn_0x90_00508D70(); virtual void vfn_0x94_00508D70();
	virtual void vfn_0x98_00508D70(); virtual void vfn_0x9c_00508D70(); virtual void vfn_0xa0_00508D70(); virtual void vfn_0xa4_00508D70(); virtual void vfn_0xa8_00508D70(); virtual void vfn_0xac_00508D70();
	virtual void vfn_0xb0_00508D70(); virtual void vfn_0xb4_00508D70(); virtual void vfn_0xb8_00508D70(); virtual void vfn_0xbc_00508D70(); virtual void vfn_0xc0_00508D70(); virtual void vfn_0xc4_00508D70();
	virtual void vfn_0xc8_00508D70(); virtual void vfn_0xcc_00508D70(); virtual void vfn_0xd0_00508D70(); virtual void vfn_0xd4_00508D70(); virtual void vfn_0xd8_00508D70(); virtual void vfn_0xdc_00508D70();
	virtual void vfn_0xe0_00508D70(); virtual void vfn_0xe4_00508D70(); virtual void vfn_0xe8_00508D70(); virtual void vfn_0xec_00508D70(); virtual void vfn_0xf0_00508D70(); virtual void vfn_0xf4_00508D70();
	virtual void vfn_0xf8_00508D70(); virtual void vfn_0xfc_00508D70(); virtual void vfn_0x100_00508D70(); virtual void vfn_0x104_00508D70(); virtual void vfn_0x108_00508D70(); virtual void vfn_0x10c_00508D70();
	virtual void vfn_0x110_00508D70(); virtual void vfn_0x114_00508D70(); virtual void vfn_0x118_00508D70(); virtual void vfn_0x11c_00508D70(); virtual void vfn_0x120_00508D70(); virtual void vfn_0x124_00508D70();
	virtual void vfn_0x128_00508D70(); virtual void vfn_0x12c_00508D70(); virtual void vfn_0x130_00508D70(); virtual void vfn_0x134_00508D70(); virtual void vfn_0x138_00508D70(); virtual void vfn_0x13c_00508D70();
	virtual void vfn_0x140_00508D70(); virtual void vfn_0x144_00508D70(); virtual void vfn_0x148_00508D70(); virtual void vfn_0x14c_00508D70(); virtual void vfn_0x150_00508D70(); virtual void vfn_0x154_00508D70();
	virtual void vfn_0x158_00508D70(); virtual void vfn_0x15c_00508D70(); virtual void vfn_0x160_00508D70(); virtual void vfn_0x164_00508D70(); virtual void vfn_0x168_00508D70(); virtual void vfn_0x16c_00508D70();
	virtual void vfn_0x170_00508D70(); virtual void vfn_0x174_00508D70(); virtual void vfn_0x178_00508D70(); virtual void vfn_0x17c_00508D70(); virtual void vfn_0x180_00508D70(); virtual void vfn_0x184_00508D70();
	virtual void vfn_0x188_00508D70(); virtual void vfn_0x18c_00508D70(); virtual void vfn_0x190_00508D70(); virtual void vfn_0x194_00508D70();
	virtual void SendCallbackMessage_00508D70(int event, int data);   // +0x198
};

class cSC4Automaton_00508D70 : public cAutomatonPart_00508D70, public cSC4AutomatonOccupantPart_00508D70
{
public:
	char pad_0x8[0x33 - 0x8];
	unsigned char flags;                       // +0x33
	char pad_0x34[0x110 - 0x34];
	std::vector<cControllerRef_00508D70> controllers;   // +0x110
	char pad_0x11c[0x170 - 0x11c];
	char controllerState[0x50];                // +0x170
	float collideTime;                         // +0x1C0
	bool DoCollideTick(float dt);
};

#pragma code_seg(".text$00508D70")
bool cSC4Automaton_00508D70::DoCollideTick(float dt)
{
	if (vfn_0x7c_00508D70(1))
		return false;
	if (flags & 2)
		vfn_0x24_00508D70(0);
	if (!controllers.empty())
	{
		static_cast<cAutomatonControllerBase_00508D70 *>(controllers.front())->Update(controllerState);
	}
	if (flags & 1)
		DAT_00b43d0c_00508D70->MoveOccupant(this, 0);
	if (collideTime > 100.0f)
	{
		SendCallbackMessage_00508D70(9, 0);
		collideTime = 0.0f;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include "cRZAutoRefCount.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
class cSC4Automaton_0050E3F0;
struct cIGZUnknownBase_0050E3F0 { virtual bool QueryInterface(unsigned int id, void **out); virtual unsigned int AddRef(); virtual unsigned int Release(); };
struct cISC4RegEffect_0050E3F0 : virtual cIGZUnknownBase_0050E3F0 { virtual void vfn_own_0x00_0050E3F0(); };
struct cISC4AutomatonCallback_0050E3F0
{
	virtual void vfn_0x00_0050E3F0(); virtual void vfn_0x04_0050E3F0(); virtual void vfn_0x08_0050E3F0(); virtual void vfn_0x0c_0050E3F0(); virtual void vfn_0x10_0050E3F0(); virtual void vfn_0x14_0050E3F0(); virtual void vfn_0x18_0050E3F0(); virtual void vfn_0x1c_0050E3F0(); virtual void vfn_0x20_0050E3F0(); virtual void vfn_0x24_0050E3F0(); virtual void vfn_0x28_0050E3F0(); virtual void vfn_0x2c_0050E3F0(); virtual void vfn_0x30_0050E3F0(); virtual void vfn_0x34_0050E3F0(); virtual void vfn_0x38_0050E3F0(); virtual void vfn_0x3c_0050E3F0(); virtual void vfn_0x40_0050E3F0(); virtual void vfn_0x44_0050E3F0(); virtual void vfn_0x48_0050E3F0(); virtual void vfn_0x4c_0050E3F0(); virtual void vfn_0x50_0050E3F0(); virtual void vfn_0x54_0050E3F0(); virtual void vfn_0x58_0050E3F0(); virtual void vfn_0x5c_0050E3F0(); virtual void vfn_0x60_0050E3F0(); virtual void vfn_0x64_0050E3F0(); virtual void vfn_0x68_0050E3F0(); virtual void vfn_0x6c_0050E3F0(); virtual void vfn_0x70_0050E3F0(); virtual void vfn_0x74_0050E3F0();
	virtual bool StateEnded(cSC4Automaton_0050E3F0 *automaton, int stateId);   // +0x78
};
struct cSC4AutomatonState_0050E3F0
{
	virtual void Exit(cSC4Automaton_0050E3F0 *automaton);
	int id;                                 // +0x4
	cISC4AutomatonCallback_0050E3F0 *callback;       // +0x8
	char pad_0x00c[0x18 - 0xc];
	int sound;                              // +0x18
	char pad_0x01c[4];
	unsigned int savedFlags;                // +0x20
	char pad_0x024[4];
	cRZAutoRefCount<cISC4RegEffect_0050E3F0> effect;                       // +0x28
	char pad_0x02c[0x205 - 0x2c];
	bool keepEffect[13];                // +0x205, one per effect kind (0x50D870 reads it by key)
};
class cSC4Automaton_0050E3F0
{
public:
	virtual void vfn_0x00_0050E3F0(); virtual void vfn_0x04_0050E3F0(); virtual void vfn_0x08_0050E3F0(); virtual void vfn_0x0c_0050E3F0(); virtual void vfn_0x10_0050E3F0(); virtual void vfn_0x14_0050E3F0(); virtual void vfn_0x18_0050E3F0(); virtual void vfn_0x1c_0050E3F0(); virtual void vfn_0x20_0050E3F0(); virtual void vfn_0x24_0050E3F0(); virtual void vfn_0x28_0050E3F0(); virtual void vfn_0x2c_0050E3F0(); virtual void vfn_0x30_0050E3F0(); virtual void vfn_0x34_0050E3F0(); virtual void vfn_0x38_0050E3F0(); virtual void vfn_0x3c_0050E3F0(); virtual void vfn_0x40_0050E3F0(); virtual void vfn_0x44_0050E3F0(); virtual void vfn_0x48_0050E3F0(); virtual void vfn_0x4c_0050E3F0(); virtual void vfn_0x50_0050E3F0(); virtual void vfn_0x54_0050E3F0(); virtual void vfn_0x58_0050E3F0(); virtual void vfn_0x5c_0050E3F0(); virtual void vfn_0x60_0050E3F0(); virtual void vfn_0x64_0050E3F0(); virtual void vfn_0x68_0050E3F0(); virtual void vfn_0x6c_0050E3F0(); virtual void vfn_0x70_0050E3F0(); virtual void vfn_0x74_0050E3F0(); virtual void vfn_0x78_0050E3F0(); virtual void vfn_0x7c_0050E3F0(); virtual void vfn_0x80_0050E3F0(); virtual void vfn_0x84_0050E3F0(); virtual void vfn_0x88_0050E3F0(); virtual void vfn_0x8c_0050E3F0(); virtual void vfn_0x90_0050E3F0(); virtual void vfn_0x94_0050E3F0(); virtual void vfn_0x98_0050E3F0(); virtual void vfn_0x9c_0050E3F0(); virtual void vfn_0xa0_0050E3F0(); virtual void vfn_0xa4_0050E3F0(); virtual void vfn_0xa8_0050E3F0(); virtual void vfn_0xac_0050E3F0(); virtual void vfn_0xb0_0050E3F0(); virtual void vfn_0xb4_0050E3F0(); virtual void vfn_0xb8_0050E3F0(); virtual void vfn_0xbc_0050E3F0(); virtual void vfn_0xc0_0050E3F0(); virtual void vfn_0xc4_0050E3F0(); virtual void vfn_0xc8_0050E3F0(); virtual void vfn_0xcc_0050E3F0(); virtual void vfn_0xd0_0050E3F0(); virtual void vfn_0xd4_0050E3F0(); virtual void vfn_0xd8_0050E3F0(); virtual void vfn_0xdc_0050E3F0(); virtual void vfn_0xe0_0050E3F0(); virtual void vfn_0xe4_0050E3F0(); virtual void vfn_0xe8_0050E3F0(); virtual void vfn_0xec_0050E3F0(); virtual void vfn_0xf0_0050E3F0(); virtual void vfn_0xf4_0050E3F0();
	virtual void StopSFX_0050E3F0(int sound);        // +0xf8
	virtual void vfn_0xfc_0050E3F0(); virtual void vfn_0x100_0050E3F0(); virtual void vfn_0x104_0050E3F0(); virtual void vfn_0x108_0050E3F0(); virtual void vfn_0x10c_0050E3F0(); virtual void vfn_0x110_0050E3F0(); virtual void vfn_0x114_0050E3F0(); virtual void vfn_0x118_0050E3F0(); virtual void vfn_0x11c_0050E3F0(); virtual void vfn_0x120_0050E3F0(); virtual void vfn_0x124_0050E3F0(); virtual void vfn_0x128_0050E3F0(); virtual void vfn_0x12c_0050E3F0(); virtual void vfn_0x130_0050E3F0(); virtual void vfn_0x134_0050E3F0(); virtual void vfn_0x138_0050E3F0(); virtual void vfn_0x13c_0050E3F0(); virtual void vfn_0x140_0050E3F0(); virtual void vfn_0x144_0050E3F0(); virtual void vfn_0x148_0050E3F0(); virtual void vfn_0x14c_0050E3F0(); virtual void vfn_0x150_0050E3F0(); virtual void vfn_0x154_0050E3F0(); virtual void vfn_0x158_0050E3F0(); virtual void vfn_0x15c_0050E3F0(); virtual void vfn_0x160_0050E3F0(); virtual void vfn_0x164_0050E3F0(); virtual void vfn_0x168_0050E3F0(); virtual void vfn_0x16c_0050E3F0(); virtual void vfn_0x170_0050E3F0(); virtual void vfn_0x174_0050E3F0(); virtual void vfn_0x178_0050E3F0(); virtual void vfn_0x17c_0050E3F0(); virtual void vfn_0x180_0050E3F0(); virtual void vfn_0x184_0050E3F0(); virtual void vfn_0x188_0050E3F0(); virtual void vfn_0x18c_0050E3F0(); virtual void vfn_0x190_0050E3F0(); virtual void vfn_0x194_0050E3F0();
	virtual void SendCallbackMessage_0050E3F0(int event, int data);   // +0x198
	char pad_0x04[0x84 - 4];
	unsigned int flags;                     // +0x84
	bool RemoveEffect_0050E3F0(cISC4RegEffect_0050E3F0 *effect);   // 0x50B400
	void StopUnkeptEffects_0050E3F0();                    // 0x50D870
	bool HandleExitState(cSC4AutomatonState_0050E3F0 *state);
};
#pragma code_seg(".text$0050E3F0")
bool cSC4Automaton_0050E3F0::HandleExitState(cSC4AutomatonState_0050E3F0 *state)
{
	if (state)
	{
	switch (state->id)
	{
	case 0x14:
		state->Exit(this);
		break;
	case 0x13:
		if (state->effect)
		{
			RemoveEffect_0050E3F0(state->effect);
			state->effect = 0;
		}
		break;
	case 0x10:
		for (int i = 0; i < 13; i++)
			state->keepEffect[i] = false;
		StopUnkeptEffects_0050E3F0();
		state->Exit(this);
		break;
	}
	if (state->sound)
		StopSFX_0050E3F0(state->sound);
	flags = (flags & 0x600c001) | state->savedFlags;
	SendCallbackMessage_0050E3F0(0xd, state->id);
	if (state->callback)
		return state->callback->StateEnded(this, state->id);
	return true;
	}
	return false;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6

//@@block 00566A70
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#define SLOT_(a, b) a##b
#define SLOT(a, b) SLOT_(a, b)
#define S1 virtual void SLOT(slot_, __COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4

// Effects a driven vehicle plays for one key.
struct tKeyEffect_00566A70
{
	enum
	{
		kHoldKey = 1,          // on while the key is down
		kOneShot = 2,          // played on each key press
		kRestart = 4,
		kHandled = 8,          // the key is used up
		kAnimation = 0x10,
		kVisualEffect = 0x20
	};
	tKeyEffect_00566A70();              // 0x0051D040
	~tKeyEffect_00566A70();             // 0x0051D0D0
	cRZString string_0x00;
	cRZString string_0x14;
	cRZString visualEffect;    // +0x28
	unsigned int flags;        // +0x3c
};
class cAutomatonTemplate_00566A70
{
public:
	bool GetKeyEffect(int key, tKeyEffect_00566A70 &effect);   // 0x005204D0
};
struct cDriveState_00566A70
{
	char pad_0x000[0x205];
	bool keyEffectOn[1];       // +0x205, by key; length not known
};
class cISC4Occupant_00566A70;
class cISC4Automaton_00566A70
{
public:
	S1
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	S1 S1
	virtual cISC4Occupant_00566A70 *AsOccupant();                                      // +0x14
	S16 S4 S4 S1
	virtual bool CheckAutomataFlag(unsigned int flag);                                  // +0x7c
	S4 S4 S4
	virtual void StartNamedEffects(const tKeyEffect_00566A70 &effect, int restart, bool playSound);   // +0xb0
	virtual void StopNamedEffects(const tKeyEffect_00566A70 &effect, int restart);       // +0xb4
	S1
	virtual void RecreateNamedEffects(const tKeyEffect_00566A70 &effect, int restart, bool playSound);    // +0xbc
	S4 S4 S1
	virtual cDriveState_00566A70 *FindState(int size);                                  // +0xe4
	S4 S4 S1
	virtual cAutomatonTemplate_00566A70 *GetTemplate();                                // +0x10c
};
class cISC4VisualEffect_00566A70
{
public:
	S16 S1 S1
	virtual void SetActive(bool active);                                      // +0x48
};
class cISC4VisualEffectManager_00566A70
{
public:
	S4 S1
	virtual cISC4VisualEffect_00566A70 *CreateEffect(cISC4Occupant_00566A70 *owner, const cIGZString &name, int a);   // +0x14
	S4 S4 S4 S1
	virtual cISC4VisualEffect_00566A70 *FindEffect(cISC4Occupant_00566A70 *owner, const cIGZString &name);            // +0x4c
};
class cISC4City_00566A70
{
public:
	S16 S16 S4 S4 S4 S1 S1 S1
	virtual cISC4VisualEffectManager_00566A70 *GetAutomataControllerManager();               // +0xbc
};
extern cISC4City_00566A70 *gCity_00B43CEC_00566A70;

class cSC4ViewInputControlPlayerDrive_00566A70
{
public:
	virtual void vfn_0x00_00566A70();
	char pad_0x04[0x2c];
	cRZAutoRefCount<cISC4Automaton_00566A70> driven;    // +0x30
	bool DoKeyEffect(int key, bool keyDown);
};

#pragma code_seg(".text$00566A70")
bool cSC4ViewInputControlPlayerDrive_00566A70::DoKeyEffect(int key, bool keyDown)
{
	bool handled = false;
	if (driven && !driven->CheckAutomataFlag(0x8000000) && !driven->CheckAutomataFlag(1))
	{
		cDriveState_00566A70 *state = driven->FindState(0x10);
		cAutomatonTemplate_00566A70 *automatonTemplate = driven->GetTemplate();
		tKeyEffect_00566A70 effect;
		if (state && automatonTemplate && automatonTemplate->GetKeyEffect(key, effect))
		{
			bool on = state->keyEffectOn[key];
			bool playOnce = false;
			if (effect.flags & tKeyEffect_00566A70::kOneShot)
			{
				on = false;
				playOnce = keyDown;
			}
			else if (effect.flags & tKeyEffect_00566A70::kHoldKey)
				on = keyDown;
			else if (keyDown)
				on = !on;
			bool changed = on != state->keyEffectOn[key] || playOnce;
			state->keyEffectOn[key] = on;
			if (changed)
			{
				if (effect.flags & tKeyEffect_00566A70::kAnimation)
				{
					int restart = (effect.flags >> 2) & 1;
					if (playOnce)
						driven->RecreateNamedEffects(effect, restart, true);
					else if (on)
						driven->StartNamedEffects(effect, restart, true);
					else
						driven->StopNamedEffects(effect, restart);
				}
				if (effect.flags & tKeyEffect_00566A70::kVisualEffect)
				{
					cISC4VisualEffectManager_00566A70 *manager = gCity_00B43CEC_00566A70->GetAutomataControllerManager();
					if (manager)
					{
						cISC4VisualEffect_00566A70 *visual = manager->FindEffect(driven->AsOccupant(), effect.visualEffect);
						if (!visual && (on || playOnce))
							visual = manager->CreateEffect(driven->AsOccupant(), effect.visualEffect, 0);
						if (visual)
						{
							if (on)
								visual->SetActive(true);
							else if (!playOnce)
								visual->SetActive(false);
						}
					}
				}
			}
			if (effect.flags & tKeyEffect_00566A70::kHandled)
				handled = true;
		}
	}
	return handled;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

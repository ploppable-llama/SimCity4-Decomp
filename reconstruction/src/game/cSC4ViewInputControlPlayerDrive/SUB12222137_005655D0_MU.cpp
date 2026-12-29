//@@block 005655D0
#include "cRZAutoRefCount.h"
#define SLOT_(a, b) a##b
#define SLOT(a, b) SLOT_(a, b)
#define S1 virtual void SLOT(slot_, __COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4

// default fill value of an unset vector component
extern float gUnsetComponent_00B229AC_005655D0;

struct cS3DVector3_005655D0
{
	float x, y, z;
	cS3DVector3_005655D0() : x(gUnsetComponent_00B229AC_005655D0), y(gUnsetComponent_00B229AC_005655D0), z(gUnsetComponent_00B229AC_005655D0) {}
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
class cISC4Occupant_005655D0 : public cIGZUnknown
{
public:
	S4 S1
	virtual void GetPosition(cS3DVector3_005655D0 &position);          // +0x20
	S4 S4 S4 S1
	virtual bool IsOccupantGroup(unsigned int group);         // +0x58
};
class cISC4NetworkOccupant_005655D0 : public cIGZUnknown               // iid 0xA821EF94
{
public:
	S16 S16 S4 S4 S4 S1
	virtual cISC4Occupant_005655D0 *AsOccupant();                      // +0xc0
	S4 S4 S1 S1
	virtual void GetOccupiedCell(int &cellX, int &cellZ);             // +0xec
};
class cISC4Automaton_005655D0 : public cIGZUnknown                     // iid 0xA9B40F05
{
public:
	S1 S1
	virtual cISC4Occupant_005655D0 *AsOccupant();                       // +0x14
	S16 S4 S4 S1
	virtual bool CheckAutomataFlag(unsigned int flag);                  // +0x7c
	S16 S4 S4 S4
	virtual void HandlePlayerDriveCommand(int state, int argument);           // +0xf0
};
class cISC4Situation_005655D0
{
public:
	S16 S16 S4 S4 S1 S1
	virtual bool IsTarget(cISC4NetworkOccupant_005655D0 *occupant) ;         // +0xa8
};
class cISC4SimulatorSettings_005655D0
{
public:
	S16 S16
	virtual bool IsPaused();                                  // +0x80
};
class cISC4City_005655D0
{
public:
	S16 S16 S16 S1
	virtual cISC4SimulatorSettings_005655D0 *GetCitySituationManager();           // +0xc4
};
class cISC4ViewControls_005655D0
{
public:
	S4 S1
	virtual void SetMode(int mode);                           // +0x14
};
class cSoundManager_005655D0
{
public:
	bool Play(unsigned int soundID, int instance);            // 0x004F7D20
	bool SetPosition(int instance, float x, float y, float z);   // 0x004F7D90
};
struct cDriveGoal_005655D0
{
	char pad_0x00[0x24];
	int cellX;   // +0x24
	int cellZ;   // +0x28
	void SetCell(int x, int z)
	{
		if (x != cellX || z != cellZ)
		{
			cellX = x;
			cellZ = z;
		}
	}
};

cSoundManager_005655D0 *GetSoundManager_005655D0();        // 0x004BB9E0
int NewSoundInstance_005655D0();                  // 0x004F7BB0
cISC4ViewControls_005655D0 *GetViewControls_005655D0();    // 0x00602640
extern cISC4City_005655D0 *gCity_00B43CEC_005655D0;

class cISC4HitTest_005655D0;
class cISC4PickResult_005655D0 : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetObject();                         // +0x0c
};
class cISC4View_005655D0
{
public:
	S16 S16 S16 S16 S1
	virtual bool PickOccupant(int x, int y, cISC4HitTest_005655D0 *hitTest, cISC4PickResult_005655D0 **result);   // +0x104
};
extern cISC4View_005655D0 *gView_00B43DD0_005655D0;

// `this` as in the integrated members at 0x005630C0, 0x00563140, 0x00562ED0.
class cSC4ViewInputControlPlayerDrive_005655D0
{
public:
	virtual void vfn_0x00_005655D0();
	char pad_0x04[0x2c];
	cRZAutoRefCount<cISC4Automaton_005655D0> driven;          // +0x30
	char pad_0x34[0x50];
	cISC4HitTest_005655D0 *automatonHitTest;  // +0x84
	cISC4HitTest_005655D0 *targetHitTest;     // +0x88
	char pad_0x8c[0x10];
	cDriveGoal_005655D0 *goal;                // +0x9c
	char pad_0xa0[0xc];
	cISC4Situation_005655D0 *situation;       // +0xac

	// codegen-only: visible body (integrated at 0x005630C0), noinline because the original calls it; without it
	// the picked pointer is reloaded after every call; copy not byte-verified, declared-only form tested
	__declspec(noinline) bool PickTarget_005655D0(int x, int y, cISC4NetworkOccupant_005655D0 **target)
	{
		cISC4View_005655D0 *view = gView_00B43DD0_005655D0;
		bool found = false;
		cISC4PickResult_005655D0 *result = 0;
		*target = 0;
		if (view->PickOccupant(x, y, targetHitTest, &result))
		{
			cIGZUnknown *object = result->GetObject();
			cISC4NetworkOccupant_005655D0 *occupant = 0;
			if (object && object->QueryInterface(0xA821EF94, reinterpret_cast<void **>(&occupant)))
			{
				*target = occupant;
				found = true;
			}
			result->Release();
		}
		return found;
	}
	// codegen-only: visible body (integrated at 0x00563140), noinline because the original calls it; without it
	// the picked pointer is reloaded after every call; copy not byte-verified, declared-only form tested
	__declspec(noinline) bool PickAutomaton_005655D0(int x, int y, cISC4Automaton_005655D0 **target)
	{
		cISC4View_005655D0 *view = gView_00B43DD0_005655D0;
		cISC4PickResult_005655D0 *result = 0;
		bool found = false;
		*target = 0;
		if (view->PickOccupant(x, y, automatonHitTest, &result))
		{
			cIGZUnknown *object = result->GetObject();
			cISC4Automaton_005655D0 *automaton = 0;
			if (object && object->QueryInterface(0xA9B40F05, reinterpret_cast<void **>(&automaton)))
			{
				*target = automaton;
				found = true;
			}
			result->Release();
		}
		return found;
	}
	bool CanStopDriving_005655D0();                                         // 0x00562ED0
	void StartDriving_005655D0(cISC4Automaton_005655D0 *automaton, int mode);        // 0x00565160
	bool OnMouseDownL(int x, int y, unsigned long modifiers);
};
#pragma code_seg(".text$005655D0")
bool cSC4ViewInputControlPlayerDrive_005655D0::OnMouseDownL(int x, int y, unsigned long modifiers)
{
	cISC4Automaton_005655D0 *automaton = 0;
	cISC4NetworkOccupant_005655D0 *target = 0;
	if (PickTarget_005655D0(x, y, &target))
	{
		if (situation->IsTarget(target))
		{
			cSoundManager_005655D0 *sounds = GetSoundManager_005655D0();
			if (sounds)
			{
				int instance = NewSoundInstance_005655D0();
				sounds->Play(0x8BE8D9AC, instance);
				cS3DVector3_005655D0 position;
				target->AsOccupant()->GetPosition(position);
				sounds->SetPosition(instance, position.x, position.y, position.z);
			}
			target->Release();
			int cellX, cellZ;
			target->GetOccupiedCell(cellX, cellZ);
			goal->SetCell(cellX, cellZ);
			return true;
		}
		target->Release();
	}
	if (driven && !driven->CheckAutomataFlag(0x8000000) && !driven->CheckAutomataFlag(1))
	{
		if (!gCity_00B43CEC_005655D0->GetCitySituationManager()->IsPaused() && driven->AsOccupant()->IsOccupantGroup(0x4006) && CanStopDriving_005655D0())
		{
			driven->HandlePlayerDriveCommand(7, 1);
			GetViewControls_005655D0()->SetMode(4);
		}
	}
	else if (!driven)
	{
		if (PickAutomaton_005655D0(x, y, &automaton))
		{
			StartDriving_005655D0(automaton, 1);
			automaton->Release();
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

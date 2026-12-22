typedef unsigned int uint32_t;
struct tAutomataState { int field_0x00; int type; };
class cPathOffset { public: void Set(float rate, float offset); };   // 0x004FDF90
class cSC4TrafficAutomaton
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetAutomataFlag(uint32_t flag, bool on);      // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8(); virtual void vfn_0x1dc(); virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec(); virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc(); virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20c(); virtual void vfn_0x210(); virtual void vfn_0x214();
	virtual void ResetPath();                                  // +0x218
	bool HandleEnterState(tAutomataState *state);              // 0x005546E0
};
class cSC4Pedestrian : public cSC4TrafficAutomaton
{
public:
	char pad_0x04[0x19c];                                      // TODO(layout)
	cPathOffset sidewalkOffset;                                // +0x1a0
	void SetWalkMode(int mode, bool force);                    // 0x00546220
	bool HandleEnterState(tAutomataState *state);
};
#pragma code_seg(".text$00546A10")
bool cSC4Pedestrian::HandleEnterState(tAutomataState *state)
{
	if (cSC4TrafficAutomaton::HandleEnterState(state))
		return true;
	if (state)
	{
		uint32_t flag = 0x4000;
		bool on = false;
		switch (state->type)
		{
		case 1:
			SetAutomataFlag(0x2000, true);
			SetAutomataFlag(0x4000, true);
			SetAutomataFlag(0x20000, true);
			return true;
		case 6:
			flag = 2;
			on = true;
			break;
		case 7:
			return true;
		case 8:
			sidewalkOffset.Set(1.0f / 720.0f, 0.0f);
			SetAutomataFlag(2, true);
			SetAutomataFlag(0x2000, true);
			SetAutomataFlag(0x4000, false);
			SetAutomataFlag(0x10000, true);
			SetAutomataFlag(0x1000000, true);
			SetAutomataFlag(0x2000000, true);
			SetAutomataFlag(0x10000000, true);
			SetWalkMode(0, true);
			return true;
		case 9:
			sidewalkOffset.Set(1.0f / 720.0f, 0.0f);
		case 4:
			SetAutomataFlag(2, true);
		case 2:
		case 3:
			SetAutomataFlag(0x2000, true);
			SetAutomataFlag(0x4000, false);
			return true;
		}
		SetAutomataFlag(flag, on);
		SetAutomataFlag(0x2000, false);
		ResetPath();
		return true;
	}
	else
	{
		SetAutomataFlag(0x2000, false);
		SetAutomataFlag(0x4000, false);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00546A10

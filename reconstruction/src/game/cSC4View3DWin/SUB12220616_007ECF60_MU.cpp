#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define SLOT_(n) virtual void vfn_##n() = 0;
#define SLOT_007ECF60(n) SLOT_(n)
#define SLOT4_007ECF60(n) SLOT_007ECF60(n##0) SLOT_007ECF60(n##4) SLOT_007ECF60(n##8) SLOT_007ECF60(n##c)
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cIGZWin : public cIGZUnknown                                               // slot names are guesses
{
public:
	SLOT_007ECF60(0x0c) SLOT4_007ECF60(0x1) SLOT4_007ECF60(0x2) SLOT4_007ECF60(0x3) SLOT4_007ECF60(0x4) SLOT4_007ECF60(0x5) SLOT4_007ECF60(0x6) SLOT4_007ECF60(0x7) SLOT_007ECF60(0x80) SLOT_007ECF60(0x84)
	virtual cIGZWin *GetChildWindowFromID(uint32_t id) = 0;             // +0x88
	SLOT_007ECF60(0x8c) SLOT4_007ECF60(0x9) SLOT_007ECF60(0xa0)
	virtual int GetW() = 0;                                                      // +0xa4
	SLOT_007ECF60(0xa8) SLOT_007ECF60(0xac)
	virtual int vfn_0xb0() = 0;
	SLOT_007ECF60(0xb4) SLOT_007ECF60(0xb8) SLOT_007ECF60(0xbc) SLOT4_007ECF60(0xc)
	virtual void vfn_0xd0(int value) = 0;
	SLOT_007ECF60(0xd4) SLOT_007ECF60(0xd8) SLOT_007ECF60(0xdc)
	virtual void GZWinMoveTo(int x, int y) = 0;                                       // +0xe0
	SLOT_007ECF60(0xe4) SLOT_007ECF60(0xe8) SLOT_007ECF60(0xec) SLOT4_007ECF60(0xf) SLOT4_007ECF60(0x10) SLOT_007ECF60(0x110) SLOT_007ECF60(0x114)
	virtual void vfn_0x118() = 0;
	SLOT_007ECF60(0x11c) SLOT4_007ECF60(0x12) SLOT4_007ECF60(0x13) SLOT4_007ECF60(0x14) SLOT4_007ECF60(0x15) SLOT4_007ECF60(0x16) SLOT4_007ECF60(0x17) SLOT4_007ECF60(0x18) SLOT4_007ECF60(0x19) SLOT4_007ECF60(0x1a) SLOT4_007ECF60(0x1b) SLOT4_007ECF60(0x1c)
	virtual void vfn_0x1d0(void *target) = 0;
};
class cISC424Simulator_007ECF60                                                           // the name is a guess
{
public:
	SLOT4_007ECF60(0x0) SLOT_007ECF60(0x10) SLOT_007ECF60(0x14)
	virtual int vfn_0x18() = 0;
};
class cISC4City_007ECF60                                                                  // 0xB43CEC
{
public:
	SLOT4_007ECF60(0x0) SLOT4_007ECF60(0x1) SLOT4_007ECF60(0x2) SLOT4_007ECF60(0x3) SLOT4_007ECF60(0x4) SLOT4_007ECF60(0x5) SLOT4_007ECF60(0x6) SLOT4_007ECF60(0x7) SLOT4_007ECF60(0x8) SLOT4_007ECF60(0x9) SLOT4_007ECF60(0xa) SLOT4_007ECF60(0xb) SLOT_007ECF60(0xc0)
	virtual cISC424Simulator_007ECF60 *vfn_0xc4() = 0;
};
extern cISC4City_007ECF60 *g_b43cec_007ECF60;
class cSC4WinBase0x0_007ECF60
{
public:
	SLOT_007ECF60(0x00) SLOT_007ECF60(0x04) SLOT_007ECF60(0x08)
	virtual cIGZWin *AsIGZWin() = 0;                                             // +0x0c
	SLOT4_007ECF60(0x1) SLOT4_007ECF60(0x2) SLOT4_007ECF60(0x3) SLOT4_007ECF60(0x4) SLOT4_007ECF60(0x5) SLOT4_007ECF60(0x6) SLOT4_007ECF60(0x7) SLOT_007ECF60(0x80) SLOT_007ECF60(0x84) SLOT_007ECF60(0x88)
	virtual void vfn_0x8c_007ECF60() = 0;
	SLOT4_007ECF60(0x9) SLOT4_007ECF60(0xa) SLOT4_007ECF60(0xb) SLOT4_007ECF60(0xc) SLOT4_007ECF60(0xd) SLOT_007ECF60(0xe0) SLOT_007ECF60(0xe4)
	virtual void vfn_0xe8_007ECF60() = 0;
	int field_0x04;
};
class cSC4WinBase0x8_007ECF60 { public: SLOT_007ECF60(0x00) };
class cSC4WinBase0xc_007ECF60 { public: SLOT_007ECF60(0x00) };
class cSC4View3DWin_007ECF60 : public cSC4WinBase0x0_007ECF60, public cSC4WinBase0x8_007ECF60, public cSC4WinBase0xc_007ECF60
{
public:
	void ShowMissionStatusPanel(uint32_t panelID);
	void UpdateCursor(int, int);                                                 // 0x007EBB20, the name is a guess

	char pad_0x10[0x40c - 0x10];
	cRZAutoRefCount<cIGZWin> missionStatusPanel;                                 // +0x40c
};
bool CreateWindowFromResource_007ECF60(const cGZPersistResourceKey &key, cSC4WinBase0xc_007ECF60 *parent, uint32_t clsid, uint32_t iid, void **window);   // 0x005F9480
bool SetWindowVisible_007ECF60(cIGZWin *window, uint32_t id, bool visible, bool);         // 0x009AFCFE
bool SetWindowNotificationTargetRecursive_007ECF60(cIGZWin *window, cIGZWin *target);     // 0x009AFE1C
#pragma code_seg(".text$007ECF60")
void cSC4View3DWin_007ECF60::ShowMissionStatusPanel(uint32_t panelID)
{
	if (!missionStatusPanel && panelID)
	{
		cGZPersistResourceKey key(0, 0x96a006b0, panelID);
		CreateWindowFromResource_007ECF60(key, this, 0x10000006, 0x22ba0121, missionStatusPanel.AsPPVoid());
		if (missionStatusPanel)
		{
			SetWindowVisible_007ECF60(missionStatusPanel, 0xcc1a6983, false, false);
			missionStatusPanel->GZWinMoveTo(AsIGZWin()->GetW() - missionStatusPanel->GetW() - 8, 8);
			SetWindowNotificationTargetRecursive_007ECF60(missionStatusPanel, missionStatusPanel);
			missionStatusPanel->vfn_0x1d0(static_cast<cSC4WinBase0x8_007ECF60 *>(this));
			cRZAutoRefCount<cIGZWin> background_007ECF60(missionStatusPanel->GetChildWindowFromID(0x10000005));
			cRZAutoRefCount<cIGZWin> text(background_007ECF60->GetChildWindowFromID(0xc3cb614));
			background_007ECF60->vfn_0xd0(text->vfn_0xb0() + 8);
			text->vfn_0x118();
			vfn_0x8c_007ECF60();
			vfn_0xe8_007ECF60();
			cISC424Simulator_007ECF60 *simulator = g_b43cec_007ECF60->vfn_0xc4();
			if (simulator && !simulator->vfn_0x18())
				UpdateCursor(0, 1);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

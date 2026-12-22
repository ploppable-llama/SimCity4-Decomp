#include "gzcom.h"
#include "cRZAutoRefCount.h"
#define SLOT_(n) virtual void vfn_##n() = 0;
#define SLOT(n) SLOT_(n)
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cIGZWin : public cIGZUnknown                                               // slot names are guesses
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84)
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id) = 0;             // +0x88
	SLOT(0x8c) SLOT4(0x9) SLOT(0xa0)
	virtual int GetW() = 0;                                                      // +0xa4
	SLOT(0xa8) SLOT(0xac)
	virtual int vfn_0xb0() = 0;
	SLOT(0xb4) SLOT(0xb8) SLOT(0xbc) SLOT4(0xc)
	virtual void vfn_0xd0(int value) = 0;
	SLOT(0xd4) SLOT(0xd8) SLOT(0xdc)
	virtual void MoveTo(int x, int y) = 0;                                       // +0xe0
	SLOT(0xe4) SLOT(0xe8) SLOT(0xec) SLOT4(0xf) SLOT4(0x10) SLOT(0x110) SLOT(0x114)
	virtual void vfn_0x118() = 0;
	SLOT(0x11c) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT4(0x15) SLOT4(0x16) SLOT4(0x17) SLOT4(0x18) SLOT4(0x19) SLOT4(0x1a) SLOT4(0x1b) SLOT4(0x1c)
	virtual void vfn_0x1d0(void *target) = 0;
};
class cISC424Simulator                                                           // the name is a guess
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14)
	virtual int vfn_0x18() = 0;
};
class cISC4City                                                                  // 0xB43CEC
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT(0xc0)
	virtual cISC424Simulator *vfn_0xc4() = 0;
};
extern cISC4City *g_b43cec;
class cSC4WinBase0x0
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08)
	virtual cIGZWin *AsIGZWin() = 0;                                             // +0x0c
	SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84) SLOT(0x88)
	virtual void vfn_0x8c() = 0;
	SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT(0xe0) SLOT(0xe4)
	virtual void vfn_0xe8() = 0;
	int field_0x04;
};
class cSC4WinBase0x8 { public: SLOT(0x00) };
class cSC4WinBase0xc { public: SLOT(0x00) };
class cSC4View3DWin : public cSC4WinBase0x0, public cSC4WinBase0x8, public cSC4WinBase0xc
{
public:
	void ShowMissionStatusPanel(uint32_t panelID);
	void UpdateCursor(int, int);                                                 // 0x007EBB20, the name is a guess

	char pad_0x10[0x40c - 0x10];
	cRZAutoRefCount<cIGZWin> missionStatusPanel;                                 // +0x40c
};
bool CreateWindowFromResource(const cGZPersistResourceKey &key, cSC4WinBase0xc *parent, uint32_t clsid, uint32_t iid, void **window);   // 0x005F9480
bool SetWindowVisible(cIGZWin *window, uint32_t id, bool visible, bool);         // 0x009AFCFE
bool SetWindowNotificationTargetRecursive(cIGZWin *window, cIGZWin *target);     // 0x009AFE1C
#pragma code_seg(".text$007ECF60")
void cSC4View3DWin::ShowMissionStatusPanel(uint32_t panelID)
{
	if (!missionStatusPanel && panelID)
	{
		cGZPersistResourceKey key(0, 0x96a006b0, panelID);
		CreateWindowFromResource(key, this, 0x10000006, 0x22ba0121, missionStatusPanel.AsPPVoid());
		if (missionStatusPanel)
		{
			SetWindowVisible(missionStatusPanel, 0xcc1a6983, false, false);
			missionStatusPanel->MoveTo(AsIGZWin()->GetW() - missionStatusPanel->GetW() - 8, 8);
			SetWindowNotificationTargetRecursive(missionStatusPanel, missionStatusPanel);
			missionStatusPanel->vfn_0x1d0(static_cast<cSC4WinBase0x8 *>(this));
			cRZAutoRefCount<cIGZWin> background(missionStatusPanel->GetChildWindowFromIDRecursive(0x10000005));
			cRZAutoRefCount<cIGZWin> text(background->GetChildWindowFromIDRecursive(0xc3cb614));
			background->vfn_0xd0(text->vfn_0xb0() + 8);
			text->vfn_0x118();
			vfn_0x8c();
			vfn_0xe8();
			cISC424Simulator *simulator = g_b43cec->vfn_0xc4();
			if (simulator && !simulator->vfn_0x18())
				UpdateCursor(0, 1);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

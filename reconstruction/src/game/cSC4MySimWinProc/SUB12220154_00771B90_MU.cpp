// cSC4MySimWinProc_00771B90::DoWinProcMessage (00771B90)
#include "cRZString.h"

// Virtual slots without a known role are named after their vtable offset.
#define SLOT_00771B90(n) virtual void vfn_0x##n();
#define SLOT4_00771B90(n) SLOT_00771B90(n##0) SLOT_00771B90(n##4) SLOT_00771B90(n##8) SLOT_00771B90(n##c)

struct cGZMessage { uint32_t type, data1, data2, data3; };

class cIGZWin
{
public:
	SLOT4_00771B90(0) SLOT4_00771B90(1) SLOT_00771B90(20) SLOT_00771B90(24) SLOT_00771B90(28)
	virtual cIGZWin *GetParentWin();                // +0x2c
};
class cIMainWindowOwner_00771B90   // TODO(layout): only the slot used here
{
public:
	SLOT_00771B90(00) SLOT_00771B90(04) SLOT_00771B90(08)
	virtual cIGZWin *GetMainWindow();                  // +0x0c
};
class cIGZService000005A4_00771B90
{
public:
	SLOT4_00771B90(0) SLOT4_00771B90(1) SLOT_00771B90(20)
	virtual void vfn_0x24(int kind, cIGZWin *win, bool on);
	SLOT_00771B90(28) SLOT_00771B90(2c) SLOT4_00771B90(3) SLOT4_00771B90(4) SLOT4_00771B90(5) SLOT4_00771B90(6) SLOT4_00771B90(7) SLOT4_00771B90(8) SLOT_00771B90(90)
	virtual void vfn_0x94(cIGZWin *win);
};
cIGZService000005A4_00771B90 *RZGetService000005A4_00771B90();           // 0x00913C46

class cIMessageTarget_00771B90
{
public:
	SLOT_00771B90(00) SLOT_00771B90(04) SLOT_00771B90(08)
	virtual void DoMessage(cGZMessage &message);       // +0x0c
};
class cIMessageTargetOwner_00771B90
{
public:
	SLOT_00771B90(00) SLOT_00771B90(04) SLOT_00771B90(08)
	virtual cIMessageTarget_00771B90 *GetTarget();              // +0x0c
};
class cIPeriodicObject_00771B90   // called for every button message
{
public:
	SLOT4_00771B90(0) SLOT4_00771B90(1) SLOT_00771B90(20) SLOT_00771B90(24)
	virtual void vfn_0x28();
};

class cISC4Portrait_00771B90
{
public:
	SLOT4_00771B90(0) SLOT4_00771B90(1)
	virtual const cIGZString *GetName();               // +0x20
};
class cISC4MySim_00771B90
{
public:
	SLOT_00771B90(00) SLOT_00771B90(04) SLOT_00771B90(08)
	virtual cISC4Portrait_00771B90 *AsAdvisor();              // +0x0c
	SLOT4_00771B90(1) SLOT4_00771B90(2) SLOT4_00771B90(3) SLOT4_00771B90(4) SLOT4_00771B90(5) SLOT4_00771B90(6) SLOT_00771B90(70) SLOT_00771B90(74) SLOT_00771B90(78)
	virtual void Find();                               // +0x7c
	SLOT4_00771B90(8) SLOT4_00771B90(9) SLOT4_00771B90(a) SLOT4_00771B90(b) SLOT4_00771B90(c) SLOT4_00771B90(d) SLOT4_00771B90(e) SLOT4_00771B90(f) SLOT_00771B90(100)
	virtual void vfn_0x104();
	SLOT_00771B90(108)
	virtual void CreateDispatchTool();                 // +0x10c
};
class cSC4MySimBase_00771B90
{
public:
	virtual void vfn_a_0x00_00771B90();
	char pad_0x04[0xb4];
};
class cSC4MySim_00771B90 : public cSC4MySimBase_00771B90, public cISC4MySim_00771B90
{
public:
	bool CreateChangeHouseTool();                      // 0x004268C0
	bool CreateChangeJobTool();                        // 0x00426970
};

void nsGZWinUtils_ExcludeButtonByRange_00771B90(cIGZWin *win, uint32_t first, uint32_t count, uint32_t selected);   // 0x009AFF08
bool nsGZWinUtils_SetWindowVisible_00771B90(cIGZWin *win, uint32_t id, bool visible, bool invalidate);              // 0x009AFCFE
bool nsGZWinUtils_SetWindowCaption_00771B90(cIGZWin *win, uint32_t id, cIGZString *caption);                        // 0x009AFD9D

class cSC4MySimWinProc_00771B90
{
public:
	virtual void vfn_0x00_00771B90();
	virtual void vfn_0x04_00771B90();
	virtual void vfn_0x08_00771B90();
	virtual bool DoWinProcMessage(cIGZWin *win, cGZMessage &message);   // +0x0c

	void DisplayVehicleIcons_00771B90(cIGZWin *win);            // 0x0076FDB0
	void SetMySimModeWindow_00771B90(int index);                // 0x00771660
	void ShowChooseTransportDialog_00771B90(bool show);         // 0x00770420
	void SetCurrentSim_00771B90(int index, bool a, bool b);     // 0x00771940
	void SetMySimMainWindow_00771B90();                         // 0x007719F0
	void SetDialogState_00771B90();                             // 0x0076E7B0
	void SetMySimSmallWindow_00771B90();                        // 0x00771440
	void SetMySimLargeWindow_00771B90();                        // 0x00771550
	void BootSim_00771B90();                                    // 0x00771B40
	void SetMySimStatWindow_00771B90();                         // 0x0076F450

	char pad_0x04[0xc];
	cIMainWindowOwner_00771B90 *mainWindow;                     // +0x10
	int field_0x14;
	cIMessageTargetOwner_00771B90 *messageTarget;               // +0x18
	cISC4MySim_00771B90 *sims[6];                               // +0x1c
	cIPeriodicObject_00771B90 *timer;                           // +0x34
	char pad_0x38[0x10];
	int currentSim;                                    // +0x48
	int field_0x4c;
	int field_0x50;
	int field_0x54;
	char pad_0x58[8];
	int iconCount;                                     // +0x60
	int vehicleIndex;                                  // +0x64
	int firstVehicle;                                  // +0x68
	uint32_t selectedIcon;                             // +0x6c
	int vehicleType;                                   // +0x70
};
#pragma code_seg(".text$00771B90")
bool cSC4MySimWinProc_00771B90::DoWinProcMessage(cIGZWin *win, cGZMessage &message)
{
	if (win != mainWindow->GetMainWindow())
	{
		if (message.type == 3 && message.data1 == 0x287259f6)
		{
			uint32_t id = message.data2;
			if (id >= 0x34560000 && id < 0x3456001c)
			{
				selectedIcon = id;
				nsGZWinUtils_ExcludeButtonByRange_00771B90(win, 0x34560000, iconCount, id);
				return true;
			}
			if (id >= 0xcc07ea2d && id < 0xcc07ea33)
			{
				vehicleIndex = firstVehicle + id - 0xcc07ea2d;
				DisplayVehicleIcons_00771B90(win);
				return true;
			}
			switch (id)
			{
			case 0x2c201cb0:
			case 0x2c201cb1:
			case 0x2c201cb2:
				vehicleType = message.data2 - 0x2c201cb0;
				nsGZWinUtils_ExcludeButtonByRange_00771B90(win, 0x2c201cb0, 3, message.data2);
				DisplayVehicleIcons_00771B90(win);
				return false;
			case 0x6bf326d1:
				RZGetService000005A4_00771B90()->vfn_0x24(0xf, win, true);
				return true;
			case 0x6bfafa68:
				vehicleIndex--;
				DisplayVehicleIcons_00771B90(win);
				return true;
			case 0x2bf3269b:
			case 0xabf326da:
				RZGetService000005A4_00771B90()->vfn_0x24(0xf, win, false);
				return true;
			case 0x6bfafa6e:
				vehicleIndex++;
				DisplayVehicleIcons_00771B90(win);
				return true;
			}
		}
	}
	else if (message.type == 0xe4a85d91)
	{
		messageTarget->GetTarget()->DoMessage(message);
	}
	else if (message.type == 3 && message.data1 == 0x287259f6)
	{
		timer->vfn_0x28();
		int simIndex = -1;
		switch (message.data2)
		{
		case 0x2a1f1f24:
		case 0xaa1f1e85:
			field_0x50 = 0;
			SetMySimModeWindow_00771B90(currentSim);
			break;
		case 0x2bbaaa68:
			ShowChooseTransportDialog_00771B90(false);
			break;
		case 0x2bbaaa79:
			static_cast<cSC4MySim_00771B90 *>(sims[currentSim])->CreateChangeHouseTool();
			break;
		case 0x4bbaaa50:
			static_cast<cSC4MySim_00771B90 *>(sims[currentSim])->CreateDispatchTool();
			break;
		case 0x4bba8aa1:
			{
				cIGZWin *root = mainWindow->GetMainWindow()->GetParentWin();
				nsGZWinUtils_SetWindowVisible_00771B90(root, 0xca1f1d9c, false, false);
				nsGZWinUtils_SetWindowVisible_00771B90(root, 0xea1f1e4d, false, false);
				nsGZWinUtils_SetWindowVisible_00771B90(root, 0xaa1f1ec5, false, false);
				nsGZWinUtils_SetWindowVisible_00771B90(root, 0xea1f1e5e, false, false);
				nsGZWinUtils_SetWindowVisible_00771B90(root, 0x6a61e29f, false, false);
				nsGZWinUtils_SetWindowVisible_00771B90(root, 0xabbaa2d3, true, false);
				cRZString s(*sims[currentSim]->AsAdvisor()->GetName());
				nsGZWinUtils_SetWindowCaption_00771B90(mainWindow->GetMainWindow()->GetParentWin(), 0x3a1f1efb, &s);
				break;
			}
		case 0x6bbaaa5d:
			{
				cIGZWin *w = mainWindow->GetMainWindow();
				RZGetService000005A4_00771B90()->vfn_0x94(w->GetParentWin());
				sims[currentSim]->vfn_0x104();
				break;
			}
		case 0x8bbaaa80:
			static_cast<cSC4MySim_00771B90 *>(sims[currentSim])->CreateChangeJobTool();
			break;
		case 0xaa1f1e96:
			SetMySimMainWindow_00771B90();
			break;
		case 0xaa1f1ea3:
			SetDialogState_00771B90();
			break;
		case 0xca1f1e9b:
			sims[currentSim]->Find();
			break;
		case 0xaa1d9734:
		case 0xaa90b2ca:
			SetMySimSmallWindow_00771B90();
			break;
		case 0x8a1f1e93:
		case 0xaa90b2c9:
			SetMySimLargeWindow_00771B90();
			break;
		case 0xea57da69:
			BootSim_00771B90();
			break;
		case 0x0aa1f2ea:
		case 0x0aa1f2eb:
		case 0x6a57da68:
		case 0xea628abc:
			SetMySimStatWindow_00771B90();
			break;
		case 0xea628abd:
		case 0xea628abe:
			if (!field_0x54)
			{
				SetMySimSmallWindow_00771B90();
			}
			else
			{
				SetMySimLargeWindow_00771B90();
			}
			break;
		case 0xebbaaa70:
			ShowChooseTransportDialog_00771B90(true);
			break;
		case 0x8a1f1dcc:
		case 0x8a8f410d:
		case 0xca9df383:
			simIndex = 1;
			break;
		case 0x8a1f1dc3:
		case 0x8a8f410c:
		case 0xca9df384:
			simIndex = 0;
			break;
		case 0x4a1f1dea:
		case 0x8a8f4120:
		case 0xca9df380:
			simIndex = 4;
			break;
		case 0x8a8f410e:
		case 0xaa1f1dd6:
		case 0xca9df382:
			simIndex = 2;
			break;
		case 0x6a1f1de0:
		case 0x8a8f410f:
		case 0xca9df381:
			simIndex = 3;
			break;
		}
		if (simIndex != -1)
			SetCurrentSim_00771B90(simIndex, true, true);
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

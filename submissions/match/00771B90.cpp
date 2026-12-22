// cSC4MySimWinProc::DoWinProcMessage (00771B90)
#include "cRZString.h"

// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cGZMessage { uint32_t type, data1, data2, data3; };

class cIGZWin
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual cIGZWin *GetParentWindow();                // +0x2c
};
class cIMainWindowOwner   // TODO(layout): only the slot used here
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual cIGZWin *GetMainWindow();                  // +0x0c
};
class cIGZService000005A4
{
public:
	SLOT4(0) SLOT4(1) SLOT(20)
	virtual void vfn_0x24(int kind, cIGZWin *win, bool on);
	SLOT(28) SLOT(2c) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT(90)
	virtual void vfn_0x94(cIGZWin *win);
};
cIGZService000005A4 *RZGetService000005A4();           // 0x00913C46

class cIMessageTarget
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual void DoMessage(cGZMessage &message);       // +0x0c
};
class cIMessageTargetOwner
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual cIMessageTarget *GetTarget();              // +0x0c
};
class cIPeriodicObject   // called for every button message
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24)
	virtual void vfn_0x28();
};

class cISC4Portrait
{
public:
	SLOT4(0) SLOT4(1)
	virtual const cIGZString *GetName();               // +0x20
};
class cISC4MySim
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual cISC4Portrait *GetPortrait();              // +0x0c
	SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT(70) SLOT(74) SLOT(78)
	virtual void Find();                               // +0x7c
	SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT(100)
	virtual void vfn_0x104();
	SLOT(108)
	virtual void CreateDispatchTool();                 // +0x10c
};
class cSC4MySimBase
{
public:
	virtual void vfn_a_0x00();
	char pad_0x04[0xb4];
};
class cSC4MySim : public cSC4MySimBase, public cISC4MySim
{
public:
	bool CreateChangeHouseTool();                      // 0x004268C0
	bool CreateChangeJobTool();                        // 0x00426970
};

void nsGZWinUtils_ExcludeButtonByRange(cIGZWin *win, uint32_t first, uint32_t count, uint32_t selected);   // 0x009AFF08
bool nsGZWinUtils_SetWindowVisible(cIGZWin *win, uint32_t id, bool visible, bool invalidate);              // 0x009AFCFE
bool nsGZWinUtils_SetWindowCaption(cIGZWin *win, uint32_t id, cIGZString *caption);                        // 0x009AFD9D

class cSC4MySimWinProc
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual bool DoWinProcMessage(cIGZWin *win, cGZMessage &message);   // +0x0c

	void DisplayVehicleIcons(cIGZWin *win);            // 0x0076FDB0
	void SetMySimModeWindow(int index);                // 0x00771660
	void ShowChooseTransportDialog(bool show);         // 0x00770420
	void SetCurrentSim(int index, bool a, bool b);     // 0x00771940
	void SetMySimMainWindow();                         // 0x007719F0
	void SetDialogState();                             // 0x0076E7B0
	void SetMySimSmallWindow();                        // 0x00771440
	void SetMySimLargeWindow();                        // 0x00771550
	void BootSim();                                    // 0x00771B40
	void SetMySimStatWindow();                         // 0x0076F450

	char pad_0x04[0xc];
	cIMainWindowOwner *mainWindow;                     // +0x10
	int field_0x14;
	cIMessageTargetOwner *messageTarget;               // +0x18
	cISC4MySim *sims[6];                               // +0x1c
	cIPeriodicObject *timer;                           // +0x34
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
bool cSC4MySimWinProc::DoWinProcMessage(cIGZWin *win, cGZMessage &message)
{
	if (win != mainWindow->GetMainWindow())
	{
		if (message.type == 3 && message.data1 == 0x287259f6)
		{
			uint32_t id = message.data2;
			if (id >= 0x34560000 && id < 0x3456001c)
			{
				selectedIcon = id;
				nsGZWinUtils_ExcludeButtonByRange(win, 0x34560000, iconCount, id);
				return true;
			}
			if (id >= 0xcc07ea2d && id < 0xcc07ea33)
			{
				vehicleIndex = firstVehicle + id - 0xcc07ea2d;
				DisplayVehicleIcons(win);
				return true;
			}
			switch (id)
			{
			case 0x2c201cb0:
			case 0x2c201cb1:
			case 0x2c201cb2:
				vehicleType = message.data2 - 0x2c201cb0;
				nsGZWinUtils_ExcludeButtonByRange(win, 0x2c201cb0, 3, message.data2);
				DisplayVehicleIcons(win);
				return false;
			case 0x6bf326d1:
				RZGetService000005A4()->vfn_0x24(0xf, win, true);
				return true;
			case 0x6bfafa68:
				vehicleIndex--;
				DisplayVehicleIcons(win);
				return true;
			case 0x2bf3269b:
			case 0xabf326da:
				RZGetService000005A4()->vfn_0x24(0xf, win, false);
				return true;
			case 0x6bfafa6e:
				vehicleIndex++;
				DisplayVehicleIcons(win);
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
			SetMySimModeWindow(currentSim);
			break;
		case 0x2bbaaa68:
			ShowChooseTransportDialog(false);
			break;
		case 0x2bbaaa79:
			static_cast<cSC4MySim *>(sims[currentSim])->CreateChangeHouseTool();
			break;
		case 0x4bbaaa50:
			static_cast<cSC4MySim *>(sims[currentSim])->CreateDispatchTool();
			break;
		case 0x4bba8aa1:
			{
				cIGZWin *root = mainWindow->GetMainWindow()->GetParentWindow();
				nsGZWinUtils_SetWindowVisible(root, 0xca1f1d9c, false, false);
				nsGZWinUtils_SetWindowVisible(root, 0xea1f1e4d, false, false);
				nsGZWinUtils_SetWindowVisible(root, 0xaa1f1ec5, false, false);
				nsGZWinUtils_SetWindowVisible(root, 0xea1f1e5e, false, false);
				nsGZWinUtils_SetWindowVisible(root, 0x6a61e29f, false, false);
				nsGZWinUtils_SetWindowVisible(root, 0xabbaa2d3, true, false);
				cRZString s(*sims[currentSim]->GetPortrait()->GetName());
				nsGZWinUtils_SetWindowCaption(mainWindow->GetMainWindow()->GetParentWindow(), 0x3a1f1efb, &s);
				break;
			}
		case 0x6bbaaa5d:
			{
				cIGZWin *w = mainWindow->GetMainWindow();
				RZGetService000005A4()->vfn_0x94(w->GetParentWindow());
				sims[currentSim]->vfn_0x104();
				break;
			}
		case 0x8bbaaa80:
			static_cast<cSC4MySim *>(sims[currentSim])->CreateChangeJobTool();
			break;
		case 0xaa1f1e96:
			SetMySimMainWindow();
			break;
		case 0xaa1f1ea3:
			SetDialogState();
			break;
		case 0xca1f1e9b:
			sims[currentSim]->Find();
			break;
		case 0xaa1d9734:
		case 0xaa90b2ca:
			SetMySimSmallWindow();
			break;
		case 0x8a1f1e93:
		case 0xaa90b2c9:
			SetMySimLargeWindow();
			break;
		case 0xea57da69:
			BootSim();
			break;
		case 0x0aa1f2ea:
		case 0x0aa1f2eb:
		case 0x6a57da68:
		case 0xea628abc:
			SetMySimStatWindow();
			break;
		case 0xea628abd:
		case 0xea628abe:
			if (!field_0x54)
			{
				SetMySimSmallWindow();
			}
			else
			{
				SetMySimLargeWindow();
			}
			break;
		case 0xebbaaa70:
			ShowChooseTransportDialog(true);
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
			SetCurrentSim(simIndex, true, true);
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

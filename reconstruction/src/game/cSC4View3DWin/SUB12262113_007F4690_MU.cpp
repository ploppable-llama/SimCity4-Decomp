// cSC4View3DWin::HandleButtonActivated: carries out the button that was pressed
// on the toolbars of the city view: opens or closes the menu that belongs to it,
// starts a command or passes the button on to the handler of its group.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include <set>

struct cGZMessage_007F4690_007F4690
{
	uint32_t type;
	uint32_t field_0x04;
	uint32_t data1;    // +0x08, id of the button
};
// a value and the button id it belongs to
struct sIdValue_007F4690_007F4690
{
	uint32_t value;
	uint32_t id;
};
extern const uint32_t DAT_00abc010, DAT_00abc024, DAT_00abc028, DAT_00abc02c, DAT_00abc030, DAT_00abc034, DAT_00abc038, DAT_00abc03c, DAT_00abc040, DAT_00abc048, DAT_00abc04c_007F4690;

class cIGZWin_007F4690_007F4690 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F4690();
	virtual void vfn_0x10_007F4690();
	virtual uint32_t GetID();   // 0x14
	virtual void vfn_0x18_007F4690();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30_007F4690();
	virtual void vfn_0x34_007F4690();
	virtual void vfn_0x38(int unknown, int unknown2);   // 0x38
	virtual void vfn_0x3c_007F4690();
	virtual void vfn_0x40_007F4690();
	virtual void vfn_0x44_007F4690();
	virtual void vfn_0x48_007F4690();
	virtual void vfn_0x4c_007F4690();
	virtual void vfn_0x50();
	virtual void vfn_0x54_007F4690();
	virtual void vfn_0x58_007F4690();
	virtual void vfn_0x5c_007F4690();
	virtual void vfn_0x60_007F4690();
	virtual void vfn_0x64_007F4690();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70_007F4690();
	virtual void vfn_0x74_007F4690();
	virtual void vfn_0x78_007F4690();
	virtual void vfn_0x7c_007F4690();
	virtual void vfn_0x80_007F4690();
	virtual void vfn_0x84_007F4690();
	virtual void vfn_0x88_007F4690();
	virtual void vfn_0x8c_007F4690();
	virtual void vfn_0x90_007F4690();
	virtual void vfn_0x94_007F4690();
	virtual void vfn_0x98_007F4690();
	virtual void vfn_0x9c_007F4690();
	virtual void vfn_0xa0_007F4690();
	virtual void vfn_0xa4_007F4690();
	virtual void vfn_0xa8_007F4690();
	virtual void vfn_0xac_007F4690();
	virtual void vfn_0xb0_007F4690();
	virtual void vfn_0xb4_007F4690();
	virtual void vfn_0xb8_007F4690();
	virtual void vfn_0xbc_007F4690();
	virtual void vfn_0xc0_007F4690();
	virtual void vfn_0xc4_007F4690();
	virtual void vfn_0xc8_007F4690();
	virtual void vfn_0xcc_007F4690();
	virtual void vfn_0xd0_007F4690();
	virtual void vfn_0xd4_007F4690();
	virtual void vfn_0xd8_007F4690();
	virtual void vfn_0xdc_007F4690();
	virtual void vfn_0xe0_007F4690();
	virtual void vfn_0xe4_007F4690();
	virtual void vfn_0xe8_007F4690();
	virtual void vfn_0xec_007F4690();
	virtual void vfn_0xf0_007F4690();
	virtual void vfn_0xf4_007F4690();
	virtual void vfn_0xf8_007F4690();
	virtual void vfn_0xfc_007F4690();
	virtual void vfn_0x100_007F4690();
	virtual void vfn_0x104_007F4690();
	virtual void vfn_0x108_007F4690();
	virtual void vfn_0x10c_007F4690();
	virtual void vfn_0x110_007F4690();
	virtual void vfn_0x114_007F4690();
	virtual void HideWindow();   // 0x118
};
class cISC4Menu_007F4690_007F4690 : public cIGZUnknown
{
public:
};
class cIGZWinDialog_007F4690_007F4690 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F4690();
	virtual void vfn_0x10_007F4690();
	virtual void vfn_0x14_007F4690();
	virtual void vfn_0x18_007F4690();
	virtual void vfn_0x1c();   // 0x1c
	virtual void vfn_0x20();
	virtual bool vfn_0x24();   // 0x24
};
class cIGZSound_007F4690_007F4690 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F4690();
	virtual void vfn_0x10_007F4690();
	virtual void vfn_0x14_007F4690();
	virtual void vfn_0x18_007F4690();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c(int unknown, uint32_t id, int unknown2, int unknown3, int unknown4);   // 0x2c
};
class cIGZCommandServer_007F4690_007F4690 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F4690();
	virtual void vfn_0x10_007F4690();
	virtual void vfn_0x14_007F4690();
	virtual void vfn_0x18_007F4690();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30_007F4690();
	virtual void vfn_0x34_007F4690();
	virtual void vfn_0x38();
	virtual void vfn_0x3c_007F4690();
	virtual void vfn_0x40_007F4690();
	virtual void vfn_0x44_007F4690();
	virtual void vfn_0x48_007F4690();
	virtual void vfn_0x4c_007F4690();
	virtual void vfn_0x50(uint32_t command, int unknown, int unknown2);   // 0x50
};
class cISC4DayNight_007F4690_007F4690 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F4690();
	virtual void vfn_0x10_007F4690();
	virtual void vfn_0x14_007F4690();
	virtual void vfn_0x18_007F4690();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual bool vfn_0x28();   // 0x28
};
class cISC4CityWindow_007F4690_007F4690 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F4690();
	virtual void vfn_0x10_007F4690();
	virtual void vfn_0x14_007F4690();
	virtual void vfn_0x18_007F4690();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30_007F4690();
	virtual void vfn_0x34_007F4690();
	virtual void vfn_0x38();
	virtual void vfn_0x3c_007F4690();
	virtual void vfn_0x40_007F4690();
	virtual void vfn_0x44_007F4690();
	virtual void vfn_0x48_007F4690();
	virtual void vfn_0x4c_007F4690();
	virtual void vfn_0x50();
	virtual void vfn_0x54_007F4690();
	virtual void vfn_0x58_007F4690();
	virtual void vfn_0x5c_007F4690();
	virtual void vfn_0x60_007F4690();
	virtual void vfn_0x64_007F4690();
	virtual void vfn_0x68();   // 0x68
	virtual bool vfn_0x6c();   // 0x6c
};
class cISC4ViewInputControl_007F4690_007F4690 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F4690();
	virtual void vfn_0x10_007F4690();
	virtual void vfn_0x14_007F4690();
	virtual void vfn_0x18_007F4690();
	virtual void vfn_0x1c();
	virtual bool vfn_0x20();   // 0x20
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30_007F4690();
	virtual void vfn_0x34_007F4690();
	virtual void vfn_0x38();   // 0x38
};
class cISC4City_007F4690_007F4690 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007F4690();
	virtual void vfn_0x10_007F4690();
	virtual void vfn_0x14_007F4690();
	virtual void vfn_0x18_007F4690();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30_007F4690();
	virtual void vfn_0x34_007F4690();
	virtual void vfn_0x38();
	virtual void vfn_0x3c_007F4690();
	virtual void vfn_0x40_007F4690();
	virtual void vfn_0x44_007F4690();
	virtual void vfn_0x48_007F4690();
	virtual void vfn_0x4c_007F4690();
	virtual void vfn_0x50();
	virtual void vfn_0x54_007F4690();
	virtual void vfn_0x58_007F4690();
	virtual void vfn_0x5c_007F4690();
	virtual void vfn_0x60_007F4690();
	virtual void vfn_0x64_007F4690();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70_007F4690();
	virtual void vfn_0x74_007F4690();
	virtual void vfn_0x78_007F4690();
	virtual void vfn_0x7c_007F4690();
	virtual void vfn_0x80_007F4690();
	virtual void vfn_0x84_007F4690();
	virtual void vfn_0x88_007F4690();
	virtual void vfn_0x8c_007F4690();
	virtual void vfn_0x90_007F4690();
	virtual void vfn_0x94_007F4690();
	virtual void vfn_0x98_007F4690();
	virtual void vfn_0x9c_007F4690();
	virtual void vfn_0xa0_007F4690();
	virtual void vfn_0xa4_007F4690();
	virtual void vfn_0xa8_007F4690();
	virtual void vfn_0xac_007F4690();
	virtual void vfn_0xb0_007F4690();
	virtual void vfn_0xb4_007F4690();
	virtual void vfn_0xb8_007F4690();
	virtual void vfn_0xbc_007F4690();
	virtual void vfn_0xc0_007F4690();
	virtual void vfn_0xc4_007F4690();
	virtual void vfn_0xc8_007F4690();
	virtual void vfn_0xcc_007F4690();
	virtual void vfn_0xd0_007F4690();
	virtual void vfn_0xd4_007F4690();
	virtual void vfn_0xd8_007F4690();
	virtual void vfn_0xdc_007F4690();
	virtual void vfn_0xe0_007F4690();
	virtual void vfn_0xe4_007F4690();
	virtual void vfn_0xe8_007F4690();
	virtual void vfn_0xec_007F4690();
	virtual void vfn_0xf0_007F4690();
	virtual void vfn_0xf4_007F4690();
	virtual void vfn_0xf8_007F4690();
	virtual void vfn_0xfc_007F4690();
	virtual void vfn_0x100_007F4690();
	virtual void vfn_0x104_007F4690();
	virtual void vfn_0x108_007F4690();
	virtual void vfn_0x10c_007F4690();
	virtual void vfn_0x110_007F4690();
	virtual void vfn_0x114_007F4690();
	virtual void vfn_0x118_007F4690();
	virtual void vfn_0x11c_007F4690();
	virtual void vfn_0x120_007F4690();
	virtual void vfn_0x124_007F4690();
	virtual void vfn_0x128_007F4690();
	virtual void vfn_0x12c_007F4690();
	virtual void vfn_0x130_007F4690();
	virtual void vfn_0x134_007F4690();
	virtual void vfn_0x138_007F4690();
	virtual void vfn_0x13c_007F4690();
	virtual void vfn_0x140_007F4690();
	virtual cISC4CityWindow_007F4690_007F4690 *GetAdvisorSystem();   // 0x144
	virtual cISC4ViewInputControl_007F4690_007F4690 *GetTutorialSystem();   // 0x148
};
extern cIGZCommandServer_007F4690_007F4690 *DAT_00b43cb0_007F4690;
extern cIGZSound_007F4690_007F4690 *DAT_00b43cb8_007F4690;
extern cISC4City_007F4690_007F4690 *DAT_00b43cec_007F4690;
extern cISC4DayNight_007F4690_007F4690 *DAT_00b43db8_007F4690;

class cSC4GraphsViewWinProc_007F4690_007F4690
{
public:
	void ShowGraphWindow();               // 0x0076E420
	void ShowGraphType(int graphType);    // 0x0076E4B0
};
class cSC4BuildingSelectWinProc_007F4690_007F4690
{
public:
	bool IsShown();       // 0x007696C0
	void HideWindow();    // 0x007696B0
};
bool SetWindowVisible_009AFCFE_007F4690(cIGZWin_007F4690_007F4690 *win, uint32_t id, bool visible, bool invalidate);
bool SetButtonToggleState_009AFE69_007F4690(cIGZWin_007F4690_007F4690 *win, uint32_t id, bool on);
cISC4Menu_007F4690_007F4690 *CreateCatalog_0078F100_007F4690(uint32_t catalog, uint32_t command, int unknown, uint32_t unknown2);

class cISC4View3DWin_007F4690_007F4690
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_007F4690();
	virtual void vfn_0x10_007F4690();
	virtual void vfn_0x14_007F4690();
	virtual void vfn_0x18_007F4690();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30_007F4690();
	virtual void vfn_0x34_007F4690();
	virtual void vfn_0x38();
	virtual void vfn_0x3c_007F4690();
	virtual void vfn_0x40_007F4690();
	virtual void vfn_0x44_007F4690();
	virtual void vfn_0x48_007F4690();
	virtual void vfn_0x4c_007F4690();
	virtual void vfn_0x50();
	virtual void vfn_0x54_007F4690();
	virtual void vfn_0x58_007F4690();
	virtual void vfn_0x5c_007F4690();
	virtual cIGZWin_007F4690_007F4690 *GetCurrentViewInputControl_007F4690();   // 0x60
	virtual void vfn_0x64_007F4690();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70_007F4690();
	virtual void vfn_0x74_007F4690();
	virtual void vfn_0x78_007F4690();
	virtual void vfn_0x7c_007F4690();
	virtual void vfn_0x80_007F4690();
	virtual void vfn_0x84_007F4690();
	virtual void vfn_0x88_007F4690();
	virtual void vfn_0x8c_007F4690();
	virtual void vfn_0x90_007F4690();
	virtual void vfn_0x94_007F4690();
	virtual void vfn_0x98_007F4690();
	virtual void vfn_0x9c_007F4690();
	virtual void vfn_0xa0_007F4690();
	virtual void vfn_0xa4_007F4690();
	virtual void vfn_0xa8_007F4690();
	virtual void vfn_0xac_007F4690();
	virtual void vfn_0xb0_007F4690();
	virtual void vfn_0xb4_007F4690();
	virtual void vfn_0xb8_007F4690();
	virtual void vfn_0xbc_007F4690();
	virtual void vfn_0xc0_007F4690();
	virtual void vfn_0xc4_007F4690();
	virtual void vfn_0xc8_007F4690();
	virtual void vfn_0xcc_007F4690();
	virtual void vfn_0xd0_007F4690();
	virtual void vfn_0xd4_007F4690();
	virtual void vfn_0xd8_007F4690();
	virtual void vfn_0xdc_007F4690();
	virtual void vfn_0xe0_007F4690();
	virtual void vfn_0xe4_007F4690();
	virtual void vfn_0xe8_007F4690();
	virtual void vfn_0xec_007F4690();
	virtual void CloseTertiaryMenu_007F4690();   // 0xf0
};
class cSC4View3DWin_007F4690_007F4690 : public cISC4View3DWin_007F4690_007F4690
{
public:
	void HandleButtonActivated(cIGZWin_007F4690_007F4690 *win, cGZMessage_007F4690_007F4690 *message);

	void DoUtilitiesMenu_007F39D0_007F4690(cIGZWin_007F4690_007F4690 *win, cGZMessage_007F4690_007F4690 *message);
	void DoDisaster_007E7130_007F4690(cIGZWin_007F4690_007F4690 *win, cGZMessage_007F4690_007F4690 *message);
	void DoTransport_007F3C10_007F4690(cIGZWin_007F4690_007F4690 *win, cGZMessage_007F4690_007F4690 *message);
	void DoZoning_007EC740_007F4690(cIGZWin_007F4690_007F4690 *win, cGZMessage_007F4690_007F4690 *message);
	void DoLandscape_007ED720_007F4690(cIGZWin_007F4690_007F4690 *win, cGZMessage_007F4690_007F4690 *message);
	void DoVehicle_007EF610_007F4690(cIGZWin_007F4690_007F4690 *win, cGZMessage_007F4690_007F4690 *message);
	void ShowMayor_007E6F60_007F4690(uint32_t id);
	void DoDayNight_007E70C0_007F4690(uint32_t id);
	void UpdateDayNight_007E6EE0_007F4690();
	void InvokeSecondaryMenu_007E5C10_007F4690(uint32_t menuID, uint32_t script, cIGZWin_007F4690_007F4690 *parent, uint32_t buttonID);
	void InvokeSecondaryMenu_007E5D80_007F4690(uint32_t menuID, uint32_t script, cIGZWin_007F4690_007F4690 *parent, uint32_t buttonID, int offset);
	void InvokeSecondaryMenu_007E7270_007F4690(uint32_t menuID, cIGZWin_007F4690_007F4690 *parent, uint32_t buttonID, cISC4Menu_007F4690_007F4690 *menu, uint32_t script, sIdValue_007F4690_007F4690 *button);
	void InvokeTertiaryMenu_007EAEB0_007F4690(uint32_t menuID, cIGZWin_007F4690_007F4690 *parent, uint32_t buttonID, cISC4Menu_007F4690_007F4690 *menu, uint32_t script, sIdValue_007F4690_007F4690 *button);
	cISC4Menu_007F4690_007F4690 *CreateBuildingMenu_007F06B0_007F4690(uint32_t item, std::set<uint32_t> *groups, std::set<uint32_t> *excludedGroups, int unknown, int unknown2);

	uint8_t pad_0x04[0x1fc - 0x04];
	cIGZWin_007F4690_007F4690 *field_0x1fc;
	uint32_t field_0x200;
	uint32_t currentMenu;                                 // +0x204
	uint8_t pad_0x208[0x224 - 0x208];
	sIdValue_007F4690_007F4690 button_0x224, button_0x22c, button_0x234, button_0x23c, button_0x244, button_0x24c;
	uint8_t pad_0x254[0x2e8 - 0x254];
	cIGZWinDialog_007F4690_007F4690 *field_0x2e8;
	uint8_t pad_0x2ec[0x2f8 - 0x2ec];
	cSC4GraphsViewWinProc_007F4690_007F4690 *field_0x2f8;
	cSC4BuildingSelectWinProc_007F4690_007F4690 *field_0x2fc;
	cIGZWin_007F4690_007F4690 *field_0x300;
	uint8_t pad_0x304[0x30c - 0x304];
	cIGZWin_007F4690_007F4690 *field_0x30c;
	uint8_t pad_0x310[0x370 - 0x310];
	uint32_t field_0x370;                                 // +0x370, set to a button id
	int field_0x374;
	uint8_t pad_0x378[0x40c - 0x378];
	cIGZWin_007F4690_007F4690 *field_0x40c;
};

#pragma code_seg(".text$007F4690")
void cSC4View3DWin_007F4690_007F4690::HandleButtonActivated(cIGZWin_007F4690_007F4690 *win, cGZMessage_007F4690_007F4690 *message)
{
	cRZAutoRefCount<cSC4View3DWin_007F4690_007F4690> self(this);
	uint32_t id = message->data1;
	switch (id)
	{
	case 0x32:
	case 0x35:
	case 0x39:
	case 0x40:
		if (win)
			DoUtilitiesMenu_007F39D0_007F4690(win, message);
		break;
	case 3:
	case 0x34:
	case 0x37:
	case 0x38:
	case 0x42:
	case 0x9930709:
	case 0x89dd5405:
		if (win)
		{
			std::set<uint32_t> groups, excludedGroups;
			sIdValue_007F4690_007F4690 *button = 0;
			switch (message->data1)
			{
			case 0x37:
				groups.insert(DAT_00abc024);
				groups.insert(DAT_00abc028);
				button = &button_0x224;
				break;
			case 0x34:
				groups.insert(DAT_00abc04c_007F4690);
				button = 0;
				break;
			case 3:
				groups.insert(DAT_00abc010);
				button = &button_0x244;
				break;
			case 0x38:
				groups.insert(DAT_00abc02c);
				button = &button_0x22c;
				break;
			case 0x89dd5405:
				groups.insert(DAT_00abc040);
				button = &button_0x234;
				break;
			case 0x42:
				groups.insert(DAT_00abc030);
				groups.insert(DAT_00abc034);
				groups.insert(DAT_00abc038);
				groups.insert(DAT_00abc03c);
				button = &button_0x23c;
				break;
			case 0x9930709:
				groups.insert(DAT_00abc048);
				button = &button_0x24c;
				break;
			}
			if (currentMenu == id)
			{
				CloseTertiaryMenu_007F4690();
				break;
			}
			cISC4Menu_007F4690_007F4690 *menu = CreateBuildingMenu_007F06B0_007F4690(0xc8dbccba, &groups, &excludedGroups, 0, -1);
			InvokeTertiaryMenu_007EAEB0_007F4690(id, win, id, menu, 0x14215ed4, button);
			menu->Release();
		}
		break;
	case 0x43:
		{
			cRZAutoRefCount<cIGZSound_007F4690_007F4690> sound_007F4690(DAT_00b43cb8_007F4690);
			if (sound_007F4690)
				sound_007F4690->vfn_0x2c(1, 0x4a5c31d7, 0, 0, 0);
		}
	case 0x44:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935e3f, 0, 0);
		break;
	case 0x98f4f6c:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935e2d, 0, 0);
		break;
	case 0x991ee13:
		if (win)
			InvokeSecondaryMenu_007E5C10_007F4690(0xe9949936, 0x69923479, win, 0x991ee13);
		break;
	case 1:
	case 0x33:
	case 0x992fd36:
	case 0x9de87ae:
	case 0x4bfc8c2f:
	case 0x69a30679:
	case 0x6bfc8c55:
	case 0xe9de87a7:
		if (win)
			DoDisaster_007E7130_007F4690(win, message);
		break;
	case 0x991ee39:
		if (win)
			InvokeSecondaryMenu_007E5C10_007F4690(0xc9930681, 0x699306ed, win, 0x991ee39);
		break;
	case 0xb954123:
		DAT_00b43cb0_007F4690->vfn_0x50(0xb980581, 0, 0);
		break;
	case 0x41:
	case 0x15200002:
	case 0x15200003:
	case 0x49edf9b7:
	case 0x99887755:
	case 0xabc54125:
		ShowMayor_007E6F60_007F4690(id);
		break;
	case 0x9d27eb0:
	case 0x29d27ec0:
	case 0x49d27ed0:
	case 0xaa9211b3:
		if (field_0x374 == 0)
		{
			if (DAT_00b43cec_007F4690->GetAdvisorSystem()->vfn_0x6c())
				DAT_00b43cec_007F4690->GetAdvisorSystem()->vfn_0x68();
			if (field_0x2e8 && field_0x2e8->vfn_0x24())
				field_0x2e8->vfn_0x1c();
			if (field_0x300)
				field_0x300->HideWindow();
			if (field_0x2f8)
				field_0x2f8->ShowGraphWindow();
			if (field_0x30c)
				field_0x30c->HideWindow();
			if (field_0x2fc)
			{
				if (field_0x2fc->IsShown())
					field_0x2fc->HideWindow();
			}
		}
		field_0x370 = 0x15200002;
		field_0x374 = 0;
		if (field_0x2f8)
			field_0x2f8->ShowGraphType(0xe);
		break;
	case 0x2992f72c:
		CloseTertiaryMenu_007F4690();
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935dee, 0, 0);
		break;
	case 0x2a4fbb08:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935cc9, 0, 0);
		break;
	case 0x29:
	case 0x31:
	case 0x299237bf:
	case 0x2b730c5b:
	case 0x2b79e398:
	case 0x6999bf56:
	case 0xa99234a6:
	case 0xe99234b3:
	case 0xea6e379d:
		if (win)
			DoTransport_007F3C10_007F4690(win, message);
		break;
	case 0x4992046a:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935cb7, 0, 0);
		break;
	case 0x4a4fbb60:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935cb2, 0, 0);
		break;
	case 0x4bb92c1f:
		{
			cIGZWin_007F4690_007F4690 *panel = GetCurrentViewInputControl_007F4690();
			if (panel && panel->GetID() == 0x2b709676)
				panel->vfn_0x38(0x1b, 0);
			break;
		}
	case 0x4bb92c20:
		if (field_0x40c)
		{
			SetWindowVisible_009AFCFE_007F4690(field_0x40c, 0xcc1a6983, false, false);
			SetWindowVisible_009AFCFE_007F4690(field_0x40c, 0x10000005, true, false);
		}
		break;
	case 0x4bb92c21:
		if (field_0x40c)
		{
			SetWindowVisible_009AFCFE_007F4690(field_0x40c, 0xcc1a6983, true, false);
			SetWindowVisible_009AFCFE_007F4690(field_0x40c, 0x10000005, false, false);
		}
		break;
	case 0x6991ee42:
		if (win)
			InvokeSecondaryMenu_007E5C10_007F4690(0x899302fc, 0x992fd17, win, 0x6991ee42);
		break;
	case 0x69b9324a:
		if (win)
		{
			// (created before the other arguments are pushed)
			cISC4Menu_007F4690_007F4690 *menu = CreateCatalog_0078F100_007F4690(0x29b6c670, 0x4a2b2464, 0, 0x8a416a99);
			InvokeSecondaryMenu_007E7270_007F4690(0x4a2b2fe2, win, 0x69b9324a, menu, 0x8a2564a2, 0);
		}
		break;
	case 0x6a4fbb31:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935cb0, 0, 0);
		break;
	case 0x8998bbdf:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935cb5, 0, 0);
		break;
	case 0x8a4fbaea:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935ccc, 0, 0);
		break;
	case 0x8b96b73e:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935cf4, 0, 0);
		break;
	case 0x99887766:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935cf3, 0, 0);
		break;
	case 0xa98f4f88:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935e34, 0, 0);
		break;
	case 0xa994824d:
		if (win)
			InvokeSecondaryMenu_007E5C10_007F4690(0xe99237ff, 0xc99237a0, win, id);
		break;
	case 0xaa5543a1:
		DAT_00b43cb0_007F4690->vfn_0x50(0x2a94a5b6, 0, 0);
		break;
	case 0xa9ed5617:
		if (win)
		{
			InvokeSecondaryMenu_007E5C10_007F4690(0xaa356502, 0xca35cbed, win, 0xa9ed5617);
			UpdateDayNight_007E6EE0_007F4690();
		}
		break;
	case 0xaba7ed0a:
		DAT_00b43cb0_007F4690->vfn_0x50(0xabcdee11, 0, 0);
		break;
	case 0xab9537b7:
		if (win)
		{
			InvokeSecondaryMenu_007E5D80_007F4690(0xcb95403e, 0xab954023, win, 0xab9537b7, -0x4b);
			if (field_0x1fc)
				SetButtonToggleState_009AFE69_007F4690(field_0x1fc, 0xeb9541eb, DAT_00b43db8_007F4690->vfn_0x28());
		}
		break;
	case 0x30:
	case 0x29920899:
	case 0xa998af42:
	case 0xc998af00:
		if (win)
			DoZoning_007EC740_007F4690(win, message);
		break;
	case 0xca35cb74:
	case 0xca35cb76:
	case 0xca35cb78:
		DoDayNight_007E70C0_007F4690(id);
		break;
	case 0xc998bb81:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935cad, 0, 0);
		break;
	case 0xca58ebb7:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935e2a, 0, 0);
		break;
	case 0xcb95412c:
		DAT_00b43cb0_007F4690->vfn_0x50(0xb980587, 0, 0);
		break;
	case 0xe9920494:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935cba, 0, 0);
		break;
	case 0xe991ee2f:
		if (win)
			InvokeSecondaryMenu_007E5C10_007F4690(0x4992f764, 0xe992f711, win, 0xe991ee2f);
		break;
	case 0xe999c820:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935d36, 0, 0);
		break;
	case 0xe99237b4:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6a935dc9, 0, 0);
		break;
	case 0x36:
	case 0xa32ddd2:
	case 0x152231f3:
	case 0xaa44502:
	case 0xaa44503:
	case 0xaa44504:
	case 0xaa44505:
	case 0x29923215:
	case 0x49e95d2b:
	case 0x4a22ea06:
	case 0x4a32ddc7:
	case 0x4a551a6b:
	case 0x6a3d638c:
	case 0x8991ee08:
	case 0x899231e6:
	case 0x8a32dddb:
	case 0xc99231da:
	case 0xea32ddbb:
	case 0xea32dde5:
		if (win)
			DoLandscape_007ED720_007F4690(win, message);
		break;
	case 0xeb9541eb:
		DAT_00b43cb0_007F4690->vfn_0x50(0x6b98058a, 0, 0);
		break;
	case 0xea6fa936:
		field_0x30c->HideWindow();
		break;
	case 0xabb27a7a:
	case 0xabb27b91:
	case 0xebf9e342:
	case 0xebfac717:
	case 0xebfac718:
	case 0xebfac719:
	case 0xebfac720:
		if (win)
			DoVehicle_007EF610_007F4690(win, message);
		break;
	}
	if (DAT_00b43cec_007F4690)
	{
		cISC4ViewInputControl_007F4690_007F4690 *tool = DAT_00b43cec_007F4690->GetTutorialSystem();
		if (tool && tool->vfn_0x20())
			tool->vfn_0x38();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

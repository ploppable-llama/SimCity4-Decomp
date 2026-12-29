// cSC4View3DWin::InvokeCatalogItemCommand: carries out the command of a menu
// item, mostly by creating the tool_007E9FA0 that belongs to it and making it the
// current one of the view.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include <vector>

struct cGZPersistResourceKey_007E9FA0_007E9FA0
{
	cGZPersistResourceKey_007E9FA0_007E9FA0() : type(0), group(0), instance(0) {}
	uint32_t type, group, instance;
};

// the tools share an operator new of their own
class cISC4ViewInputControl_007E9FA0_007E9FA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c_007E9FA0();
	virtual void vfn_0x10_007E9FA0();
	virtual void vfn_0x14_007E9FA0();
	virtual void vfn_0x18_007E9FA0();
	virtual void vfn_0x1c_007E9FA0();
	virtual void vfn_0x20_007E9FA0();
	virtual void vfn_0x24_007E9FA0();
	virtual void vfn_0x28_007E9FA0();
	virtual void vfn_0x2c_007E9FA0();
	virtual void vfn_0x30_007E9FA0();
	virtual void vfn_0x34_007E9FA0();
	virtual void vfn_0x38_007E9FA0();
	virtual void vfn_0x3c_007E9FA0();
	virtual void vfn_0x40_007E9FA0();
	virtual void vfn_0x44_007E9FA0();
	virtual void vfn_0x48_007E9FA0();
	virtual void vfn_0x4c_007E9FA0();
	virtual void OnMouseMove(int x, int z, uint32_t modifiers);   // 0x50

	static void *operator new(size_t size);   // 0x005E55E0
};
class cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0 : public cISC4ViewInputControl_007E9FA0_007E9FA0
{
public:
	cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(int networkType);   // 0x006620A0
	uint8_t pad_0x04[0x58 - 0x04];
};
class cSC4ViewInputControlNetworkIntxTool_007E9FA0_007E9FA0 : public cISC4ViewInputControl_007E9FA0_007E9FA0
{
public:
	cSC4ViewInputControlNetworkIntxTool_007E9FA0_007E9FA0(int intersection);   // 0x00661130
	uint8_t pad_0x04[0x90 - 0x04];
};
class cSC4ViewInputControlPlaceLot_007E9FA0_007E9FA0 : public cISC4ViewInputControl_007E9FA0_007E9FA0
{
public:
	cSC4ViewInputControlPlaceLot_007E9FA0_007E9FA0(int unknown, uint32_t lot, int unknown2, int unknown3);   // 0x004C0430
	uint8_t pad_0x04[0x158 - 0x04];
};
class cSC4ViewInputControlFlora_007E9FA0_007E9FA0 : public cISC4ViewInputControl_007E9FA0_007E9FA0
{
public:
	cSC4ViewInputControlFlora_007E9FA0_007E9FA0(uint32_t flora);   // 0x004BB900
	uint8_t pad_0x04[0x50 - 0x04];
};

class cIGZWin_007E9FA0_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E9FA0();
	virtual void vfn_0x10_007E9FA0();
	virtual void vfn_0x14_007E9FA0();
	virtual void vfn_0x18_007E9FA0();
	virtual void vfn_0x1c_007E9FA0();
	virtual void vfn_0x20_007E9FA0();
	virtual void vfn_0x24_007E9FA0();
	virtual void vfn_0x28_007E9FA0();
	virtual cIGZWin_007E9FA0_007E9FA0 *GetParentWin();   // 0x2c
};
class cIGZWinMgr_007E9FA0_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E9FA0();
	virtual void vfn_0x10_007E9FA0();
	virtual void vfn_0x14_007E9FA0();
	virtual void vfn_0x18_007E9FA0();
	virtual void vfn_0x1c_007E9FA0();
	virtual void vfn_0x20_007E9FA0();
	virtual void vfn_0x24_007E9FA0();
	virtual void vfn_0x28_007E9FA0();
	virtual void vfn_0x2c_007E9FA0();
	virtual void vfn_0x30_007E9FA0();
	virtual void vfn_0x34_007E9FA0();
	virtual void vfn_0x38_007E9FA0();
	virtual void vfn_0x3c_007E9FA0();
	virtual void vfn_0x40_007E9FA0();
	virtual void vfn_0x44_007E9FA0();
	virtual void vfn_0x48_007E9FA0();
	virtual void vfn_0x4c_007E9FA0();
	virtual void vfn_0x50_007E9FA0();
	virtual void vfn_0x54_007E9FA0();
	virtual void vfn_0x58_007E9FA0();
	virtual void vfn_0x5c_007E9FA0();
	virtual void vfn_0x60_007E9FA0();
	virtual void vfn_0x64_007E9FA0();
	virtual void vfn_0x68_007E9FA0();
	virtual void vfn_0x6c_007E9FA0();
	virtual void vfn_0x70_007E9FA0();
	virtual void vfn_0x74_007E9FA0();
	virtual void vfn_0x78_007E9FA0();
	virtual void vfn_0x7c_007E9FA0();
	virtual void vfn_0x80_007E9FA0();
	virtual void GetCursorScreenPosition(int *x, int *y);   // 0x84
};
cIGZWinMgr_007E9FA0_007E9FA0 *GetWindowManager_00913C46_007E9FA0();
cIGZWin_007E9FA0_007E9FA0 *GetWindowAt_0078D720_007E9FA0(cIGZWin_007E9FA0_007E9FA0 *window, int x, int y);

class cISCResExemplar_007E9FA0_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E9FA0();
	virtual void vfn_0x10_007E9FA0();
	virtual void vfn_0x14_007E9FA0();
	virtual void vfn_0x18_007E9FA0();
	virtual void vfn_0x1c_007E9FA0();
	virtual void vfn_0x20_007E9FA0();
	virtual void vfn_0x24_007E9FA0();
	virtual void vfn_0x28_007E9FA0();
	virtual void GetKey(cGZPersistResourceKey_007E9FA0_007E9FA0 *key);   // 0x2c
};
struct sCatalogItem_007E9FA0_007E9FA0
{
	uint8_t pad_0x00[0x30];
	cISCResExemplar_007E9FA0_007E9FA0 *exemplar;   // +0x30
	uint8_t pad_0x34[0x68 - 0x34];
	int building;                         // +0x68
};
class cISC4Simulator_007E9FA0_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E9FA0();
	virtual void vfn_0x10_007E9FA0();
	virtual void vfn_0x14_007E9FA0();
	virtual void vfn_0x18_007E9FA0();
	virtual void vfn_0x1c_007E9FA0();
	virtual void vfn_0x20_007E9FA0();
	virtual void vfn_0x24_007E9FA0();
	virtual void vfn_0x28_007E9FA0();
	virtual void vfn_0x2c_007E9FA0();
	virtual void vfn_0x30_007E9FA0();
	virtual void vfn_0x34_007E9FA0();
	virtual void vfn_0x38_007E9FA0();
	virtual void vfn_0x3c_007E9FA0();
	virtual void vfn_0x40_007E9FA0();
	virtual void vfn_0x44_007E9FA0();
	virtual void vfn_0x48_007E9FA0();
	virtual void vfn_0x4c_007E9FA0();
	virtual void vfn_0x50_007E9FA0();
	virtual void vfn_0x54_007E9FA0();
	virtual void vfn_0x58_007E9FA0();
	virtual void vfn_0x5c_007E9FA0();
	virtual void vfn_0x60_007E9FA0();
	virtual void vfn_0x64_007E9FA0();
	virtual void vfn_0x68_007E9FA0();
	virtual void vfn_0x6c_007E9FA0();
	virtual std::vector<sCatalogItem_007E9FA0_007E9FA0> *GetItems();   // 0x70
};
class cISC4BuildingTool_007E9FA0_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E9FA0();
	virtual void vfn_0x10_007E9FA0();
	virtual void vfn_0x14_007E9FA0();
	virtual void vfn_0x18_007E9FA0();
	virtual void vfn_0x1c_007E9FA0();
	virtual void vfn_0x20_007E9FA0();
	virtual void vfn_0x24_007E9FA0();
	virtual void vfn_0x28_007E9FA0();
	virtual void vfn_0x2c_007E9FA0();
	virtual void vfn_0x30_007E9FA0();
	virtual void vfn_0x34_007E9FA0();
	virtual void vfn_0x38_007E9FA0();
	virtual void vfn_0x3c_007E9FA0();
	virtual void vfn_0x40_007E9FA0();
	virtual void vfn_0x44_007E9FA0();
	virtual void vfn_0x48_007E9FA0();
	virtual void vfn_0x4c_007E9FA0();
	virtual void vfn_0x50_007E9FA0();
	virtual void vfn_0x54_007E9FA0();
	virtual void vfn_0x58_007E9FA0();
	virtual void Select(int building, int unknown, int unknown2);   // 0x5c
};
class cISC4City_007E9FA0_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E9FA0();
	virtual void vfn_0x10_007E9FA0();
	virtual void vfn_0x14_007E9FA0();
	virtual void vfn_0x18_007E9FA0();
	virtual void vfn_0x1c_007E9FA0();
	virtual void vfn_0x20_007E9FA0();
	virtual void vfn_0x24_007E9FA0();
	virtual void vfn_0x28_007E9FA0();
	virtual void vfn_0x2c_007E9FA0();
	virtual void vfn_0x30_007E9FA0();
	virtual void vfn_0x34_007E9FA0();
	virtual void vfn_0x38_007E9FA0();
	virtual void vfn_0x3c_007E9FA0();
	virtual void vfn_0x40_007E9FA0();
	virtual void vfn_0x44_007E9FA0();
	virtual void vfn_0x48_007E9FA0();
	virtual void vfn_0x4c_007E9FA0();
	virtual void vfn_0x50_007E9FA0();
	virtual void vfn_0x54_007E9FA0();
	virtual bool GetEstablished();   // 0x58
	virtual void vfn_0x5c_007E9FA0();
	virtual void vfn_0x60_007E9FA0();
	virtual void vfn_0x64_007E9FA0();
	virtual void vfn_0x68_007E9FA0();
	virtual void vfn_0x6c_007E9FA0();
	virtual void vfn_0x70_007E9FA0();
	virtual void vfn_0x74_007E9FA0();
	virtual void vfn_0x78_007E9FA0();
	virtual void vfn_0x7c_007E9FA0();
	virtual void vfn_0x80_007E9FA0();
	virtual void vfn_0x84_007E9FA0();
	virtual void vfn_0x88_007E9FA0();
	virtual void vfn_0x8c_007E9FA0();
	virtual void vfn_0x90_007E9FA0();
	virtual void vfn_0x94_007E9FA0();
	virtual void vfn_0x98_007E9FA0();
	virtual void vfn_0x9c_007E9FA0();
	virtual void vfn_0xa0_007E9FA0();
	virtual void vfn_0xa4_007E9FA0();
	virtual void vfn_0xa8_007E9FA0();
	virtual void vfn_0xac_007E9FA0();
	virtual void vfn_0xb0_007E9FA0();
	virtual void vfn_0xb4_007E9FA0();
	virtual void vfn_0xb8_007E9FA0();
	virtual void vfn_0xbc_007E9FA0();
	virtual void vfn_0xc0_007E9FA0();
	virtual cISC4BuildingTool_007E9FA0_007E9FA0 *GetCitySituationManager();   // 0xc4
};
extern cISC4City_007E9FA0_007E9FA0 *DAT_00b43cec_007E9FA0;
extern cISC4Simulator_007E9FA0_007E9FA0 *DAT_00b43d44_007E9FA0;
extern cISC4Simulator_007E9FA0_007E9FA0 *DAT_00b43d4c_007E9FA0;
extern cISC4Simulator_007E9FA0_007E9FA0 *DAT_00b43d50_007E9FA0;

class cISC4View3DWin_007E9FA0_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E9FA0();
	virtual void vfn_0x10_007E9FA0();
	virtual void vfn_0x14_007E9FA0();
	virtual void vfn_0x18_007E9FA0();
	virtual void vfn_0x1c_007E9FA0();
	virtual void vfn_0x20_007E9FA0();
	virtual void vfn_0x24_007E9FA0();
	virtual void vfn_0x28_007E9FA0();
	virtual void vfn_0x2c_007E9FA0();
	virtual void vfn_0x30_007E9FA0();
	virtual void vfn_0x34_007E9FA0();
	virtual void vfn_0x38_007E9FA0();
	virtual void vfn_0x3c_007E9FA0();
	virtual void vfn_0x40_007E9FA0();
	virtual void vfn_0x44_007E9FA0();
	virtual void vfn_0x48_007E9FA0();
	virtual void vfn_0x4c_007E9FA0();
	virtual void vfn_0x50_007E9FA0();
	virtual void vfn_0x54_007E9FA0();
	virtual void vfn_0x58_007E9FA0();
	virtual void vfn_0x5c_007E9FA0();
	virtual void vfn_0x60_007E9FA0();
	virtual void SetCurrentViewInputControl_007E9FA0(cISC4ViewInputControl_007E9FA0_007E9FA0 *tool_007E9FA0, int unknown);   // 0x64
	virtual void vfn_0x68_007E9FA0();
	virtual void vfn_0x6c_007E9FA0();
	virtual void vfn_0x70_007E9FA0();
	virtual void vfn_0x74_007E9FA0();
	virtual void vfn_0x78_007E9FA0();
	virtual void vfn_0x7c_007E9FA0();
	virtual void vfn_0x80_007E9FA0();
	virtual void vfn_0x84_007E9FA0();
	virtual void vfn_0x88_007E9FA0();
	virtual void vfn_0x8c_007E9FA0();
	virtual void vfn_0x90_007E9FA0();
	virtual void vfn_0x94_007E9FA0();
	virtual void vfn_0x98_007E9FA0();
	virtual void vfn_0x9c_007E9FA0();
	virtual void vfn_0xa0_007E9FA0();
	virtual void vfn_0xa4_007E9FA0();
	virtual void vfn_0xa8_007E9FA0();
	virtual void vfn_0xac_007E9FA0();
	virtual void vfn_0xb0_007E9FA0();
	virtual void vfn_0xb4_007E9FA0();
	virtual void vfn_0xb8_007E9FA0();
	virtual void vfn_0xbc_007E9FA0();
	virtual void vfn_0xc0_007E9FA0();
	virtual void vfn_0xc4_007E9FA0();
	virtual void vfn_0xc8_007E9FA0();
	virtual void vfn_0xcc_007E9FA0();
	virtual void vfn_0xd0_007E9FA0();
	virtual void vfn_0xd4_007E9FA0();
	virtual void vfn_0xd8_007E9FA0();
	virtual void vfn_0xdc_007E9FA0();
	virtual void vfn_0xe0_007E9FA0();
	virtual void vfn_0xe4_007E9FA0();
	virtual void vfn_0xe8_007E9FA0();
	virtual void vfn_0xec_007E9FA0();   // 0xec
	virtual void vfn_0xf0_007E9FA0();   // 0xf0
};
class cIWinPart_0x04_007E9FA0_007E9FA0 { public: virtual void vfn_0x00_p04_007E9FA0(); };
class cIWinPart_0x08_007E9FA0_007E9FA0 { public: virtual void vfn_0x00_p08_007E9FA0(); };
class cSC4View3DWin_007E9FA0_007E9FA0 : public cISC4View3DWin_007E9FA0_007E9FA0, public cIWinPart_0x04_007E9FA0_007E9FA0,
	public cIWinPart_0x08_007E9FA0_007E9FA0, public cIGZWin_007E9FA0_007E9FA0
{
public:
	void InvokeLandCommand_007E5910_007E9FA0(uint32_t item, int unknown);
	void InvokeDisasterCommand_007E9DB0_007E9FA0(uint32_t item);
	void InvokeZoneCommand_007E6DA0_007E9FA0(uint32_t zone);
	void InvokeTerrainCommand_007E75B0_007E9FA0(uint32_t item);
	void InvokeCatalogItemCommand(uint32_t command, uint32_t item, bool closeMenu);
};

#pragma code_seg(".text$007E9FA0")
void cSC4View3DWin_007E9FA0_007E9FA0::InvokeCatalogItemCommand(uint32_t command, uint32_t item, bool closeMenu)
{
	switch (command)
	{
	case 0x4a2b2462:
		if (closeMenu)
			vfn_0xf0_007E9FA0();
		InvokeLandCommand_007E5910_007E9FA0(item, 1);
		break;

	case 0x0bb2e43e:
	{
		int building = 0;
		cRZAutoRefCount<cISC4Simulator_007E9FA0_007E9FA0> simulators[3] = { DAT_00b43d44_007E9FA0, DAT_00b43d4c_007E9FA0, DAT_00b43d50_007E9FA0 };
		for (uint32_t i = 0; i < 3; i++)
		{
			if (simulators[i])
			{
				std::vector<sCatalogItem_007E9FA0_007E9FA0> *items = simulators[i]->GetItems();
				for (std::vector<sCatalogItem_007E9FA0_007E9FA0>::iterator it = items->begin(); it != items->end(); ++it)
				{
					cGZPersistResourceKey_007E9FA0_007E9FA0 key;
					if (it->exemplar)
					{
						it->exemplar->GetKey(&key);
						if (key.instance == item)
						{
							building = it->building;
							break;
						}
					}
				}
			}
		}
		if (building)
		{
			vfn_0xf0_007E9FA0();
			cISC4BuildingTool_007E9FA0_007E9FA0 *tool_007E9FA0 = DAT_00b43cec_007E9FA0->GetCitySituationManager();
			if (tool_007E9FA0)
				tool_007E9FA0->Select(building, 1, 1);
		}
		break;
	}

	case 0x4a2b2464:
		if (closeMenu)
			vfn_0xf0_007E9FA0();
		InvokeDisasterCommand_007E9DB0_007E9FA0(item);
		break;

	case 0x4a2b2466:
		if (closeMenu)
			vfn_0xf0_007E9FA0();
		if (DAT_00b43cec_007E9FA0->GetEstablished() && item < 0x10)
			InvokeZoneCommand_007E6DA0_007E9FA0(item);
		break;

	case 0x4a2b2467:
		if (closeMenu)
			vfn_0xf0_007E9FA0();
		if (DAT_00b43cec_007E9FA0->GetEstablished())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007E9FA0_007E9FA0> tool_007E9FA0;
			switch (item)
			{
			case 0x32: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(5); break;
			case 0x31: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(2); break;
			case 0x29: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(1); break;
			case 0x0be0998f: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(12); break;
			case 0x299237bf: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(7); break;
			case 0x0be099c1: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(10); break;
			case 0x2992f72c: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(4); break;
			case 0x2be099a9: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(11); break;
			case 0x2b79e398: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(8); break;
			case 0x2b730c5b: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(6); break;
			case 0x4be099de: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(9); break;
			case 0xea6e379d: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(3); break;
			case 0x8c329937: tool_007E9FA0 = new cSC4ViewInputControlNetworkTool_007E9FA0_007E9FA0(0); break;
			default:
				if (item >= 0x6a470000 && item <= 0x6a47ffff)
					tool_007E9FA0 = new cSC4ViewInputControlNetworkIntxTool_007E9FA0_007E9FA0(item & 0xffff);
				break;
			}
			if (tool_007E9FA0)
				SetCurrentViewInputControl_007E9FA0(tool_007E9FA0, 2);
		}
		break;

	case 0x6a5ac478:
		if (closeMenu)
			vfn_0xec_007E9FA0();
		InvokeTerrainCommand_007E75B0_007E9FA0(item);
		break;

	case 0x6a2b245f:
		if (closeMenu)
			vfn_0xf0_007E9FA0();
		if (DAT_00b43cec_007E9FA0->GetEstablished())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007E9FA0_007E9FA0> tool_007E9FA0(new cSC4ViewInputControlPlaceLot_007E9FA0_007E9FA0(0, item, 0, 0));
			SetCurrentViewInputControl_007E9FA0(tool_007E9FA0, 2);
			int x, y;
			GetWindowManager_00913C46_007E9FA0()->GetCursorScreenPosition(&x, &y);
			if (GetWindowAt_0078D720_007E9FA0(GetParentWin(), x, y) == this)
				tool_007E9FA0->OnMouseMove(x, y, 0);
		}
		break;

	case 0x8a313c52:
		if (closeMenu)
			vfn_0xf0_007E9FA0();
		InvokeLandCommand_007E5910_007E9FA0(item, 0);
		break;

	case 0xea5ad08d:
	{
		if (closeMenu)
			vfn_0xf0_007E9FA0();
		cRZAutoRefCount<cISC4ViewInputControl_007E9FA0_007E9FA0> tool_007E9FA0(new cSC4ViewInputControlFlora_007E9FA0_007E9FA0(item));
		SetCurrentViewInputControl_007E9FA0(tool_007E9FA0, 2);
		break;
	}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

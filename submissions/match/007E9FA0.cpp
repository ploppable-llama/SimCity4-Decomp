// cSC4View3DWin::InvokeCatalogItemCommand: carries out the command of a menu
// item, mostly by creating the tool that belongs to it and making it the
// current one of the view.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include <vector>

struct cGZPersistResourceKey_007E9FA0
{
	cGZPersistResourceKey_007E9FA0() : type(0), group(0), instance(0) {}
	uint32_t type, group, instance;
};

// the tools share an operator new of their own
class cISC4ViewInputControl_007E9FA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // 0x00
	virtual uint32_t AddRef();   // 0x04
	virtual uint32_t Release();   // 0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void OnMouseMove(int x, int z, uint32_t modifiers);   // 0x50

	static void *operator new(size_t size);   // 0x005E55E0
};
class cSC4ViewInputControlNetworkTool_007E9FA0 : public cISC4ViewInputControl_007E9FA0
{
public:
	cSC4ViewInputControlNetworkTool_007E9FA0(int networkType);   // 0x006620A0
	uint8_t pad_0x04[0x58 - 0x04];
};
class cSC4ViewInputControlNetworkIntxTool_007E9FA0 : public cISC4ViewInputControl_007E9FA0
{
public:
	cSC4ViewInputControlNetworkIntxTool_007E9FA0(int intersection);   // 0x00661130
	uint8_t pad_0x04[0x90 - 0x04];
};
class cSC4ViewInputControlPlaceLot_007E9FA0 : public cISC4ViewInputControl_007E9FA0
{
public:
	cSC4ViewInputControlPlaceLot_007E9FA0(int unknown, uint32_t lot, int unknown2, int unknown3);   // 0x004C0430
	uint8_t pad_0x04[0x158 - 0x04];
};
class cSC4ViewInputControlFlora_007E9FA0 : public cISC4ViewInputControl_007E9FA0
{
public:
	cSC4ViewInputControlFlora_007E9FA0(uint32_t flora);   // 0x004BB900
	uint8_t pad_0x04[0x50 - 0x04];
};

class cIGZWin_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual cIGZWin_007E9FA0 *GetMainWindow();   // 0x2c
};
class cIGZWinMgr_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void GetCursorPosition(int *x, int *y);   // 0x84
};
cIGZWinMgr_007E9FA0 *GetWindowManager_00913C46();
cIGZWin_007E9FA0 *GetWindowAt_0078D720(cIGZWin_007E9FA0 *window, int x, int y);

class cISCResExemplar_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void GetResourceKey(cGZPersistResourceKey_007E9FA0 *key);   // 0x2c
};
struct sCatalogItem_007E9FA0
{
	uint8_t pad_0x00[0x30];
	cISCResExemplar_007E9FA0 *exemplar;   // +0x30
	uint8_t pad_0x34[0x68 - 0x34];
	int building;                         // +0x68
};
class cISC4Simulator_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual std::vector<sCatalogItem_007E9FA0> *GetItems();   // 0x70
};
class cISC4BuildingTool_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void Select(int building, int unknown, int unknown2);   // 0x5c
};
class cISC4City_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool IsEstablished();   // 0x58
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual cISC4BuildingTool_007E9FA0 *GetBuildingTool();   // 0xc4
};
extern cISC4City_007E9FA0 *DAT_00b43cec;
extern cISC4Simulator_007E9FA0 *DAT_00b43d44;
extern cISC4Simulator_007E9FA0 *DAT_00b43d4c;
extern cISC4Simulator_007E9FA0 *DAT_00b43d50;

class cISC4View3DWin_007E9FA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void SetCurrentTool(cISC4ViewInputControl_007E9FA0 *tool, int unknown);   // 0x64
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();   // 0xec
	virtual void vfn_0xf0();   // 0xf0
};
class cIWinPart_0x04_007E9FA0 { public: virtual void vfn_0x00_p04(); };
class cIWinPart_0x08_007E9FA0 { public: virtual void vfn_0x00_p08(); };
class cSC4View3DWin_007E9FA0 : public cISC4View3DWin_007E9FA0, public cIWinPart_0x04_007E9FA0,
	public cIWinPart_0x08_007E9FA0, public cIGZWin_007E9FA0
{
public:
	void InvokeLandCommand_007E5910(uint32_t item, int unknown);
	void InvokeDisasterCommand_007E9DB0(uint32_t item);
	void InvokeZoneCommand_007E6DA0(uint32_t zone);
	void InvokeTerrainCommand_007E75B0(uint32_t item);
	void InvokeCatalogItemCommand(uint32_t command, uint32_t item, bool closeMenu);
};

#pragma code_seg(".text$007E9FA0")
void cSC4View3DWin_007E9FA0::InvokeCatalogItemCommand(uint32_t command, uint32_t item, bool closeMenu)
{
	switch (command)
	{
	case 0x4a2b2462:
		if (closeMenu)
			vfn_0xf0();
		InvokeLandCommand_007E5910(item, 1);
		break;

	case 0x0bb2e43e:
	{
		int building = 0;
		cRZAutoRefCount<cISC4Simulator_007E9FA0> simulators[3] = { DAT_00b43d44, DAT_00b43d4c, DAT_00b43d50 };
		for (uint32_t i = 0; i < 3; i++)
		{
			if (simulators[i])
			{
				std::vector<sCatalogItem_007E9FA0> *items = simulators[i]->GetItems();
				for (std::vector<sCatalogItem_007E9FA0>::iterator it = items->begin(); it != items->end(); ++it)
				{
					cGZPersistResourceKey_007E9FA0 key;
					if (it->exemplar)
					{
						it->exemplar->GetResourceKey(&key);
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
			vfn_0xf0();
			cISC4BuildingTool_007E9FA0 *tool = DAT_00b43cec->GetBuildingTool();
			if (tool)
				tool->Select(building, 1, 1);
		}
		break;
	}

	case 0x4a2b2464:
		if (closeMenu)
			vfn_0xf0();
		InvokeDisasterCommand_007E9DB0(item);
		break;

	case 0x4a2b2466:
		if (closeMenu)
			vfn_0xf0();
		if (DAT_00b43cec->IsEstablished() && item < 0x10)
			InvokeZoneCommand_007E6DA0(item);
		break;

	case 0x4a2b2467:
		if (closeMenu)
			vfn_0xf0();
		if (DAT_00b43cec->IsEstablished())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007E9FA0> tool;
			switch (item)
			{
			case 0x32: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(5); break;
			case 0x31: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(2); break;
			case 0x29: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(1); break;
			case 0x0be0998f: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(12); break;
			case 0x299237bf: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(7); break;
			case 0x0be099c1: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(10); break;
			case 0x2992f72c: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(4); break;
			case 0x2be099a9: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(11); break;
			case 0x2b79e398: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(8); break;
			case 0x2b730c5b: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(6); break;
			case 0x4be099de: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(9); break;
			case 0xea6e379d: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(3); break;
			case 0x8c329937: tool = new cSC4ViewInputControlNetworkTool_007E9FA0(0); break;
			default:
				if (item >= 0x6a470000 && item <= 0x6a47ffff)
					tool = new cSC4ViewInputControlNetworkIntxTool_007E9FA0(item & 0xffff);
				break;
			}
			if (tool)
				SetCurrentTool(tool, 2);
		}
		break;

	case 0x6a5ac478:
		if (closeMenu)
			vfn_0xec();
		InvokeTerrainCommand_007E75B0(item);
		break;

	case 0x6a2b245f:
		if (closeMenu)
			vfn_0xf0();
		if (DAT_00b43cec->IsEstablished())
		{
			cRZAutoRefCount<cISC4ViewInputControl_007E9FA0> tool(new cSC4ViewInputControlPlaceLot_007E9FA0(0, item, 0, 0));
			SetCurrentTool(tool, 2);
			int x, y;
			GetWindowManager_00913C46()->GetCursorPosition(&x, &y);
			if (GetWindowAt_0078D720(GetMainWindow(), x, y) == this)
				tool->OnMouseMove(x, y, 0);
		}
		break;

	case 0x8a313c52:
		if (closeMenu)
			vfn_0xf0();
		InvokeLandCommand_007E5910(item, 0);
		break;

	case 0xea5ad08d:
	{
		if (closeMenu)
			vfn_0xf0();
		cRZAutoRefCount<cISC4ViewInputControl_007E9FA0> tool(new cSC4ViewInputControlFlora_007E9FA0(item));
		SetCurrentTool(tool, 2);
		break;
	}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

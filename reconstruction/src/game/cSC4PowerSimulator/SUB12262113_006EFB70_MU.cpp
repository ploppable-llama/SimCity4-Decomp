// cSC4PowerSimulator_006EFB70::DoMessage: reacts to zone and occupant changes, the simulation clock, tool and view requests and
// neighbor deals.
#include <stddef.h>
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cRect_006EFB70 { int left, top, right, bottom; };
struct cPoint_006EFB70 { int x, z; };
class cISCPropertyHolder_006EFB70;

class cIGZMessage2Standard_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual uint32_t GetType();   // 0x10
	virtual void vfn_0x14_006EFB70();
	virtual void vfn_0x18_006EFB70();
	virtual void vfn_0x1c_006EFB70();
	virtual void vfn_0x20_006EFB70();
	virtual uint32_t GetData1();   // 0x24
	virtual void *GetVoid1();   // 0x28
	virtual void vfn_0x2c_006EFB70();
	virtual void vfn_0x30_006EFB70();
	virtual void vfn_0x34_006EFB70();
	virtual uint32_t GetData2();   // 0x38
	virtual const cRect_006EFB70 *GetVoid2();   // 0x3c
	virtual void vfn_0x40_006EFB70();
	virtual void vfn_0x44_006EFB70();
	virtual void vfn_0x48_006EFB70();
	virtual int GetData3();   // 0x4c
	virtual void vfn_0x50_006EFB70();
	virtual void vfn_0x54_006EFB70();
	virtual void vfn_0x58_006EFB70();
	virtual void vfn_0x5c_006EFB70();
	virtual int GetData4();   // 0x60
	virtual void vfn_0x64_006EFB70();
	virtual void vfn_0x68_006EFB70();
	virtual void vfn_0x6c_006EFB70();
	virtual void vfn_0x70_006EFB70();
	virtual void vfn_0x74_006EFB70();
	virtual void vfn_0x78_006EFB70();
	virtual void vfn_0x7c_006EFB70();
	virtual cIGZUnknown *GetIGZUnknown();   // 0x80
};
class cISC4Occupant_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual void vfn_0x14_006EFB70();
	virtual cISCPropertyHolder_006EFB70 *AsPropertyHolder();   // 0x18
};
class cISC4PowerLineOccupant_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual void vfn_0x14_006EFB70();
	virtual void vfn_0x18_006EFB70();
	virtual void vfn_0x1c_006EFB70();
	virtual void vfn_0x20_006EFB70();
	virtual void vfn_0x24_006EFB70();
	virtual void vfn_0x28_006EFB70();
	virtual void vfn_0x2c_006EFB70();
	virtual void vfn_0x30_006EFB70();
	virtual void vfn_0x34_006EFB70();
	virtual void vfn_0x38_006EFB70();
	virtual void vfn_0x3c_006EFB70();
	virtual void vfn_0x40_006EFB70();
	virtual void vfn_0x44_006EFB70();
	virtual void vfn_0x48_006EFB70();
	virtual void vfn_0x4c_006EFB70();
	virtual void vfn_0x50_006EFB70();
	virtual void vfn_0x54_006EFB70();
	virtual void vfn_0x58_006EFB70();
	virtual void vfn_0x5c_006EFB70();
	virtual void vfn_0x60_006EFB70();
	virtual void vfn_0x64_006EFB70();
	virtual void vfn_0x68_006EFB70();
	virtual void vfn_0x6c_006EFB70();
	virtual void vfn_0x70_006EFB70();
	virtual void vfn_0x74_006EFB70();
	virtual void vfn_0x78_006EFB70();
	virtual void vfn_0x7c_006EFB70();
	virtual bool IsConnected(int direction);   // 0x80
};
class cISC4Lot_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual void vfn_0x14_006EFB70();
	virtual void vfn_0x18_006EFB70();
	virtual void vfn_0x1c_006EFB70();
	virtual void vfn_0x20_006EFB70();
	virtual void vfn_0x24_006EFB70();
	virtual void vfn_0x28_006EFB70();
	virtual void vfn_0x2c_006EFB70();
	virtual void vfn_0x30_006EFB70();
	virtual void vfn_0x34_006EFB70();
	virtual bool GetBoundingRect(cRect_006EFB70 *bounds);   // 0x38
	virtual void vfn_0x3c_006EFB70();
	virtual void vfn_0x40_006EFB70();
	virtual void vfn_0x44_006EFB70();
	virtual void vfn_0x48_006EFB70();
	virtual void vfn_0x4c_006EFB70();
	virtual void vfn_0x50_006EFB70();
	virtual void vfn_0x54_006EFB70();
	virtual void vfn_0x58_006EFB70();
	virtual void vfn_0x5c_006EFB70();
	virtual void vfn_0x60_006EFB70();
	virtual void vfn_0x64_006EFB70();
	virtual void vfn_0x68_006EFB70();
	virtual void vfn_0x6c_006EFB70();
	virtual void vfn_0x70_006EFB70();
	virtual void vfn_0x74_006EFB70();
	virtual void vfn_0x78_006EFB70();
	virtual void vfn_0x7c_006EFB70();
	virtual void vfn_0x80_006EFB70();
	virtual int GetState();   // 0x84
	virtual void vfn_0x88_006EFB70();
	virtual void vfn_0x8c_006EFB70();
	virtual void vfn_0x90_006EFB70();
	virtual void vfn_0x94_006EFB70();
	virtual void vfn_0x98_006EFB70();
	virtual void vfn_0x9c_006EFB70();
	virtual void vfn_0xa0_006EFB70();
	virtual void vfn_0xa4_006EFB70();
	virtual void vfn_0xa8_006EFB70();
	virtual void vfn_0xac_006EFB70();
	virtual void vfn_0xb0_006EFB70();
	virtual void vfn_0xb4_006EFB70();
	virtual void vfn_0xb8_006EFB70();
	virtual void vfn_0xbc_006EFB70();
	virtual void vfn_0xc0_006EFB70();
	virtual void vfn_0xc4_006EFB70();
	virtual void vfn_0xc8_006EFB70();
	virtual void vfn_0xcc_006EFB70();
	virtual void vfn_0xd0_006EFB70();
	virtual void vfn_0xd4_006EFB70();
	virtual void vfn_0xd8_006EFB70();
	virtual void vfn_0xdc_006EFB70();
	virtual void vfn_0xe0_006EFB70();
	virtual void vfn_0xe4_006EFB70();
	virtual void vfn_0xe8_006EFB70();
	virtual void vfn_0xec_006EFB70();
	virtual void vfn_0xf0_006EFB70();
	virtual void vfn_0xf4_006EFB70();
	virtual void vfn_0xf8_006EFB70();
	virtual void vfn_0xfc_006EFB70();
	virtual void vfn_0x100_006EFB70();
	virtual void vfn_0x104_006EFB70();
	virtual void vfn_0x108_006EFB70();
	virtual void SetHasPower(int powered);   // 0x10c
};
class cISC4LotManager_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual void vfn_0x14_006EFB70();
	virtual cISC4Lot_006EFB70 *GetLot(int x, int z, int flag);   // 0x18
	virtual void vfn_0x1c_006EFB70();
	virtual void vfn_0x20_006EFB70();
	virtual void vfn_0x24_006EFB70();
	virtual void vfn_0x28_006EFB70();
	virtual void vfn_0x2c_006EFB70();
	virtual void vfn_0x30_006EFB70();
	virtual void vfn_0x34_006EFB70();
	virtual cISC4Lot_006EFB70 *GetOccupantLot(cISC4Occupant_006EFB70 *occupant);   // 0x38
};
class cISC4City_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual void vfn_0x14_006EFB70();
	virtual void vfn_0x18_006EFB70();
	virtual void vfn_0x1c_006EFB70();
	virtual void vfn_0x20_006EFB70();
	virtual void vfn_0x24_006EFB70();
	virtual void vfn_0x28_006EFB70();
	virtual void vfn_0x2c_006EFB70();
	virtual void vfn_0x30_006EFB70();
	virtual void vfn_0x34_006EFB70();
	virtual void vfn_0x38_006EFB70();
	virtual void vfn_0x3c_006EFB70();
	virtual void vfn_0x40_006EFB70();
	virtual void vfn_0x44_006EFB70();
	virtual void vfn_0x48_006EFB70();
	virtual void vfn_0x4c_006EFB70();
	virtual void vfn_0x50_006EFB70();
	virtual void vfn_0x54_006EFB70();
	virtual void vfn_0x58_006EFB70();
	virtual void vfn_0x5c_006EFB70();
	virtual void vfn_0x60_006EFB70();
	virtual void vfn_0x64_006EFB70();
	virtual void vfn_0x68_006EFB70();
	virtual void vfn_0x6c_006EFB70();
	virtual void vfn_0x70_006EFB70();
	virtual void vfn_0x74_006EFB70();
	virtual void vfn_0x78_006EFB70();
	virtual void vfn_0x7c_006EFB70();
	virtual void vfn_0x80_006EFB70();
	virtual void vfn_0x84_006EFB70();
	virtual void vfn_0x88_006EFB70();
	virtual void vfn_0x8c_006EFB70();
	virtual void vfn_0x90_006EFB70();
	virtual void vfn_0x94_006EFB70();
	virtual void vfn_0x98_006EFB70();
	virtual void vfn_0x9c_006EFB70();
	virtual void vfn_0xa0_006EFB70();
	virtual void vfn_0xa4_006EFB70();
	virtual void vfn_0xa8_006EFB70();
	virtual void vfn_0xac_006EFB70();
	virtual void vfn_0xb0_006EFB70();
	virtual void vfn_0xb4_006EFB70();
	virtual void vfn_0xb8_006EFB70();
	virtual void vfn_0xbc_006EFB70();
	virtual void vfn_0xc0_006EFB70();
	virtual void vfn_0xc4_006EFB70();
	virtual void vfn_0xc8_006EFB70();
	virtual void vfn_0xcc_006EFB70();
	virtual void vfn_0xd0_006EFB70();
	virtual void vfn_0xd4_006EFB70();
	virtual void vfn_0xd8_006EFB70();
	virtual void vfn_0xdc_006EFB70();
	virtual void vfn_0xe0_006EFB70();
	virtual void vfn_0xe4_006EFB70();
	virtual void vfn_0xe8_006EFB70();
	virtual void vfn_0xec_006EFB70();
	virtual void vfn_0xf0_006EFB70();
	virtual void vfn_0xf4_006EFB70();
	virtual void vfn_0xf8_006EFB70();
	virtual void vfn_0xfc_006EFB70();
	virtual void vfn_0x100_006EFB70();
	virtual void vfn_0x104_006EFB70();
	virtual void vfn_0x108_006EFB70();
	virtual void vfn_0x10c_006EFB70();
	virtual void vfn_0x110_006EFB70();
	virtual void vfn_0x114_006EFB70();
	virtual void vfn_0x118_006EFB70();
	virtual void vfn_0x11c_006EFB70();
	virtual void vfn_0x120_006EFB70();
	virtual void vfn_0x124_006EFB70();
	virtual void vfn_0x128_006EFB70();
	virtual void vfn_0x12c_006EFB70();
	virtual void vfn_0x130_006EFB70();
	virtual void vfn_0x134_006EFB70();
	virtual void vfn_0x138_006EFB70();
	virtual void vfn_0x13c_006EFB70();
	virtual void vfn_0x140_006EFB70();
	virtual void vfn_0x144_006EFB70();
	virtual void vfn_0x148_006EFB70();
	virtual void vfn_0x14c_006EFB70();
	virtual void vfn_0x150_006EFB70();
	virtual void vfn_0x154_006EFB70();
	virtual void vfn_0x158_006EFB70();
	virtual void vfn_0x15c_006EFB70();
	virtual void vfn_0x160_006EFB70();
	virtual void vfn_0x164_006EFB70();
	virtual void vfn_0x168_006EFB70();
	virtual void vfn_0x16c_006EFB70();
	virtual void vfn_0x170_006EFB70();
	virtual int CellCountX();   // 0x174
	virtual int CellCountZ();   // 0x178
};
class cISC4DataView_006EFB70 : public cIGZUnknown
{
public:
	virtual void Begin();   // 0x0c
	virtual void End();   // 0x10
	virtual void vfn_0x14_006EFB70();
	virtual void vfn_0x18_006EFB70();
	virtual void vfn_0x1c_006EFB70();
	virtual void vfn_0x20_006EFB70();
	virtual void vfn_0x24_006EFB70();
	virtual void SetArea(cRect_006EFB70 area, int value);   // 0x28
};
class cISC4DataViewManager_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual cISC4DataView_006EFB70 *GetDataView(int type, int flag);   // 0x14
};
class cISC4NeighborDeal_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual void vfn_0x14_006EFB70();
	virtual void vfn_0x18_006EFB70();
	virtual void vfn_0x1c_006EFB70();
	virtual uint32_t GetType();   // 0x20
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual uint32_t GetID();   // 0x14
};
class cISC4View3DWin_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual void vfn_0x14_006EFB70();
	virtual void vfn_0x18_006EFB70();
	virtual void vfn_0x1c_006EFB70();
	virtual void vfn_0x20_006EFB70();
	virtual void vfn_0x24_006EFB70();
	virtual void vfn_0x28_006EFB70();
	virtual void vfn_0x2c_006EFB70();
	virtual void vfn_0x30_006EFB70();
	virtual void vfn_0x34_006EFB70();
	virtual void vfn_0x38_006EFB70();
	virtual void vfn_0x3c_006EFB70();
	virtual void vfn_0x40_006EFB70();
	virtual void vfn_0x44_006EFB70();
	virtual void vfn_0x48_006EFB70();
	virtual void vfn_0x4c_006EFB70();
	virtual void vfn_0x50_006EFB70();
	virtual void vfn_0x54_006EFB70();
	virtual void vfn_0x58_006EFB70();
	virtual void vfn_0x5c_006EFB70();
	virtual cIGZWin *GetCurrentViewInputControl();   // 0x60
	virtual void vfn_0x64_006EFB70();
	virtual void RemoveCurrentViewInputControl(int flag);   // 0x68
};
class cISC4LotDeveloper_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual void vfn_0x14_006EFB70();
	virtual void vfn_0x18_006EFB70();
	virtual void ShowLots(int action, std::list<cRZAutoRefCount<cISC4Lot_006EFB70> > *lots, int, int, int, int, int, int);   // 0x1c
};

extern cISC4LotManager_006EFB70 *DAT_00b43d08_006EFB70;
extern cISC4LotDeveloper_006EFB70 *DAT_00b43d00_006EFB70;
extern cISC4View3DWin_006EFB70 *DAT_00b43dc4_006EFB70;
cISC4DataViewManager_006EFB70 *GetDataViewManager_006EFB70();                                        // 0x00602680
bool GetProperty_006EFB70(cISCPropertyHolder_006EFB70 *holder, uint32_t id, int *value);             // 0x005FD480

struct cPowerPlant_006EFB70
{
	uint32_t field_0x00;
	cISC4Occupant_006EFB70 *occupant;
};

class cISC4PowerSimulator_006EFB70 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_006EFB70();
	virtual void vfn_0x10_006EFB70();
	virtual void vfn_0x14_006EFB70();
	virtual void vfn_0x18_006EFB70();
	virtual void vfn_0x1c_006EFB70();
	virtual void vfn_0x20_006EFB70();
	virtual void vfn_0x24_006EFB70();
	virtual void vfn_0x28_006EFB70();
	virtual void vfn_0x2c_006EFB70();
	virtual void vfn_0x30_006EFB70();
	virtual void vfn_0x34_006EFB70();
	virtual void vfn_0x38_006EFB70();
	virtual void vfn_0x3c_006EFB70();
	virtual void vfn_0x40_006EFB70();
	virtual void vfn_0x44_006EFB70();
	virtual void vfn_0x48_006EFB70();
	virtual void vfn_0x4c_006EFB70();
	virtual void vfn_0x50_006EFB70();
	virtual void vfn_0x54_006EFB70();
	virtual void vfn_0x58_006EFB70();
	virtual void vfn_0x5c_006EFB70();
	virtual void vfn_0x60_006EFB70();
	virtual void vfn_0x64_006EFB70();
	virtual void vfn_0x68_006EFB70();
	virtual void vfn_0x6c_006EFB70();
	virtual void vfn_0x70_006EFB70();
	virtual void vfn_0x74_006EFB70();
	virtual void vfn_0x78_006EFB70();
	virtual void vfn_0x7c_006EFB70();
	virtual void vfn_0x80_006EFB70();
	virtual void vfn_0x84_006EFB70();
	virtual void vfn_0x88_006EFB70();
	virtual void vfn_0x8c_006EFB70();
	virtual void vfn_0x90_006EFB70();
	virtual bool IsPowered_006EFB70(int x, int z);   // 0x94
};
struct cIGZMessageTarget2_006EFB70 : public cIGZUnknown
{
	virtual bool DoMessage(cIGZMessage2Standard_006EFB70 *message);
};
class cSC4PowerSimulator_006EFB70 : public cISC4PowerSimulator_006EFB70, public cIGZMessageTarget2_006EFB70
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Standard_006EFB70 *message);
private:
	void RemovePowerPolesInArea_006EFB70(const cPoint_006EFB70 *first, const cPoint_006EFB70 *last);   // 0x006EDDA0
	bool UpdatePowerPoles_006EFB70();                                                // 0x006EB490
	bool SetPowered(int left, int top, int right, int bottom);              // 0x006EB350
	void Simulate_006EFB70(int steps);                                               // 0x006EE960
	void Advance();                                                         // 0x006EC570
	void RemoveOccupant_006EFB70(void *occupant);                                    // 0x006EBF60
	void InsertOccupant_006EFB70(void *occupant);                                    // 0x006ECC50
	void UpdateCapacity_006EFB70();                                                  // 0x006ED1C0

	char pad_0x008[0xc];
	bool field_0x014;
	cISC4City_006EFB70 *mCity;                                 // +0x18
	char pad_0x01c[0x298 - 0x1c];
	std::list<cPowerPlant_006EFB70> mPowerPlants;              // +0x298
	std::vector<cISC4Occupant_006EFB70 *> mPowerLines;         // +0x29c
	char pad_0x2a8[0x2b8 - 0x2a8];
	int mPowerLineCount;                              // +0x2b8
	char pad_0x2bc[0x338 - 0x2bc];
	bool mGridChanged;                                // +0x338
	char pad_0x339[0x34c - 0x339];
	int field_0x34c;
};

#pragma code_seg(".text$006EFB70")
bool cSC4PowerSimulator_006EFB70::DoMessage(cIGZMessage2Standard_006EFB70 *message)
{
	switch (message->GetType())
	{
	case 0x278e6003:
	{
		int zoneType = message->GetData4();
		if (zoneType == 4 || zoneType == 5)
			break;
		uint32_t cellsX = message->GetData1();
		uint32_t cellsZ = message->GetData2();
		cPoint_006EFB70 first;
		cPoint_006EFB70 last;
		first.x = (cellsX >> 16) - 1;
		first.z = (cellsZ >> 16) - 1;
		last.x = (uint16_t)cellsX;
		last.z = (uint16_t)cellsZ;
		int maxX = mCity->CellCountX() - 1;
		int maxZ = mCity->CellCountZ() - 1;
		if (first.x < 0)
			first.x = 0;
		if (first.z < 0)
			first.z = 0;
		if (last.x > maxX)
			last.x = maxX;
		if (last.z > maxZ)
			last.z = maxZ;
		RemovePowerPolesInArea_006EFB70(&first, &last);
		break;
	}
	case 0x26d31ec1:
	{
		std::vector<cISC4Occupant_006EFB70 *>::iterator it = mPowerLines.begin();
		while (it != mPowerLines.end())
		{
			cISC4Occupant_006EFB70 *occupant = *it;
			cRZAutoRefCount<cISC4PowerLineOccupant_006EFB70> powerLine;
			if (occupant->QueryInterface(0x26bb767e, powerLine.AsPPVoid()) && !powerLine->IsConnected(1))
			{
				occupant->Release();
				it = mPowerLines.erase(it);
				mPowerLineCount--;
			}
			else
				++it;
		}
		if (UpdatePowerPoles_006EFB70())
			mGridChanged = true;
		break;
	}
	case 0x07699455:
	{
		const cRect_006EFB70 *area = message->GetVoid2();
		cISC4DataView_006EFB70 *view = GetDataViewManager_006EFB70()->GetDataView(5, 0);
		view->AddRef();
		view->Begin();
		SetPowered(area->left, area->top, area->right, area->bottom);
		view->SetArea(*area, message->GetData3());
		view->End();
		view->Release();
		break;
	}
	case 0x66956814:
		Simulate_006EFB70(5);
		break;
	case 0x6695681a:
		Simulate_006EFB70(message->GetData3());
		break;
	case 0x66956816:
		Advance();
		break;
	case 0x6ac284f3:
		field_0x014 = true;
		break;
	case 0xc2c09554:
		if (message->GetData2() == 0xe0d0722e && message->GetData3())
		{
			std::list<cRZAutoRefCount<cISC4Lot_006EFB70> > lots;
			for (std::list<cPowerPlant_006EFB70>::iterator it = mPowerPlants.begin(), last = mPowerPlants.end(); it != last; ++it)
			{
				int plantType;
				// own statement: the binary makes this call before it pushes the other two arguments
				cISCPropertyHolder_006EFB70 *properties = (*it).occupant->AsPropertyHolder();
				if (GetProperty_006EFB70(properties, 0x27812853, &plantType) && plantType == 5)
					lots.push_back(DAT_00b43d08_006EFB70->GetOccupantLot((*it).occupant));
			}
			DAT_00b43d00_006EFB70->ShowLots(1, &lots, 0, 1, 0, 0, 0, 0);
			cIGZWin *tool = DAT_00b43dc4_006EFB70->GetCurrentViewInputControl();
			if (tool && tool->GetID() == 0x88f154fb)
				DAT_00b43dc4_006EFB70->RemoveCurrentViewInputControl(0);
		}
		break;
	case 0x99ef1143:
		RemoveOccupant_006EFB70(message->GetVoid1());
		break;
	case 0x99ef1142:
		InsertOccupant_006EFB70(message->GetVoid1());
		break;
	case 0xca1b151c:
		UpdateCapacity_006EFB70();
		break;
	case 0xea418d8f:
		if (message->GetData1() == 0)
		{
			cRZAutoRefCount<cISC4NeighborDeal_006EFB70> deal;
			cIGZUnknown *object = message->GetIGZUnknown();
			if (object && object->QueryInterface(0x0773fef1, deal.AsPPVoid()))
			{
				if (deal->GetType() == 0x4773ffe1 || deal->GetType() == 0x4773ffe0)
				{
					field_0x34c = 4;
					mGridChanged = true;
				}
			}
		}
		break;
	case 0xe8bda2e7:
		if (message->GetIGZUnknown())
		{
			cISC4Lot_006EFB70 *lot;
			if (message->GetIGZUnknown()->QueryInterface(0xe818fced, (void **)&lot))
			{
				if (lot->GetState() == 1)
				{
					cRect_006EFB70 bounds;
					lot->GetBoundingRect(&bounds);
					int x = (bounds.left + bounds.right) / 2;
					int z = (bounds.top + bounds.bottom) / 2;
					if (IsPowered_006EFB70(x, z))
					{
						cISC4Lot_006EFB70 *centerLot = DAT_00b43d08_006EFB70->GetLot(x, z, 0);
						if (centerLot)
							centerLot->SetHasPower(1);
					}
				}
				lot->Release();
			}
		}
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <stddef.h>
#include <map>
#include <set>
#include <vector>
#include <hash_map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4BuildingDevelopmentSimulator_0069CA80 { enum DeveloperType_0069CA80 { kDeveloperNone }; };
typedef cISC4BuildingDevelopmentSimulator_0069CA80::DeveloperType_0069CA80 DeveloperType_0069CA80;

struct sCellRect_0069CA80 { int left, top, right, bottom; };
struct sPosition_0069CA80 { float x, y, z; };
struct cISC4Building_0069CA80
{
	virtual void vfn_0x00_0069CA80(); virtual void vfn_0x04_0069CA80(); virtual void vfn_0x08_0069CA80(); virtual void vfn_0x0c_0069CA80(); virtual void vfn_0x10_0069CA80(); virtual void vfn_0x14_0069CA80(); virtual void vfn_0x18_0069CA80(); virtual void vfn_0x1c_0069CA80(); virtual void vfn_0x20_0069CA80(); virtual void vfn_0x24_0069CA80(); virtual void vfn_0x28_0069CA80();
	virtual uint8_t GetStage();                 // +0x2c
};
struct cISC4OccupantPosition_0069CA80
{
	virtual void vfn_0x00_0069CA80(); virtual void vfn_0x04_0069CA80(); virtual void vfn_0x08_0069CA80(); virtual void vfn_0x0c_0069CA80(); virtual void vfn_0x10_0069CA80(); virtual void vfn_0x14_0069CA80(); virtual void vfn_0x18_0069CA80(); virtual void vfn_0x1c_0069CA80();
	virtual void GetPosition(sPosition_0069CA80 *out);   // +0x20
};
struct cISC4Lot_0069CA80
{
	virtual void vfn_0x00_0069CA80(); virtual void vfn_0x04_0069CA80(); virtual void vfn_0x08_0069CA80();
	virtual cISC4OccupantPosition_0069CA80 *AsPropertyHolder();   // +0x0c
};
struct cISC4BuildingOccupant_0069CA80
{
	virtual void vfn_0x00_0069CA80(); virtual void vfn_0x04_0069CA80(); virtual void vfn_0x08_0069CA80(); virtual void vfn_0x0c_0069CA80(); virtual void vfn_0x10_0069CA80(); virtual void vfn_0x14_0069CA80(); virtual void vfn_0x18_0069CA80(); virtual void vfn_0x1c_0069CA80(); virtual void vfn_0x20_0069CA80();
	virtual cISC4Building_0069CA80 *GetBuilding();           // +0x24
	virtual void vfn_0x28_0069CA80(); virtual void vfn_0x2c_0069CA80(); virtual void vfn_0x30_0069CA80(); virtual void vfn_0x34_0069CA80();
	virtual void GetCellRect(sCellRect_0069CA80 *out);       // +0x38
	virtual void vfn_0x3c_0069CA80(); virtual void vfn_0x40_0069CA80(); virtual void vfn_0x44_0069CA80(); virtual void vfn_0x48_0069CA80(); virtual void vfn_0x4c_0069CA80(); virtual void vfn_0x50_0069CA80(); virtual void vfn_0x54_0069CA80(); virtual void vfn_0x58_0069CA80(); virtual void vfn_0x5c_0069CA80(); virtual void vfn_0x60_0069CA80(); virtual void vfn_0x64_0069CA80(); virtual void vfn_0x68_0069CA80(); virtual void vfn_0x6c_0069CA80(); virtual void vfn_0x70_0069CA80(); virtual void vfn_0x74_0069CA80(); virtual void vfn_0x78_0069CA80(); virtual void vfn_0x7c_0069CA80(); virtual void vfn_0x80_0069CA80(); virtual void vfn_0x84_0069CA80(); virtual void vfn_0x88_0069CA80(); virtual void vfn_0x8c_0069CA80(); virtual void vfn_0x90_0069CA80(); virtual void vfn_0x94_0069CA80(); virtual void vfn_0x98_0069CA80(); virtual void vfn_0x9c_0069CA80(); virtual void vfn_0xa0_0069CA80(); virtual void vfn_0xa4_0069CA80(); virtual void vfn_0xa8_0069CA80(); virtual void vfn_0xac_0069CA80(); virtual void vfn_0xb0_0069CA80(); virtual void vfn_0xb4_0069CA80();
	virtual uint32_t GetBuildingType(int index);    // +0xb8
	virtual void vfn_0xbc_0069CA80();
	virtual cISC4Lot_0069CA80 *GetLot();                     // +0xc0
};
// Map value of 0xB48584; copied by 0x4D1230.
struct sBuildingRecord_0069CA80
{
	int purpose;                            // +0x00
	int developerType;                      // +0x04
	short field_0x08_0069CA80;
	bool field_0x0a_0069CA80;
	std::vector<std::set<uint32_t> > sets;  // +0x0c
	bool field_0x18_0069CA80;
	int field_0x1c_0069CA80;
	int field_0x20[3];
	__int64 field_0x30_0069CA80, field_0x38_0069CA80;
	sBuildingRecord_0069CA80() : purpose(0), developerType(0), field_0x08_0069CA80(0), field_0x0a_0069CA80(false), field_0x18_0069CA80(false), field_0x1c_0069CA80(0), field_0x30_0069CA80(0), field_0x38_0069CA80(0)
	{
		field_0x20[2] = 0;
		field_0x20[1] = 0;
		field_0x20[0] = 0;
	}
	sBuildingRecord_0069CA80(const sBuildingRecord_0069CA80 &other);   // 0x4D1230
};
typedef std::hash_map<uint32_t, sBuildingRecord_0069CA80> BuildingRecordMap_0069CA80;
extern BuildingRecordMap_0069CA80 gBuildingRecords_0069CA80;   // 0xB48584
typedef std::vector<std::vector<uint8_t> > ByteGrid_0069CA80;
struct cISC4ZoneManager_0069CA80
{
	virtual void vfn_0x00_0069CA80(); virtual void vfn_0x04_0069CA80(); virtual void vfn_0x08_0069CA80(); virtual void vfn_0x0c_0069CA80(); virtual void vfn_0x10_0069CA80(); virtual void vfn_0x14_0069CA80(); virtual void vfn_0x18_0069CA80(); virtual void vfn_0x1c_0069CA80(); virtual void vfn_0x20_0069CA80(); virtual void vfn_0x24_0069CA80(); virtual void vfn_0x28_0069CA80(); virtual void vfn_0x2c_0069CA80(); virtual void vfn_0x30_0069CA80(); virtual void vfn_0x34_0069CA80(); virtual void vfn_0x38_0069CA80(); virtual void vfn_0x3c_0069CA80(); virtual void vfn_0x40_0069CA80(); virtual void vfn_0x44_0069CA80(); virtual void vfn_0x48_0069CA80(); virtual void vfn_0x4c_0069CA80(); virtual void vfn_0x50_0069CA80(); virtual void vfn_0x54_0069CA80(); virtual void vfn_0x58_0069CA80(); virtual void vfn_0x5c_0069CA80();
	virtual ByteGrid_0069CA80 *GetGrid();                // +0x60
};
struct cISC4EffectIndicator_0069CA80 : cIGZUnknown
{
	virtual void SetPosition(float x, float z);             // +0x0c
	virtual void vfn_0x10_0069CA80(); virtual void vfn_0x14_0069CA80(); virtual void vfn_0x18_0069CA80();
	virtual void SetOccupant(cISC4BuildingOccupant_0069CA80 *occupant);   // +0x1c
	virtual void vfn_0x20_0069CA80(); virtual void vfn_0x24_0069CA80();
	virtual void SetValue(uint32_t value);                  // +0x28
};
struct cIGZCOM
{
	virtual void vfn_0x00_0069CA80(); virtual void vfn_0x04_0069CA80(); virtual void vfn_0x08_0069CA80();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out);   // +0x0c
};
cIGZCOM *RZGetGZCOM_0069CA80();   // 0x90DDF1
struct cISC4View3D_0069CA80
{
	virtual void vfn_0x00_0069CA80(); virtual void vfn_0x04_0069CA80(); virtual void vfn_0x08_0069CA80(); virtual void vfn_0x0c_0069CA80(); virtual void vfn_0x10_0069CA80(); virtual void vfn_0x14_0069CA80(); virtual void vfn_0x18_0069CA80(); virtual void vfn_0x1c_0069CA80(); virtual void vfn_0x20_0069CA80(); virtual void vfn_0x24_0069CA80(); virtual void vfn_0x28_0069CA80(); virtual void vfn_0x2c_0069CA80(); virtual void vfn_0x30_0069CA80(); virtual void vfn_0x34_0069CA80(); virtual void vfn_0x38_0069CA80(); virtual void vfn_0x3c_0069CA80(); virtual void vfn_0x40_0069CA80(); virtual void vfn_0x44_0069CA80();
	virtual void SendCommand(uint32_t id, int value);   // +0x48
};
struct cISC4WindowManager_0069CA80
{
	virtual void vfn_0x00_0069CA80(); virtual void vfn_0x04_0069CA80(); virtual void vfn_0x08_0069CA80(); virtual void vfn_0x0c_0069CA80(); virtual void vfn_0x10_0069CA80(); virtual void vfn_0x14_0069CA80(); virtual void vfn_0x18_0069CA80();
	virtual cISC4View3D_0069CA80 *GetView(int id);       // +0x1c
};
struct cISC4City_0069CA80
{
	virtual void vfn_0x00_0069CA80(); virtual void vfn_0x04_0069CA80(); virtual void vfn_0x08_0069CA80(); virtual void vfn_0x0c_0069CA80(); virtual void vfn_0x10_0069CA80(); virtual void vfn_0x14_0069CA80(); virtual void vfn_0x18_0069CA80(); virtual void vfn_0x1c_0069CA80(); virtual void vfn_0x20_0069CA80(); virtual void vfn_0x24_0069CA80(); virtual void vfn_0x28_0069CA80(); virtual void vfn_0x2c_0069CA80(); virtual void vfn_0x30_0069CA80(); virtual void vfn_0x34_0069CA80(); virtual void vfn_0x38_0069CA80(); virtual void vfn_0x3c_0069CA80(); virtual void vfn_0x40_0069CA80(); virtual void vfn_0x44_0069CA80(); virtual void vfn_0x48_0069CA80(); virtual void vfn_0x4c_0069CA80(); virtual void vfn_0x50_0069CA80(); virtual void vfn_0x54_0069CA80(); virtual void vfn_0x58_0069CA80(); virtual void vfn_0x5c_0069CA80(); virtual void vfn_0x60_0069CA80(); virtual void vfn_0x64_0069CA80(); virtual void vfn_0x68_0069CA80(); virtual void vfn_0x6c_0069CA80(); virtual void vfn_0x70_0069CA80(); virtual void vfn_0x74_0069CA80(); virtual void vfn_0x78_0069CA80(); virtual void vfn_0x7c_0069CA80(); virtual void vfn_0x80_0069CA80(); virtual void vfn_0x84_0069CA80(); virtual void vfn_0x88_0069CA80(); virtual void vfn_0x8c_0069CA80(); virtual void vfn_0x90_0069CA80(); virtual void vfn_0x94_0069CA80(); virtual void vfn_0x98_0069CA80(); virtual void vfn_0x9c_0069CA80(); virtual void vfn_0xa0_0069CA80(); virtual void vfn_0xa4_0069CA80(); virtual void vfn_0xa8_0069CA80(); virtual void vfn_0xac_0069CA80(); virtual void vfn_0xb0_0069CA80(); virtual void vfn_0xb4_0069CA80(); virtual void vfn_0xb8_0069CA80(); virtual void vfn_0xbc_0069CA80(); virtual void vfn_0xc0_0069CA80(); virtual void vfn_0xc4_0069CA80(); virtual void vfn_0xc8_0069CA80(); virtual void vfn_0xcc_0069CA80(); virtual void vfn_0xd0_0069CA80(); virtual void vfn_0xd4_0069CA80(); virtual void vfn_0xd8_0069CA80(); virtual void vfn_0xdc_0069CA80(); virtual void vfn_0xe0_0069CA80(); virtual void vfn_0xe4_0069CA80(); virtual void vfn_0xe8_0069CA80(); virtual void vfn_0xec_0069CA80(); virtual void vfn_0xf0_0069CA80(); virtual void vfn_0xf4_0069CA80(); virtual void vfn_0xf8_0069CA80(); virtual void vfn_0xfc_0069CA80(); virtual void vfn_0x100_0069CA80(); virtual void vfn_0x104_0069CA80(); virtual void vfn_0x108_0069CA80(); virtual void vfn_0x10c_0069CA80(); virtual void vfn_0x110_0069CA80(); virtual void vfn_0x114_0069CA80(); virtual void vfn_0x118_0069CA80(); virtual void vfn_0x11c_0069CA80(); virtual void vfn_0x120_0069CA80(); virtual void vfn_0x124_0069CA80(); virtual void vfn_0x128_0069CA80(); virtual void vfn_0x12c_0069CA80(); virtual void vfn_0x130_0069CA80(); virtual void vfn_0x134_0069CA80(); virtual void vfn_0x138_0069CA80(); virtual void vfn_0x13c_0069CA80(); virtual void vfn_0x140_0069CA80();
	virtual cISC4WindowManager_0069CA80 *GetAdvisorSystem();   // +0x144
	virtual void vfn_0x148_0069CA80(); virtual void vfn_0x14c_0069CA80(); virtual void vfn_0x150_0069CA80(); virtual void vfn_0x154_0069CA80(); virtual void vfn_0x158_0069CA80(); virtual void vfn_0x15c_0069CA80(); virtual void vfn_0x160_0069CA80(); virtual void vfn_0x164_0069CA80(); virtual void vfn_0x168_0069CA80();
	virtual float CellWidthX();               // +0x16c
	virtual float CellWidthZ();               // +0x170
};
extern cISC4City_0069CA80 *gCity_0069CA80;   // 0xB43CEC
int GetDeveloperTypeFor_0069CA80(int purpose, int wealth);   // 0x695790

struct cSC4BuildingDevelopmentSimulator_0069CA80
{
	char pad_0x00[0x48];
	cISC4ZoneManager_0069CA80 *zoneManager;                      // +0x48
	char pad_0x4c[4];
	std::map<DeveloperType_0069CA80, uint8_t> highestStages;     // +0x50
	void DoBuildingChanged(cISC4BuildingOccupant_0069CA80 *occupant, DeveloperType_0069CA80 type, bool added);
};
#pragma code_seg(".text$0069CA80")
void cSC4BuildingDevelopmentSimulator_0069CA80::DoBuildingChanged(cISC4BuildingOccupant_0069CA80 *occupant, DeveloperType_0069CA80 type, bool added)
{
	sBuildingRecord_0069CA80 &record = gBuildingRecords_0069CA80[occupant->GetBuildingType(0)];
	sCellRect_0069CA80 rect;
	occupant->GetCellRect(&rect);
	uint8_t cellValue;
	if (added)
		cellValue = (uint8_t)(record.purpose * 4 + type + 1);
	else
		cellValue = 0;
	ByteGrid_0069CA80 &grid = *zoneManager->GetGrid();
	for (int x = rect.left; x <= rect.right; ++x)
	{
		for (int z = rect.top; z <= rect.bottom; ++z)
			grid[x][z] = cellValue;
	}
	if (added && record.purpose != 0 && record.developerType == type)
	{
		cISC4Building_0069CA80 *building = occupant->GetBuilding();
		cISC4Lot_0069CA80 *lot = occupant->GetLot();
		if (building && lot)
		{
			type = (DeveloperType_0069CA80)GetDeveloperTypeFor_0069CA80(record.purpose, record.developerType);
			uint8_t stage = building->GetStage();
			if (stage > highestStages[type])
			{
				highestStages[type] = stage;
				sPosition_0069CA80 position;
				lot->AsPropertyHolder()->GetPosition(&position);
				cISC4View3D_0069CA80 *view = gCity_0069CA80->GetAdvisorSystem()->GetView(0x17);
				cISC4City_0069CA80 *city = gCity_0069CA80;
				cRZAutoRefCount<cISC4EffectIndicator_0069CA80> indicator;
				RZGetGZCOM_0069CA80()->GetClassObject(0x6a26d049, 0x6a26d050, indicator.AsPPVoid());
				indicator->SetPosition(position.x / city->CellWidthX(), position.z / city->CellWidthZ());
				indicator->SetOccupant(occupant);
				indicator->SetValue(((uint32_t)stage << 24) | type);
				view->SendCommand(0x4a64a9cc, 0);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

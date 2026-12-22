#include <stddef.h>
#include <map>
#include <set>
#include <vector>
#include <hash_map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4BuildingDevelopmentSimulator { enum DeveloperType { kDeveloperNone }; };
typedef cISC4BuildingDevelopmentSimulator::DeveloperType DeveloperType;

struct sCellRect { int left, top, right, bottom; };
struct sPosition { float x, y, z; };
struct cISC4Building
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual uint8_t GetStage();                 // +0x2c
};
struct cISC4OccupantPosition
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(sPosition *out);   // +0x20
};
struct cISC4Lot
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISC4OccupantPosition *GetOccupant();   // +0x0c
};
struct cISC4BuildingOccupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISC4Building *GetBuilding();           // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetCellRect(sCellRect *out);       // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual uint32_t GetBuildingType(int index);    // +0xb8
	virtual void vfn_0xbc();
	virtual cISC4Lot *GetLot();                     // +0xc0
};
// Map value of 0xB48584; copied by 0x4D1230.
struct sBuildingRecord
{
	int purpose;                            // +0x00
	int developerType;                      // +0x04
	short field_0x08;
	bool field_0x0a;
	std::vector<std::set<uint32_t> > sets;  // +0x0c
	bool field_0x18;
	int field_0x1c;
	int field_0x20[3];
	__int64 field_0x30, field_0x38;
	sBuildingRecord() : purpose(0), developerType(0), field_0x08(0), field_0x0a(false), field_0x18(false), field_0x1c(0), field_0x30(0), field_0x38(0)
	{
		field_0x20[2] = 0;
		field_0x20[1] = 0;
		field_0x20[0] = 0;
	}
	sBuildingRecord(const sBuildingRecord &other);   // 0x4D1230
};
typedef std::hash_map<uint32_t, sBuildingRecord> BuildingRecordMap;
extern BuildingRecordMap gBuildingRecords;   // 0xB48584
typedef std::vector<std::vector<uint8_t> > ByteGrid;
struct cISC4ZoneManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual ByteGrid *GetGrid();                // +0x60
};
struct cISC4EffectIndicator : cIGZUnknown
{
	virtual void SetPosition(float x, float z);             // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetOccupant(cISC4BuildingOccupant *occupant);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetValue(uint32_t value);                  // +0x28
};
struct cIGZCOM
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out);   // +0x0c
};
cIGZCOM *RZGetGZCOM();   // 0x90DDF1
struct cISC4View3D
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void SendCommand(uint32_t id, int value);   // +0x48
};
struct cISC4WindowManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISC4View3D *GetView(int id);       // +0x1c
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual cISC4WindowManager *GetWindowManager();   // +0x144
	virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual float GetCellSizeX();               // +0x16c
	virtual float GetCellSizeZ();               // +0x170
};
extern cISC4City *gCity;   // 0xB43CEC
int GetDeveloperTypeFor(int purpose, int wealth);   // 0x695790

struct cSC4BuildingDevelopmentSimulator
{
	char pad_0x00[0x48];
	cISC4ZoneManager *zoneManager;                      // +0x48
	char pad_0x4c[4];
	std::map<DeveloperType, uint8_t> highestStages;     // +0x50
	void DoBuildingChanged(cISC4BuildingOccupant *occupant, DeveloperType type, bool added);
};
#pragma code_seg(".text$0069CA80")
void cSC4BuildingDevelopmentSimulator::DoBuildingChanged(cISC4BuildingOccupant *occupant, DeveloperType type, bool added)
{
	sBuildingRecord &record = gBuildingRecords[occupant->GetBuildingType(0)];
	sCellRect rect;
	occupant->GetCellRect(&rect);
	uint8_t cellValue;
	if (added)
		cellValue = (uint8_t)(record.purpose * 4 + type + 1);
	else
		cellValue = 0;
	ByteGrid &grid = *zoneManager->GetGrid();
	for (int x = rect.left; x <= rect.right; ++x)
	{
		for (int z = rect.top; z <= rect.bottom; ++z)
			grid[x][z] = cellValue;
	}
	if (added && record.purpose != 0 && record.developerType == type)
	{
		cISC4Building *building = occupant->GetBuilding();
		cISC4Lot *lot = occupant->GetLot();
		if (building && lot)
		{
			type = (DeveloperType)GetDeveloperTypeFor(record.purpose, record.developerType);
			uint8_t stage = building->GetStage();
			if (stage > highestStages[type])
			{
				highestStages[type] = stage;
				sPosition position;
				lot->GetOccupant()->GetPosition(&position);
				cISC4View3D *view = gCity->GetWindowManager()->GetView(0x17);
				cISC4City *city = gCity;
				cRZAutoRefCount<cISC4EffectIndicator> indicator;
				RZGetGZCOM()->GetClassObject(0x6a26d049, 0x6a26d050, indicator.AsPPVoid());
				indicator->SetPosition(position.x / city->GetCellSizeX(), position.z / city->GetCellSizeZ());
				indicator->SetOccupant(occupant);
				indicator->SetValue(((uint32_t)stage << 24) | type);
				view->SendCommand(0x4a64a9cc, 0);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

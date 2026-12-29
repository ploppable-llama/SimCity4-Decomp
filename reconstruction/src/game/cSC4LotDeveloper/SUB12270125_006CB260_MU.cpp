#include <vector>
#include <list>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;

struct cISC4Lot_006CB260;
typedef std::list<cRZAutoRefCount<cISC4Lot_006CB260> > LotList_006CB260;

struct cSC4LotUnit_006CB260                                    // lots developed together
{
	cSC4LotUnit_006CB260();                                    // 0x6C0800
	virtual void vfn_0x00_006CB260(); virtual void vfn_0x04_006CB260(); virtual void vfn_0x08_006CB260();
	virtual void AddLot(cISC4Lot_006CB260 *lot);               // +0x0c
	virtual void vfn_0x10_006CB260();
	virtual LotList_006CB260 *GetLots();         // +0x14
	char data[0x1c];
};
struct cISC4Lot_006CB260
{
	virtual void vfn_0x00_006CB260();
	virtual void AddRef();
	virtual void Release();
	virtual void vfn_0x0c_006CB260(); virtual void vfn_0x10_006CB260(); virtual void vfn_0x14_006CB260(); virtual void vfn_0x18_006CB260(); virtual void vfn_0x1c_006CB260();
	virtual void vfn_0x20_006CB260(); virtual void vfn_0x24_006CB260(); virtual void vfn_0x28_006CB260(); virtual void vfn_0x2c_006CB260(); virtual void vfn_0x30_006CB260();
	virtual void vfn_0x34_006CB260(); virtual void vfn_0x38_006CB260(); virtual void vfn_0x3c_006CB260(); virtual void vfn_0x40_006CB260(); virtual void vfn_0x44_006CB260();
	virtual void vfn_0x48_006CB260(); virtual void vfn_0x4c_006CB260(); virtual void vfn_0x50_006CB260();
	virtual void GetLocation(int *x, int *z);         // +0x54
	virtual void vfn_0x58_006CB260(); virtual void vfn_0x5c_006CB260(); virtual void vfn_0x60_006CB260();
	virtual cSC4LotUnit_006CB260 *GetUnit();                   // +0x64
	virtual void vfn_0x68_006CB260(); virtual void vfn_0x6c_006CB260();
	virtual bool vfn_0x70();
	virtual void vfn_0x74_006CB260(); virtual void vfn_0x78_006CB260(); virtual void vfn_0x7c_006CB260(); virtual void vfn_0x80_006CB260();
	virtual int vfn_0x84();
	virtual void vfn_0x88_006CB260(); virtual void vfn_0x8c_006CB260(); virtual void vfn_0x90_006CB260(); virtual void vfn_0x94_006CB260(); virtual void vfn_0x98_006CB260();
	virtual void vfn_0x9c_006CB260(); virtual void vfn_0xa0_006CB260(); virtual void vfn_0xa4_006CB260(); virtual void vfn_0xa8_006CB260(); virtual void vfn_0xac_006CB260();
	virtual void vfn_0xb0_006CB260(); virtual void vfn_0xb4_006CB260();
	virtual uint32_t GetBuildingType(int index);      // +0xb8
	virtual void vfn_0xbc_006CB260();
	virtual int vfn_0xc0();
	virtual void vfn_0xc4_006CB260(); virtual void vfn_0xc8_006CB260(); virtual void vfn_0xcc_006CB260(); virtual void vfn_0xd0_006CB260(); virtual void vfn_0xd4_006CB260();
	virtual void vfn_0xd8_006CB260(); virtual void vfn_0xdc_006CB260(); virtual void vfn_0xe0_006CB260(); virtual void vfn_0xe4_006CB260(); virtual void vfn_0xe8_006CB260();
	virtual cISC4Lot_006CB260 *vfn_0xec();
	virtual void vfn_0xf0(cISC4Lot_006CB260 *first);
};
struct tBuildingInfo_006CB260 { int purpose; };
struct cISC4BuildingManager_006CB260
{
	virtual void vfn_0x00_006CB260(); virtual void vfn_0x04_006CB260(); virtual void vfn_0x08_006CB260(); virtual void vfn_0x0c_006CB260(); virtual void vfn_0x10_006CB260();
	virtual void vfn_0x14_006CB260(); virtual void vfn_0x18_006CB260(); virtual void vfn_0x1c_006CB260(); virtual void vfn_0x20_006CB260(); virtual void vfn_0x24_006CB260();
	virtual void vfn_0x28_006CB260(); virtual void vfn_0x2c_006CB260(); virtual void vfn_0x30_006CB260(); virtual void vfn_0x34_006CB260(); virtual void vfn_0x38_006CB260();
	virtual void vfn_0x3c_006CB260(); virtual void vfn_0x40_006CB260(); virtual void vfn_0x44_006CB260(); virtual void vfn_0x48_006CB260(); virtual void vfn_0x4c_006CB260();
	virtual void vfn_0x50_006CB260(); virtual void vfn_0x54_006CB260(); virtual void vfn_0x58_006CB260(); virtual void vfn_0x5c_006CB260(); virtual void vfn_0x60_006CB260();
	virtual void vfn_0x64_006CB260(); virtual void vfn_0x68_006CB260(); virtual void vfn_0x6c_006CB260(); virtual void vfn_0x70(); virtual void vfn_0x74_006CB260();
	virtual void vfn_0x78_006CB260(); virtual void vfn_0x7c_006CB260(); virtual void vfn_0x80_006CB260(); virtual void vfn_0x84(); virtual void vfn_0x88_006CB260();
	virtual void vfn_0x8c_006CB260(); virtual void vfn_0x90_006CB260(); virtual void vfn_0x94_006CB260(); virtual void vfn_0x98_006CB260();
	virtual const tBuildingInfo_006CB260 *GetBuildingInfo(uint32_t buildingType);   // +0x9c
};
struct cISC4LotManager_006CB260
{
	virtual void vfn_0x00_006CB260(); virtual void vfn_0x04_006CB260(); virtual void vfn_0x08_006CB260(); virtual void vfn_0x0c_006CB260(); virtual void vfn_0x10_006CB260();
	virtual void vfn_0x14_006CB260(); virtual void vfn_0x18_006CB260(); virtual void vfn_0x1c_006CB260(); virtual void vfn_0x20_006CB260();
	virtual void GetLotsSurroundingLot(cISC4Lot_006CB260 *lot, LotList_006CB260 *out, int side);   // +0x24
};
struct cRZRandom_006CB260 { uint32_t Uniform(uint32_t range); };   // 0x9136B1
extern cRZRandom_006CB260 gRandom_006CB260;                             // 0xB49AF0

struct cSC4LotDeveloper_006CB260
{
	char pad_0x00[0x18];
	cISC4BuildingManager_006CB260 *buildingManager;            // +0x18
	char pad_0x1c[8];
	cISC4LotManager_006CB260 *lotManager;                      // +0x24
	char pad_0x28[0x5e - 0x28];
	bool field_0x5e;
	void PickUnitToJoin(cISC4Lot_006CB260 *lot);
};

#pragma code_seg(".text$006CB260")
void cSC4LotDeveloper_006CB260::PickUnitToJoin(cISC4Lot_006CB260 *lot)
{
	int x, z;
	lot->GetLocation(&x, &z);
	if (lot->GetUnit())
		return;
	uint32_t buildingType = lot->GetBuildingType(1);
	if (!buildingType)
		return;
	const tBuildingInfo_006CB260 *info = buildingManager->GetBuildingInfo(buildingType);
	if (info->purpose < 5 || info->purpose > 8)
		return;

	LotList_006CB260 neighbours;
	lotManager->GetLotsSurroundingLot(lot, &neighbours, 1);
	lotManager->GetLotsSurroundingLot(lot, &neighbours, 2);
	lotManager->GetLotsSurroundingLot(lot, &neighbours, 4);
	lotManager->GetLotsSurroundingLot(lot, &neighbours, 8);

	std::vector<cRZAutoRefCount<cISC4Lot_006CB260> > candidates;
	for (LotList_006CB260::iterator it = neighbours.begin(); it != neighbours.end(); ++it)
	{
		cISC4Lot_006CB260 *other = *it;
		uint32_t otherType = other->GetBuildingType(1);
		if (otherType && (other->vfn_0x84() > 1 || other->GetUnit())
			&& buildingManager->GetBuildingInfo(otherType)->purpose == info->purpose)
		{
			if (info->purpose == 5)
			{
				if (other->vfn_0xc0())
				{
					cRZAutoRefCount<cISC4Lot_006CB260> reference(other);
					candidates.push_back(reference);
				}
			}
			else
			{
				bool joinable = other->vfn_0x70();
				if (!joinable)
				{
					cISC4Lot_006CB260 *joined = other->vfn_0xec();
					joinable = joined && joined->vfn_0x70();
				}
				if (joinable)
				{
					cRZAutoRefCount<cISC4Lot_006CB260> reference(other);
					candidates.push_back(reference);
				}
			}
		}
	}

	int count = candidates.size();
	if (count > 0)
	{
		cISC4Lot_006CB260 *picked = candidates[gRandom_006CB260.Uniform(count)];
		cSC4LotUnit_006CB260 *unit = picked->GetUnit();
		if (!unit)
		{
			unit = new cSC4LotUnit_006CB260;
			unit->AddLot(picked);
		}
		unit->AddLot(lot);
		if (info->purpose == 5)
			lot->vfn_0xf0(unit->GetLots()->front());
		else
			field_0x5e = true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

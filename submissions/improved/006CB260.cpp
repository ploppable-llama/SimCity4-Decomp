//@@block 006CB260
#include <vector>
#include <list>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;

struct cISC4Lot;
typedef std::list<cRZAutoRefCount<cISC4Lot> > LotList;

struct cSC4LotUnit                                    // lots developed together
{
	cSC4LotUnit();                                    // 0x6C0800
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void AddLot(cISC4Lot *lot);               // +0x0c
	virtual void vfn_0x10();
	virtual LotList *GetLots();         // +0x14
	char data[0x1c];
};
struct cISC4Lot
{
	virtual void vfn_0x00();
	virtual void AddRef();
	virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetPosition(int *x, int *z);         // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual cSC4LotUnit *GetUnit();                   // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual bool vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual int vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual uint32_t GetBuildingType(int index);      // +0xb8
	virtual void vfn_0xbc();
	virtual int vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual cISC4Lot *vfn_0xec();
	virtual void vfn_0xf0(cISC4Lot *first);
};
struct tBuildingInfo { int purpose; };
struct cISC4BuildingManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual const tBuildingInfo *GetBuildingInfo(uint32_t buildingType);   // +0x9c
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void GetNeighbours(cISC4Lot *lot, LotList *out, int side);   // +0x24
};
struct cRZRandom { uint32_t Uniform(uint32_t range); };   // 0x9136B1
extern cRZRandom gRandom;                             // 0xB49AF0

struct cSC4LotDeveloper
{
	char pad_0x00[0x18];
	cISC4BuildingManager *buildingManager;            // +0x18
	char pad_0x1c[8];
	cISC4LotManager *lotManager;                      // +0x24
	char pad_0x28[0x5e - 0x28];
	bool b0x5e;
	void PickUnitToJoin(cISC4Lot *lot);
};

#pragma code_seg(".text$006CB260")
void cSC4LotDeveloper::PickUnitToJoin(cISC4Lot *lot)
{
	int x, z;
	lot->GetPosition(&x, &z);
	if (lot->GetUnit())
		return;
	uint32_t buildingType = lot->GetBuildingType(1);
	if (!buildingType)
		return;
	const tBuildingInfo *info = buildingManager->GetBuildingInfo(buildingType);
	if (info->purpose < 5 || info->purpose > 8)
		return;

	LotList neighbours;
	lotManager->GetNeighbours(lot, &neighbours, 1);
	lotManager->GetNeighbours(lot, &neighbours, 2);
	lotManager->GetNeighbours(lot, &neighbours, 4);
	lotManager->GetNeighbours(lot, &neighbours, 8);

	std::vector<cRZAutoRefCount<cISC4Lot> > candidates;
	for (LotList::iterator it = neighbours.begin(); it != neighbours.end(); ++it)
	{
		cISC4Lot *other = *it;
		uint32_t otherType = other->GetBuildingType(1);
		if (otherType && (other->vfn_0x84() > 1 || other->GetUnit())
			&& buildingManager->GetBuildingInfo(otherType)->purpose == info->purpose)
		{
			if (info->purpose == 5)
			{
				if (other->vfn_0xc0())
				{
					cRZAutoRefCount<cISC4Lot> reference(other);
					candidates.push_back(reference);
				}
			}
			else
			{
				cISC4Lot *joined;
				if (other->vfn_0x70() || ((joined = other->vfn_0xec()) != 0 && joined->vfn_0x70()))
				{
					cRZAutoRefCount<cISC4Lot> reference(other);
					candidates.push_back(reference);
				}
			}
		}
	}

	int count = candidates.size();
	if (count > 0)
	{
		cISC4Lot *picked = candidates[gRandom.Uniform(count)];
		cSC4LotUnit *unit = picked->GetUnit();
		if (!unit)
		{
			unit = new cSC4LotUnit;
			unit->AddLot(picked);
		}
		unit->AddLot(lot);
		if (info->purpose == 5)
			lot->vfn_0xf0(unit->GetLots()->front());
		else
			b0x5e = true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006CB260

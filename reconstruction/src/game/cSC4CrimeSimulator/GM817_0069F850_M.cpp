#include "cISC4BuildingOccupant.h"
#include "cISC4Lot.h"
#include "cISC4ZoneManager.h"
#include "cSC4CrimeSimulator.h"

extern cISC4ZoneManager *gZoneManager_00B43D14;

#pragma code_seg(".text$0069F850")
bool cSC4CrimeSimulator::GetLotBits(cISC4Lot *lot, uint32_t &zoneMask, uint32_t &wealthMask, uint32_t &purposeMask, uint32_t &conditionMask)
{
	zoneMask = 0x80000000;
	wealthMask = 0x80000000;
	purposeMask = 0x80000000;
	conditionMask = 0x80000000;
	int32_t cellX, cellZ;
	lot->GetLocation(cellX, cellZ);
	switch (gZoneManager_00B43D14->GetZoneType(cellX, cellZ))
	{
	case 1:
	case 2:
	case 3:
		zoneMask = 1;
		break;
	case 4:
	case 5:
	case 6:
		zoneMask = 2;
		break;
	case 7:
	case 8:
	case 9:
		zoneMask = 4;
		break;
	}
	switch (lot->GetCondition())
	{
	case 0:
	case 1:
		conditionMask = 1;
		break;
	case 2:
	case 3:
	case 5:
	case 6:
		conditionMask = 2;
		break;
	case 4:
		conditionMask = 4;
		break;
	}
	cISC4BuildingOccupant *building = lot->GetBuilding();
	if (building)
	{
		const int32_t *profile = reinterpret_cast<const int32_t *>(&building->GetBuildingProfile());   // purpose and wealth
		wealthMask = 1 << (profile[1] - 1);
		if (profile[0] == 0)
		{
			purposeMask = 0x100;
			return true;
		}
		purposeMask = 1 << (profile[0] - 1);
		return true;
	}
	purposeMask = 0x100;
	return true;
}
#pragma code_seg()

#include "cISC4SimGrid.h"
#include "cSC4CrimeSimulator.h"

#pragma code_seg(".text$0069F430")
bool cSC4CrimeSimulator::GetCrimeHotspot(uint8_t *crime, int32_t *cellX, int32_t *cellZ) const
{
	if (hotspotCrime > 0)
	{
		if (crime)
			*crime = (uint8_t)hotspotCrime;
		if (cellX)
			*cellX = crimeGrid->GetTractSize() * hotspotX;
		if (cellZ)
			*cellZ = crimeGrid->GetTractSize() * hotspotZ;
		return true;
	}
	return false;
}
#pragma code_seg()

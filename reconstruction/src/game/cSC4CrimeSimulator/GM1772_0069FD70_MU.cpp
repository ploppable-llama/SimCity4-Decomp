#include "cISC4SimGrid.h"
#include "cISC4ZoneManager.h"
#include "cSC4CrimeSimulator.h"

extern cISC4ZoneManager *gZoneManager_00B43D14;

#pragma code_seg(".text$0069FD70")
void cSC4CrimeSimulator::ComputeAverageCrime()
{
	cISC4ZoneManager *zoneManager = gZoneManager_00B43D14;
	std::vector<std::vector<uint8_t> > &grid = crimeGrid->GetGridData();
	int32_t countX = crimeGrid->GetTractCountX();
	int32_t countZ = crimeGrid->GetTractCountZ();
	int32_t size = crimeGrid->GetTractSize();
	int64_t sum = 0;
	int64_t count = 0;
	int32_t cellX = 0;
	for (int32_t x = 0; x < countX; x++)
	{
		std::vector<uint8_t> &column = grid[x];
		int32_t cellZ = 0;
		for (int32_t z = 0; z < countZ; z++)
		{
			if (zoneManager->GetZoneType(cellX, cellZ))
			{
				sum += column[z];
				count++;
			}
			cellZ += size;
		}
		cellX += size;
	}
	averageCrime = (float)sum / (float)count;
}
#pragma code_seg()

#include "cISC4SimGrid.h"
#include "cSC4CrimeSimulator.h"

#pragma code_seg(".text$0069FC40")
void cSC4CrimeSimulator::DecayCrimeGrid()
{
	std::vector<std::vector<uint8_t> > &grid = crimeGrid->GetGridData();
	int32_t countX = crimeGrid->GetTractCountX();
	int32_t countZ = crimeGrid->GetTractCountZ();
	for (int32_t x = 0; x < countX; x++)
	{
		for (int32_t z = 0; z < countZ; z++)
		{
			uint8_t crime = grid[x][z];
			if (crime)
				grid[x][z] = (uint8_t)(int32_t)(crime * decayFactor);
		}
	}
	hotspotCrime = grid[hotspotX][hotspotZ];
}
#pragma code_seg()

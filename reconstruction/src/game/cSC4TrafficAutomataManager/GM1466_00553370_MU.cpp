#include "cSC4TrafficAutomataManager.h"
#include "cISC4CrimeSimulator.h"
#include "SC4Point.h"

extern cISC4CrimeSimulator *gpCrimeSimulator;
extern const SC4Point<int32_t> DAT_00a9bd08[];   // 1 to 8: the steps to the cells around (from 0x00A9BD10)

#pragma code_seg(".text$00553370")
// Puts automata on the network for the crimes in the visible part of the city. False when the time was not enough for all.
bool cSC4TrafficAutomataManager::PopulateCrimeLayer(float multiplier)
{
	bool timedOut = false;
	float elapsed = 0.0f;
	cRZTimer timer(4);
	cISC4CrimeSimulator *simulator = gpCrimeSimulator;
	if (simulator)
	{
		const SC4Rect<int32_t> &visible = trafficNetwork->GetVisibleCellRect();
		std::vector<cISC4CrimeSimulator::tCrimeIncident> crimes;
		if (simulator->GetCrimeIncidentArray(crimes))
		{
			timer.Start();
			uint32_t count = crimes.size();
			for (uint32_t i = 0; i < count; ++i)
			{
				const cISC4CrimeSimulator::tCrimeIncident &crime = crimes[i];
				if (!crime.visualsCreated && crime.x >= visible.left && crime.z >= visible.top && crime.x <= visible.right && crime.z <= visible.bottom)
				{
					cISC4TrafficNetworkMap::TileInfo *tile = trafficNetwork->SafeGetTileInfoAtCell(crime.x, crime.z);
					uint8_t side = 0;
					do
					{
						if (tile)
							break;
						tile = trafficNetwork->SafeGetTileInfoAtCell(DAT_00a9bd08[side + 1].x + crime.x, DAT_00a9bd08[side + 1].y + crime.z);
						++side;
					}
					while (side < 8);
					if (tile)
					{
						uint32_t crimesHere = 0;
						for (std::vector<cISC4CrimeSimulator::tCrimeIncident>::iterator it = crimes.begin(); it != crimes.end(); ++it)
						{
							if (it->x == crime.x && it->z == crime.z)
								++crimesHere;
						}
						if (PopulateNetworkOccupantForCrimeLayer(tile->occupant, tile, multiplier, crimesHere, crime.crimeType))
							simulator->SetVisualsCreated(i, true);
					}
				}
				timer.GetElapsedTime(&elapsed);
				if (elapsed >= 5.0f)
				{
					timedOut = true;
					break;
				}
			}
		}
	}
	return !timedOut;
}
#pragma code_seg()

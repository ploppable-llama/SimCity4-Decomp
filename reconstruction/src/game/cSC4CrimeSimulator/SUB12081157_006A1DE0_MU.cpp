#include "cISC4Lot.h"
#include "cISC4LotManager.h"
#include "cISC4PoliceSimulator.h"
#include "cISC4SimGrid.h"
#include "cRZRandom.h"
#include "cSC4CrimeSimulator.h"
#include "SC4Rect.h"

extern cRZRandomSuper gCrimeRandom_00B48630;
extern cISC4LotManager *gLotManager_00B43D08;

#pragma code_seg(".text$006A1DE0")
int32_t cSC4CrimeSimulator::AddCrimes(int32_t count)
{
	std::vector<std::vector<uint8_t> > &grid = crimeGrid->GetGridData();
	int32_t added = 0;
	for (int32_t i = 0; i < count; i++)
	{
		cISC4Lot *lot = gLotManager_00B43D08->GetRandomLot();
		if (!lot)
			continue;
		int32_t shift = crimeGrid->GetTractShift();
		SC4Rect<int32_t> rect;
		lot->GetBoundingRect(rect);
		int32_t protection = (uint8_t)policeSimulator->GetPolicePowerGrid()->GetAverageValueInCellRect(rect.left, rect.top, rect.right - rect.left + 1, rect.bottom - rect.top + 1);
		protection -= occupantEffectGrid->GetAverageValueInCellRect(rect.left, rect.top, rect.right - rect.left + 1, rect.bottom - rect.top + 1);
		float chance = protectionCurve.GetOutputValue((float)protection);
		if (!(gCrimeRandom_00B48630.RandomDoubleUniform() < chance))
		{
			uint8_t effect = AddCrimeEvent(lot);
			if (effect)
			{
				rect.left >>= shift;
				rect.top >>= shift;
				rect.right >>= shift;
				rect.bottom >>= shift;
				for (int32_t x = rect.left; x <= rect.right; x++)
				{
					for (int32_t z = rect.top; z <= rect.bottom; z++)
					{
						int32_t sum = grid[x][z] + effect;
						uint8_t crime;
						if (sum > 0xff)
							crime = 0xff;
						else
							crime = sum < 0 ? 0 : sum;
						grid[x][z] = crime;
						if ((int32_t)crime > hotspotCrime)
						{
							hotspotCrime = crime;
							hotspotX = x;
							hotspotZ = z;
						}
					}
				}
				added++;
			}
		}
	}
	return added;
}
#pragma code_seg()

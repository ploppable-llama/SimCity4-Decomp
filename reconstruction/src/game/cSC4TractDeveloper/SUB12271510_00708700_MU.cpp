#include "cISC4City.h"
#include "cSC4TractDeveloper.h"
#include "cSC4TractDeveloper_IsLotSuitable.h"

#pragma code_seg(".text$00708700")
// Tests whether the lots under a candidate may be merged into one.
bool cSC4TractDeveloper::IsAggregationLegal(CandidateLot *candidate)
{
	int32_t zoneType = 0;
	bool facesStreet = false;
	GetBoundingRect(candidate);
	if (candidate->bounds.left >= 0 && candidate->bounds.top >= 0 && candidate->bounds.right < mCity->CellCountX() && candidate->bounds.bottom < mCity->CellCountZ())
	{
		for (int32_t x = candidate->bounds.left; x <= candidate->bounds.right; ++x)
		{
			for (int32_t z = candidate->bounds.top; z <= candidate->bounds.bottom; ++z)
			{
				cISC4Lot *lot = mLotManager->GetLot(x, z, false);
				if (!lot)
					return false;
				Outcome result = IsLotSuitable(lot, true);
				if (result == kOutcomeSuccess)
				{
					if (lot->GetFacing() == candidate->facing)
						facesStreet = true;
				}
				else if (result != kOutcomePoorRoads)
					return false;
				if (!zoneType)
					zoneType = lot->GetZoneType();
				if (lot->GetZoneType() != zoneType)
				{
					++mGrowthAttempt.outcomeCounts[kStepIsAggregationLegal][kOutcomeWrongZone];
					return false;
				}
				candidate->lots.insert(lot);
			}
		}
		if (!facesStreet)
		{
			++mGrowthAttempt.outcomeCounts[kStepIsAggregationLegal][kOutcomePoorRoads];
			return false;
		}
		if (candidate->lots.size() < 2)
		{
			++mGrowthAttempt.outcomeCounts[kStepIsAggregationLegal][kOutcomeNoLot];
			return false;
		}
		for (std::set<cISC4Lot *>::iterator it = candidate->lots.begin(); it != candidate->lots.end(); ++it)
		{
			SC4Rect<int32_t> bounds;
			(*it)->GetBoundingRect(bounds);
			if (bounds.top < candidate->bounds.top || bounds.bottom > candidate->bounds.bottom || bounds.left < candidate->bounds.left || bounds.right > candidate->bounds.right)
			{
				++mGrowthAttempt.outcomeCounts[kStepIsAggregationLegal][kOutcomeNoLot];
				return false;
			}
		}
		++mGrowthAttempt.outcomeCounts[kStepIsAggregationLegal][kOutcomeSuccess];
		return true;
	}
	return false;
}
#pragma code_seg()

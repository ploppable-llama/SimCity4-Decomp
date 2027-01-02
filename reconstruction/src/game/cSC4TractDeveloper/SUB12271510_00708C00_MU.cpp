#include "cSC4TractDeveloper.h"
#include "cSC4TractDeveloper_IsLotSuitable.h"

#pragma code_seg(".text$00708C00")
// Proposes to divide a lot into several equal ones.
cSC4TractDeveloper::Outcome cSC4TractDeveloper::ListCandidateLots_Subdivision()
{
	Outcome best = kOutcomeUnknownFailure;
	for (std::set<cISC4Lot *>::iterator it = mState.lots.begin(); it != mState.lots.end(); ++it)
	{
		cISC4Lot *lot = *it;
		uint8_t lotWidth, lotDepth;
		lot->GetSize(lotWidth, lotDepth);
		int32_t x, z;
		lot->GetLocation(x, z);
		float slope = lot->GetSlope();
		Outcome result = IsLotSuitable(lot, true);
		if (result != kOutcomeSuccess)
		{
			if (result > best)
				best = result;
		}
		else
		{
			for (std::set<cISC4LotConfiguration *>::iterator current = mState.lotConfigurations.begin(); current != mState.lotConfigurations.end(); ++current)
			{
				cISC4LotConfiguration *lotConfiguration = *current;
				uint32_t width, depth;
				lotConfiguration->GetSize(width, depth);
				if (lotWidth >= width && lotDepth >= depth && (lotWidth != width || lotDepth != depth))
				{
					if (lotWidth % width == 0 && lotDepth == depth)
					{
						int32_t stage = lotConfiguration->GetGrowthStage();
						if (!cSC4BuildingDevelopmentSimulator::GrowthStageFitsInZone(stage, mZoneManager->GetZoneType(x, z)))
						{
							++mGrowthAttempt.outcomeCounts[kStepListCandidateLotsSubdivision][kOutcomeWrongZone];
							if (best < kOutcomeWrongZone)
								best = kOutcomeWrongZone;
						}
						else
						{
							float minSlope = lotConfiguration->GetMinimumSlope();
							float maxSlope = lotConfiguration->GetMaximumSlope();
							if (!(slope < minSlope || slope > maxSlope))
							{
								uint32_t lotCount = lotWidth / width;
								CandidateLot *candidate = NewCandidateLot();
								candidate->action = CandidateLot::kSubdivide;
								candidate->lot = lot;
								candidate->width = width;
								candidate->depth = depth;
								candidate->facing = lot->GetFacing();
								candidate->lot->GetLocation(candidate->cellX, candidate->cellZ);
								candidate->lotCount = lotCount;
								FindNetworks(candidate);
								if (IsLotConfigurationCompatible(lotConfiguration, candidate, false) == kOutcomeSuccess)
								{
									mState.candidateLots.push_back(candidate);
									++mGrowthAttempt.outcomeCounts[kStepListCandidateLotsSubdivision][kOutcomeSuccess];
									best = kOutcomeSuccess;
								}
								else
									DeleteCandidateLot(candidate);
							}
							else
							{
								++mGrowthAttempt.outcomeCounts[kStepListCandidateLotsSubdivision][kOutcomeTooSteep];
								if (best < kOutcomeTooSteep)
									best = kOutcomeTooSteep;
							}
						}
					}
					else
					{
						++mGrowthAttempt.outcomeCounts[kStepListCandidateLotsSubdivision][kOutcomeNoLot];
						if (best < kOutcomeNoLot)
							best = kOutcomeNoLot;
					}
				}
				else
				{
					++mGrowthAttempt.outcomeCounts[kStepListCandidateLotsSubdivision][kOutcomeNoLot];
					if (best < kOutcomeNoLot)
						best = kOutcomeNoLot;
				}
			}
		}
	}
	return best;
}
#pragma code_seg()

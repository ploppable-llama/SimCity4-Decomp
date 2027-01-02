#include "cSC4TractDeveloper.h"
#include "cSC4TractDeveloper_IsLotSuitable.h"

// Proposes a new building of the same size for every lot that is suitable.

#pragma code_seg(".text$00708110")
cSC4TractDeveloper::Outcome cSC4TractDeveloper::ListCandidateLots_Existing()
{
	Outcome best = kOutcomeUnknownFailure;
	for (std::set<cISC4Lot *>::iterator it = mState.lots.begin(); it != mState.lots.end(); ++it)
	{
		cISC4Lot *lot = *it;
		Outcome result = IsLotSuitable(lot, true);
		if (lot->GetState() != 3 && result != kOutcomeWrongZone)
			mState.retry = true;
		int32_t x, z;
		lot->GetLocation(x, z);
		if (result != kOutcomeSuccess)
		{
			if (result > best)
				best = result;
		}
		else
		{
			uint8_t lotWidth, lotDepth;
			lot->GetSize(lotWidth, lotDepth);
			float slope = lot->GetSlope();
			for (std::set<cISC4LotConfiguration *>::iterator current = mState.lotConfigurations.begin(); current != mState.lotConfigurations.end(); ++current)
			{
				cISC4LotConfiguration *lotConfiguration = *current;
				uint32_t width, depth;
				lotConfiguration->GetSize(width, depth);
				if (width == lotWidth && depth == lotDepth)
				{
					int32_t stage = lotConfiguration->GetGrowthStage();
					if (cSC4BuildingDevelopmentSimulator::GrowthStageFitsInZone(stage, mZoneManager->GetZoneType(x, z)))
					{
						float minSlope = lotConfiguration->GetMinimumSlope();
						float maxSlope = lotConfiguration->GetMaximumSlope();
						if (minSlope <= slope && slope <= maxSlope)
						{
							CandidateLot *candidate = NewCandidateLot();
							candidate->action = CandidateLot::kBuildNew;
							candidate->lot = lot;
							lot->GetLocation(candidate->cellX, candidate->cellZ);
							candidate->width = lotWidth;
							candidate->depth = lotDepth;
							candidate->facing = lot->GetFacing();
							FindNetworks(candidate);
							Outcome compatible = IsLotConfigurationCompatible(lotConfiguration, candidate, false);
							if (compatible > best)
								best = compatible;
							if (compatible == kOutcomeSuccess)
							{
								mState.candidateLots.push_back(candidate);
								++mGrowthAttempt.outcomeCounts[kStepListCandidateLotsExisting][kOutcomeSuccess];
								break;
							}
							DeleteCandidateLot(candidate);
						}
						else
						{
							++mGrowthAttempt.outcomeCounts[kStepListCandidateLotsExisting][kOutcomeTooSteep];
							// codegen-only: both arms are the same statement and the test leaves no code; that the raise to kOutcomeTooSteep stood here twice is inferred
							// from the registers only (5, kOutcomeNoLotConfiguration, in esi at 0x007084AF, the set iterator in esi)
							if ((int)lot > 0)
							{
								if (best < kOutcomeTooSteep)
									best = kOutcomeTooSteep;
							}
							else
							{
								if (best < kOutcomeTooSteep)
									best = kOutcomeTooSteep;
							}
						}
					}
					else
					{
						++mGrowthAttempt.outcomeCounts[kStepListCandidateLotsExisting][kOutcomeWrongZone];
						if (best < kOutcomeWrongZone)
							best = kOutcomeWrongZone;
					}
				}
				else
				{
					++mGrowthAttempt.outcomeCounts[kStepListCandidateLotsExisting][kOutcomeNoLotConfiguration];
					if (best < kOutcomeNoLotConfiguration)
						best = kOutcomeNoLotConfiguration;
				}
			}
		}
	}
	return best;
}
#pragma code_seg()

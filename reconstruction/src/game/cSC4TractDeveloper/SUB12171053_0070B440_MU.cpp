#include "cISC4Demolition.h"
#include "cISC4Lot.h"
#include "cISC4LotDeveloper.h"
#include "cRZAutoRefCount.h"
#include "cSC4LotDeveloper.h"
#include "cSC4TractDeveloper.h"

extern cISC4Demolition *DAT_00b43d00;

#pragma code_seg(".text$0070B440")
cSC4TractDeveloper::Outcome cSC4TractDeveloper::Build(CandidateLot *candidate)
{
	cISC4Lot *lot = 0;
	Outcome result = PickBuilding(candidate);
	if (result == kOutcomeSuccess)
	{
		int32_t resources = mBuildingDevelopmentSimulator->GetBuildingProfile(mState.chosenBuildingType).capacity;
		if (mBuildingDevelopmentSimulator->ClaimConstructionResources(resources))
		{
			switch (candidate->action)
			{
			case CandidateLot::kSubdivide:
				mBuildingDevelopmentSimulator->ReleaseConstructionResources(resources);
				PerformSubdivision(candidate);
				return kOutcomeSuccess;
			case CandidateLot::kAggregate:
				PerformAggregation(candidate, lot);
				break;
			case CandidateLot::kBuildNew:
				{
					lot = candidate->lot;
					lot->AddRef();
					std::map<cISC4Lot *, Outcome>::iterator found = mState.lotOutcomes.find(lot);
					if (found != mState.lotOutcomes.end())
						mState.lotOutcomes.erase(found);
					std::list<cRZAutoRefCount<cISC4Lot> > lots;
					lots.push_back(cRZAutoRefCount<cISC4Lot>(lot));
					DAT_00b43d00->DemolishLots(true, reinterpret_cast<const std::list<cISC4Lot *> &>(lots), 0, 0x800, false, 0, 0, 0);
					mState.builtCapacity -= candidate->existingCapacity;
					break;
				}
			}
			if (lot)
			{
				mLotDeveloper->StartConstruction(lot, mState.chosenLotConfiguration, mState.chosenBuildingType, true);
				mState.builtCapacity += resources;
				lot->Release();
			}
			else
			{
				result = kOutcomeUnknownFailure;
				++mGrowthAttempt.outcomeCounts[kStepBuild][kOutcomeUnknownFailure];
			}
			return result;
		}
		result = kOutcomeNotEnoughConstructionResources;
		++mGrowthAttempt.outcomeCounts[kStepBuild][kOutcomeNotEnoughConstructionResources];
	}
	return result;
}
#pragma code_seg()

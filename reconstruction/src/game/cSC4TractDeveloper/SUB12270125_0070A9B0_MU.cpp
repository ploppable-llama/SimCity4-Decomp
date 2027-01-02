#include "cISC4Demolition.h"
#include "cISC4Lot.h"
#include "cISC4LotDeveloper.h"
#include "cISC4LotManager.h"
#include "cRZAutoRefCount.h"
#include "cSC4LotDeveloper.h"
#include "cSC4TractDeveloper.h"

extern cISC4Demolition *DAT_00b43d00;

#pragma code_seg(".text$0070A9B0")
void cSC4TractDeveloper::PerformSubdivision(CandidateLot *candidate)
{
	uint8_t lotWidth, lotDepth;
	candidate->lot->GetSize(lotWidth, lotDepth);
	int32_t x = candidate->cellX;
	int32_t z = candidate->cellZ;
	int32_t stepX = 0;
	int32_t stepZ = 0;
	int32_t width, depth;
	switch (candidate->facing)
	{
	case 0:
		stepX = -candidate->width;
		x += 1 - candidate->width;
		width = candidate->width;
		depth = candidate->depth;
		break;
	case 1:
		stepZ = -candidate->width;
		x += 1 - candidate->depth;
		z += 1 - candidate->width;
		width = candidate->depth;
		depth = candidate->width;
		break;
	case 2:
		stepX = candidate->width;
		z += 1 - candidate->depth;
		width = candidate->width;
		depth = candidate->depth;
		break;
	case 3:
		stepZ = candidate->width;
		width = candidate->depth;
		depth = candidate->width;
		break;
	}
	std::map<cISC4Lot *, Outcome>::iterator found = mState.lotOutcomes.find(candidate->lot);
	if (found != mState.lotOutcomes.end())
		mState.lotOutcomes.erase(found);
	std::list<cRZAutoRefCount<cISC4Lot> > lots;
	lots.push_back(candidate->lot);
	DAT_00b43d00->DemolishLots(true, reinterpret_cast<const std::list<cISC4Lot *> &>(lots), 0, 0x800, false, 0, 0, 0);
	mState.builtCapacity -= candidate->existingCapacity;
	mLotManager->DeleteLot(candidate->lot);
	int32_t limit = mState.maxWantedCapacity - mState.builtCapacity + candidate->existingCapacity;
	if (limit == 0)
		limit = 1;
	mState.lastBuiltCapacity = 0;
	for (int32_t i = 0; i < candidate->lotCount; i++)
	{
		cISC4Lot *newLot = 0;
		mLotManager->CreateLotIfPossible(x, z, width, depth, candidate->facing, &newLot, false, false, 0);
		if (newLot)
		{
			if (mState.builtCapacity < limit)
			{
				bool canBuild = true;
				if (i > 0)
					canBuild = PickBuilding(candidate) == kOutcomeSuccess;
				int32_t resources = mBuildingDevelopmentSimulator->GetBuildingProfile(mState.chosenBuildingType).capacity;
				if (canBuild && mBuildingDevelopmentSimulator->ClaimConstructionResources(resources))
				{
					mLotDeveloper->StartConstruction(newLot, mState.chosenLotConfiguration, mState.chosenBuildingType, true);
					mState.builtCapacity += resources;
					mState.lastBuiltCapacity += resources;
				}
			}
			newLot->Release();
		}
		x += stepX;
		z += stepZ;
	}
}
#pragma code_seg()

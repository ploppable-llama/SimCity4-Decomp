#ifndef SC4_CSC4TRACTDEVELOPER_ISLOTSUITABLE_H
#define SC4_CSC4TRACTDEVELOPER_ISLOTSUITABLE_H

// The body of cSC4TractDeveloper::IsLotSuitable(). 0x00708110, 0x00708700, 0x00708C00 and 0x0070B640 have it expanded, so they have to see it; the
// source of the function itself, 0x00707A60, defines SC4_ISLOTSUITABLE_INLINE as nothing.
#include "cISC4GrowthDeveloper.h"
#include "cISC4LandValueSimulator.h"
#include "cISC4Lot.h"
#include "cISC4LotConfiguration.h"
#include "cISC4LotManager.h"
#include "cISC4SimGrid.h"
#include "cISC4TrafficSimulator.h"
#include "cISC4ZoneManager.h"
#include "cSC4LotDeveloper.h"
#include "cSC4TractDeveloper.h"

#ifndef SC4_ISLOTSUITABLE_INLINE
#define SC4_ISLOTSUITABLE_INLINE inline
#endif

// forNewBuilding is false only in TakeOverAbandoned() (0x0070A3D0). With true, a lot is refused too if it is in a livable state and changed less than 180 days ago, or if its residents are
// richer, or as rich with another purpose. The result is then kept for the rest of the round. The growth stage is compared in both cases.
SC4_ISLOTSUITABLE_INLINE cSC4TractDeveloper::Outcome cSC4TractDeveloper::IsLotSuitable(cISC4Lot *lot, bool forNewBuilding)
{
	if (forNewBuilding)
	{
		std::map<cISC4Lot *, Outcome>::iterator cached = mState.lotOutcomes.find(lot);
		if (cached != mState.lotOutcomes.end())
			return (*cached).second;
	}
	int32_t x, z;
	cISC4BuildingDevelopmentSimulator::ConstructionProfile profile;
	Outcome result = kOutcomeSuccess;
	lot->GetLocation(x, z);
	mState.developer->GetConstructionInfo(profile);
	int8_t zoneType = mZoneManager->GetZoneType(x, z);   // int8_t: the low byte is sign-extended, 0x00707ADA
	if (!cSC4BuildingDevelopmentSimulator::BuildingFitsInZone(profile.zoneType, zoneType))
		result = kOutcomeWrongZone;
	if (result == kOutcomeSuccess)
	{
		if (forNewBuilding && lot->IsInLivableState() && lot->GetDaysSinceLastStateChange() < 180)
			result = kOutcomeJustBuiltRecently;
	}
	if (result == kOutcomeSuccess)
	{
		if (profile.minLandValue || profile.maxLandValue)
		{
			int32_t landValue = mLandValueSimulator->GetLandValue(x, z);
			if (landValue < profile.minLandValue || landValue > profile.maxLandValue)
			{
				mState.rejectedLandValue = landValue;
				result = kOutcomeWrongLandValue;
			}
		}
	}
	if (result == kOutcomeSuccess)
	{
		int32_t state = lot->GetState();
		if (state == 2 || state >= 5)
			result = kOutcomeLotNotReady;
	}
	if (result == kOutcomeSuccess)
	{
		SC4Rect<int32_t> bounds;
		lot->GetBoundingRect(bounds);
		int32_t test = mLotManager->CanCreateLot(bounds.left, bounds.top, bounds.Width(), bounds.Height(), false, false, 0);
		if (test != 8 && test != 7)
		{
			switch (test)
			{
			case 0: result = kOutcomeUnknownFailure; break;   // has its own entry in the jump table, 0x00707D78
			case 1: result = kOutcomeLotNotReady; break;
			case 2: result = kOutcomeWrongZone; break;
			case 3: result = kOutcomeNoLot; break;
			default: result = kOutcomeUnknownFailure; break;
			}
		}
	}
	if (result == kOutcomeSuccess && lot->HasCapacity())
	{
		uint32_t buildingType = lot->GetBuildingType(false);
		if (buildingType)
		{
			const cISC4BuildingOccupant::BuildingProfile &building = mBuildingDevelopmentSimulator->GetBuildingProfile(buildingType);
			if (building.purpose == 5 || (building.purpose == 7 && mState.profile.purpose == 6))
				result = kOutcomeResidentHasDifferentPurpose;
			else
			{
				if (forNewBuilding)
				{
					if (!mbMayReplaceLowerWealth && mState.profile.wealth != building.wealth)
						result = kOutcomeResidentHasDifferentWealth;
					if (result == kOutcomeSuccess)
					{
						if (mState.profile.wealth < building.wealth || (building.purpose != mState.profile.purpose && mState.profile.wealth <= building.wealth))
							result = kOutcomeResidentHasDifferentWealth;
					}
				}
				if (result == kOutcomeSuccess)
				{
					if (lot->IsHistorical())
						result = kOutcomeHistorical;
				}
				if (result == kOutcomeSuccess)
				{
					cISC4LotConfiguration *lotConfiguration = lot->GetLotConfiguration();
					if (lotConfiguration)
					{
						uint8_t oldStage = lotConfiguration->GetGrowthStage();
						bool higher = building.wealth == mState.profile.wealth ? mState.growthStage > oldStage : mState.growthStage >= oldStage;
						if (!higher)
							result = kOutcomeNotBiggerThanExistingStage;
					}
				}
			}
		}
		else
			result = kOutcomeLotNotReady;
	}
	if (result == kOutcomeSuccess)
	{
		int32_t purpose = mState.developer->GetPurpose();
		if (purpose != 1)
		{
			if (purpose > 5 && purpose <= 8)
			{
				if (!lot->HasOrganicRoadAccess(purpose))
					result = kOutcomePoorRoads;
			}
			else
			{
				if (!lot->HasRoadAccess())
					result = kOutcomePoorRoads;
			}
		}
		else
		{
			if (!mTrafficSimulator->GetTripLengthMap()->GetCellValue(x, z))
				result = kOutcomePoorRoads;
		}
	}
	if (forNewBuilding)
		mState.lotOutcomes[lot] = result;
	++mGrowthAttempt.outcomeCounts[kStepIsLotSuitable][result];
	return result;
}

#endif

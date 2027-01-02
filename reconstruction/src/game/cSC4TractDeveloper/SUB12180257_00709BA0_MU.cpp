#include <hash_set>
#include "cGZPersistResourceKey.h"
#include "cISC4GrowthDeveloper.h"
#include "cISC4LotConfiguration.h"
#include "cISC4LotDeveloper.h"
#include "cRZRandom.h"
#include "cSC4LotConfigurationObject.h"
#include "cSC4TractDeveloper.h"

template <class T> struct Al_448_00448E30_00709BA0 : std::allocator<T>
{
	template <class U> struct rebind { typedef Al_448_00448E30_00709BA0<U> other; };
	Al_448_00448E30_00709BA0() {}
	template <class U> Al_448_00448E30_00709BA0(const Al_448_00448E30_00709BA0<U> &) {}
};
// the game's own copies of the bucket-vector reserve/_M_fill_insert (0x0045D4F0, 0x004FBA20) are bound to this allocator
typedef std::hash_set<unsigned long, std::hash<unsigned long>, std::equal_to<unsigned long>, Al_448_00448E30_00709BA0<unsigned long> > BuildingTypeSet;
extern cRZRandom DAT_00b4afd8;   // the random numbers of this class
extern cISC4BuildingDevelopmentSimulator *DAT_00b43d68;
bool IsInOccupantGroup_00709BA0(cGZPersistResourceKey *buildingKey, uint32_t group);

__forceinline uint32_t RoundToUint(float value)
{
	float shifted = value + 12582912.0f;
	return *(uint32_t *)&shifted - 0x4b400000;
}

#pragma code_seg(".text$00709BA0")
cSC4TractDeveloper::Outcome cSC4TractDeveloper::PickBuilding(CandidateLot *candidate)
{
	Outcome result = kOutcomeUnknownFailure;
	FindExistingCapacity(candidate);
	uint32_t style = 0;
	int32_t purpose = mState.developer->GetPurpose();
	if (DAT_00b43d68->GetLotDeveloper()->NeedsAnchorBuilding(candidate->bounds, purpose))
	{
		style = 0x3000;
	}
	else
	{
		std::map<unsigned long, float> *percentages = static_cast<std::map<unsigned long, float> *>(mState.developer->GetStylePercentages());
		if (percentages->size() != 0)
		{
			uint32_t number = DAT_00b4afd8.RandomUint32Uniform(100);
			for (std::map<unsigned long, float>::iterator it = percentages->begin(); it != percentages->end(); ++it)
			{
				uint32_t percentage = RoundToUint((*it).second * 100.0f);
				if (number < percentage)
				{
					style = (*it).first;
					break;
				}
				number -= percentage;
			}
		}
	}
	std::set<cISC4LotConfiguration *> lotConfigurations;
	for (std::set<cISC4LotConfiguration *>::iterator it = mState.lotConfigurations.begin(); it != mState.lotConfigurations.end(); ++it)
	{
		cISC4LotConfiguration *lotConfiguration = *it;
		if (style != 0 && !lotConfiguration->IsCompatibleWithStyleType(style))
			mGrowthAttempt.outcomeCounts[kStepPickBuilding][kOutcomeWrongStyle]++;
		else if (IsLotConfigurationCompatible(lotConfiguration, candidate, candidate->isCornerLot) == kOutcomeSuccess)
			lotConfigurations.insert(lotConfiguration);
	}
	if (lotConfigurations.size() == 0)
		return kOutcomeUnknownFailure;
	{
		uint32_t number = DAT_00b4afd8.RandomUint32Uniform(lotConfigurations.size());
		mState.chosenLotConfiguration = 0;
		for (std::set<cISC4LotConfiguration *>::iterator it = lotConfigurations.begin(); it != lotConfigurations.end(); ++it)
		{
			if (number == 0)
			{
				mState.chosenLotConfiguration = *it;
				break;
			}
			--number;
		}
	}
	int32_t minCapacity = candidate->existingCapacity + 1;
	if (minCapacity < candidate->existingCapacity)
		minCapacity = candidate->existingCapacity;
	if (candidate->action == CandidateLot::kSubdivide)
		minCapacity /= candidate->lotCount;
	int32_t maxCapacity = mState.maxWantedCapacity - mState.builtCapacity + candidate->existingCapacity;
	if (maxCapacity < minCapacity + 1)
		maxCapacity = minCapacity + 1;
	mState.maxCapacity = maxCapacity;
	mState.minCapacity = minCapacity;
	cSC4LotConfigurationObject *buildingObject = mState.chosenLotConfiguration->GetPrimaryBuildingConfigurationObject();
	BuildingTypeSet suitable;
	BuildingTypeSet::iterator current;
	BuildingTypeSet monopolyPieces;
	for (std::vector<uint32_t>::iterator family = buildingObject->parameters.begin(); family != buildingObject->parameters.end(); ++family)
	{
		uint32_t familyType = *family;
		BuildingTypeSet buildingTypes;
		mBuildingDevelopmentSimulator->GetBuildingTypesByFamily(reinterpret_cast<std::hash_set<uint32_t> &>(buildingTypes), familyType);
		for (current = buildingTypes.begin(); current != buildingTypes.end(); ++current)
		{
			unsigned long buildingType = *current;
			if (style != 0)
			{
				cGZPersistResourceKey buildingKey;
				buildingKey.type = 0;
				buildingKey.group = 0;
				buildingKey.instance = 0;
				mBuildingDevelopmentSimulator->GetBuildingKeyFromType(buildingType, buildingKey);
				if (!IsInOccupantGroup_00709BA0(&buildingKey, style))
				{
					mGrowthAttempt.outcomeCounts[kStepPickBuilding][kOutcomeWrongStyle]++;
					continue;
				}
			}
			result = IsBuildingCompatible(buildingType, candidate);
			if (result == kOutcomeSuccess)
				suitable.insert(buildingType);
			else if (result == kOutcomeMonopolyPiece && mState.developer->GetMonopolyUse() == 1)
				monopolyPieces.insert(buildingType);
		}
	}
	if (suitable.size() == 0)
	{
		if (monopolyPieces.size() == 0)
			return result;
		suitable = monopolyPieces;
	}
	{
		uint32_t number = DAT_00b4afd8.RandomUint32Uniform(suitable.size());
		mState.chosenBuildingType = 0;
		for (current = suitable.begin(); current != suitable.end(); ++current)
		{
			if (number == 0)
			{
				mState.chosenBuildingType = *current;
				break;
			}
			--number;
		}
	}
	return kOutcomeSuccess;
}
#pragma code_seg()

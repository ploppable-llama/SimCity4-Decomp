#include <algorithm>
#include "cGZPersistResourceKey.h"
#include "cIGZPersistResourceManager.h"
#include "cIGZVariant.h"
#include "cISC4LotConfigurationManager.h"
#include "cISC4LotDeveloper.h"
#include "cISCProperty.h"
#include "cISCPropertyHolder.h"
#include "cISCResExemplar.h"
#include "cRZAutoRefCount.h"
#include "cRZRandom.h"
#include "cSC4TractDeveloper.h"
#include "cSC4TractDeveloper_IsLotSuitable.h"

extern cIGZPersistResourceManager *DAT_00b43ca8;
extern cRZRandom DAT_00b4afd8;   // the random numbers of this class

#pragma code_seg(".text$0070B640")
cSC4TractDeveloper::Outcome cSC4TractDeveloper::BuildFarm(CandidateLot *candidate)
{
	Outcome result = kOutcomeUnknownFailure;
	std::list<cISC4Lot *> fieldLots;
	std::list<cRZAutoRefCount<cISC4Lot> > lots;
	const SC4Rect<int32_t> &area = candidate->bounds;
	mLotManager->GetLotsSurroundingRect(area, reinterpret_cast<std::list<cISC4Lot *> &>(lots), 1);
	mLotManager->GetLotsSurroundingRect(area, reinterpret_cast<std::list<cISC4Lot *> &>(lots), 2);
	mLotManager->GetLotsSurroundingRect(area, reinterpret_cast<std::list<cISC4Lot *> &>(lots), 4);
	mLotManager->GetLotsSurroundingRect(area, reinterpret_cast<std::list<cISC4Lot *> &>(lots), 8);
	for (std::list<cRZAutoRefCount<cISC4Lot> >::iterator it = lots.begin(); it != lots.end(); ++it)
	{
		cISC4Lot *lot = *it;
		SC4Rect<int32_t> bounds;
		lot->GetBoundingRect(bounds);
		if (!bounds.Intersects(area))
		{
			Outcome suitable = IsLotSuitable(lot, true);
			if (suitable == kOutcomeSuccess || suitable == kOutcomePoorRoads)
			{
				if (std::find(fieldLots.begin(), fieldLots.end(), lot) == fieldLots.end())
				{
					fieldLots.push_back(lot);
					mLotManager->GetLotsSurroundingLot(lot, reinterpret_cast<std::list<cISC4Lot *> &>(lots), 1);
					mLotManager->GetLotsSurroundingLot(lot, reinterpret_cast<std::list<cISC4Lot *> &>(lots), 2);
					mLotManager->GetLotsSurroundingLot(lot, reinterpret_cast<std::list<cISC4Lot *> &>(lots), 4);
					mLotManager->GetLotsSurroundingLot(lot, reinterpret_cast<std::list<cISC4Lot *> &>(lots), 8);
				}
			}
		}
	}
	int32_t count = fieldLots.size();
	if (count >= 15 && mBuildingDevelopmentSimulator->ClaimConstructionResources(count + 30))
	{
		mBuildingDevelopmentSimulator->ReleaseConstructionResources(30);
		result = Build(candidate);
		if (result == kOutcomeSuccess)
		{
			cISCProperty *property = 0;
			cGZPersistResourceKey key;
			mBuildingDevelopmentSimulator->GetBuildingKeyFromType(mState.chosenBuildingType, key);
			cISCResExemplar *exemplar = 0;
			if (DAT_00b43ca8->GetResource(key, 0xa52160f5, reinterpret_cast<void **>(&exemplar), 0, 0))
				property = exemplar->AsISCPropertyHolder()->GetProperty(0x29b55f73);
			uint32_t fieldType = 0;
			if (property)
			{
				const cIGZVariant *value = static_cast<const cISCProperty *>(property)->GetPropertyValue();
				const uint32_t *fieldTypes = value->RefUint32();
				int32_t fieldCount = value->GetCount();
				fieldType = fieldTypes[DAT_00b4afd8.RandomUint32Uniform(fieldCount)];
			}
			int32_t resources = mBuildingDevelopmentSimulator->GetBuildingProfile(fieldType).capacity;
			cISC4LotConfiguration *lotConfiguration = mLotConfigurationManager->GetLotConfiguration(fieldType);
			if (lotConfiguration)
			{
				for (std::list<cISC4Lot *>::iterator it = fieldLots.begin(); it != fieldLots.end(); ++it)
				{
					cISC4Lot *lot = *it;
					lot->SetFacing(candidate->facing);
					mLotDeveloper->StartConstruction(lot, lotConfiguration, fieldType, false);
					std::map<cISC4Lot *, Outcome>::iterator found = mState.lotOutcomes.find(lot);
					if (found != mState.lotOutcomes.end())
						mState.lotOutcomes.erase(found);
					lot->SetState(3, 0, 0);
					lot->SetPopulation(0x4100, resources);
				}
			}
			else
				mBuildingDevelopmentSimulator->ReleaseConstructionResources(count);
			if (exemplar)
				exemplar->Release();
		}
		else
			mBuildingDevelopmentSimulator->ReleaseConstructionResources(count);
	}
	return result;
}
#pragma code_seg()

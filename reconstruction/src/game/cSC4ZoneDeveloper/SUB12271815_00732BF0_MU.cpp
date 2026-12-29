#include <vector>
#include <hash_set>
#include <limits.h>
#include <stdlib.h>
#include "gzcom.h"

template <class T> struct SC4Rect_00732BF0
{
	T left, top, right, bottom;
};
class cSC4CellRegion_00732BF0
{
public:
	SC4Rect_00732BF0<int32_t> mBounds;
};

class cISC4Demand_00732BF0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual float QueryActiveDemandValue();   // +0x30
};
class cISC4TractGrid_00732BF0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int32_t GetCellShift();   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual int16_t GetValue(int32_t x, int32_t z);   // +0x58
};
struct sDevelopedTract_00732BF0
{
	int32_t x, z;
	int32_t level;
};
class cISC4GrowthDeveloper_00732BF0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int32_t GetPurpose();   // +0x1C
	virtual int32_t GetWealth();   // +0x20
	virtual void vfn_0x24();
	virtual bool GrowthAndDeclineListsAreValid();   // +0x28
	virtual std::vector<sDevelopedTract_00732BF0> *GetGrowthList();   // +0x2C
	virtual void vfn_0x30();
	virtual cISC4TractGrid_00732BF0 *GetDesirabilityMap();   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual cISC4Demand_00732BF0 *GetSourceDemand();   // +0x48
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual int16_t EstimateDesirability(int32_t x, int32_t z);   // +0x74
};
struct sBuildingRecord_00732BF0
{
	int32_t purpose, wealth;
	uint16_t capacity;
};
class cISC4BuildingDevelopmentSimulator_00732BF0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void GetBuildingTypesByFamily(std::hash_set<uint32_t> &buildings, uint32_t family);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual cISC4GrowthDeveloper_00732BF0 *GetDeveloper(uint32_t developerType);   // +0x80
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual const sBuildingRecord_00732BF0 *GetBuildingProfile(uint32_t building);   // +0x9C
};
struct cISC4LotConfigurationObject_00732BF0
{
	uint8_t pad_0x00[0x28];
	std::vector<uint32_t> families;   // +0x28
};
class cISC4LotConfiguration_00732BF0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(uint32_t &width, uint32_t &depth);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual cISC4LotConfigurationObject_00732BF0 *GetPrimaryBuildingConfigurationObject();   // +0x60
};

// The original divides the address, shifted right by 2, by the number of buckets.
namespace std
{
template <> struct hash<cISC4LotConfiguration_00732BF0 *>
{
	size_t operator()(cISC4LotConfiguration_00732BF0 *lot) const { return reinterpret_cast<size_t>(lot) >> 2; }
};
}

typedef std::hashtable<uint32_t, uint32_t, std::hash<uint32_t>, std::_Identity<uint32_t>, std::equal_to<uint32_t>,
	std::allocator<uint32_t> > BuildingTable_00732BF0;
// codegen-only: two members of the building set's table declared without bodies, because the original calls both
// out of line in the loop over the families (0x00733047, 0x00733067) and cl expands them here when it sees the
// bodies (268 differing lines without the two declarations).
namespace std
{
template <> void BuildingTable_00732BF0::_M_initialize_buckets(size_t count);   // 0x00829BC0
template <> BuildingTable_00732BF0::const_iterator BuildingTable_00732BF0::begin() const;            // 0x004B0390
}

class cSC4LotConfigurationFilterBase_00732BF0
{
public:
	cSC4LotConfigurationFilterBase_00732BF0();    // 0x00489A50
	~cSC4LotConfigurationFilterBase_00732BF0();   // 0x00489660
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsLotConfigurationSuitable(cISC4LotConfiguration_00732BF0 *lot);
protected:
	uint32_t mRefCount;
};
class cSC4LotConfigurationFilterDeveloper_00732BF0 : public cSC4LotConfigurationFilterBase_00732BF0   // vtable 0x00AB36FC
{
public:
	cSC4LotConfigurationFilterDeveloper_00732BF0(int32_t purpose, int32_t wealth, int32_t level)
		: mPurpose(purpose), mWealth(wealth), mLevel(level) {}
	virtual bool IsLotConfigurationSuitable(cISC4LotConfiguration_00732BF0 *lot);
private:
	int32_t mPurpose, mWealth, mLevel;
};
class cISC4LotConfigurationManager_00732BF0
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void GetLotConfigurationsByFilter(std::hash_set<cISC4LotConfiguration_00732BF0 *> &lots, cSC4LotConfigurationFilterBase_00732BF0 &filter);   // +0x24
};
extern cISC4LotConfigurationManager_00732BF0 *gLotConfigurationManager_00732BF0;   // 0x00B43D18

int32_t GetZoneDensity_00732BF0(int32_t zoneType);   // 0x00458960

class cSC4ZoneDeveloper_00732BF0
{
public:
	void ChooseLotSize(cSC4CellRegion_00732BF0 *region);
private:
	uint8_t pad_0x00[0x20];
	cISC4BuildingDevelopmentSimulator_00732BF0 *mDevelopmentSimulator;   // +0x20
	uint8_t pad_0x24[0x84 - 0x24];
	uint32_t mLotWidth;       // +0x84
	uint32_t mLotDepth;       // +0x88
	uint32_t mMinLotDepth;    // +0x8C
	uint32_t mMaxLotDepth;    // +0x90
	uint32_t mBlockLength;    // +0x94
	uint8_t pad_0x98[8];
	int32_t mZoneType;        // +0xA0
};

#pragma code_seg(".text$00732BF0")
void cSC4ZoneDeveloper_00732BF0::ChooseLotSize(cSC4CellRegion_00732BF0 *region)
{
	int32_t density = GetZoneDensity_00732BF0(mZoneType);

	cISC4GrowthDeveloper_00732BF0 *bestDeveloper = 0;
	int32_t bestDesirability = 0;
	int32_t bestDemand = 0;
	bool isShallow = false;
	int32_t centerX = (region->mBounds.left + region->mBounds.right) / 2;
	int32_t centerZ = (region->mBounds.top + region->mBounds.bottom) / 2;
	switch (mZoneType)
	{
	case 1:
	case 2:
	case 3:
	{
		cISC4GrowthDeveloper_00732BF0 *developer = mDevelopmentSimulator->GetDeveloper(0x1010);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		bestDesirability = desirability;
		bestDemand = demand;
		bestDeveloper = developer;
	}
	{
		cISC4GrowthDeveloper_00732BF0 *developer = mDevelopmentSimulator->GetDeveloper(0x1020);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	{
		cISC4GrowthDeveloper_00732BF0 *developer = mDevelopmentSimulator->GetDeveloper(0x1030);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	break;
	case 5:
	case 6:
		isShallow = true;
	case 4:
	{
		cISC4GrowthDeveloper_00732BF0 *developer = mDevelopmentSimulator->GetDeveloper(0x3110);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		bestDesirability = desirability;
		bestDemand = demand;
		bestDeveloper = developer;
	}
	{
		cISC4GrowthDeveloper_00732BF0 *developer = mDevelopmentSimulator->GetDeveloper(0x3120);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	{
		cISC4GrowthDeveloper_00732BF0 *developer = mDevelopmentSimulator->GetDeveloper(0x3130);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	{
		cISC4GrowthDeveloper_00732BF0 *developer = mDevelopmentSimulator->GetDeveloper(0x3320);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	{
		cISC4GrowthDeveloper_00732BF0 *developer = mDevelopmentSimulator->GetDeveloper(0x3330);
		int32_t desirability = developer->EstimateDesirability(centerX, centerZ);
		int32_t demand = (int32_t)developer->GetSourceDemand()->QueryActiveDemandValue();
		if (desirability > bestDesirability || (desirability == bestDesirability && demand > bestDemand))
		{
			bestDesirability = desirability;
			bestDemand = demand;
			bestDeveloper = developer;
		}
	}
	break;
	}

	int32_t level = 1;
	if (bestDeveloper && bestDeveloper->GrowthAndDeclineListsAreValid())
	{
		std::vector<sDevelopedTract_00732BF0> *tracts = bestDeveloper->GetGrowthList();
		for (std::vector<sDevelopedTract_00732BF0>::iterator tract = tracts->begin(); tract != tracts->end(); ++tract)
		{
			if (bestDesirability >= bestDeveloper->GetDesirabilityMap()->GetValue(tract->x, tract->z))
				break;
			level = tract->level;
		}
	}

	cISC4LotConfigurationManager_00732BF0 *lotConfigurations = gLotConfigurationManager_00732BF0;
	std::hash_set<cISC4LotConfiguration_00732BF0 *> lots;
	if (bestDeveloper)
	{
		cSC4LotConfigurationFilterDeveloper_00732BF0 filter(bestDeveloper->GetPurpose(), bestDeveloper->GetWealth(), level);
		lotConfigurations->GetLotConfigurationsByFilter(lots, filter);
	}

	int32_t bestDifference = INT_MAX;
	cISC4LotConfiguration_00732BF0 *bestLot = 0;
	// Both iterators are assigned, not constructed, from begin(): the original copies the result out of a temporary.
	std::hash_set<cISC4LotConfiguration_00732BF0 *>::iterator it;
	for (it = lots.begin(); it != lots.end(); ++it)
	{
		cISC4LotConfiguration_00732BF0 *lot = *it;
		cISC4LotConfigurationObject_00732BF0 *lotBuildings = lot->GetPrimaryBuildingConfigurationObject();
		if (!lotBuildings)
			continue;
		uint32_t width, depth;
		lot->GetSize(width, depth);
		if (depth > 1 && depth <= 3 && width <= 3 && (!isShallow || depth <= 2))
		{
			int32_t minCapacity = INT_MAX;
			int32_t maxCapacity = INT_MIN;
			for (std::vector<uint32_t>::iterator family = lotBuildings->families.begin(); family != lotBuildings->families.end(); ++family)
			{
				uint32_t familyID = *family;
				std::hash_set<uint32_t> buildings;
				mDevelopmentSimulator->GetBuildingTypesByFamily(buildings, familyID);
				std::hash_set<uint32_t>::iterator building;
				for (building = buildings.begin(); building != buildings.end(); ++building)
				{
					uint32_t buildingID = *building;
					const sBuildingRecord_00732BF0 *record = mDevelopmentSimulator->GetBuildingProfile(buildingID);
					if (record->purpose == bestDeveloper->GetPurpose() && record->wealth == bestDeveloper->GetWealth())
					{
						if (record->capacity < minCapacity)
							minCapacity = record->capacity;
						if (record->capacity > maxCapacity)
							maxCapacity = record->capacity;
					}
				}
			}
			if (minCapacity != INT_MAX)
			{
				int32_t shift = bestDeveloper->GetDesirabilityMap()->GetCellShift();
				// Both cell counts are floats before the capacities are read: the original divides after loading them (0x0073318B).
				float tractCells = (1 << shift) << shift;
				float lotCells = width * depth;
				int32_t difference = abs((int32_t)(tractCells / lotCells * ((minCapacity + maxCapacity) / 2)) - bestDemand);
				if (difference < bestDifference)
				{
					bestDifference = difference;
					bestLot = lot;
				}
			}
		}
	}

	if (bestLot)
		bestLot->GetSize(mLotWidth, mLotDepth);
	else
	{
		mLotWidth = 2;
		mLotDepth = 2;
	}
	mMinLotDepth = mLotDepth;
	mMaxLotDepth = mLotDepth;

	for (it = lots.begin(); it != lots.end(); ++it)
	{
		cISC4LotConfiguration_00732BF0 *lot = *it;
		uint32_t width, depth;
		lot->GetSize(width, depth);
		if (mLotWidth % width == 0)
		{
			if (depth < mMinLotDepth)
				mMinLotDepth = depth;
			if (depth > mMaxLotDepth)
				mMaxLotDepth = depth;
		}
		lot->Release();
	}

	if (mMaxLotDepth - mMinLotDepth < 2)
	{
		if (mMinLotDepth > 2)
			mMinLotDepth = mMaxLotDepth - 2;
		else
			mMinLotDepth = 1;
		mMaxLotDepth = mMinLotDepth + 2;
	}

	if (bestDeveloper && bestDeveloper->GetPurpose() == 1)
	{
		switch (density)
		{
		case 1: mBlockLength = mLotDepth * 3; break;
		case 2: mBlockLength = (uint32_t)(mLotDepth * 2.5); break;
		case 3: mBlockLength = mLotDepth * 2; break;
		}
	}
	else
	{
		switch (density)
		{
		case 1: mBlockLength = 7; break;
		case 2: mBlockLength = 6; break;
		case 3: mBlockLength = 5; break;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

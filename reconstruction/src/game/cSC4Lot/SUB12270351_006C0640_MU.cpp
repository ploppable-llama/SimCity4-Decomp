// cSC4Lot_006C0640::GetAvailableCapacity: capacity of the lot's building for one occupant type, less the share the other types already use
#include <map>
#include <vector>
typedef unsigned int uint32_t;
typedef std::map<unsigned long, unsigned short> tTypeCountMap_006C0640;   // (as in the matched 0x006C0CF0)
struct tBuildingInfo_006C0640
{
	char pad_0x00[0xc];
	std::vector<tTypeCountMap_006C0640> capacities;   // +0x0c
	bool scaled;                             // +0x18
};
class cISC4BuildingDevelopmentSimulator_006C0640
{
public:
	virtual void vfn_0x00_006C0640();	virtual void vfn_0x04_006C0640();	virtual void vfn_0x08_006C0640();	virtual void vfn_0x0c_006C0640();	virtual void vfn_0x10_006C0640();
	virtual void vfn_0x14_006C0640();	virtual void vfn_0x18_006C0640();	virtual void vfn_0x1c_006C0640();	virtual void vfn_0x20_006C0640();	virtual void vfn_0x24_006C0640();
	virtual void vfn_0x28_006C0640();	virtual void vfn_0x2c_006C0640();	virtual void vfn_0x30_006C0640();	virtual void vfn_0x34_006C0640();	virtual void vfn_0x38_006C0640();
	virtual void vfn_0x3c_006C0640();	virtual void vfn_0x40_006C0640();	virtual void vfn_0x44_006C0640();	virtual void vfn_0x48_006C0640();	virtual void vfn_0x4c_006C0640();
	virtual void vfn_0x50_006C0640();	virtual void vfn_0x54_006C0640();	virtual void vfn_0x58_006C0640();	virtual void vfn_0x5c_006C0640();	virtual void vfn_0x60_006C0640();
	virtual void vfn_0x64_006C0640();	virtual void vfn_0x68_006C0640();	virtual void vfn_0x6c_006C0640();	virtual void vfn_0x70_006C0640();	virtual void vfn_0x74_006C0640();
	virtual void vfn_0x78_006C0640();	virtual void vfn_0x7c_006C0640();	virtual void vfn_0x80_006C0640();	virtual void vfn_0x84_006C0640();	virtual void vfn_0x88_006C0640();
	virtual void vfn_0x8c_006C0640();	virtual void vfn_0x90_006C0640();	virtual void vfn_0x94_006C0640();	virtual void vfn_0x98_006C0640();
	virtual tBuildingInfo_006C0640 *GetBuildingProfile(uint32_t buildingType);   // +0x9c
};
extern cISC4BuildingDevelopmentSimulator_006C0640 *gBuildingDevelopmentSimulator_006C0640;   // 0x00B43D68
inline int RoundToInt_006C0640(float value)
{
	float biased = value + 12582912.0f;
	return reinterpret_cast<int &>(biased) - 0x4b400000;
}
class cSC4Lot_006C0640
{
public:
	virtual void vfn_0x00_006C0640();	virtual void vfn_0x04_006C0640();	virtual void vfn_0x08_006C0640();	virtual void vfn_0x0c_006C0640();	virtual void vfn_0x10_006C0640();
	virtual void vfn_0x14_006C0640();	virtual void vfn_0x18_006C0640();	virtual void vfn_0x1c_006C0640();	virtual void vfn_0x20_006C0640();	virtual void vfn_0x24_006C0640();
	virtual void vfn_0x28_006C0640();	virtual void vfn_0x2c_006C0640();	virtual void vfn_0x30_006C0640();	virtual void vfn_0x34_006C0640();	virtual void vfn_0x38_006C0640();
	virtual void vfn_0x3c_006C0640();	virtual void vfn_0x40_006C0640();	virtual void vfn_0x44_006C0640();	virtual void vfn_0x48_006C0640();	virtual void vfn_0x4c_006C0640();
	virtual void vfn_0x50_006C0640();	virtual void vfn_0x54_006C0640();	virtual void vfn_0x58_006C0640();	virtual void vfn_0x5c_006C0640();	virtual void vfn_0x60_006C0640();
	virtual void vfn_0x64_006C0640();	virtual void vfn_0x68_006C0640();	virtual void vfn_0x6c_006C0640();	virtual void vfn_0x70_006C0640();	virtual void vfn_0x74_006C0640();
	virtual void vfn_0x78_006C0640();	virtual void vfn_0x7c_006C0640();	virtual void vfn_0x80_006C0640();	virtual void vfn_0x84_006C0640();	virtual void vfn_0x88_006C0640();
	virtual void vfn_0x8c_006C0640();	virtual void vfn_0x90_006C0640();	virtual void vfn_0x94_006C0640();	virtual void vfn_0x98_006C0640();	virtual void vfn_0x9c_006C0640();
	virtual void vfn_0xa0_006C0640();	virtual void vfn_0xa4_006C0640();	virtual void vfn_0xa8_006C0640();	virtual void vfn_0xac_006C0640();	virtual void vfn_0xb0_006C0640();
	virtual void vfn_0xb4_006C0640();
	virtual uint32_t GetBuildingType_006C0640(int index);   // +0xb8
	char pad_0x04[0x54 - 4];
	std::vector<tTypeCountMap_006C0640> occupantCounts;   // +0x54
	char pad_0x60[0x7f - 0x60];
	unsigned char state;                         // +0x7f
	unsigned short GetAvailableCapacity(uint32_t type, bool includeFull);
};
#pragma code_seg(".text$006C0640")
unsigned short cSC4Lot_006C0640::GetAvailableCapacity(uint32_t type, bool includeFull)
{
	if (includeFull)
	{
		if (state < 3 || state > 4)
			return 0;
	}
	else
	{
		if (state < 3 || state >= 4)
			return 0;
	}
	// the binary loads the global before the GetBuildingType_006C0640 call: a local, as in the matched 0x004C9520
	cISC4BuildingDevelopmentSimulator_006C0640 *simulator = gBuildingDevelopmentSimulator_006C0640;
	tBuildingInfo_006C0640 *info = simulator->GetBuildingProfile(GetBuildingType_006C0640(1));
	std::vector<tTypeCountMap_006C0640> &types = info->capacities;
	for (uint32_t i = 0, count = types.size(); i < count; ++i)
	{
		tTypeCountMap_006C0640 &capacities = types[i];
		tTypeCountMap_006C0640::iterator found = capacities.find(type);
		if (found != capacities.end())
		{
			unsigned short capacity = found->second;
			float available = 1.0f;
			for (tTypeCountMap_006C0640::iterator it = capacities.begin(); it != capacities.end(); ++it)
			{
				unsigned long otherType = it->first;
				if (otherType != type)
				{
					tTypeCountMap_006C0640 &counts = occupantCounts[i];
					tTypeCountMap_006C0640::iterator used = counts.find(otherType);
					if (used != counts.end())
					{
						float usedCount = used->second;
						float otherCapacity = it->second;
						available -= usedCount / otherCapacity;
					}
				}
			}
			if (available == 1.0f)
				return capacity;
			if (info->scaled)
				return RoundToInt_006C0640(capacity * available);
			break;
		}
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <vector>
#include "gzcom.h"
#define SLOT_00704C00(n) virtual void vfn_##n();
#define SLOT4_00704C00(n) SLOT_00704C00(n##0) SLOT_00704C00(n##4) SLOT_00704C00(n##8) SLOT_00704C00(n##c)
struct cISC4ZoneDeveloper_00704C00
{
	SLOT4_00704C00(0x0) SLOT_00704C00(0x10) SLOT_00704C00(0x14) SLOT_00704C00(0x18)
	virtual int GetZoneType();                        // +0x1c, the name is a guess
	virtual int GetWealthType();                      // +0x20, the name is a guess
};
struct cISC4LotConfiguration_00704C00                          // the slot names are guesses
{
	SLOT4_00704C00(0x0) SLOT4_00704C00(0x1) SLOT_00704C00(0x20) SLOT_00704C00(0x24) SLOT_00704C00(0x28)
	virtual uint8_t GetGrowthStage();                // +0x2c
	virtual uint16_t GetMinBuildingCapacity();            // +0x30
	virtual uint16_t GetMaxBuildingCapacity();            // +0x34
	SLOT_00704C00(0x38) SLOT_00704C00(0x3c)
	virtual bool IsCompatibleWithWealthType(int wealth);      // +0x40
	virtual bool IsCompatibleWithPurposeType(int zoneType);      // +0x44
	virtual bool IsStyleCompatible(int style);        // +0x48
	SLOT_00704C00(0x4c) SLOT4_00704C00(0x5)
	virtual int vfn_0x60();
};
struct tDeveloperStatistics_00704C00
{
	char pad_0x00[0x54];
	std::vector<int> configurationCounts;             // +0x54, one counter per result code
	std::vector<int> resultCounts;                    // +0x60
};
struct cSC4TractDeveloper_00704C00
{
	char pad_0x00[0x80];
	cISC4ZoneDeveloper_00704C00 *zoneDeveloper;                // +0x80
	char pad_0x84[8];
	int maximumStage;                                 // +0x8c
	char pad_0x90[0xb4 - 0x90];
	int capacity;                                     // +0xb4
	int minimumCapacity;                              // +0xb8
	int capacityTolerance;                            // +0xbc
	char pad_0xc0[8];
	bool ignoreMinimumCapacity;                       // +0xc8
	char pad_0xc9[0x118 - 0xc9];
	std::vector<int> styles;                          // +0x118
	int currentStyle;                                 // +0x124
	char pad_0x128[4];
	bool useCurrentStyle;                             // +0x12c
	char pad_0x12d[0x170 - 0x12d];
	tDeveloperStatistics_00704C00 *statistics;                 // +0x170

	int Count_00704C00(int result)
	{
		++statistics->configurationCounts[result];
		return result;
	}
	int CheckConfiguration(cISC4LotConfiguration_00704C00 *configuration);
};
#pragma code_seg(".text$00704C00")
int cSC4TractDeveloper_00704C00::CheckConfiguration(cISC4LotConfiguration_00704C00 *configuration)
{
	int zoneType = zoneDeveloper->GetZoneType();
	if (!configuration->IsCompatibleWithPurposeType(zoneType))
		return Count_00704C00(7);
	int wealthType = zoneDeveloper->GetWealthType();
	if (!configuration->IsCompatibleWithWealthType(wealthType))
		return Count_00704C00(8);
	uint8_t stage = configuration->GetGrowthStage();
	if (stage > maximumStage)
		return Count_00704C00(14);
	if (!styles.empty() && zoneType > 0 && zoneType <= 3)
	{
		bool compatible = false;
		if (useCurrentStyle)
		{
			int style = styles[currentStyle];
			compatible = configuration->IsStyleCompatible(style);
		}
		else
		{
			for (std::vector<int>::iterator it = styles.begin(); it != styles.end(); ++it)
			{
				int style = *it;
				if (configuration->IsStyleCompatible(style))
				{
					compatible = true;
					break;
				}
			}
		}
		if (!compatible)
			return Count_00704C00(9);
	}
	if (configuration->vfn_0x60())
	{
		uint16_t minimum = stage == 1 ? 0 : configuration->GetMinBuildingCapacity();
		uint16_t maximum = configuration->GetMaxBuildingCapacity();
		if (!ignoreMinimumCapacity && maximum < minimumCapacity && configuration->GetGrowthStage() < maximumStage)
			return Count_00704C00(11);
		if (minimum > capacityTolerance + capacity)
			return Count_00704C00(13);
		return Count_00704C00(27);
	}
	return Count_00704C00(0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

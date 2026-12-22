#include <vector>
#include "gzcom.h"
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cISC4ZoneDeveloper
{
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual int GetZoneType();                        // +0x1c, the name is a guess
	virtual int GetWealthType();                      // +0x20, the name is a guess
};
struct cISC4LotConfiguration                          // the slot names are guesses
{
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual uint8_t GetMinimumStage();                // +0x2c
	virtual uint16_t GetMinimumCapacity();            // +0x30
	virtual uint16_t GetMaximumCapacity();            // +0x34
	SLOT(0x38) SLOT(0x3c)
	virtual bool IsWealthCompatible(int wealth);      // +0x40
	virtual bool IsZoneCompatible(int zoneType);      // +0x44
	virtual bool IsStyleCompatible(int style);        // +0x48
	SLOT(0x4c) SLOT4(0x5)
	virtual int vfn_0x60();
};
struct tDeveloperStatistics
{
	char pad_0x00[0x54];
	std::vector<int> configurationCounts;             // +0x54, one counter per result code
	std::vector<int> resultCounts;                    // +0x60
};
struct cSC4TractDeveloper
{
	char pad_0x00[0x80];
	cISC4ZoneDeveloper *zoneDeveloper;                // +0x80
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
	tDeveloperStatistics *statistics;                 // +0x170

	int Count(int result)
	{
		++statistics->configurationCounts[result];
		return result;
	}
	int CheckConfiguration(cISC4LotConfiguration *configuration);
};
#pragma code_seg(".text$00704C00")
int cSC4TractDeveloper::CheckConfiguration(cISC4LotConfiguration *configuration)
{
	int zoneType = zoneDeveloper->GetZoneType();
	if (!configuration->IsZoneCompatible(zoneType))
		return Count(7);
	int wealthType = zoneDeveloper->GetWealthType();
	if (!configuration->IsWealthCompatible(wealthType))
		return Count(8);
	uint8_t stage = configuration->GetMinimumStage();
	if (stage > maximumStage)
		return Count(14);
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
			return Count(9);
	}
	if (configuration->vfn_0x60())
	{
		uint16_t minimum = stage == 1 ? 0 : configuration->GetMinimumCapacity();
		uint16_t maximum = configuration->GetMaximumCapacity();
		if (!ignoreMinimumCapacity && maximum < minimumCapacity && configuration->GetMinimumStage() < maximumStage)
			return Count(11);
		if (minimum > capacityTolerance + capacity)
			return Count(13);
		return Count(27);
	}
	return Count(0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

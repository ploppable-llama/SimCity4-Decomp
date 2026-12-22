//@@block 00707A60
#include <vector>
#include <map>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct tZoneInfo
{
	int zoneType;
	int i0x04, i0x08, i0x0c;
	uint8_t minimumLevel, maximumLevel;               // +0x10
	char pad_0x12[0x12];
};
struct tCellRect
{
	int left, top, right, bottom;
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
struct cISC4ZoneDeveloper
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetZoneType();                        // +0x1c
	virtual void vfn_0x20();
	virtual void GetZoneInfo(tZoneInfo *out);         // +0x24
};
struct cISC4ZoneManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual char GetZoneType(int x, int z);           // +0x30
};
struct cISC4LevelMap
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual uint8_t GetValue(int x, int z);           // +0x18
};
struct cISC4LotDeveloper
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int CheckPlacement(int left, int top, int width, int height, int a, int b, int c);   // +0x50
};
struct tBuildingInfo { int purpose; int wealth; };
struct cISC4BuildingManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual const tBuildingInfo *GetBuildingInfo(int buildingType);   // +0x9c
};
struct cISC4CellFilter
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool vfn_0x1c(int x, int z);
};
struct cISC4FilterProvider
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual cISC4CellFilter *GetFilter();             // +0x34
};
struct cISC4BuildingOccupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual uint8_t GetLevel();                       // +0x2c
};
struct cISC4Lot
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISC4BuildingOccupant *GetBuilding();     // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBounds(tCellRect *out);           // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void GetPosition(int *x, int *z);         // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual bool vfn_0x70();
	virtual bool vfn_0x74(int zoneType);
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual int vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool vfn_0x94();
	virtual bool vfn_0x98();
	virtual void vfn_0x9c();
	virtual uint32_t vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual bool vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual int GetBuildingType(int index);           // +0xb8
};
struct tDeveloperStatistics
{
	char pad_0x00[0x60];
	std::vector<int> resultCounts;                    // +0x60
};
bool ZoneTypesMatch(int first, int second);           // 0x695390

struct cSC4TractDeveloper
{
	char pad_0x00[0x1c];
	cISC4BuildingManager *buildingManager;            // +0x1c
	cISC4LevelMap *levelMap;                          // +0x20
	char pad_0x24[8];
	cISC4LotDeveloper *lotDeveloper;                  // +0x2c
	char pad_0x30[8];
	cISC4FilterProvider *filterProvider;              // +0x38
	cISC4ZoneManager *zoneManager;                    // +0x3c
	char pad_0x40[0x2c];
	bool b0x6c;
	char pad_0x6d[0x13];
	cISC4ZoneDeveloper *zoneDeveloper;                // +0x80
	char pad_0x84[8];
	int i0x8c;
	char pad_0x90[8];
	int wealth;                                       // +0x98
	int purpose;                                      // +0x9c
	char pad_0xa0[0x58];
	int rejectedLevel;                                // +0xf8
	char pad_0xfc[0x10];
	std::map<cISC4Lot *, int> lotResults;             // +0x10c
	char pad_0x118[0x170 - 0x118];
	tDeveloperStatistics *statistics;                 // +0x170

	int IsLotSuitable(cISC4Lot *lot, bool useCache);
};

#pragma code_seg(".text$00707A60")
int cSC4TractDeveloper::IsLotSuitable(cISC4Lot *lot, bool useCache)
{
	if (useCache)
	{
		std::map<cISC4Lot *, int>::iterator cached = lotResults.find(lot);
		if (cached != lotResults.end())
			return (*cached).second;
	}

	int result = 0x1b;
	int x, z;
	lot->GetPosition(&x, &z);
	tZoneInfo zone;
	zoneDeveloper->GetZoneInfo(&zone);
	if (!ZoneTypesMatch(zone.zoneType, zoneManager->GetZoneType(x, z)))
		result = 6;
	else if (useCache && lot->vfn_0x94() && lot->vfn_0xa0() < 180)
		result = 0x13;
	else
	{
		if (zone.minimumLevel || zone.maximumLevel)
		{
			int level = levelMap->GetValue(x, z);
			if (level < zone.minimumLevel || level > zone.maximumLevel)
			{
				rejectedLevel = level;
				result = 0x16;
				goto done;
			}
		}
		int state = lot->vfn_0x84();
		if (state == 2 || state >= 5)
			result = 4;
		else
		{
			tCellRect bounds;
			lot->GetBounds(&bounds);
			int placement = lotDeveloper->CheckPlacement(bounds.left, bounds.top, bounds.Width(), bounds.Height(), 0, 0, 0);
			if (placement != 8 && placement != 7)
			{
				switch (placement)
				{
					case 0: result = 0; break;
					case 1: result = 4; break;
					case 2: result = 6; break;
					case 3: result = 3; break;
					default: result = 0; break;
				}
			}
			else
			{
				if (lot->vfn_0x98())
				{
					int buildingType = lot->GetBuildingType(0);
					if (!buildingType)
					{
						result = 4;
						goto done;
					}
					const tBuildingInfo *info = buildingManager->GetBuildingInfo(buildingType);
					if (info->purpose == 5 || (info->purpose == 7 && purpose == 6))
					{
						result = 0xf;
						goto done;
					}
					if (useCache)
					{
						if (!b0x6c && wealth != info->wealth)
						{
							result = 0x10;
							goto done;
						}
						if (wealth < info->wealth || (info->purpose != purpose && wealth <= info->wealth))
						{
							result = 0x10;
							goto done;
						}
					}
					if (lot->vfn_0xac())
					{
						result = 0x12;
						goto done;
					}
					cISC4BuildingOccupant *building = lot->GetBuilding();
					if (building)
					{
						uint8_t level = building->GetLevel();
						bool fits = info->wealth == wealth ? i0x8c > level : i0x8c >= level;
						if (!fits)
						{
							result = 0x11;
							goto done;
						}
					}
				}
				int zoneType = zoneDeveloper->GetZoneType();
				bool accepted;
				if (zoneType != 1)
				{
					if (zoneType > 5 && zoneType <= 8)
						accepted = lot->vfn_0x74(zoneType);
					else
						accepted = lot->vfn_0x70();
				}
				else
					accepted = filterProvider->GetFilter()->vfn_0x1c(x, z);
				if (!accepted)
					result = 0x15;
			}
		}
	}
done:
	if (useCache)
		lotResults[lot] = result;
	++statistics->resultCounts[result];
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00707A60

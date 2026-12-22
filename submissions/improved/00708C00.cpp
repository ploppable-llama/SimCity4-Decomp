//@@block 00708C00
#include <vector>
#include <map>
#include <set>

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
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual float vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetPosition(int *x, int *z);         // +0x54
	virtual void GetSize(uint8_t *width, uint8_t *depth);   // +0x58
	virtual int vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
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
struct cBuildingTemplate                                   // elements of the set at +0xd8
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(uint32_t *width, uint32_t *depth);   // +0x1c
	virtual float vfn_0x20();
	virtual float vfn_0x24();
	virtual void vfn_0x28();
	virtual uint8_t vfn_0x2c();
};
struct tProposal
{
	int kind;
	cISC4Lot *lot;
	int x, z;
	int i0x10;
	uint8_t width, depth;                             // +0x14
	char pad_0x16[0x6c - 0x16];
	uint8_t repeatCount;                              // +0x6c
};
struct tRejectCounts
{
	char pad_0x00[0x0c];
	int notDivisible;                                 // +0x0c
	char pad_0x10[0x18 - 0x10];
	int wrongZone;                                    // +0x18
	char pad_0x1c[0x28 - 0x1c];
	int wrongRange;                                   // +0x28
	char pad_0x2c[0x6c - 0x2c];
	int accepted;                                     // +0x6c
};
struct tDeveloperStatistics
{
	char pad_0x00[0x3c];
	tRejectCounts *rejects;                           // +0x3c
	char pad_0x40[0x60 - 0x40];
	std::vector<int> resultCounts;                    // +0x60
};
bool ZoneTypesMatch(int first, int second);           // 0x695390
bool ZoneAllowsType(int type, char zoneType);          // 0x695340
tProposal *NewProposal();                             // 0x707D90
void DeleteProposal(tProposal *proposal);             // 0x707320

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
	char pad_0xa0[0xcc - 0xa0];
	std::set<cISC4Lot *> lots;                        // +0xcc
	std::set<cBuildingTemplate *> templates;          // +0xd8
	std::vector<tProposal *> proposals;               // +0xe4
	char pad_0xf0[8];
	int rejectedLevel;                                // +0xf8
	char pad_0xfc[0x10c - 0xfc];
	std::map<cISC4Lot *, int> lotResults;             // +0x10c
	char pad_0x118[0x170 - 0x118];
	tDeveloperStatistics *statistics;                 // +0x170

	// codegen-only: the body of 0x707A60 (with its result cache in use) in three forceinline parts; not byte-verified here
	__forceinline int CheckBuilding(cISC4Lot *lot)
	{
		int buildingType = lot->GetBuildingType(0);
		if (buildingType)
		{
			const tBuildingInfo *info = buildingManager->GetBuildingInfo(buildingType);
			if (info->purpose != 5 && (info->purpose != 7 || purpose != 6))
			{
				if (!b0x6c && wealth != info->wealth)
					return 0x10;
				if (!((wealth >= info->wealth && info->purpose == purpose) || wealth > info->wealth))
					return 0x10;
				if (lot->vfn_0xac())
					return 0x12;
				cISC4BuildingOccupant *building = lot->GetBuilding();
				if (building)
				{
					uint8_t level = building->GetLevel();
					bool fits = info->wealth == wealth ? i0x8c > level : i0x8c >= level;
					if (!fits)
						return 0x11;
				}
				return 0x1b;
			}
			return 0xf;
		}
		return 4;
	}
	__forceinline int CheckLot(cISC4Lot *lot)
	{
		int result = 0x1b;
		int x, z;
		lot->GetPosition(&x, &z);
		tZoneInfo zone;
		zoneDeveloper->GetZoneInfo(&zone);
		int state, level;
		if (!ZoneTypesMatch(zone.zoneType, zoneManager->GetZoneType(x, z)))
			result = 6;
		else if (lot->vfn_0x94() && lot->vfn_0xa0() < 180)
			result = 0x13;
		else if ((zone.minimumLevel || zone.maximumLevel)
			&& (level = levelMap->GetValue(x, z), level < zone.minimumLevel || level > zone.maximumLevel))
		{
			rejectedLevel = level;
			result = 0x16;
		}
		else if (state = lot->vfn_0x84(), state == 2 || state >= 5)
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
					result = CheckBuilding(lot);
				if (result == 0x1b)
				{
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
		return result;
	}
	// codegen-only: the caching part of 0x707A60
	__forceinline int IsLotSuitable(cISC4Lot *lot)
	{
		std::map<cISC4Lot *, int>::iterator cached = lotResults.find(lot);
		if (cached != lotResults.end())
			return (*cached).second;
		int result = CheckLot(lot);
		lotResults[lot] = result;
		++statistics->resultCounts[result];
		return result;
	}
	void FindNetworks(tProposal *proposal);           // 0x705040
	int EvaluateProposal(cBuildingTemplate *buildingTemplate, tProposal *proposal, int mode);   // 0x706500
	int ProposeForSubdividedLots();
};

#pragma code_seg(".text$00708C00")
int cSC4TractDeveloper::ProposeForSubdividedLots()
{
	int best = 0;
	for (std::set<cISC4Lot *>::iterator it = lots.begin(); it != lots.end(); ++it)
	{
		cISC4Lot *lot = *it;
		uint8_t lotWidth, lotDepth;
		lot->GetSize(&lotWidth, &lotDepth);
		int x, z;
		lot->GetPosition(&x, &z);
		float value = lot->vfn_0x48();
		int result = IsLotSuitable(lot);
		if (result != 0x1b)
		{
			if (result > best)
				best = result;
		}
		else
		{
			for (std::set<cBuildingTemplate *>::iterator current = templates.begin(); current != templates.end(); ++current)
			{
				cBuildingTemplate *buildingTemplate = *current;
				uint32_t width, depth;
				buildingTemplate->GetSize(&width, &depth);
				if (lotWidth >= width && lotDepth >= depth && (lotWidth != width || lotDepth != depth))
				{
					if (lotWidth % width == 0 && lotDepth == depth)
					{
						int type = buildingTemplate->vfn_0x2c();
						if (!ZoneAllowsType(type, zoneManager->GetZoneType(x, z)))
						{
							++statistics->rejects->wrongZone;
							if (best < 6)
								best = 6;
						}
						else
						{
							float minimum = buildingTemplate->vfn_0x24();
							float maximum = buildingTemplate->vfn_0x20();
							if (!(value < minimum || value > maximum))
							{
								uint32_t repeatCount = lotWidth / width;
								tProposal *proposal = NewProposal();
								proposal->kind = 4;
								proposal->lot = lot;
								proposal->width = width;
								proposal->depth = depth;
								proposal->i0x10 = lot->vfn_0x5c();
								proposal->lot->GetPosition(&proposal->x, &proposal->z);
								proposal->repeatCount = repeatCount;
								FindNetworks(proposal);
								if (EvaluateProposal(buildingTemplate, proposal, 0) == 0x1b)
								{
									proposals.push_back(proposal);
									++statistics->rejects->accepted;
									best = 0x1b;
								}
								else
									DeleteProposal(proposal);
							}
							else
							{
								++statistics->rejects->wrongRange;
								if (best < 10)
									best = 10;
							}
						}
					}
					else
					{
						++statistics->rejects->notDivisible;
						if (best < 3)
							best = 3;
					}
				}
				else
				{
					++statistics->rejects->notDivisible;
					if (best < 3)
						best = 3;
				}
			}
		}
	}
	return best;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00708C00

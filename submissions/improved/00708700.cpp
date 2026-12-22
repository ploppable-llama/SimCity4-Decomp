#include <map>
#include <set>
struct cRZRect
{
	int left, top, right, bottom;
	int CellsX() const { return right - left + 1; }
	int CellsZ() const { return bottom - top + 1; }
};
// TODO(layout): only the fields read here are known; the size comes from the stack frame.
struct cDevelopmentInfo { int kind; char pad_0x4[0xc]; unsigned char minValue, maxValue; char pad_0x12[0x24 - 0x12]; };
struct cBuildingClass { int purpose; int wealth; };
class cISC4Building
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual unsigned char GetStage();   // +0x2C
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISC4Building *GetBuilding();   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cRZRect *rect);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetPosition(int *x, int *z);   // +0x54
	virtual void vfn_0x58();
	virtual int GetFacing();   // +0x5C
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual bool vfn_0x70();   // +0x70
	virtual bool vfn_0x74(int kind);   // +0x74
	virtual void vfn_0x78();
	virtual int GetZone();   // +0x7C
	virtual void vfn_0x80();
	virtual int GetState();   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool vfn_0x94();   // +0x94
	virtual bool vfn_0x98();   // +0x98
	virtual void vfn_0x9c();
	virtual unsigned vfn_0xa0();   // +0xA0
	virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual bool IsHistorical();   // +0xAC
	virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual int GetBuildingID(int index);   // +0xB8
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual int GetCellCountX();   // +0x174
	virtual int GetCellCountZ();   // +0x178
};
class cISC4BuildingClassifier
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual cBuildingClass *GetClass(int id);   // +0x9C
};
class cISC4ValueMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual unsigned char GetValue(int x, int z);   // +0x18
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool flag);   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual int TestArea(int x, int z, int width, int depth, int a, int b, int c);   // +0x50
};
class cISC4ZoneManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual char GetZone(int x, int z);   // +0x30
};
class cISC4PowerMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool IsServed(int x, int z);   // +0x1C
};
class cISC4UtilitySource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual cISC4PowerMap *GetMap();   // +0x34
};
class cISC4Demand
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetKind();   // +0x1C
	virtual void vfn_0x20();
	virtual void GetInfo(cDevelopmentInfo *info);   // +0x24
};
typedef std::map<unsigned, int> LotResultMap;
typedef std::set<cISC4Lot *> LotSet;
struct cTract
{
	char pad_0x0[0x10];
	int facing;                                      // +0x10
	int field_0x14;
	LotSet lots;                                     // +0x18
	char pad_0x24[0x38 - 0x24];
	cRZRect area;                                    // +0x38
};
struct cDeveloperStatistics
{
	char pad_0x0[0xc]; int wrongShape; char pad_0x10[8]; int mixedZones; char pad_0x1c[0x54 - 0x1c];
	int noLotFacing; char pad_0x58[0x6c - 0x58]; int accepted;
};
struct cStatisticsHolder { char pad_0x0[0x60]; int *lotResults; char pad_0x64[8]; cDeveloperStatistics *aggregation; };
bool IsKindAllowedInZone(int kind, int zone);        // 0x00695390
class cSC4TractDeveloper
{
public:
	bool IsAggregationLegal(cTract *tract);
	// codegen-only: __forceinline, because plain inline leaves a call
	__forceinline int TestLot(cISC4Lot *lot)
	{
		unsigned key = reinterpret_cast<unsigned>(lot);
		LotResultMap::iterator found = lotResults.find(key);
		if (found != lotResults.end())
			return (*found).second;
		else
		{
			int lotX, lotZ;
			cDevelopmentInfo info;
			int result = 0x1b;
			lot->GetPosition(&lotX, &lotZ);
			demand->GetInfo(&info);
			if (!IsKindAllowedInZone(info.kind, zoneManager->GetZone(lotX, lotZ)))
				result = 6;
			if (result == 0x1b)
			{
				if (lot->vfn_0x94() && lot->vfn_0xa0() < 180)
					result = 0x13;
			}
			if (result == 0x1b)
			{
				if (info.minValue != 0 || info.maxValue != 0)
				{
					int value = valueMap->GetValue(lotX, lotZ);
					if (value < info.minValue || value > info.maxValue)
					{
						rejectedValue = value;
						result = 0x16;
					}
				}
			}
			if (result == 0x1b)
			{
				int state = lot->GetState();
				if (state == 2 || state >= 5)
					result = 4;
			}
			if (result == 0x1b)
			{
				cRZRect rect;
				lot->GetBoundingRect(&rect);
				int test = lotManager->TestArea(rect.left, rect.top, rect.CellsX(), rect.CellsZ(), 0, 0, 0);
				if (test != 8 && test != 7)
				switch (test)
				{
				case 0: result = 0; break;   // own entry in the jump table at 0x708BEC
				case 1: result = 4; break;
				case 2: result = 6; break;
				case 3: result = 3; break;
				default: result = 0; break;
				}
			}
			if (result == 0x1b)
			{
				if (lot->vfn_0x98())
				{
					int building = lot->GetBuildingID(0);
					if (building)
					{
						cBuildingClass *buildingClass = buildingClasses->GetClass(building);
						if (buildingClass->purpose == 5 || (buildingClass->purpose == 7 && purpose == 6))
							result = 0xf;
						else
						{
							if (!anyWealth && wealth != buildingClass->wealth)
								result = 0x10;
							if (result == 0x1b)
							{
								if (wealth < buildingClass->wealth || (buildingClass->purpose != purpose && wealth <= buildingClass->wealth))
									result = 0x10;
							}
							if (result == 0x1b)
							{
								if (lot->IsHistorical())
									result = 0x12;
							}
							if (result == 0x1b)
							{
								cISC4Building *occupant = lot->GetBuilding();
								if (occupant)
								{
									unsigned char oldStage = occupant->GetStage();
									bool higher = buildingClass->wealth == wealth ? stage > oldStage : stage >= oldStage;
									if (!higher)
										result = 0x11;
								}
							}
						}
					}
					else
						result = 4;
				}
			}
			if (result == 0x1b)
			{
				int kind = demand->GetKind();
				bool served;
				if (kind != 1)
				{
					if (kind > 5 && kind <= 8)
						served = lot->vfn_0x74(kind);
					else
						served = lot->vfn_0x70();
				}
				else
					served = utilities->GetMap()->IsServed(lotX, lotZ);
				if (!served)
					result = 0x15;
			}
			lotResults[key] = result;
			++statisticsHolder->lotResults[result];
			return result;
		}
	}
	void UpdateBounds(cTract *tract);                // 0x00704630
	char pad_0x0[0x18];
	cISC4City *city;                                 // +0x18
	cISC4BuildingClassifier *buildingClasses;        // +0x1c
	cISC4ValueMap *valueMap;                         // +0x20
	char pad_0x24[8];
	cISC4LotManager *lotManager;                     // +0x2c
	char pad_0x30[8];
	cISC4UtilitySource *utilities;                   // +0x38
	cISC4ZoneManager *zoneManager;                   // +0x3c
	char pad_0x40[0x6c - 0x40];
	bool anyWealth;                                  // +0x6c
	char pad_0x6d[0x80 - 0x6d];
	cISC4Demand *demand;                             // +0x80
	char pad_0x84[8];
	int stage;                                       // +0x8c
	char pad_0x90[8];
	int wealth;                                      // +0x98
	int purpose;                                     // +0x9c
	char pad_0xa0[0xf8 - 0xa0];
	int rejectedValue;                               // +0xf8
	char pad_0xfc[0x10c - 0xfc];
	LotResultMap lotResults;                         // +0x10c
	char pad_0x118[0x170 - 0x118];
	cStatisticsHolder *statisticsHolder;             // +0x170
};
#pragma code_seg(".text$00708700")
bool cSC4TractDeveloper::IsAggregationLegal(cTract *tract)
{
	int tractZone = 0;
	bool facesStreet = false;
	UpdateBounds(tract);
	if (tract->area.left >= 0 && tract->area.top >= 0 && tract->area.right < city->GetCellCountX() && tract->area.bottom < city->GetCellCountZ())
	{
		for (int x = tract->area.left; x <= tract->area.right; ++x)
		{
			for (int z = tract->area.top; z <= tract->area.bottom; ++z)
			{
				cISC4Lot *lot = lotManager->GetLot(x, z, false);
				if (!lot)
					return false;
				int result = TestLot(lot);
				if (result == 0x1b)
				{
					if (lot->GetFacing() == tract->facing)
						facesStreet = true;
				}
				else if (result != 0x15)
					return false;
				if (!tractZone)
					tractZone = lot->GetZone();
				if (lot->GetZone() != tractZone)
				{
					++statisticsHolder->aggregation->mixedZones;
					return false;
				}
				tract->lots.insert(lot);
			}
		}
		if (!facesStreet)
		{
			++statisticsHolder->aggregation->noLotFacing;
			return false;
		}
		if (tract->lots.size() < 2)
		{
			++statisticsHolder->aggregation->wrongShape;
			return false;
		}
		for (LotSet::iterator it = tract->lots.begin(); it != tract->lots.end(); ++it)
		{
			cRZRect rect;
			(*it)->GetBoundingRect(&rect);
			if (rect.top < tract->area.top || rect.bottom > tract->area.bottom || rect.left < tract->area.left || rect.right > tract->area.right)
			{
				++statisticsHolder->aggregation->wrongShape;
				return false;
			}
		}
		++statisticsHolder->aggregation->accepted;
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00708700

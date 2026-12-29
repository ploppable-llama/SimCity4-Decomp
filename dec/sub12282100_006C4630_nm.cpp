#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint32_t;
struct SC4Percentage { float value; SC4Percentage() : value(0) {} operator float() const { return value; } };
class cIGZVariant { public: V64 V8 V1 virtual uint32_t *RefValue(); };
class cISCProperty { public: V4 V1 virtual cIGZVariant *GetPropertyValue(); };
class cISCPropertyHolder { public: V8 V1 virtual cISCProperty *GetProperty(uint32_t id); };
struct SC4BuildingInfo { int field_0x00; int wealth; };
class cISC4BuildingDevelopmentSimulator { public: V16 V16 V4 V1 V1 V1 virtual SC4BuildingInfo *GetBuildingInfo(uint32_t buildingType); };
class cISC4Lot { public:
	V1 V1 V1
	virtual cISCPropertyHolder *AsPropertyHolder(); V16 V8 V4 V1
	virtual int GetState() const; V1 virtual int GetCondition() const; V4
	virtual uint32_t GetDaysSinceLastStateChange() const;
	virtual int GetOccupantWealth() const; V4
	virtual uint32_t GetBuildingType(bool unknown) const; V8 V4 V1 V1
	virtual SC4Percentage GetOccupancy() const; };
struct cSC4LotDeveloper { char pad_0x00[0x18]; cISC4BuildingDevelopmentSimulator *buildingDevelopmentSimulator;   // +0x18
	 char pad_0x1c[0xc0 - 0x1c]; unsigned short field_0xc0;   // days
	 SC4Percentage field_0xc4; SC4Percentage field_0xc8; int GetNextCondition(cISC4Lot *lot, int, int); };
// Condition a lot changes to, by its state and the days since its last change (names inferred). The conditions stand one above
// the levels: level 1 is condition 2.
#pragma code_seg(".text$006C4630")
int cSC4LotDeveloper::GetNextCondition(cISC4Lot *lot, int, int)
{
	int state = lot->GetState();
	int condition = lot->GetCondition();
	int level = -1;   // stays negative when the condition is kept
	if (state == 4)
	{
		if (condition == 0)
			condition = 1;
		if (lot->GetDaysSinceLastStateChange() > field_0xc0)
		{
			switch (condition)
			{
			case 0:
			case 1: level = 1; break;
			case 2: level = 2; break;
			case 3: level = 3; break;
			}
		}
	}
	else if (state == 3)
	{
		level = buildingDevelopmentSimulator->GetBuildingInfo(lot->GetBuildingType(false))->wealth - lot->GetOccupantWealth();
		bool above = condition - 1 > level;
		if (above || lot->GetDaysSinceLastStateChange() > field_0xc0)
		{
			SC4Percentage occupancy = lot->GetOccupancy();
			if (occupancy < field_0xc8 || (above && occupancy < field_0xc4))
				++level;
		}
		if (level > 2)
			level = 2;
		else if (level == 0)
		{
			cISCProperty *property = lot->AsPropertyHolder()->GetProperty(0xe999b11f);
			if (property && *property->GetPropertyValue()->RefValue() != 0)
				return 1;
			return 0;
		}
	}
	if (level >= 0)
		condition = level + 1;
	return condition;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 006C4630

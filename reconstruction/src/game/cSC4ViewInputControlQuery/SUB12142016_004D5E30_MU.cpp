// cSC4ViewInputControlQuery_004D5E30::GetBuildingOccupantTipInfo: fills the hover tip of
// a building: the title, the text, an icon id, a meter kind and a meter fill.
// The occupant's property 0xAA1DD396 (an array of type words) picks the case.
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vfn_pad_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32

// a localised string (group, instance), loaded on construction
class cSC4LocaleString_004D5E30 : public cRZString
{
public:
	cSC4LocaleString_004D5E30(uint32_t group, uint32_t instance, bool load);   // 0x00603580
	~cSC4LocaleString_004D5E30();                                              // 0x00414250
	uint32_t type, group, instance;
};

// what the residential simulator reports about a building
struct cSC4ResidentialInfo_004D5E30
{
	cSC4ResidentialInfo_004D5E30();    // 0x00414210
	~cSC4ResidentialInfo_004D5E30();   // 0x00414250
	cRZString name;
	uint32_t pad_0x14[5];
	float meterValue;         // +0x28
	uint32_t pad_0x2c[5];
};

// a simulator's ratio, returned by value
struct cSC4Ratio_004D5E30
{
	cSC4Ratio_004D5E30();
	float value;
};

struct cFloatValue_004D5E30
{
	float value;
	bool operator>(const float &other) const;   // 0x004C3730
};

struct cTrafficCellInfo_004D5E30
{
	cTrafficCellInfo_004D5E30() : flags(0) {}
	uint32_t trips;
	uint32_t pad_0x4;
	uint32_t flags;
	uint32_t capacity;
};

class cIGZVariant : public cIGZUnknown
{
public:
	virtual uint32_t GetType() = 0;                 // +0xc
	virtual uint32_t GetCount() = 0;                // +0x10
	V64 V32 V2
	virtual const uint32_t *RefUint32() = 0;        // +0x19c
};

class cISCPropertyHolder_004D5E30
{
public:
	V8 V1
	virtual cIGZUnknown *GetProperty(uint32_t id) = 0;   // +0x24
};

class cISC4Occupant_004D5E30 : public cIGZUnknown
{
public:
	V2 V1
	virtual cISCPropertyHolder_004D5E30 *AsPropertyHolder() = 0;   // +0x18
	virtual uint32_t GetType() = 0;                       // +0x1c
	virtual void GetPosition(float *position) = 0;        // +0x20
};

struct cRZRect
{
	int left, top, right, bottom;
};
class cISC4Lot_004D5E30 : public cIGZUnknown
{
public:
	V8 V2 V1
	virtual void GetBoundingRect(cRZRect &bounds) = 0;   // +0x38
	virtual void GetCenter(float *center) = 0;   // +0x3c
	V16 V8 V4 V2
	virtual uint32_t GetBuildingType(int which) = 0;   // +0xb8
	V8 V4
	virtual cISC4Lot_004D5E30 *GetTravelDesignate() = 0;   // +0xec
};

class cIOccupantNamed_004D5E30 : public cIGZUnknown
{
public:
	V16
	virtual void GetName(cRZString *name) = 0;   // +0x4c
};

class cISC4LotManager_004D5E30
{
public:
	V8 V4 V2
	virtual cISC4Lot_004D5E30 *GetOccupantLot(cISC4Occupant_004D5E30 *occupant) = 0;   // +0x38
};

class cISC4SeaportDeveloper_004D5E30
{
public:
	V8 V4
	virtual bool vfn_0x30(cISC4Lot_004D5E30 *lot, uint32_t *first, uint32_t *second) = 0;   // +0x30
};

class cISC4AirportDeveloper_004D5E30
{
public:
	V8 V4
	virtual bool vfn_0x30(cISC4Lot_004D5E30 *lot, uint32_t *first, uint32_t *second) = 0;   // +0x30
};

class cISC4City_004D5E30
{
public:
	V64 V8 V4
	virtual cISC4SeaportDeveloper_004D5E30 *GetSeaportDeveloper() = 0;   // +0x130
	virtual cISC4AirportDeveloper_004D5E30 *GetAirportDeveloper() = 0;   // +0x134
	V16 V1
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ) = 0;   // +0x17c
};

class cISC4ZoneManager_004D5E30
{
public:
	V8 V4
	virtual uint32_t GetZoneType(int cellX, int cellZ) = 0;   // +0x30
};

class cISC4BuildingDevelopmentSimulator_004D5E30
{
public:
	V16 V8 V4 V2
	virtual int GetDeveloperType(uint32_t profile, int wealth) = 0;   // +0x78
	V8
	virtual uint32_t *GetBuildingProfile(uint32_t buildingType) = 0;          // +0x9c
};

class cISC4TrafficSimulator_004D5E30
{
public:
	V32 V2 V1
	virtual bool GetTransitSwitchQueryData(int cellX, int cellZ, cTrafficCellInfo_004D5E30 *info) = 0;   // +0x8c
};

class cISC4PowerSimulator_004D5E30
{
public:
	V32 V8 V4 V1
	virtual cSC4Ratio_004D5E30 GetCurrentPlantEfficiencyPercent(cISC4Occupant_004D5E30 *occupant) = 0;   // +0xb4
};

class cISC4PlumbingSimulator_004D5E30
{
public:
	V16 V8
	virtual void GetWaterInfo(cISC4Occupant_004D5E30 *occupant, int a, int b, float *fill, bool *flag, int c) = 0;   // +0x60
};

class cISC4PollutionSimulator_004D5E30
{
public:
	V32 V16 V4 V2
	virtual void GetRecyclingCenterMaxCapacity(cISC4Occupant_004D5E30 *occupant, cFloatValue_004D5E30 *value) = 0;    // +0xd8
	virtual void GetRecyclingCenterCurrentCapacity(cISC4Occupant_004D5E30 *occupant, cFloatValue_004D5E30 *value) = 0;   // +0xdc
};

class cISC4PoliceSimulator_004D5E30
{
public:
	V16 V8 V1
	virtual cSC4Ratio_004D5E30 GetStationEfficiency(cISC4Occupant_004D5E30 *occupant) = 0;   // +0x64
	V2
	virtual uint32_t GetJailCapacity(cISC4Occupant_004D5E30 *occupant) = 0;       // +0x70
	V4 V2 V1
	virtual cSC4Ratio_004D5E30 GetJailedPercentage() = 0;                              // +0x90
};

class cISC4FireProtectionSimulator_004D5E30
{
public:
	V8 V2
	virtual cSC4Ratio_004D5E30 GetStationEfficiency(cISC4Occupant_004D5E30 *occupant) = 0;   // +0x28
};

class cISC4ResidentialSimulator_004D5E30
{
public:
	V16 V8 V2
	virtual bool GetSchoolQueryData(cISC4Occupant_004D5E30 *occupant, cSC4ResidentialInfo_004D5E30 *info) = 0;   // +0x68
	virtual bool GetHospitalQueryData(cISC4Occupant_004D5E30 *occupant, cSC4ResidentialInfo_004D5E30 *info) = 0;   // +0x6c
};

extern cISC4LotManager_004D5E30 *DAT_00b43d08_004D5E30;
extern cISC4City_004D5E30 *DAT_00b43cec_004D5E30;
extern cISC4ZoneManager_004D5E30 *DAT_00b43d14_004D5E30;
extern cISC4BuildingDevelopmentSimulator_004D5E30 *DAT_00b43d68_004D5E30;
extern cISC4TrafficSimulator_004D5E30 *DAT_00b43da8_004D5E30;
extern cISC4PowerSimulator_004D5E30 *DAT_00b43da0_004D5E30;
extern cISC4PlumbingSimulator_004D5E30 *DAT_00b43d94_004D5E30;
extern cISC4PollutionSimulator_004D5E30 *DAT_00b43d9c_004D5E30;
extern cISC4PoliceSimulator_004D5E30 *DAT_00b43d98_004D5E30;
extern cISC4FireProtectionSimulator_004D5E30 *DAT_00b43d78_004D5E30;
extern cISC4ResidentialSimulator_004D5E30 *DAT_00b43da4_004D5E30;
extern const float DAT_00b21854_004D5E30;   // 0.0f

void GetStringProperty_004D5E30(cISCPropertyHolder_004D5E30 *holder, uint32_t id, cRZString &out);   // 0x005FD570
void DescribeBuilding_004D5E30(cISC4Occupant_004D5E30 *occupant, cRZString &text);                   // 0x004CCF60
void DescribePopulation_004D5E30(int cellX, int cellZ, cRZString &text);                    // 0x004CF2B0
void DescribeDemand_004D5E30(int cellX, int cellZ, cRZString &text);                        // 0x004CD820
void DescribeCell_004D5E30(uint32_t zone, float *center, cRZString &text);                  // 0x004CE8A0
int GetBuildingWealth_004D5E30(cISC4Lot_004D5E30 *lot);                                              // 0x004D3260
float Fraction_004D5E30(uint32_t part, uint32_t whole);                                     // 0x004C3B10
void AppendTopHeadlines_004D5E30(cISC4Occupant_004D5E30 *occupant, cRZString &text);                 // 0x004D5C90

__forceinline bool HasWord_004D5E30(const uint32_t *words, uint32_t count, uint32_t value)
{
	for (uint32_t i = 0; i < count; i++)
	{
		if (words[i] == value)
			return true;
	}
	return false;
}

// ---- cSC4ViewInputControlQuery::DoMessage (0x4D7160) needs the body of GetBuildingOccupantTipInfo
// visible: cl then keeps the meter icon in a register across the call.
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cISC4Buffer;
// an image buffer loaded from a resource key
class cSLBuffer
{
public:
	cSLBuffer(const cGZPersistResourceKey &key, int format, bool keep);   // 0x602B00
	virtual ~cSLBuffer();                          // 0x602BE0
	cISC4Buffer *buffer;                           // +0x4
	cGZPersistResourceKey key;                     // +0x8
	cRZString name;                                // +0x14
	int format;                                    // +0x28
	bool keep;                                     // +0x2c
};
class cIGZMessage2
{
public:
	V4
	virtual uint32_t GetType();                    // +0x10
};
class cIGZWin : public cIGZUnknown
{
public:
	V64 V2 V1
	virtual void HideWindow();                        // +0x118
};
class cQueryTip   // TODO(layout): slot names
{
public:
	V2 V1
	virtual cIGZWin *GetWindow();                  // +0xc
	virtual void SetIcon(cISC4Buffer *icon, int x, int y);   // +0x10
	V8 V1
	virtual void SetMeter(cISC4Buffer *image, int segments, float fill);   // +0x38
};
struct cISC4CoverageHelper { void Finish(); };         // 0x7D20E0
class cISC4View3DWin   // TODO(layout): slot names
{
public:
	V32 V8
	virtual void SetCursorText(uint32_t id, int flags, cRZString *title, cRZString *text, int parameter);   // +0xa0
	virtual void ClearCursorText(uint32_t id);         // +0xa4
	V4 V2 V1
	virtual cISC4CoverageHelper *GetCoverageHelper();   // +0xc4
};
bool nsGZWinUtils_GetButtonToggleState(cIGZWin *window, uint32_t buttonId);   // 0x9AFEBC
class cSC4PathView { public: void ClearPaths(); };   // 0x7DDC30
class cIGZDate
{
public:
	V16 V8 V2
	virtual uint32_t DayNumber();               // +0x68
};
class cISC4Simulator
{
public:
	V4 V2 V1
	virtual cIGZDate *GetSimDate();           // +0x1c
};
class cIGZMessageServer
{
public:
	V32
	virtual void Remove(uint32_t type, void *target, void *source);   // +0x80, TODO(layout): name
};
class cIGZWinMgr
{
public:
	V32 V1
	virtual void GetCursorScreenPosition(int &x, int &y);   // +0x84
};
cIGZWinMgr *RZGetWinMgr();                             // 0x913C46
extern cISC4Simulator *gSimulator;                             // 0xB43D5C
extern cIGZMessageServer *gServer;                 // 0xB2184C
extern void *gTarget;                              // 0xB21848
extern void *gFirstSource;                         // 0xB21840
extern void *gSecondSource;                        // 0xB21844

class cSC4ViewInputControl
{
public:
	V16 V4
	virtual void OnMouseMove(int x, int y, uint32_t modifiers);   // +0x50
	char pad_0x04[0x18];
	cISC4View3DWin *view;                          // +0x1c
	char pad_0x20[8];
};
class cIGZMessageTarget
{
public:
	V2 V1
	virtual bool DoMessage(cIGZMessage2 *message);   // +0xc
};
class cSC4ViewInputControlQuery_004D5E30 : public cSC4ViewInputControl, public cIGZMessageTarget
{
public:
	bool IsDebugQueryEnabled_004D5E30();           // 0x4C4700
	cISC4Occupant_004D5E30 *hoveredOccupant;       // +0x2c
	char routes[0x14];                             // +0x30, TODO(layout)
	cQueryTip *tip;                                // +0x44
	cRZAutoRefCount<cIGZWin> window;               // +0x48
	char pad_0x4c[0x2c];
	bool active;                                   // +0x78
	float x, y, z;                                 // +0x7c, position under the cursor
	bool onTerrain;                                // +0x88
	int mode;                                      // +0x8c, 1 shows traffic
	char pad_0x90[4];
	bool showPosition;                             // +0x94
	int tipKind;                                   // +0x98
	cSC4PathView *pathView;                        // +0x9c

	void DescribeLot(cISC4Lot_004D5E30 *lot, cRZString &text);                // 0x4CFB30
	void CalculateTripVolumeFromTrafficPaths(const cRZRect &area, cRZString &text, bool showDetails);   // 0x4CFD20
	void GetNetworkOccupantTrafficInfo(cRZString &title, cRZString &text);    // 0x4D07C0
	void GetBuildingOccupantTrafficInfo(cRZString &title, cRZString &text, uint32_t &icon);   // 0x4D0190
	void GetBuildingOccupantTipInfo(cRZString &title, cRZString &text, uint32_t &icon, uint32_t &meter, float &meterValue);   // 0x4D5E30
	void GetOccupantName(cRZString &title, cRZString &text);                  // 0x4C3810
	void GetNetworkOccupantSummaryInfo(cRZString &title, cRZString &text);    // 0x4CF8A0
	void GetTerrainSummaryInfo(cRZString &title, cRZString &text);            // 0x4D6C70
	void SetTipText(cRZString &title, cRZString &text);                       // 0x4C5BA0
	void ShowAllRoutes(void *routes);                                         // 0x4CA460
	void RefreshRoutes()
	{
		if (pathView)
		{
			pathView->ClearPaths();
			ShowAllRoutes(routes);
		}
	}
	virtual bool DoMessage(cIGZMessage2 *message);
};

#pragma code_seg(".text$004D5E30")
void cSC4ViewInputControlQuery_004D5E30::GetBuildingOccupantTipInfo(cRZString &title, cRZString &text, uint32_t &icon, uint32_t &meter, float &meterValue)
{
	cISCPropertyHolder_004D5E30 *holder = hoveredOccupant->AsPropertyHolder();
	cISC4Lot_004D5E30 *lot = DAT_00b43d08_004D5E30->GetOccupantLot(hoveredOccupant);
	cRZString name;

	if (IsDebugQueryEnabled_004D5E30())
	{
		icon = 0;
		GetStringProperty_004D5E30(holder, 0x20, title);
		DescribeBuilding_004D5E30(hoveredOccupant, text);
		if (lot)
		{
			float center[3];
			lot->GetCenter(center);
			int cellX, cellZ;
			DAT_00b43cec_004D5E30->PositionToCell(center[0], center[2], &cellX, &cellZ);
			DescribePopulation_004D5E30(cellX, cellZ, text);
			DescribeDemand_004D5E30(cellX, cellZ, text);
			uint32_t zone = DAT_00b43d14_004D5E30->GetZoneType(cellX, cellZ);
			DescribeCell_004D5E30(zone, center, text);
		}
		return;
	}
	else
	{
		{
			cIOccupantNamed_004D5E30 *named;
			cISC4Occupant_004D5E30 *occupant = hoveredOccupant;
			if (occupant && occupant->QueryInterface(0x87dda3a9, (void **)&named))
			{
				named->GetName(&name);
				named->Release();
			}
		}
		title = name;

		cIGZUnknown *property = holder->GetProperty(0xaa1dd396);
		cIGZVariant *variant;
		if (property && property->QueryInterface(0x60fd4d2b, (void **)&variant))
		{
			if (variant->GetType() == 0x8006)
			{
				uint32_t count = variant->GetCount();
				const uint32_t *words = variant->RefUint32();
				cISC4BuildingDevelopmentSimulator_004D5E30 *developer = DAT_00b43d68_004D5E30;

				if (HasWord_004D5E30(words, count, 0x1000))
				{
					title.Assign(name);
					icon = 0x14416208;
					if (lot)
					{
						uint32_t *profile = developer->GetBuildingProfile(lot->GetBuildingType(0));
						switch (developer->GetDeveloperType(*profile, GetBuildingWealth_004D5E30(lot)))
						{
						case 0x1010: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0xca95f27e, true)); break;
						case 0x1020: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x6a95f2b0, true)); break;
						case 0x1030: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0xca95f2b8, true)); break;
						}
					}
				}
				else if (HasWord_004D5E30(words, count, 0x1001))
				{
					title.Assign(name);
					icon = 0x14416202;
					if (lot)
					{
						uint32_t *profile = developer->GetBuildingProfile(lot->GetBuildingType(0));
						switch (developer->GetDeveloperType(*profile, GetBuildingWealth_004D5E30(lot)))
						{
						case 0x3110: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x8a95f2bf, true)); break;
						case 0x3120: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0xaa95f2dc, true)); break;
						case 0x3130: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x8a95f2e4, true)); break;
						case 0x3320: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x0a95f39a, true)); break;
						case 0x3330: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x6a95f3b3, true)); break;
						}
					}
				}
				else if (HasWord_004D5E30(words, count, 0x1002))
				{
					title.Assign(name);
					icon = 0x14416206;
					if (lot)
					{
						uint32_t *profile = developer->GetBuildingProfile(lot->GetBuildingType(0));
						switch (developer->GetDeveloperType(*profile, GetBuildingWealth_004D5E30(lot)))
						{
						case 0x4100: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x4a95f2eb, true)); break;
						case 0x4300: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x6a95f313, true)); break;
						case 0x4200: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x2a95f324, true)); break;
						case 0x4400: text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0xca95f31c, true)); break;
						}
					}
				}
				else if (HasWord_004D5E30(words, count, 0x1003))
				{
					if (HasWord_004D5E30(words, count, 0x1508))
					{
						meter = 0x14416214;
						if (lot)
						{
							uint32_t first, second;
							if (DAT_00b43cec_004D5E30->GetAirportDeveloper()->vfn_0x30(lot, &first, &second))
								meterValue = Fraction_004D5E30(first, second);
						}
					}
					else if (HasWord_004D5E30(words, count, 0x1509))
					{
						meter = 0x14416215;
						if (lot)
						{
							uint32_t first, second;
							if (DAT_00b43cec_004D5E30->GetSeaportDeveloper()->vfn_0x30(lot, &first, &second))
								meterValue = Fraction_004D5E30(first, second);
						}
					}
					else
					{
						cTrafficCellInfo_004D5E30 info;
						float position[3];
						hoveredOccupant->GetPosition(position);
						int cellX, cellZ;
						DAT_00b43cec_004D5E30->PositionToCell(position[0], position[2], &cellX, &cellZ);
						meterValue = 0.0f;
						if (DAT_00b43da8_004D5E30->GetTransitSwitchQueryData(cellX, cellZ, &info) && info.trips != 0)
						{
							if (info.capacity == 0 || (meterValue = (float)info.trips / (float)info.capacity) > 1.0f)
								meterValue = 1.0f;
						}
						if (HasWord_004D5E30(words, count, 0x1307))
							meter = 0x1441621c;
						else if (HasWord_004D5E30(words, count, 0x1300))
							meter = 0x1441621b;
						else if (HasWord_004D5E30(words, count, 0x1301))
							meter = 0x1441621a;
						else if (HasWord_004D5E30(words, count, 0x1302))
							meter = 0x1441621c;
						else if (HasWord_004D5E30(words, count, 0x1303))
							meter = 0x1441621c;
						else if (HasWord_004D5E30(words, count, 0x1304))
							meter = 0x14416215;
						else if (HasWord_004D5E30(words, count, 0x130b))
							meter = 0x1441620f;
					}
					title.Assign(name);
					icon = 0x14416209;
				}
				else if (HasWord_004D5E30(words, count, 0x1004))
				{
					title.Assign(name);
					icon = 0x1441620a;
					if (HasWord_004D5E30(words, count, 0x1400))
					{
						meterValue = DAT_00b43da0_004D5E30->GetCurrentPlantEfficiencyPercent(hoveredOccupant).value;
						meter = 0x14416218;
					}
					else if (HasWord_004D5E30(words, count, 0x1401))
					{
						meter = 0x14416219;
						bool flag = false;
						float fill = 0.0f;
						DAT_00b43d94_004D5E30->GetWaterInfo(hoveredOccupant, 0, 0, &fill, &flag, 0);
						meterValue = fill;
						if (flag)
							text.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x4a5fb66a, true));
					}
					else if (HasWord_004D5E30(words, count, 0x1402))
					{
						meter = 0x14416217;
						cFloatValue_004D5E30 first, second;
						first.value = 0.0f;
						second.value = 0.0f;
						DAT_00b43d9c_004D5E30->GetRecyclingCenterMaxCapacity(hoveredOccupant, &first);
						DAT_00b43d9c_004D5E30->GetRecyclingCenterCurrentCapacity(hoveredOccupant, &second);
						meterValue = 0.0f;
						if (second > DAT_00b21854_004D5E30)
						{
							if ((meterValue = second.value / first.value) > 1.0f)
								meterValue = 1.0f;
						}
					}
				}
				else if (HasWord_004D5E30(words, count, 0x1501))
				{
					title.Assign(name);
					icon = 0x14416207;
					meter = 0x14416212;
					float rate = DAT_00b43d98_004D5E30->GetJailedPercentage().value;
					uint32_t cases = DAT_00b43d98_004D5E30->GetJailCapacity(hoveredOccupant);
					meterValue = Fraction_004D5E30((uint32_t)((float)cases * rate), cases);
				}
				else if (HasWord_004D5E30(words, count, 0x1500))
				{
					title.Assign(name);
					icon = 0x14416207;
					meter = 0x14416212;
					meterValue = DAT_00b43d98_004D5E30->GetStationEfficiency(hoveredOccupant).value;
				}
				else if (HasWord_004D5E30(words, count, 0x1502))
				{
					title.Assign(name);
					icon = 0x14416203;
					meter = 0x14416211;
					meterValue = DAT_00b43d78_004D5E30->GetStationEfficiency(hoveredOccupant).value;
				}
				else if (HasWord_004D5E30(words, count, 0x1503) || HasWord_004D5E30(words, count, 0x1504))
				{
					title.Assign(name);
					meter = 0x14416210;
					icon = 0x14416201;
					cSC4ResidentialInfo_004D5E30 info;
					if (DAT_00b43da4_004D5E30->GetSchoolQueryData(hoveredOccupant, &info))
						meterValue = info.meterValue;
				}
				else if (HasWord_004D5E30(words, count, 0x1505) || HasWord_004D5E30(words, count, 0x1506))
				{
					title.Assign(name);
					icon = 0x14416201;
					meter = 0x14416210;
					cSC4ResidentialInfo_004D5E30 info;
					if (DAT_00b43da4_004D5E30->GetSchoolQueryData(hoveredOccupant, &info))
						meterValue = info.meterValue;
				}
				else if (HasWord_004D5E30(words, count, 0x1507))
				{
					title.Assign(name);
					icon = 0x14416201;
					meter = 0x14416216;
					cSC4ResidentialInfo_004D5E30 info;
					if (DAT_00b43da4_004D5E30->GetHospitalQueryData(hoveredOccupant, &info))
						meterValue = info.meterValue;
				}
				else if (HasWord_004D5E30(words, count, 0x150a))
				{
					title.Assign(name);
					icon = 0x1441620c;
				}
				else if (HasWord_004D5E30(words, count, 0x150b))
				{
					title.Assign(name);
					icon = 0x1441620c;
				}
				else if (HasWord_004D5E30(words, count, 0x1006))
				{
					title.Assign(name);
					icon = 0x14416204;
				}
				else
				{
					title.Assign(name);
					icon = 0x14416200;
				}
			}
			variant->Release();
		}
		AppendTopHeadlines_004D5E30(hoveredOccupant, text);
	}
}
#pragma code_seg()
#pragma code_seg(".text$004D0190")
void cSC4ViewInputControlQuery_004D5E30::GetBuildingOccupantTrafficInfo(cRZString &title, cRZString &text, uint32_t &icon)
{
	cISCPropertyHolder_004D5E30 *holder = hoveredOccupant->AsPropertyHolder();
	cISC4Lot_004D5E30 *lot = DAT_00b43d08_004D5E30->GetOccupantLot(hoveredOccupant);
	if (!lot)
		return;
	cIGZUnknown *property = holder->GetProperty(0xaa1dd396);
	if (!property)
		return;
	cIGZVariant *variant;
	if (!property->QueryInterface(0x60fd4d2b, (void **)&variant))
		return;
	if (variant->GetType() != 0x8006)
		return;
	uint32_t count = variant->GetCount();
	const uint32_t *groups = variant->RefUint32();
	if (lot->GetTravelDesignate())
		lot = lot->GetTravelDesignate();
	cRZRect area;
	tipKind = 1;
	lot->GetBoundingRect(area);
	if (HasWord_004D5E30(groups, count, 0x1000))
	{
		title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x0baab7ff, true));
		icon = 0x14416208;
		DescribeLot(lot, text);
	}
	else if (HasWord_004D5E30(groups, count, 0x1001))
	{
		title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x4baab823, true));
		icon = 0x14416202;
		CalculateTripVolumeFromTrafficPaths(area, text, false);
	}
	else if (HasWord_004D5E30(groups, count, 0x1002))
	{
		title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x0baab82d, true));
		icon = 0x14416206;
		CalculateTripVolumeFromTrafficPaths(area, text, false);
	}
	else if (HasWord_004D5E30(groups, count, 0x1004))
	{
		title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x4baab823, true));
		icon = 0x1441620a;
		CalculateTripVolumeFromTrafficPaths(area, text, false);
	}
	else if (HasWord_004D5E30(groups, count, 0x1005))
	{
		if (HasWord_004D5E30(groups, count, 0x1500))
			icon = 0x14416207;
		else if (HasWord_004D5E30(groups, count, 0x1502))
			icon = 0x14416203;
		else if (HasWord_004D5E30(groups, count, 0x1503) || HasWord_004D5E30(groups, count, 0x1504))
			icon = 0x14416201;
		else if (HasWord_004D5E30(groups, count, 0x1505) || HasWord_004D5E30(groups, count, 0x1506))
			icon = 0x14416201;
		else if (HasWord_004D5E30(groups, count, 0x1507))
			icon = 0x14416201;
		else if (HasWord_004D5E30(groups, count, 0x150a))
			icon = 0x1441620c;
		else if (HasWord_004D5E30(groups, count, 0x150b))
			icon = 0x1441620c;
		else if (HasWord_004D5E30(groups, count, 0x1006))
			icon = 0x14416204;
		else
			icon = 0x14416200;
		title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x4baab823, true));
		CalculateTripVolumeFromTrafficPaths(area, text, false);
	}
	else if (HasWord_004D5E30(groups, count, 0x1003))
	{
		tipKind = 3;
		icon = 0x14416209;
		bool showDetails = nsGZWinUtils_GetButtonToggleState(window, 0xebb0f666);
		if (HasWord_004D5E30(groups, count, 0x1301) || HasWord_004D5E30(groups, count, 0x1302) || HasWord_004D5E30(groups, count, 0x1303)
			|| HasWord_004D5E30(groups, count, 0x1307) || HasWord_004D5E30(groups, count, 0x1304))
		{
			title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0xabaab83b, true));
			CalculateTripVolumeFromTrafficPaths(area, text, showDetails);
		}
		else if (HasWord_004D5E30(groups, count, 0x1300))
		{
			title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0xcbaab854, true));
			CalculateTripVolumeFromTrafficPaths(area, text, showDetails);
		}
		else
		{
			CalculateTripVolumeFromTrafficPaths(area, text, showDetails);
			if (!text.empty())
			{
				title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x4baab823, true));
				icon = 0x14416209;
			}
		}
	}
	else if (HasWord_004D5E30(groups, count, 0x150a) || HasWord_004D5E30(groups, count, 0x150b))
	{
		CalculateTripVolumeFromTrafficPaths(area, text, false);
		if (!text.empty())
		{
			title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x4baab823, true));
			icon = 0x1441620c;
		}
	}
}
#pragma code_seg()
#pragma code_seg(".text$004D7160")
bool cSC4ViewInputControlQuery_004D5E30::DoMessage(cIGZMessage2 *message)
{
	switch (message->GetType())
	{
	case 0x26d31ec2:
		active = false;
		break;
	case 0x0a456d96:
		view->GetCoverageHelper()->Finish();
		break;
	case 0x0a456d95:
		if (active)
		{
			cRZString title;
			cRZString text;
			uint32_t icon = 0;
			uint32_t meter = 0;
			float fill = 0.5f;
			if (hoveredOccupant)
			{
				if (mode == 1)
				{
					switch (hoveredOccupant->GetType())
					{
					case 0xc772bf98:
						GetNetworkOccupantTrafficInfo(title, text);
						break;
					case 0x278128a0:
						GetBuildingOccupantTrafficInfo(title, text, icon);
						break;
					}
				}
				else
				{
					switch (hoveredOccupant->GetType())
					{
					case 0x6a11bd2b:
						title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x4a5bba21, true));
						break;
					case 0x2890d4de:
						title.Assign(cSC4LocaleString_004D5E30(0xea5524eb, 0x0a5bb9fd, true));
						break;
					case 0x278128a0:
						GetBuildingOccupantTipInfo(title, text, icon, meter, fill);
						break;
					case 0x74758926:
						GetOccupantName(title, text);
						break;
					case 0xc772bf98:
						GetNetworkOccupantSummaryInfo(title, text);
						break;
					case 0xa823821e:
						GetOccupantName(title, text);
						break;
					}
				}
			}
			else if (onTerrain)
				GetTerrainSummaryInfo(title, text);
			else if (!showPosition)
				return false;
			if (showPosition)
			{
				if (title.empty())
				{
					cRZString terrain("Terrain");
					title.Assign(terrain);
				}
				cRZString position;
				position.Sprintf("x=%.1f y=%.1f z=%.1f\ncell x=%d cell z=%d", x, y, z, (int)(x * 0.0625f), (int)(z * 0.0625f));
				if (!text.empty())
					text.append("\n");
				text.append(position);
			}
			if (tip && icon)
			{
				cSLBuffer iconBuffer(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, icon), 1, false);
				tip->SetIcon(iconBuffer.buffer, 12, 10);
				if (meter)
				{
					cSLBuffer meterBuffer(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, meter), 1, false);
					tip->SetMeter(meterBuffer.buffer, 5, fill);
				}
				else
					tip->SetMeter(0, 0, 0.0f);
				SetTipText(title, text);
				view->ClearCursorText(0x2a456cb1);
			}
			else
			{
				if (tip)
					tip->GetWindow()->HideWindow();
				if (view)
					view->SetCursorText(0x2a456cb1, 0, &title, &text, 0);
			}
		}
		break;
	case 0x66956814:
		if (gSimulator->GetSimDate()->DayNumber() % 10 == 0 && gServer && gTarget)
		{
			if (gFirstSource)
				gServer->Remove(0x22ba0121, gTarget, gFirstSource);
			if (gSecondSource)
				gServer->Remove(0x22ba0121, gTarget, gSecondSource);
		}
		break;
	case 0xa6b79602:
	{
		int cursorX, cursorY;
		RZGetWinMgr()->GetCursorScreenPosition(cursorX, cursorY);
		OnMouseMove(cursorX, cursorY, 0);
		break;
	}
	case 0x69247dc7:
		RefreshRoutes();
		break;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ViewInputControlQuery/SUB12142016_004D5E30_MU.cpp
// merge-vas: 004D7160

// cSC4ViewInputControlQuery::GetTerrainSummaryInfo: the hover tip of an empty or zoned cell:
// the title, the zone name, and up to three of the lot's latest headlines.
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <map>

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
class cSC4LocaleString_004D6C70_004D6C70 : public cRZString
{
public:
	cSC4LocaleString_004D6C70_004D6C70(uint32_t group, uint32_t instance, bool load);   // 0x00603580
	uint32_t type, group, instance;
};

class cISC4Lot_004D6C70_004D6C70;

class cISTETerrain_004D6C70_004D6C70
{
public:
	V32 V2
	virtual bool CellHasWater(int cellX, int cellZ) = 0;   // +0x88
};

class cISC4City_004D6C70_004D6C70
{
public:
	V64 V16 V4
	virtual cISTETerrain_004D6C70_004D6C70 *GetTerrain() = 0;   // +0x150
	V8 V2
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ) = 0;   // +0x17c
};

class cISC4ZoneManager_004D6C70_004D6C70
{
public:
	V8 V4
	virtual int GetZoneType(int cellX, int cellZ) = 0;   // +0x30
};

class cISC4LotManager_004D6C70_004D6C70
{
public:
	V4 V2
	virtual cISC4Lot_004D6C70_004D6C70 *GetLot(int cellX, int cellZ, bool flag) = 0;   // +0x18
};

extern cISC4City_004D6C70_004D6C70 *DAT_00b43cec_004D6C70_004D6C70;
extern cISC4ZoneManager_004D6C70_004D6C70 *DAT_00b43d14_004D6C70_004D6C70;
extern cISC4LotManager_004D6C70_004D6C70 *DAT_00b43d08_004D6C70_004D6C70;

void GetLotHeadlines_004D6C70_004D6C70(cISC4Lot_004D6C70_004D6C70 *lot, std::map<unsigned long, cRZString> *headlines);   // 0x004D4FD0

class cSC4ViewInputControlQuery_004D6C70_004D6C70
{
public:
	void GetTerrainSummaryInfo(cRZString &title, cRZString &text);

	uint32_t pad_0x00[0x1f];
	float position[3];   // +0x7c
};

#pragma code_seg(".text$004D6C70")
void cSC4ViewInputControlQuery_004D6C70_004D6C70::GetTerrainSummaryInfo(cRZString &title, cRZString &text)
{
	int cellZ, cellX;
	DAT_00b43cec_004D6C70_004D6C70->PositionToCell(position[0], position[2], &cellX, &cellZ);
	if (!DAT_00b43cec_004D6C70_004D6C70->GetTerrain()->CellHasWater(cellX, cellZ))
	{
		int zone = DAT_00b43d14_004D6C70_004D6C70->GetZoneType(cellX, cellZ);
		title = cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x6a5bbca6, true);
		switch (zone)
		{
		case 0: title.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0xaa5bbde4, true)); break;
		case 1: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x0a5bbdef, true)); break;
		case 2: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0xaa5bbe08, true)); break;
		case 3: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x8a5bbe12, true)); break;
		case 4: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x6a5bbe1f, true)); break;
		case 5: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x6a5bbe29, true)); break;
		case 6: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0xaa5bbe33, true)); break;
		case 7: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x0a5bbe3c, true)); break;
		case 8: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0xca5bbe4a, true)); break;
		case 9: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x0a5bbe51, true)); break;
		case 10: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x6a5bbe61, true)); break;
		case 11: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0xaa5bbe69, true)); break;
		case 12: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x2a5bbe6f, true)); break;
		case 13: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0xca5bbe78, true)); break;
		case 14: text.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x2a5bbe80, true)); break;
		case 15: title.Assign(cSC4LocaleString_004D6C70_004D6C70(0xea5524eb, 0x2a5bbe85, true)); break;
		}

		cISC4Lot_004D6C70_004D6C70 *lot = DAT_00b43d08_004D6C70_004D6C70->GetLot(cellX, cellZ, false);
		if (lot)
		{
			std::map<unsigned long, cRZString> headlines;
			GetLotHeadlines_004D6C70_004D6C70(lot, &headlines);
			uint32_t count = 0;
			for (std::map<unsigned long, cRZString>::reverse_iterator it = headlines.rbegin(); it != headlines.rend(); ++it)
			{
				if (count >= 3)
					break;
				if (!text.empty())
					text.append("\n");
				text.append((*it).second);
				count++;
			}
		}
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

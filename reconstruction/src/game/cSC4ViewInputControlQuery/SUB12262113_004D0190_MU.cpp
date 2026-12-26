// cSC4ViewInputControlQuery_004D0190: fills title, detail text and icon of the query tip for a network tile, from its trip purposes.
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

// A localized string: a cRZString with its resource key.
class cSLString_004D0190 : public cRZString
{
public:
	cSLString_004D0190(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t type, group, instance;
};

class cISCProperty_004D0190
{
public:
	virtual void vfn_0x00_004D0190(); virtual void vfn_0x04_004D0190(); virtual void vfn_0x08_004D0190();
	virtual uint32_t GetType();   // +0x0c
	virtual uint32_t GetCount();   // +0x10
	virtual void vfn_0x14_004D0190(); virtual void vfn_0x18_004D0190(); virtual void vfn_0x1c_004D0190(); virtual void vfn_0x20_004D0190();
	virtual void vfn_0x24_004D0190(); virtual void vfn_0x28_004D0190(); virtual void vfn_0x2c_004D0190(); virtual void vfn_0x30_004D0190();
	virtual void vfn_0x34_004D0190(); virtual void vfn_0x38_004D0190(); virtual void vfn_0x3c_004D0190(); virtual void vfn_0x40_004D0190();
	virtual void vfn_0x44_004D0190(); virtual void vfn_0x48_004D0190(); virtual void vfn_0x4c_004D0190(); virtual void vfn_0x50_004D0190();
	virtual void vfn_0x54_004D0190(); virtual void vfn_0x58_004D0190(); virtual void vfn_0x5c_004D0190(); virtual void vfn_0x60_004D0190();
	virtual void vfn_0x64_004D0190(); virtual void vfn_0x68_004D0190(); virtual void vfn_0x6c_004D0190(); virtual void vfn_0x70_004D0190();
	virtual void vfn_0x74_004D0190(); virtual void vfn_0x78_004D0190(); virtual void vfn_0x7c_004D0190(); virtual void vfn_0x80_004D0190();
	virtual void vfn_0x84_004D0190(); virtual void vfn_0x88_004D0190(); virtual void vfn_0x8c_004D0190(); virtual void vfn_0x90_004D0190();
	virtual void vfn_0x94_004D0190(); virtual void vfn_0x98_004D0190(); virtual void vfn_0x9c_004D0190(); virtual void vfn_0xa0_004D0190();
	virtual void vfn_0xa4_004D0190(); virtual void vfn_0xa8_004D0190(); virtual void vfn_0xac_004D0190(); virtual void vfn_0xb0_004D0190();
	virtual void vfn_0xb4_004D0190(); virtual void vfn_0xb8_004D0190(); virtual void vfn_0xbc_004D0190(); virtual void vfn_0xc0_004D0190();
	virtual void vfn_0xc4_004D0190(); virtual void vfn_0xc8_004D0190(); virtual void vfn_0xcc_004D0190(); virtual void vfn_0xd0_004D0190();
	virtual void vfn_0xd4_004D0190(); virtual void vfn_0xd8_004D0190(); virtual void vfn_0xdc_004D0190(); virtual void vfn_0xe0_004D0190();
	virtual void vfn_0xe4_004D0190(); virtual void vfn_0xe8_004D0190(); virtual void vfn_0xec_004D0190(); virtual void vfn_0xf0_004D0190();
	virtual void vfn_0xf4_004D0190(); virtual void vfn_0xf8_004D0190(); virtual void vfn_0xfc_004D0190(); virtual void vfn_0x100_004D0190();
	virtual void vfn_0x104_004D0190(); virtual void vfn_0x108_004D0190(); virtual void vfn_0x10c_004D0190(); virtual void vfn_0x110_004D0190();
	virtual void vfn_0x114_004D0190(); virtual void vfn_0x118_004D0190(); virtual void vfn_0x11c_004D0190(); virtual void vfn_0x120_004D0190();
	virtual void vfn_0x124_004D0190(); virtual void vfn_0x128_004D0190(); virtual void vfn_0x12c_004D0190(); virtual void vfn_0x130_004D0190();
	virtual void vfn_0x134_004D0190(); virtual void vfn_0x138_004D0190(); virtual void vfn_0x13c_004D0190(); virtual void vfn_0x140_004D0190();
	virtual void vfn_0x144_004D0190(); virtual void vfn_0x148_004D0190(); virtual void vfn_0x14c_004D0190(); virtual void vfn_0x150_004D0190();
	virtual void vfn_0x154_004D0190(); virtual void vfn_0x158_004D0190(); virtual void vfn_0x15c_004D0190(); virtual void vfn_0x160_004D0190();
	virtual void vfn_0x164_004D0190(); virtual void vfn_0x168_004D0190(); virtual void vfn_0x16c_004D0190(); virtual void vfn_0x170_004D0190();
	virtual void vfn_0x174_004D0190(); virtual void vfn_0x178_004D0190(); virtual void vfn_0x17c_004D0190(); virtual void vfn_0x180_004D0190();
	virtual void vfn_0x184_004D0190(); virtual void vfn_0x188_004D0190(); virtual void vfn_0x18c_004D0190(); virtual void vfn_0x190_004D0190();
	virtual void vfn_0x194_004D0190(); virtual void vfn_0x198_004D0190();
	virtual const uint32_t *GetUint32Array();   // +0x19c
};
class cISCPropertyHolder_004D0190
{
public:
	virtual bool GetProperty(uint32_t id, cISCProperty_004D0190 **property);   // +0x00
};
class cISC4Occupant_004D0190
{
public:
	virtual void vfn_0x00_004D0190(); virtual void vfn_0x04_004D0190(); virtual void vfn_0x08_004D0190(); virtual void vfn_0x0c_004D0190();
	virtual void vfn_0x10_004D0190(); virtual void vfn_0x14_004D0190(); virtual void vfn_0x18_004D0190(); virtual void vfn_0x1c_004D0190();
	virtual void vfn_0x20_004D0190();
	virtual cISCPropertyHolder_004D0190 *GetPropertyHolder(uint32_t id);   // +0x24
};
struct cRZRect
{
	int left, top, right, bottom;
};
class cISC4Lot_004D0190
{
public:
	virtual void vfn_0x00_004D0190(); virtual void vfn_0x04_004D0190(); virtual void vfn_0x08_004D0190(); virtual void vfn_0x0c_004D0190();
	virtual void vfn_0x10_004D0190(); virtual void vfn_0x14_004D0190(); virtual void vfn_0x18_004D0190(); virtual void vfn_0x1c_004D0190();
	virtual void vfn_0x20_004D0190(); virtual void vfn_0x24_004D0190(); virtual void vfn_0x28_004D0190(); virtual void vfn_0x2c_004D0190();
	virtual void vfn_0x30_004D0190(); virtual void vfn_0x34_004D0190();
	virtual void GetBounds(cRZRect *bounds);   // +0x38
	virtual void vfn_0x3c_004D0190(); virtual void vfn_0x40_004D0190(); virtual void vfn_0x44_004D0190(); virtual void vfn_0x48_004D0190();
	virtual void vfn_0x4c_004D0190(); virtual void vfn_0x50_004D0190(); virtual void vfn_0x54_004D0190(); virtual void vfn_0x58_004D0190();
	virtual void vfn_0x5c_004D0190(); virtual void vfn_0x60_004D0190(); virtual void vfn_0x64_004D0190(); virtual void vfn_0x68_004D0190();
	virtual void vfn_0x6c_004D0190(); virtual void vfn_0x70_004D0190(); virtual void vfn_0x74_004D0190(); virtual void vfn_0x78_004D0190();
	virtual void vfn_0x7c_004D0190(); virtual void vfn_0x80_004D0190(); virtual void vfn_0x84_004D0190(); virtual void vfn_0x88_004D0190();
	virtual void vfn_0x8c_004D0190(); virtual void vfn_0x90_004D0190(); virtual void vfn_0x94_004D0190(); virtual void vfn_0x98_004D0190();
	virtual void vfn_0x9c_004D0190(); virtual void vfn_0xa0_004D0190(); virtual void vfn_0xa4_004D0190(); virtual void vfn_0xa8_004D0190();
	virtual void vfn_0xac_004D0190(); virtual void vfn_0xb0_004D0190(); virtual void vfn_0xb4_004D0190(); virtual void vfn_0xb8_004D0190();
	virtual void vfn_0xbc_004D0190(); virtual void vfn_0xc0_004D0190(); virtual void vfn_0xc4_004D0190(); virtual void vfn_0xc8_004D0190();
	virtual void vfn_0xcc_004D0190(); virtual void vfn_0xd0_004D0190(); virtual void vfn_0xd4_004D0190(); virtual void vfn_0xd8_004D0190();
	virtual void vfn_0xdc_004D0190(); virtual void vfn_0xe0_004D0190(); virtual void vfn_0xe4_004D0190(); virtual void vfn_0xe8_004D0190();
	virtual cISC4Lot_004D0190 *GetParentLot();   // +0xec
};
class cISC4PickedOccupant_004D0190
{
public:
	virtual void vfn_0x00_004D0190(); virtual void vfn_0x04_004D0190(); virtual void vfn_0x08_004D0190(); virtual void vfn_0x0c_004D0190();
	virtual void vfn_0x10_004D0190(); virtual void vfn_0x14_004D0190();
	virtual cISC4Occupant_004D0190 *AsOccupant();   // +0x18
};
class cISC4LotManager_004D0190
{
public:
	virtual void vfn_0x00_004D0190(); virtual void vfn_0x04_004D0190(); virtual void vfn_0x08_004D0190(); virtual void vfn_0x0c_004D0190();
	virtual void vfn_0x10_004D0190(); virtual void vfn_0x14_004D0190(); virtual void vfn_0x18_004D0190(); virtual void vfn_0x1c_004D0190();
	virtual void vfn_0x20_004D0190(); virtual void vfn_0x24_004D0190(); virtual void vfn_0x28_004D0190(); virtual void vfn_0x2c_004D0190();
	virtual void vfn_0x30_004D0190(); virtual void vfn_0x34_004D0190();
	virtual cISC4Lot_004D0190 *GetOccupantLot(cISC4PickedOccupant_004D0190 *occupant);   // +0x38
};
extern cISC4LotManager_004D0190 *gLotManager_004D0190;   // 0x00B43D08
class cIGZWin
{
public:
	virtual void vfn_0x00_004D0190();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
};
bool nsGZWinUtils_GetButtonToggleState_004D0190(cIGZWin *window, uint32_t buttonId);   // 0x009AFEBC

class cSC4ViewInputControlQuery_004D0190
{
public:
	void DescribeLot_004D0190(cISC4Lot_004D0190 *lot, cRZString *details);                                                    // 0x004CFB30
	void CalculateTripVolumeFromTrafficPaths_004D0190(const cRZRect *area, cRZString *details, bool showDetails);    // 0x004CFD20
	void GetQueryTip(cRZString *title, cRZString *details, uint32_t *icon);

	char pad_0x00[0x2c];
	cISC4PickedOccupant_004D0190 *mPicked;     // +0x2c
	char pad_0x30[0x48 - 0x30];
	cRZAutoRefCount<cIGZWin> mWindow;           // +0x48
	char pad_0x4c[0x98 - 0x4c];
	int mTipKind;                     // +0x98
};

// codegen-only: __forceinline, the original expands the search at every use; a plain inline function was tested and stays a call
__forceinline bool Contains(const uint32_t *values, uint32_t count, uint32_t value)
{
	for (uint32_t i = 0; i < count; ++i)
		if (values[i] == value)
			return true;
	return false;
}

#pragma code_seg(".text$004D0190")
void cSC4ViewInputControlQuery_004D0190::GetQueryTip(cRZString *title, cRZString *details, uint32_t *icon)
{
	cISC4Occupant_004D0190 *occupant = mPicked->AsOccupant();
	cISC4Lot_004D0190 *lot = gLotManager_004D0190->GetOccupantLot(mPicked);
	if (!lot)
		return;
	cISCPropertyHolder_004D0190 *properties = occupant->GetPropertyHolder(0xaa1dd396);
	if (!properties)
		return;
	cISCProperty_004D0190 *property;
	if (!properties->GetProperty(0x60fd4d2b, &property))
		return;
	if (property->GetType() != 0x8006)
		return;
	uint32_t count = property->GetCount();
	const uint32_t *groups = property->GetUint32Array();
	if (lot->GetParentLot())
		lot = lot->GetParentLot();
	cRZRect area;
	mTipKind = 1;
	lot->GetBounds(&area);
	if (Contains(groups, count, 0x1000))
	{
		title->Assign(cSLString_004D0190(0xea5524eb, 0x0baab7ff, true));
		*icon = 0x14416208;
		DescribeLot_004D0190(lot, details);
	}
	else if (Contains(groups, count, 0x1001))
	{
		title->Assign(cSLString_004D0190(0xea5524eb, 0x4baab823, true));
		*icon = 0x14416202;
		CalculateTripVolumeFromTrafficPaths_004D0190(&area, details, false);
	}
	else if (Contains(groups, count, 0x1002))
	{
		title->Assign(cSLString_004D0190(0xea5524eb, 0x0baab82d, true));
		*icon = 0x14416206;
		CalculateTripVolumeFromTrafficPaths_004D0190(&area, details, false);
	}
	else if (Contains(groups, count, 0x1004))
	{
		title->Assign(cSLString_004D0190(0xea5524eb, 0x4baab823, true));
		*icon = 0x1441620a;
		CalculateTripVolumeFromTrafficPaths_004D0190(&area, details, false);
	}
	else if (Contains(groups, count, 0x1005))
	{
		if (Contains(groups, count, 0x1500))
			*icon = 0x14416207;
		else if (Contains(groups, count, 0x1502))
			*icon = 0x14416203;
		else if (Contains(groups, count, 0x1503) || Contains(groups, count, 0x1504))
			*icon = 0x14416201;
		else if (Contains(groups, count, 0x1505) || Contains(groups, count, 0x1506))
			*icon = 0x14416201;
		else if (Contains(groups, count, 0x1507))
			*icon = 0x14416201;
		else if (Contains(groups, count, 0x150a))
			*icon = 0x1441620c;
		else if (Contains(groups, count, 0x150b))
			*icon = 0x1441620c;
		else if (Contains(groups, count, 0x1006))
			*icon = 0x14416204;
		else
			*icon = 0x14416200;
		title->Assign(cSLString_004D0190(0xea5524eb, 0x4baab823, true));
		CalculateTripVolumeFromTrafficPaths_004D0190(&area, details, false);
	}
	else if (Contains(groups, count, 0x1003))
	{
		mTipKind = 3;
		*icon = 0x14416209;
		bool showDetails = nsGZWinUtils_GetButtonToggleState_004D0190(mWindow, 0xebb0f666);
		if (Contains(groups, count, 0x1301) || Contains(groups, count, 0x1302) || Contains(groups, count, 0x1303)
			|| Contains(groups, count, 0x1307) || Contains(groups, count, 0x1304))
		{
			title->Assign(cSLString_004D0190(0xea5524eb, 0xabaab83b, true));
			CalculateTripVolumeFromTrafficPaths_004D0190(&area, details, showDetails);
		}
		else if (Contains(groups, count, 0x1300))
		{
			title->Assign(cSLString_004D0190(0xea5524eb, 0xcbaab854, true));
			CalculateTripVolumeFromTrafficPaths_004D0190(&area, details, showDetails);
		}
		else
		{
			CalculateTripVolumeFromTrafficPaths_004D0190(&area, details, showDetails);
			if (!details->empty())
			{
				title->Assign(cSLString_004D0190(0xea5524eb, 0x4baab823, true));
				*icon = 0x14416209;
			}
		}
	}
	else if (Contains(groups, count, 0x150a) || Contains(groups, count, 0x150b))
	{
		CalculateTripVolumeFromTrafficPaths_004D0190(&area, details, false);
		if (!details->empty())
		{
			title->Assign(cSLString_004D0190(0xea5524eb, 0x4baab823, true));
			*icon = 0x1441620c;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

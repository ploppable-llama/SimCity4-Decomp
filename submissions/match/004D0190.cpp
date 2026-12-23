// cSC4ViewInputControlQuery: fills title, detail text and icon of the query tip for a network tile, from its trip purposes.
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include "cRZAutoRefCount.h"

// A localized string: a cRZString with its resource key.
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t type, group, instance;
};

class cISCProperty
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual uint32_t GetType();   // +0x0c
	virtual uint32_t GetCount();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190();
	virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual const uint32_t *GetUint32Array();   // +0x19c
};
class cISCPropertyHolder
{
public:
	virtual bool GetProperty(uint32_t id, cISCProperty **property);   // +0x00
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISCPropertyHolder *GetPropertyHolder(uint32_t id);   // +0x24
};
struct cRZRect
{
	int left, top, right, bottom;
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBounds(cRZRect *bounds);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual cISC4Lot *GetParentLot();   // +0xec
};
class cISC4PickedOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Occupant *AsOccupant();   // +0x18
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4PickedOccupant *occupant);   // +0x38
};
extern cISC4LotManager *gLotManager;   // 0x00B43D08
class cIGZWin
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
};
bool nsGZWinUtils_GetButtonToggleState(cIGZWin *window, uint32_t buttonId);   // 0x009AFEBC

class cSC4ViewInputControlQuery
{
public:
	void DescribeLot(cISC4Lot *lot, cRZString *details);                                                    // 0x004CFB30
	void CalculateTripVolumeFromTrafficPaths(const cRZRect *area, cRZString *details, bool showDetails);    // 0x004CFD20
	void GetQueryTip(cRZString *title, cRZString *details, uint32_t *icon);

	char pad_0x00[0x2c];
	cISC4PickedOccupant *mPicked;     // +0x2c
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
void cSC4ViewInputControlQuery::GetQueryTip(cRZString *title, cRZString *details, uint32_t *icon)
{
	cISC4Occupant *occupant = mPicked->AsOccupant();
	cISC4Lot *lot = gLotManager->GetOccupantLot(mPicked);
	if (!lot)
		return;
	cISCPropertyHolder *properties = occupant->GetPropertyHolder(0xaa1dd396);
	if (!properties)
		return;
	cISCProperty *property;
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
		title->Assign(cSLString(0xea5524eb, 0x0baab7ff, true));
		*icon = 0x14416208;
		DescribeLot(lot, details);
	}
	else if (Contains(groups, count, 0x1001))
	{
		title->Assign(cSLString(0xea5524eb, 0x4baab823, true));
		*icon = 0x14416202;
		CalculateTripVolumeFromTrafficPaths(&area, details, false);
	}
	else if (Contains(groups, count, 0x1002))
	{
		title->Assign(cSLString(0xea5524eb, 0x0baab82d, true));
		*icon = 0x14416206;
		CalculateTripVolumeFromTrafficPaths(&area, details, false);
	}
	else if (Contains(groups, count, 0x1004))
	{
		title->Assign(cSLString(0xea5524eb, 0x4baab823, true));
		*icon = 0x1441620a;
		CalculateTripVolumeFromTrafficPaths(&area, details, false);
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
		title->Assign(cSLString(0xea5524eb, 0x4baab823, true));
		CalculateTripVolumeFromTrafficPaths(&area, details, false);
	}
	else if (Contains(groups, count, 0x1003))
	{
		mTipKind = 3;
		*icon = 0x14416209;
		bool showDetails = nsGZWinUtils_GetButtonToggleState(mWindow, 0xebb0f666);
		if (Contains(groups, count, 0x1301) || Contains(groups, count, 0x1302) || Contains(groups, count, 0x1303)
			|| Contains(groups, count, 0x1307) || Contains(groups, count, 0x1304))
		{
			title->Assign(cSLString(0xea5524eb, 0xabaab83b, true));
			CalculateTripVolumeFromTrafficPaths(&area, details, showDetails);
		}
		else if (Contains(groups, count, 0x1300))
		{
			title->Assign(cSLString(0xea5524eb, 0xcbaab854, true));
			CalculateTripVolumeFromTrafficPaths(&area, details, showDetails);
		}
		else
		{
			CalculateTripVolumeFromTrafficPaths(&area, details, showDetails);
			if (!details->empty())
			{
				title->Assign(cSLString(0xea5524eb, 0x4baab823, true));
				*icon = 0x14416209;
			}
		}
	}
	else if (Contains(groups, count, 0x150a) || Contains(groups, count, 0x150b))
	{
		CalculateTripVolumeFromTrafficPaths(&area, details, false);
		if (!details->empty())
		{
			title->Assign(cSLString(0xea5524eb, 0x4baab823, true));
			*icon = 0x1441620c;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// cSC4ZoneManager_004DD780::PlaceZone (vtable 0x00A92E00, +0x2c): works out what zoning a region costs and why it is not allowed, takes
// the cells that cannot be zoned out of the region, and carries the change out when asked to.
#include <algorithm>
#include <list>
#include <set>
#include <vector>
#include "gzcom.h"

// Smart pointer that releases a GZCOM interface when it goes out of scope; the shared header has no copy constructor.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *object) : p(object)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	operator T *() const { return p; }

	T *p;
};

// cell rectangle, bounds, bit map and region as in submissions/merge/004DB240.cpp
struct tCellRect_004DD780
{
	int left, top, right, bottom;
	tCellRect_004DD780() {}
	tCellRect_004DD780(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
// One bit per cell, a column of 32-bit words for each x.
class cRZCellMapBool_004DD780
{
public:
	cRZCellMapBool_004DD780(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool_004DD780();
	bool GetValue(uint32_t x, uint32_t z) const { uint32_t index = z >> 5; uint32_t mask = 1 << (z & 31); return (mColumns[x][index] & mask) != 0; }
	void SetValue(uint32_t x, uint32_t z, const bool &value)
	{
		uint32_t index = z >> 5;
		if (value)
			mColumns[x][index] |= 1 << (z & 31);
		else
			mColumns[x][index] &= ~(1 << (z & 31));
	}

	uint32_t mWidth, mHeight, mUnused;
	uint32_t **mColumns;
};
class cSC4CellRegion_004DD780
{
public:
	static void *operator new(size_t size);             // 0x5E55E0
	cSC4CellRegion_004DD780(const tCellRect_004DD780 &bounds, bool fill) : mBounds(bounds), mCells_004DD780(bounds.Width(), bounds.Height(), fill) {}
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		if (column < mCells_004DD780.mWidth && row < mCells_004DD780.mHeight)
			return mCells_004DD780.GetValue(column, row);
		return false;
	}
	void SetCell(int x, int z, bool value)
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells_004DD780.SetValue(column, row, value);
	}

	tCellRect_004DD780 mBounds;
	cRZCellMapBool_004DD780 mCells_004DD780;
};

#define SLOT_004DD780(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4_004DD780(n) SLOT_004DD780(n##0) SLOT_004DD780(n##4) SLOT_004DD780(n##8) SLOT_004DD780(n##c)
class cISC4Occupant_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1) SLOT4_004DD780(2) SLOT_004DD780(30) SLOT_004DD780(34)
	virtual bool CanRemove(int flag);                   // +0x38
	SLOT_004DD780(3c) SLOT4_004DD780(4) SLOT4_004DD780(5) SLOT4_004DD780(6) SLOT4_004DD780(7)
	virtual bool IsFlagSet(int flag);                   // +0x80
};
class cISC4BuildingOccupant_004DD780 : public cIGZUnknown
{
public:
	virtual cISC4Occupant_004DD780 *AsOccupant();
	SLOT4_004DD780(1) SLOT4_004DD780(2) SLOT_004DD780(30) SLOT_004DD780(34)
	virtual bool vfn_0x38(int flag);
};
class cISC4LotConfiguration_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1) SLOT4_004DD780(2) SLOT_004DD780(30) SLOT_004DD780(34) SLOT_004DD780(38)
	virtual bool IsCompatibleWithZoneType(int zoneType);    // +0x3c
};
class cISC4Lot_004DD780 : public cIGZUnknown
{
public:
	SLOT_004DD780(0c) SLOT4_004DD780(1) SLOT_004DD780(20)
	virtual cISC4LotConfiguration_004DD780 *GetLotConfiguration();  // +0x24
	SLOT_004DD780(28) SLOT_004DD780(2c) SLOT_004DD780(30) SLOT_004DD780(34)
	virtual void GetBoundingRect(tCellRect_004DD780 &bounds);          // +0x38
	SLOT_004DD780(3c) SLOT4_004DD780(4) SLOT4_004DD780(5) SLOT4_004DD780(6) SLOT_004DD780(70) SLOT_004DD780(74) SLOT_004DD780(78)
	virtual uint32_t GetZoneType();                     // +0x7c
	SLOT4_004DD780(8) SLOT4_004DD780(9) SLOT4_004DD780(a) SLOT4_004DD780(b)
	virtual cISC4BuildingOccupant_004DD780 *GetBuilding();               // +0xc0
};
typedef std::list<cRZAutoRefCount<cISC4Lot_004DD780> > tLotList_004DD780;
typedef std::set<cRZAutoRefCount<cISC4Lot_004DD780> > tLotSet_004DD780;

class cISC4NetworkOccupant_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1) SLOT4_004DD780(2) SLOT4_004DD780(3) SLOT4_004DD780(4) SLOT_004DD780(50) SLOT_004DD780(54)
	virtual bool IsOfType(int kind);                    // +0x58
	SLOT_004DD780(5c) SLOT4_004DD780(6) SLOT4_004DD780(7) SLOT4_004DD780(8) SLOT4_004DD780(9) SLOT4_004DD780(a) SLOT4_004DD780(b)
	virtual cISC4Occupant_004DD780 *AsOccupant();           // +0xc0
	SLOT_004DD780(c4) SLOT_004DD780(c8) SLOT_004DD780(cc) SLOT4_004DD780(d) SLOT4_004DD780(e) SLOT_004DD780(f0) SLOT_004DD780(f4) SLOT_004DD780(f8)
	virtual __int64 GetCostOfDemolition();              // +0xfc
};
class cISC4TrafficNetwork_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1)
	virtual cISC4NetworkOccupant_004DD780 *FindNetworkTile(int x, int z, uint32_t networks, bool a);   // +0x20
};
class cISC4LandfillDeveloper_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1) SLOT_004DD780(20)
	virtual __int64 GetZoningCost(const cSC4CellRegion_004DD780 &region);   // +0x24
};
class cISC4City_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1) SLOT4_004DD780(2) SLOT4_004DD780(3) SLOT4_004DD780(4) SLOT4_004DD780(5) SLOT4_004DD780(6) SLOT4_004DD780(7) SLOT4_004DD780(8) SLOT4_004DD780(9)
	virtual cISC4TrafficNetwork_004DD780 *GetTrafficNetwork();   // +0xa0
	SLOT_004DD780(a4) SLOT_004DD780(a8) SLOT_004DD780(ac) SLOT4_004DD780(b) SLOT4_004DD780(c) SLOT4_004DD780(d) SLOT4_004DD780(e) SLOT4_004DD780(f) SLOT4_004DD780(10) SLOT4_004DD780(11) SLOT4_004DD780(12)
	SLOT_004DD780(130) SLOT_004DD780(134)
	virtual cISC4LandfillDeveloper_004DD780 *GetLandfillDeveloper();         // +0x138
};
class cISC4OccupantManager_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1) SLOT4_004DD780(2) SLOT4_004DD780(3) SLOT4_004DD780(4) SLOT4_004DD780(5) SLOT4_004DD780(6) SLOT4_004DD780(7) SLOT_004DD780(80)
	virtual bool GetFirstOccupantByStandardCityCell(cISC4BuildingOccupant_004DD780 **occupant, int x, int z, uint32_t type);   // +0x84
};
class cISC4LotDeveloper_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1) SLOT4_004DD780(2) SLOT4_004DD780(3) SLOT4_004DD780(4) SLOT4_004DD780(5) SLOT4_004DD780(6) SLOT_004DD780(70)
	virtual float GetAreaSlope(const tCellRect_004DD780 &cells, bool a);   // +0x74
};
class cISTETerrain_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1) SLOT4_004DD780(2) SLOT4_004DD780(3) SLOT4_004DD780(4) SLOT4_004DD780(5) SLOT4_004DD780(6) SLOT_004DD780(70) SLOT_004DD780(74)
	SLOT_004DD780(78) SLOT_004DD780(7c) SLOT_004DD780(80) SLOT_004DD780(84)
	virtual bool CellHasWater(int x, int z);        // +0x88
	SLOT_004DD780(8c)
};
class cISC4BuildingDevelopmentSimulator_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1) SLOT4_004DD780(2) SLOT4_004DD780(3) SLOT4_004DD780(4) SLOT4_004DD780(5) SLOT4_004DD780(6) SLOT4_004DD780(7) SLOT4_004DD780(8)
	virtual cISC4LotDeveloper_004DD780 *GetLotDeveloper();       // +0x90
};
class cISC4BudgetSimulator_004DD780
{
public:
	SLOT4_004DD780(0) SLOT_004DD780(10) SLOT_004DD780(14)
	virtual __int64 GetTotalFunds();                    // +0x18
	SLOT_004DD780(1c)
	virtual bool WithdrawFunds(__int64 amount);         // +0x20
};
class cISC4SimGrid_004DD780
{
public:
	SLOT4_004DD780(0) SLOT4_004DD780(1) SLOT4_004DD780(2) SLOT4_004DD780(3) SLOT4_004DD780(4) SLOT4_004DD780(5)
	virtual std::vector<std::vector<char> > *GetCells();   // +0x60
};
class cISC4LotManager_004DD780
{
public:
	SLOT4_004DD780(0) SLOT_004DD780(10) SLOT_004DD780(14)
	virtual cISC4Lot_004DD780 *GetLot(int x, int z, bool a);     // +0x18
};
class cISC4Demolition_004DD780
{
public:
	SLOT4_004DD780(0) SLOT_004DD780(10) SLOT_004DD780(14) SLOT_004DD780(18)
	virtual void DemolishLots(int action, tLotList_004DD780 *lots, int test, int flags, int, int, __int64 *cost, int);   // +0x1c
};
class cISC4ZoneDeveloper_004DD780
{
public:
	SLOT4_004DD780(0) SLOT_004DD780(10) SLOT_004DD780(14)
	virtual void DoParcellization(cSC4CellRegion_004DD780 *region, int zoneType, bool test);   // +0x18
};
class cRZMessage2Standard_004DD780 : public cIGZUnknown          // 0x2c bytes, the class of RZMessage2Standard.cpp
{
public:
	cRZMessage2Standard_004DD780();                              // 0x009134D6
	static void *operator new(size_t size);             // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT_004DD780(0c) SLOT_004DD780(10)
	virtual void SetType(uint32_t type);                // +0x14
	SLOT_004DD780(18) SLOT_004DD780(1c) SLOT4_004DD780(2)
	virtual void SetVoid1(void *data);                  // +0x30
	SLOT_004DD780(34) SLOT_004DD780(38) SLOT_004DD780(3c) SLOT_004DD780(40)
	virtual void SetVoid2(void *data);                  // +0x44
	SLOT_004DD780(48) SLOT_004DD780(4c) SLOT_004DD780(50)
	virtual void SetData3(uint32_t data);               // +0x54
	SLOT_004DD780(58) SLOT_004DD780(5c) SLOT_004DD780(60) SLOT_004DD780(64)
	virtual void SetData4(uint32_t data);               // +0x68
	SLOT_004DD780(6c) SLOT4_004DD780(7) SLOT_004DD780(80)
	virtual void SetIGZUnknown(void *sender);               // +0x84
private:
	uint8_t pad_0x04[0x2c - 4];
};
class cSC4ZoneMessage_004DD780 : public cRZMessage2Standard_004DD780      // vtable 0x00A92D40, destructor body 0x004DCC30
{
};
class cIGZMessageServer2_004DD780 : public cIGZUnknown
{
public:
	SLOT_004DD780(0c)
	virtual void MessagePost(cRZMessage2Standard_004DD780 *message, uint32_t flags);   // +0x10
};
#undef SLOT4
#undef SLOT

extern cISC4BuildingDevelopmentSimulator_004DD780 *DAT_00b43d68_004DD780;
extern cISC4LotManager_004DD780 *DAT_00b43d08_004DD780;
extern cISC4Demolition_004DD780 *DAT_00b43d00_004DD780;
extern cISC4ZoneDeveloper_004DD780 *DAT_00b43db0_004DD780;

struct tZonedCell_004DD780
{
	uint8_t oldZoneType;
	int16_t x, z;
	tZonedCell_004DD780(uint8_t oldZoneType_, int16_t x_, int16_t z_) : oldZoneType(oldZoneType_), x(x_), z(z_) {}
};

class cISC4ZoneManager_004DD780 : public cIGZUnknown {};
class cIGZMessageTarget2_004DD780 : public cIGZUnknown {};
class cIGZSerializable_004DD780 : public cIGZUnknown {};
class cSC4ZoneManager_004DD780 : public cISC4ZoneManager_004DD780, public cIGZMessageTarget2_004DD780, public cIGZSerializable_004DD780
{
public:
	// types without a known name are called after their number; a lot of type 11, 12 or 15 cannot be zoned over, type 12 may be put on water
	enum { kZoneNone = 0, kZoneType11 = 11, kZoneType12 = 12, kZoneType14 = 14, kZoneType15 = 15, kZoneTypeCount = 16 };
	enum { kNoFailure, kNotEnoughFunds, kUnderwater, kTooSmall, kTooLarge, kBlocked };

	bool PlaceZone(cSC4CellRegion_004DD780 &region, uint32_t zoneType, bool execute, bool isFree, bool test, bool anySize, bool wholeLotsOnly,
		__int64 *costOut, int *failureReason, tLotSet_004DD780 *affectedLots);

private:
	char pad_0x00c[0x18 - 0xc];
	cIGZMessageServer2_004DD780 *mMessageServer;                 // +0x18
	cISC4City_004DD780 *mCity;                 // +0x1c
	cISC4OccupantManager_004DD780 *mOccupantManager;                 // +0x20
	cISTETerrain_004DD780 *mTerrain;                 // +0x24
	uint32_t field_0x28;
	cISC4BudgetSimulator_004DD780 *mBudget;                 // +0x2c
	char pad_0x030[0x48 - 0x30];
	cISC4SimGrid_004DD780 *mZoneGrid;                 // +0x48
	int mZoneCounts[kZoneTypeCount];                    // +0x4c
	char pad_0x08c[0x11c - 0x8c];
	int mMinimumSize[kZoneTypeCount];                   // +0x11c, read by 0x004DC460 as the members below
	int mMaximumSize[kZoneTypeCount];                   // +0x15c
	float mMaximumSlope[kZoneTypeCount];                // +0x19c
	uint32_t field_0x1dc;
	__int64 mZoningCost[kZoneTypeCount];                // +0x1e0
	__int64 mDezoningCost[kZoneTypeCount];              // +0x260
};

#pragma code_seg(".text$004DD780")
bool cSC4ZoneManager_004DD780::PlaceZone(cSC4CellRegion_004DD780 &region, uint32_t zoneType, bool execute, bool isFree, bool test, bool anySize,
	bool wholeLotsOnly, __int64 *costOut, int *failureReason, tLotSet_004DD780 *affectedLots)
{
	bool allowed = true;
	__int64 cost = 0;
	__int64 funds = mBudget->GetTotalFunds();
	std::vector<tZonedCell_004DD780> changes;
	int reason = kNoFailure;
	int width = region.mBounds.Width();
	int height = region.mBounds.Height();
	tLotList_004DD780 lots;

	if (zoneType >= kZoneTypeCount)
		zoneType = kZoneNone;
	if (!anySize && (width < mMinimumSize[zoneType] || height < mMinimumSize[zoneType]))
	{
		reason = kTooSmall;
		allowed = false;
	}
	else if (!anySize && (width > mMaximumSize[zoneType] || height > mMaximumSize[zoneType]))
	{
		reason = kTooLarge;
		allowed = false;
	}
	else
	{
		DAT_00b43d68_004DD780->GetLotDeveloper();
		cISC4LotManager_004DD780 *lotManager = DAT_00b43d08_004DD780;
		cISC4TrafficNetwork_004DD780 *trafficNetwork = mCity->GetTrafficNetwork();
		std::vector<std::vector<char> > &cells = *mZoneGrid->GetCells();
		for (int x = region.mBounds.left; x <= region.mBounds.right; x++)
		{
			for (int z = region.mBounds.top; z <= region.mBounds.bottom; z++)
			{
				if (!region.Contains(x, z))
					continue;
				uint32_t oldZoneType = cells[x][z];
				if (oldZoneType >= kZoneTypeCount)
					oldZoneType = kZoneNone;

				cISC4NetworkOccupant_004DD780 *network = trafficNetwork->FindNetworkTile(x, z, 0x1f4f, true);
				if (network && network->AsOccupant()->IsFlagSet(1) && zoneType != kZoneType14)
				{
					if (zoneType != kZoneNone)
					{
						region.SetCell(x, z, false);
						continue;
					}
					if (network->IsOfType(3))
						cost += network->GetCostOfDemolition();
				}
				if (mTerrain->CellHasWater(x, z))
				{
					if (zoneType == kZoneType14)
					{
						reason = kUnderwater;
						allowed = false;
						goto checked;
					}
					if (zoneType != kZoneType12 && zoneType != kZoneNone)
					{
						region.SetCell(x, z, false);
						continue;
					}
				}
				if (test && zoneType != kZoneNone && zoneType != kZoneType15
					&& DAT_00b43d68_004DD780->GetLotDeveloper()->GetAreaSlope(tCellRect_004DD780(x, z, x, z), true) > mMaximumSlope[zoneType])
				{
					region.SetCell(x, z, false);
					continue;
				}
				cISC4Lot_004DD780 *lot = lotManager->GetLot(x, z, false);
				if (lot)
				{
					if (wholeLotsOnly)
					{
						tCellRect_004DD780 bounds;
						lot->GetBoundingRect(bounds);
						if (bounds.left < region.mBounds.left || bounds.right > region.mBounds.right
							|| bounds.top < region.mBounds.top || bounds.bottom > region.mBounds.bottom)
						{
							if (zoneType == kZoneType14)
							{
								reason = kBlocked;
								allowed = false;
								goto checked;
							}
							region.SetCell(x, z, false);
							continue;
						}
					}
					uint32_t lotZoneType = lot->GetZoneType();
					if (lotZoneType == kZoneType15 || lotZoneType == kZoneType11 || lotZoneType == kZoneType12)
					{
						if (zoneType == kZoneType14)
						{
							reason = kBlocked;
							allowed = false;
							goto checked;
						}
						region.SetCell(x, z, false);
						continue;
					}
					cISC4LotConfiguration_004DD780 *configuration = lot->GetLotConfiguration();
					if (configuration && (!configuration->IsCompatibleWithZoneType(zoneType) || zoneType == kZoneNone))
					{
						cISC4BuildingOccupant_004DD780 *occupant = lot->GetBuilding();
						if (test && occupant && !occupant->AsOccupant()->CanRemove(2))
						{
							region.SetCell(x, z, false);
							continue;
						}
						if (std::find(lots.begin(), lots.end(), cRZAutoRefCount<cISC4Lot_004DD780>(lot)) == lots.end())
							lots.push_back(lot);
					}
				}
				else
				{
					cISC4BuildingOccupant_004DD780 *occupant = 0;
					if (mOccupantManager->GetFirstOccupantByStandardCityCell(&occupant, x, z, 0x6a11bd2b))
					{
						bool removable = occupant->vfn_0x38(2);
						occupant->Release();
						if (!removable)
						{
							reason = kBlocked;
							allowed = false;
							goto checked;
						}
					}
					else if (zoneType == kZoneType14 && network)
					{
						reason = kBlocked;
						allowed = false;
						goto checked;
					}
				}
				changes.push_back(tZonedCell_004DD780(oldZoneType, x, z));
				if (zoneType != oldZoneType)
					cost += mDezoningCost[oldZoneType] + mZoningCost[zoneType];
			}
		}
	}

checked:
	int testFlag = test ? 1 : 0;
	if (!lots.empty())
	{
		__int64 lotCost = 0;
		DAT_00b43d00_004DD780->DemolishLots(0, &lots, testFlag, 1, 0, 0, &lotCost, 0);
		cost += lotCost;
	}
	if (affectedLots)
	{
		for (tLotList_004DD780::iterator it = lots.begin(); it != lots.end(); ++it)
			affectedLots->insert(*it);
	}
	if (zoneType == kZoneType14)
		cost += mCity->GetLandfillDeveloper()->GetZoningCost(region);
	if (isFree)
		cost = 0;
	else if (cost > funds)
	{
		allowed = false;
		reason = kNotEnoughFunds;
	}
	if (allowed && execute)
	{
		if (mBudget->WithdrawFunds(cost))
		{
			if (!changes.empty())
			{
				cSC4CellRegion_004DD780 *changed = new cSC4CellRegion_004DD780(region.mBounds, false);
				std::vector<std::vector<char> > &cells = *mZoneGrid->GetCells();
				for (std::vector<tZonedCell_004DD780>::iterator it = changes.begin(); it != changes.end(); ++it)
				{
					changed->SetCell(it->x, it->z, true);
					cells[it->x][it->z] = zoneType;
					mZoneCounts[it->oldZoneType]--;
					mZoneCounts[zoneType]++;
				}
				DAT_00b43d00_004DD780->DemolishLots(1, &lots, testFlag, 0x2000, 0, 0, 0, 0);
				DAT_00b43db0_004DD780->DoParcellization(changed, zoneType, test);

				cSC4ZoneMessage_004DD780 *message = new cSC4ZoneMessage_004DD780;
				message->AddRef();
				message->SetType(0x7699455);
				message->SetVoid1(this);
				message->SetIGZUnknown(this);
				message->SetVoid2(changed);
				message->SetData3(zoneType);
				message->SetData4(testFlag);
				mMessageServer->MessagePost(message, 0);
				message->Release();
			}
		}
		else
		{
			allowed = false;
			reason = kNotEnoughFunds;
		}
	}
	if (costOut)
		*costOut = cost;
	if (failureReason)
		*failureReason = reason;
	return allowed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

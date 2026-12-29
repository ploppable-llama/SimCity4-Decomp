// cSC4LandfillZone_006BCD70::PopulateZone: drops cells that are no longer landfill zone or hold a network, clears the others.
typedef unsigned int uint32_t;
#define SLOT_006BCD70(n) virtual void vfn_0x##n();
#define SLOT4_006BCD70(n) SLOT_006BCD70(n##0) SLOT_006BCD70(n##4) SLOT_006BCD70(n##8) SLOT_006BCD70(n##c)
struct cRZRect
{
	int left, top, right, bottom;
};
// one bit for each cell
class cRZCellMapBool_006BCD70
{
public:
	virtual ~cRZCellMapBool_006BCD70();
	bool GetValue(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }
	void SetValue(uint32_t x, uint32_t z, bool value)
	{
		uint32_t index = z >> 5;
		if (value)
			mColumns[x][index] |= 1 << (z & 31);
		else
			mColumns[x][index] &= ~(1 << (z & 31));
	}

	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion_006BCD70
{
public:
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		if (column < mCells.mWidth && row < mCells.mHeight)
			return mCells.GetValue(column, row);
		return false;
	}
	void SetCell(int x, int z, bool value)
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells.SetValue(column, row, value);
	}

	cRZRect mBounds;
	cRZCellMapBool_006BCD70 mCells;   // +0x10
};
class cISC4Occupant_006BCD70
{
public:
	SLOT_006BCD70(0)
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4OccupantManager_006BCD70
{
public:
	SLOT4_006BCD70(0) SLOT4_006BCD70(1) SLOT4_006BCD70(2) SLOT4_006BCD70(3) SLOT4_006BCD70(4) SLOT4_006BCD70(5) SLOT4_006BCD70(6) SLOT4_006BCD70(7) SLOT_006BCD70(80)
	virtual bool GetFirstOccupantByStandardCityCell(cISC4Occupant_006BCD70 **occupant, int x, int z, uint32_t type);   // +0x84
};
class cISC4ZoneManager_006BCD70
{
public:
	SLOT4_006BCD70(0) SLOT4_006BCD70(1) SLOT4_006BCD70(2)
	virtual int GetZoneType(int x, int z);   // +0x30
};
class cISC4NetworkOccupant_006BCD70;
class cISC4TrafficNetwork_006BCD70
{
public:
	SLOT4_006BCD70(0) SLOT4_006BCD70(1)
	virtual cISC4NetworkOccupant_006BCD70 *FindNetworkTile(int x, int z, uint32_t networkFlags, bool flag);   // +0x20
};
class cISC4City_006BCD70
{
public:
	SLOT4_006BCD70(0) SLOT4_006BCD70(1) SLOT4_006BCD70(2) SLOT4_006BCD70(3) SLOT4_006BCD70(4) SLOT4_006BCD70(5) SLOT4_006BCD70(6) SLOT4_006BCD70(7) SLOT4_006BCD70(8) SLOT4_006BCD70(9)
	virtual cISC4TrafficNetwork_006BCD70 *GetTrafficNetwork();   // +0xa0
};
extern cISC4City_006BCD70 *DAT_00b43cec_006BCD70;
class cSC4LandfillZone_006BCD70
{
public:
	void PopulateZone();
	void RemoveIncompatibleOccupants_006BCD70(int x, int z);   // 0x006BC630
	void SetEmptyCellTexture_006BCD70(int x, int z);           // 0x006BA470
	void InvalidateSurroundingHeaps_006BCD70(int x, int z);    // 0x006BA5C0
	bool HasOccupant_006BCD70(int x, int z, uint32_t type)
	{
		cISC4Occupant_006BCD70 *occupant = 0;
		if (mOccupantManager->GetFirstOccupantByStandardCityCell(&occupant, x, z, type))
		{
			occupant->Release();
			return true;
		}
		return false;
	}
	char pad_0x00[0x0c];
	cSC4CellRegion_006BCD70 *mRegion;                  // +0x0c
	char pad_0x10[0x58];
	cISC4OccupantManager_006BCD70 *mOccupantManager;   // +0x68
	cISC4ZoneManager_006BCD70 *mZoneManager;           // +0x6c
};
#pragma code_seg(".text$006BCD70")
void cSC4LandfillZone_006BCD70::PopulateZone()
{
	const cRZRect &bounds = mRegion->mBounds;
	for (int x = bounds.left; x <= bounds.right; x++)
		for (int z = bounds.top; z <= bounds.bottom; z++)
		{
			if (mRegion->Contains(x, z))
			{
				// The cell is cleared in two places, of which the binary holds one (0x6bce18), because cl merges them. Evidence:
				// about 200 forms with one written copy (||, goto, flag, helpers, switch, nested) were compiled and none is exact;
				// with the Contains() above at least 76 rows differ (this and the zero change places in ebp and ebx).
				if (mZoneManager->GetZoneType(x, z) != 0xe)
				{
					mRegion->SetCell(x, z, false);
					continue;
				}
				if (DAT_00b43cec_006BCD70->GetTrafficNetwork()->FindNetworkTile(x, z, 0x1f4f, true))
				{
					mRegion->SetCell(x, z, false);
					continue;
				}
				if (!HasOccupant_006BCD70(x, z, 0x6a11bd2b) && !HasOccupant_006BCD70(x, z, 0x497f6d9d))
				{
					RemoveIncompatibleOccupants_006BCD70(x, z);
					SetEmptyCellTexture_006BCD70(x, z);
				}
			}
			if (!mRegion->Contains(x, z))
				InvalidateSurroundingHeaps_006BCD70(x, z);
		}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

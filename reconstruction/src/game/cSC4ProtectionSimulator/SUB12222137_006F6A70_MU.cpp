#include <vector>
#include "gzcom.h"

typedef std::vector<std::vector<uint8_t> > ByteGrid_006F6A70;
typedef std::vector<std::vector<int16_t> > ShortGrid_006F6A70;

struct sCellRect_006F6A70
{
	int x0, z0, x1, z1;
	int GetWidth() const { return x1 - x0 + 1; }
};

// Visits the cells of a rectangle in random order.
struct cRandomCellIterator_006F6A70
{
	uint8_t state;
	bool isStepped;
	sCellRect_006F6A70 rect;               // +0x04
	int cellCount;                // +0x14
	std::vector<uint16_t> cells;  // +0x18
	int index, current, step;     // +0x24

	// codegen-only: body of 0x49CB10 after its integrated source (not byte-verified here); cl must
	// see that the coordinates do not escape. Without it x and z need copies and get other slots.
	__declspec(noinline) bool GetNext(int *x, int *z)
	{
		if (state == 2)
			return false;
		if (!isStepped)
		{
			int size = cells.end() - cells.begin();
			int i = index;
			if (i < size)
			{
				index = i + 1;
				uint16_t cell = cells[i];
				*x = (uint8_t)(cell >> 8);
				*z = (uint8_t)cell;
				if (index == size)
					state = 2;
				return true;
			}
		}
		else if (++index <= cellCount)
		{
			current = (step + current) % cellCount;
			*x = current % rect.GetWidth() + rect.x0;
			*z = current / rect.GetWidth() + rect.z0;
			if (index == cellCount)
				state = 2;
			return true;
		}
		state = 2;
		return false;
	}
	void Reset(bool reshuffle);   // 0x49D1C0
};

class cISC4ByteGridSource_006F6A70
{
public:
	virtual void vfn_0x00_006F6A70();
	virtual void vfn_0x04_006F6A70();
	virtual void vfn_0x08_006F6A70();
	virtual void vfn_0x0C_006F6A70();
	virtual void vfn_0x10_006F6A70();
	virtual void vfn_0x14_006F6A70();
	virtual void vfn_0x18_006F6A70();
	virtual void vfn_0x1C_006F6A70();
	virtual void vfn_0x20_006F6A70();
	virtual void vfn_0x24_006F6A70();
	virtual void vfn_0x28_006F6A70();
	virtual void vfn_0x2C_006F6A70();
	virtual void vfn_0x30_006F6A70();
	virtual void vfn_0x34_006F6A70();
	virtual void vfn_0x38_006F6A70();
	virtual void vfn_0x3C_006F6A70();
	virtual void vfn_0x40_006F6A70();
	virtual void vfn_0x44_006F6A70();
	virtual void vfn_0x48_006F6A70();
	virtual void vfn_0x4C_006F6A70();
	virtual void vfn_0x50_006F6A70();
	virtual void vfn_0x54_006F6A70();
	virtual void vfn_0x58_006F6A70();
	virtual void vfn_0x5C_006F6A70();
	virtual ByteGrid_006F6A70 *GetGrid();
};

class cISC4ShortGridSource_006F6A70
{
public:
	virtual void vfn_0x00_006F6A70();
	virtual void vfn_0x04_006F6A70();
	virtual void vfn_0x08_006F6A70();
	virtual void vfn_0x0C_006F6A70();
	virtual void vfn_0x10_006F6A70();
	virtual void vfn_0x14_006F6A70();
	virtual void vfn_0x18_006F6A70();
	virtual void vfn_0x1C_006F6A70();
	virtual void vfn_0x20_006F6A70();
	virtual void vfn_0x24_006F6A70();
	virtual void vfn_0x28_006F6A70();
	virtual void vfn_0x2C_006F6A70();
	virtual void vfn_0x30_006F6A70();
	virtual void vfn_0x34_006F6A70();
	virtual void vfn_0x38_006F6A70();
	virtual void vfn_0x3C_006F6A70();
	virtual void vfn_0x40_006F6A70();
	virtual void vfn_0x44_006F6A70();
	virtual void vfn_0x48_006F6A70();
	virtual void vfn_0x4C_006F6A70();
	virtual void vfn_0x50_006F6A70();
	virtual void vfn_0x54_006F6A70();
	virtual void vfn_0x58_006F6A70();
	virtual void vfn_0x5C_006F6A70();
	virtual ShortGrid_006F6A70 *GetGrid();
};

class cISC4ZoneManager_006F6A70
{
public:
	virtual void vfn_0x00_006F6A70();
	virtual void vfn_0x04_006F6A70();
	virtual void vfn_0x08_006F6A70();
	virtual void vfn_0x0C_006F6A70();
	virtual void vfn_0x10_006F6A70();
	virtual void vfn_0x14_006F6A70();
	virtual void vfn_0x18_006F6A70();
	virtual void vfn_0x1C_006F6A70();
	virtual void vfn_0x20_006F6A70();
	virtual void vfn_0x24_006F6A70();
	virtual void vfn_0x28_006F6A70();
	virtual void vfn_0x2C_006F6A70();
	virtual void vfn_0x30_006F6A70();
	virtual void vfn_0x34_006F6A70();
	virtual void vfn_0x38_006F6A70();
	virtual void vfn_0x3C_006F6A70();
	virtual void vfn_0x40_006F6A70();
	virtual void vfn_0x44_006F6A70();
	virtual void vfn_0x48_006F6A70();
	virtual void vfn_0x4C_006F6A70();
	virtual void vfn_0x50_006F6A70();
	virtual void vfn_0x54_006F6A70();
	virtual void vfn_0x58_006F6A70();
	virtual void vfn_0x5C_006F6A70();
	virtual void vfn_0x60_006F6A70();
	virtual ByteGrid_006F6A70 *GetZoneGrid();
};

class cISC4City_006F6A70
{
public:
	virtual void vfn_0x00_006F6A70();
	virtual void vfn_0x04_006F6A70();
	virtual void vfn_0x08_006F6A70();
	virtual void vfn_0x0C_006F6A70();
	virtual void vfn_0x10_006F6A70();
	virtual cISC4ZoneManager_006F6A70 *GetZoneManager();
};

extern float DAT_00b4af88_006F6A70;  // average efficiency when no zoned cell was seen

class cSC4ProtectionSimulator_006F6A70
{
public:
	virtual void vfn_0x00_006F6A70();
	virtual void vfn_0x04_006F6A70();
	virtual void vfn_0x08_006F6A70();
	virtual void vfn_0x0C_006F6A70();
	virtual void vfn_0x10_006F6A70();
	virtual void DoDailySimulation(uint32_t day);
	virtual void vfn_0x18_006F6A70();
	virtual void vfn_0x1C_006F6A70();
	virtual void vfn_0x20_006F6A70();
	virtual void vfn_0x24_006F6A70();
	virtual void vfn_0x28_006F6A70();
	virtual void vfn_0x2C_006F6A70();
	virtual void vfn_0x30_006F6A70();
	virtual void vfn_0x34_006F6A70();
	virtual void vfn_0x38_006F6A70();
	virtual void vfn_0x3C_006F6A70();
	virtual void ProtectionProcessCell_006F6A70(int x, int z, int value);
	virtual void ProtectionEndOfCycle_006F6A70();

private:
	int CalculateAndWriteAdjustedGridDataByCell_006F6A70(int x, int z, ShortGrid_006F6A70 *input, ByteGrid_006F6A70 *output);  // 0x006F5E40
	bool IsProtectionGridCellZoned_006F6A70(int x, int z, ByteGrid_006F6A70 *zones);                                 // 0x006F6180

	uint8_t pad_0x04[0x24];
	int mCellsPerDay;                   // +0x28
	uint8_t pad_0x2C[8];
	cRandomCellIterator_006F6A70 mCellIterator;  // +0x34
	uint8_t pad_0x64[0xC];
	cISC4City_006F6A70 *mCity;                   // +0x70
	int field_0x74;
	cISC4ByteGridSource_006F6A70 *mOutputGrid;   // +0x78
	cISC4ShortGridSource_006F6A70 *mInputGrid;   // +0x7C
	int field_0x80;
	int mZonedCells;                    // +0x84
	int mZonedTotal;                    // +0x88
	int mCoveredCells;                  // +0x8C
	float mAverageValue;                // +0x90
	float mCoverage;                    // +0x94
};

#pragma code_seg(".text$006F6A70")
void cSC4ProtectionSimulator_006F6A70::DoDailySimulation(uint32_t day)
{
	int count = mCellsPerDay;
	ByteGrid_006F6A70 *output = mOutputGrid->GetGrid();
	ShortGrid_006F6A70 *input = mInputGrid->GetGrid();
	ByteGrid_006F6A70 *zones = mCity->GetZoneManager()->GetZoneGrid();
	while (count)
	{
		int x, z;
		if (mCellIterator.GetNext(&x, &z))
		{
			int value = CalculateAndWriteAdjustedGridDataByCell_006F6A70(x, z, input, output);
			ProtectionProcessCell_006F6A70(x, z, value);
			if (IsProtectionGridCellZoned_006F6A70(x, z, zones))
			{
				++mZonedCells;
				mZonedTotal += value;
				if (value)
					++mCoveredCells;
			}
			--count;
		}
		else
		{
			if (mZonedCells > 0)
			{
				mAverageValue = (float)mZonedTotal / mZonedCells;
				mCoverage = (float)mCoveredCells / mZonedCells;
			}
			else
			{
				mAverageValue = 0.0f;
				mCoverage = DAT_00b4af88_006F6A70;
			}
			mZonedCells = 0;
			mZonedTotal = 0;
			mCoveredCells = 0;
			ProtectionEndOfCycle_006F6A70();
			mCellIterator.Reset(true);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

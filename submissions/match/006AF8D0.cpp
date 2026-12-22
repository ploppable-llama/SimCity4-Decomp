#include <vector>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef std::vector<std::vector<uint8_t> > ByteGrid;
struct sCellRect
{
	int x0, z0, x1, z1;
	int GetWidth() const { return x1 - x0 + 1; }
};
struct RandomIterator
{
	char state;
	bool isStepped;
	sCellRect rect;
	int cellCount;
	std::vector<uint16_t> cells;
	int index, current, step;
	// codegen-only: body of 0x49CB10 after its integrated source (not byte-verified here); cl must see that the coordinates do not escape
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
	void Reset(bool reshuffle);                              // 0x49D1C0
};
struct cISC4ByteGridSource
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual ByteGrid *GetGrid();   // +0x60
};
struct cISC4CellTester
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool TestCell(int x, int z);   // +0x2c
};
struct cISC4CellLookup
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int GetCellValue(int x, int z);   // +0x30
};
extern cISC4CellLookup *gCellLookup;                                // 0xB43D14
// Rounds to the nearest integer through the bits of a float.
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *(int *)&biased - 0x4b400000;
}
struct sFireCell { int x, z, field_0x08; sFireCell(int cellX, int cellZ, int value) : x(cellX), z(cellZ), field_0x08(value) {} };
struct cSC4FlammabilitySimulator
{
	char pad_0x00[0x30];
	RandomIterator *cellIterator;          // +0x30
	char pad_0x34[0x14];
	cISC4CellTester *cellTester;           // +0x48
	char pad_0x4c[0xc];
	cISC4ByteGridSource *targetSource;     // +0x58
	cISC4ByteGridSource *source;           // +0x5c
	char pad_0x60[4];
	float baseFactor;                      // +0x64
	int flammabilityTotal;                 // +0x68
	int flammabilityCount;                 // +0x6c
	std::vector<sFireCell> flammableCells; // +0x70
	char pad_0x7c[0xc];
	float untestedFactor;                  // +0x88
	char pad_0x8c[8];
	int cellsPerDay;                       // +0x94
	char pad_0x98[4];
	int flammableThreshold;                // +0x9c
	void FinishPass();                     // 0x6AF810
	void DoDaily(int day);
};
#pragma code_seg(".text$006AF8D0")
void cSC4FlammabilitySimulator::DoDaily(int day)
{
	ByteGrid *target = targetSource->GetGrid();
	ByteGrid *input = source->GetGrid();
	cISC4CellLookup *lookup = gCellLookup;
	int count = cellsPerDay;
	while (count)
	{
		int x, z;
		if (cellIterator->GetNext(&x, &z))
		{
			int value = (*input)[x][z];
			if (value > 0)
			{
				value = RoundToInt(value * baseFactor);
				if (!cellTester->TestCell(x, z))
				{
					value = RoundToInt(value * untestedFactor);
				}
				if (value > 255)
					value = 255;
				(*target)[x][z] = (uint8_t)value;
				if (value > flammableThreshold)
					flammableCells.push_back(sFireCell(x, z, 1));
			}
			if (lookup->GetCellValue(x, z))
			{
				++flammabilityCount;
				flammabilityTotal += value;
			}
			--count;
		}
		else
		{
			FinishPass();
			cellIterator->Reset(true);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

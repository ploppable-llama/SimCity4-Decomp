// Grid update pass (class and member names inferred, TODO(layout)): combines two
// signed-char grids into a third with clamping, tracks the minimum and maximum
// cells, queues the cells below a threshold, and weights the values by the sum
// of three unsigned-short grids into an average that is posted at the end.
#include <vector>
#include "gzcom.h"

typedef std::vector<std::vector<signed char> > tCharGrid;
typedef std::vector<std::vector<unsigned short> > tShortGrid;

class cISC4CharGridObj : public cIGZUnknown   // TODO(layout)
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual int32_t CellSize() = 0;   // slot 10
	virtual void vfn_0x2c() = 0;
	virtual int32_t SizeX() = 0;      // slot 12
	virtual int32_t SizeZ() = 0;      // slot 13
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual tCharGrid *Data() = 0;    // slot 24
};
class cISC4ShortGridObj : public cIGZUnknown   // TODO(layout)
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual tShortGrid *Data() = 0;   // slot 24
};
class cISC4GridSource : public cIGZUnknown   // TODO(layout)
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void GetGrids(cISC4ShortGridObj **a, cISC4ShortGridObj **b, cISC4ShortGridObj **c) = 0;   // slot 25
};
class cISC4ValueSink : public cIGZUnknown   // TODO(layout)
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void SetValue(uint32_t id, int32_t value) = 0;   // slot 12
};
extern cISC4GridSource *DAT_00b43da4;
extern cISC4ValueSink *DAT_00b43dc0;

struct sGridCell
{
	sGridCell(int32_t x_, int32_t z_, int32_t n_) : x(x_), z(z_), n(n_) {}
	int32_t x, z, n;
};

class cSC4GridPass   // TODO(layout)
{
public:
	void Update();
	uint8_t pad_0x0[0x40];
	cISC4CharGridObj *result;   // +0x40
	uint8_t pad_0x44[4];
	cISC4CharGridObj *base;     // +0x48
	cISC4CharGridObj *delta;    // +0x4c
	uint8_t pad_0x50[0x84 - 0x50];
	int32_t average;            // +0x84
	uint8_t pad_0x88[0xc4 - 0x88];
	std::vector<sGridCell> lowCells;   // +0xc4
	uint8_t pad_0xd0[0x13c - 0xd0];
	int32_t threshold;          // +0x13c
	uint8_t pad_0x140[0x148 - 0x140];
	int32_t maxX, maxZ;         // +0x148
	int16_t maxValue;           // +0x150
	uint8_t pad_0x152[2];
	int32_t minX, minZ;         // +0x154
	int16_t minValue;           // +0x15c
};

#pragma code_seg(".text$0068DA80")
void cSC4GridPass::Update()
{
	tCharGrid *out = result->Data();
	tCharGrid *in = base->Data();
	tCharGrid *add = delta->Data();
	cISC4ShortGridObj *objA = 0;
	cISC4ShortGridObj *objB = 0;
	cISC4ShortGridObj *objC = 0;
	DAT_00b43da4->GetGrids(&objA, &objB, &objC);
	tShortGrid *gridA = objA->Data();
	tShortGrid *gridB = objB->Data();
	tShortGrid *gridC = objC->Data();
	int32_t weightSum = 0;
	int32_t weightedSum = 0;
	int32_t cellSize = result->CellSize();
	int32_t sizeX = result->SizeX();
	int32_t sizeZ = result->SizeZ();
	lowCells.clear();
	maxValue = -128;
	minValue = 127;
	for (int32_t x = 0; x < sizeX; x++)
	{
		for (int32_t z = 0; z < sizeZ; z++)
		{
			signed char c = (*in)[x][z];
			if (c == -128)
			{
				(*out)[x][z] = 0;
				continue;
			}
			int32_t sum = (*add)[x][z] + c;
			if (sum > 127)
				c = 127;
			else if (sum < -127)
				c = -127;
			else
				c = (signed char)sum;
			(*out)[x][z] = c;
			int16_t value = c;
			if (value < minValue)
			{
				minValue = value;
				minX = x * cellSize + cellSize / 2;
				minZ = z * cellSize + cellSize / 2;
			}
			if (value > maxValue)
			{
				maxValue = value;
				maxX = x * cellSize + cellSize / 2;
				maxZ = z * cellSize + cellSize / 2;
			}
			int32_t level = c;
			if (level < threshold)
				lowCells.push_back(sGridCell(x, z, 1));
			int32_t weight = (*gridC)[x][z] + (*gridB)[x][z] + (*gridA)[x][z];
			weightSum += weight;
			weightedSum += level * weight;
		}
	}
	objA->Release();
	objB->Release();
	objC->Release();
	if (weightSum > 0)
		average = weightedSum / weightSum;
	else
		average = 0;
	DAT_00b43dc0->SetValue(0x0A5CBF37, average);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0068DA80

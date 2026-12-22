// Grid update pass (class and member names inferred, TODO(layout)): combines two
// signed-char grids into a third with clamping, tracks the minimum and maximum
// cells, queues the cells below a threshold, and weights the values by the sum
// of three unsigned-short grids into an average that is posted at the end.
#include <vector>
#include "gzcom.h"

typedef std::vector<std::vector<signed char> > tCharGrid_0068DA80;
typedef std::vector<std::vector<unsigned short> > tShortGrid_0068DA80;

class cISC4CharGridObj_0068DA80 : public cIGZUnknown   // TODO(layout)
{
public:
	virtual void vfn_0x0c_0068DA80() = 0;
	virtual void vfn_0x10_0068DA80() = 0;
	virtual void vfn_0x14_0068DA80() = 0;
	virtual void vfn_0x18_0068DA80() = 0;
	virtual void vfn_0x1c_0068DA80() = 0;
	virtual void vfn_0x20_0068DA80() = 0;
	virtual void vfn_0x24_0068DA80() = 0;
	virtual int32_t CellSize() = 0;   // slot 10
	virtual void vfn_0x2c_0068DA80() = 0;
	virtual int32_t SizeX() = 0;      // slot 12
	virtual int32_t SizeZ() = 0;      // slot 13
	virtual void vfn_0x38_0068DA80() = 0;
	virtual void vfn_0x3c_0068DA80() = 0;
	virtual void vfn_0x40_0068DA80() = 0;
	virtual void vfn_0x44_0068DA80() = 0;
	virtual void vfn_0x48_0068DA80() = 0;
	virtual void vfn_0x4c_0068DA80() = 0;
	virtual void vfn_0x50_0068DA80() = 0;
	virtual void vfn_0x54_0068DA80() = 0;
	virtual void vfn_0x58_0068DA80() = 0;
	virtual void vfn_0x5c_0068DA80() = 0;
	virtual tCharGrid_0068DA80 *Data() = 0;    // slot 24
};
class cISC4ShortGridObj_0068DA80 : public cIGZUnknown   // TODO(layout)
{
public:
	virtual void vfn_0x0c_0068DA80() = 0;
	virtual void vfn_0x10_0068DA80() = 0;
	virtual void vfn_0x14_0068DA80() = 0;
	virtual void vfn_0x18_0068DA80() = 0;
	virtual void vfn_0x1c_0068DA80() = 0;
	virtual void vfn_0x20_0068DA80() = 0;
	virtual void vfn_0x24_0068DA80() = 0;
	virtual void vfn_0x28_0068DA80() = 0;
	virtual void vfn_0x2c_0068DA80() = 0;
	virtual void vfn_0x30_0068DA80() = 0;
	virtual void vfn_0x34_0068DA80() = 0;
	virtual void vfn_0x38_0068DA80() = 0;
	virtual void vfn_0x3c_0068DA80() = 0;
	virtual void vfn_0x40_0068DA80() = 0;
	virtual void vfn_0x44_0068DA80() = 0;
	virtual void vfn_0x48_0068DA80() = 0;
	virtual void vfn_0x4c_0068DA80() = 0;
	virtual void vfn_0x50_0068DA80() = 0;
	virtual void vfn_0x54_0068DA80() = 0;
	virtual void vfn_0x58_0068DA80() = 0;
	virtual void vfn_0x5c_0068DA80() = 0;
	virtual tShortGrid_0068DA80 *Data() = 0;   // slot 24
};
class cISC4GridSource_0068DA80 : public cIGZUnknown   // TODO(layout)
{
public:
	virtual void vfn_0x0c_0068DA80() = 0;
	virtual void vfn_0x10_0068DA80() = 0;
	virtual void vfn_0x14_0068DA80() = 0;
	virtual void vfn_0x18_0068DA80() = 0;
	virtual void vfn_0x1c_0068DA80() = 0;
	virtual void vfn_0x20_0068DA80() = 0;
	virtual void vfn_0x24_0068DA80() = 0;
	virtual void vfn_0x28_0068DA80() = 0;
	virtual void vfn_0x2c_0068DA80() = 0;
	virtual void vfn_0x30_0068DA80() = 0;
	virtual void vfn_0x34_0068DA80() = 0;
	virtual void vfn_0x38_0068DA80() = 0;
	virtual void vfn_0x3c_0068DA80() = 0;
	virtual void vfn_0x40_0068DA80() = 0;
	virtual void vfn_0x44_0068DA80() = 0;
	virtual void vfn_0x48_0068DA80() = 0;
	virtual void vfn_0x4c_0068DA80() = 0;
	virtual void vfn_0x50_0068DA80() = 0;
	virtual void vfn_0x54_0068DA80() = 0;
	virtual void vfn_0x58_0068DA80() = 0;
	virtual void vfn_0x5c_0068DA80() = 0;
	virtual void vfn_0x60_0068DA80() = 0;
	virtual void GetGrids(cISC4ShortGridObj_0068DA80 **a, cISC4ShortGridObj_0068DA80 **b, cISC4ShortGridObj_0068DA80 **c) = 0;   // slot 25
};
class cISC4ValueSink_0068DA80 : public cIGZUnknown   // TODO(layout)
{
public:
	virtual void vfn_0x0c_0068DA80() = 0;
	virtual void vfn_0x10_0068DA80() = 0;
	virtual void vfn_0x14_0068DA80() = 0;
	virtual void vfn_0x18_0068DA80() = 0;
	virtual void vfn_0x1c_0068DA80() = 0;
	virtual void vfn_0x20_0068DA80() = 0;
	virtual void vfn_0x24_0068DA80() = 0;
	virtual void vfn_0x28_0068DA80() = 0;
	virtual void vfn_0x2c_0068DA80() = 0;
	virtual void SetValue(uint32_t id, int32_t value) = 0;   // slot 12
};
extern cISC4GridSource_0068DA80 *DAT_00b43da4_0068DA80;
extern cISC4ValueSink_0068DA80 *DAT_00b43dc0_0068DA80;

struct sGridCell_0068DA80
{
	sGridCell_0068DA80(int32_t x_, int32_t z_, int32_t n_) : x(x_), z(z_), n(n_) {}
	int32_t x, z, n;
};

class cSC4GridPass_0068DA80   // TODO(layout)
{
public:
	void Update();
	uint8_t pad_0x0[0x40];
	cISC4CharGridObj_0068DA80 *result;   // +0x40
	uint8_t pad_0x44[4];
	cISC4CharGridObj_0068DA80 *base;     // +0x48
	cISC4CharGridObj_0068DA80 *delta;    // +0x4c
	uint8_t pad_0x50[0x84 - 0x50];
	int32_t average;            // +0x84
	uint8_t pad_0x88[0xc4 - 0x88];
	std::vector<sGridCell_0068DA80> lowCells;   // +0xc4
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
void cSC4GridPass_0068DA80::Update()
{
    tCharGrid_0068DA80 *out = result->Data();
    tCharGrid_0068DA80 *in = base->Data();
    tCharGrid_0068DA80 *add = delta->Data();
    cISC4ShortGridObj_0068DA80 *objA = 0;
    cISC4ShortGridObj_0068DA80 *objB = 0;
    cISC4ShortGridObj_0068DA80 *objC = 0;
    DAT_00b43da4_0068DA80->GetGrids(&objA, &objB, &objC);
    tShortGrid_0068DA80 *gridA = objA->Data();
    tShortGrid_0068DA80 *gridB = objB->Data();
    tShortGrid_0068DA80 *gridC = objC->Data();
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
            {
                c = 127;
            }
            else
            {
                if (sum < -127)
                {
                    c = -127;
                }
                else
                {
                    c = (signed char)sum;
                }
            }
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
            if (c < threshold)
            {
                lowCells.push_back(sGridCell_0068DA80(x, z, 1));
            }
            int32_t weight = (*gridC)[x][z] + (*gridB)[x][z] + (*gridA)[x][z];
            weightSum += weight;
            weightedSum += c * weight;
        }
    }
    objA->Release();
    objB->Release();
    objC->Release();
    if (weightSum > 0)
    {
        average = weightedSum / weightSum;
    }
    else
    {
        average = 0;
    }
    DAT_00b43dc0_0068DA80->SetValue(0x0A5CBF37, average);
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter

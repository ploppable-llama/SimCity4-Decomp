// flags: o1
#include <vector>
#include "gzcom.h"

struct cRZRect
{
	int32_t left, top, right, bottom;
};

// The bar chart window (vtable 0x00ADE648) and its second interface at +0x22c (vtable 0x00ADE910).
class cPieWindow_009B4BFE
{
public:
	virtual void vfn_0x00_009B4BFE();
	virtual void vfn_0x04_009B4BFE();
	virtual void vfn_0x08_009B4BFE();
	virtual void vfn_0x0c_009B4BFE();
	virtual void vfn_0x10_009B4BFE();
	virtual void vfn_0x14_009B4BFE();
	virtual void vfn_0x18_009B4BFE();
	virtual void vfn_0x1c_009B4BFE();
	virtual void vfn_0x20_009B4BFE();
	virtual void vfn_0x24_009B4BFE();
	virtual void vfn_0x28_009B4BFE();
	virtual void vfn_0x2c_009B4BFE();
	virtual void vfn_0x30_009B4BFE();
	virtual void vfn_0x34_009B4BFE();
	virtual void vfn_0x38_009B4BFE();
	virtual void vfn_0x3c_009B4BFE();
	virtual void vfn_0x40_009B4BFE();
	virtual void vfn_0x44_009B4BFE();
	virtual void vfn_0x48_009B4BFE();
	virtual void vfn_0x4c_009B4BFE();
	virtual void vfn_0x50_009B4BFE();
	virtual void vfn_0x54_009B4BFE();
	virtual void vfn_0x58_009B4BFE();
	virtual void vfn_0x5c_009B4BFE();
	virtual void vfn_0x60_009B4BFE();
	virtual void vfn_0x64_009B4BFE();
	virtual void vfn_0x68_009B4BFE();
	virtual void vfn_0x6c_009B4BFE();
	virtual void vfn_0x70_009B4BFE();
	virtual void vfn_0x74_009B4BFE();
	virtual void vfn_0x78_009B4BFE();
	virtual void vfn_0x7c_009B4BFE();
	virtual void vfn_0x80_009B4BFE();
	virtual void vfn_0x84_009B4BFE();
	virtual void vfn_0x88_009B4BFE();
	virtual void vfn_0x8c_009B4BFE();
	virtual void vfn_0x90_009B4BFE();
	virtual void vfn_0x94_009B4BFE();
	virtual void vfn_0x98_009B4BFE();
	virtual void vfn_0x9c_009B4BFE();
	virtual void vfn_0xa0_009B4BFE();
	virtual void vfn_0xa4_009B4BFE();
	virtual void vfn_0xa8_009B4BFE();
	virtual void vfn_0xac_009B4BFE();
	virtual void vfn_0xb0_009B4BFE();
	virtual void vfn_0xb4_009B4BFE();
	virtual void vfn_0xb8_009B4BFE();
	virtual void vfn_0xbc_009B4BFE();
	virtual void vfn_0xc0_009B4BFE();
	virtual void vfn_0xc4_009B4BFE();
	virtual void vfn_0xc8_009B4BFE();
	virtual void vfn_0xcc_009B4BFE();
	virtual void vfn_0xd0_009B4BFE();
	virtual void vfn_0xd4_009B4BFE();
	virtual void vfn_0xd8_009B4BFE();
	virtual void vfn_0xdc_009B4BFE();
	virtual void vfn_0xe0_009B4BFE();
	virtual void vfn_0xe4_009B4BFE();
	virtual void vfn_0xe8_009B4BFE();
	virtual void vfn_0xec_009B4BFE();
	virtual void vfn_0xf0_009B4BFE();
	virtual void vfn_0xf4_009B4BFE();
	virtual void vfn_0xf8_009B4BFE();
	virtual void vfn_0xfc_009B4BFE();
	virtual void vfn_0x100_009B4BFE();
	virtual void vfn_0x104_009B4BFE();
	virtual void vfn_0x108_009B4BFE();
	virtual void vfn_0x10c_009B4BFE();
	virtual void vfn_0x110_009B4BFE();
	virtual void vfn_0x114_009B4BFE();
	virtual void vfn_0x118_009B4BFE();
	virtual void vfn_0x11c_009B4BFE();
	virtual void vfn_0x120_009B4BFE();
	virtual void vfn_0x124_009B4BFE();
	virtual void vfn_0x128_009B4BFE();
	virtual void vfn_0x12c_009B4BFE();
	virtual void vfn_0x130_009B4BFE();
	virtual void vfn_0x134_009B4BFE();
	virtual void vfn_0x138_009B4BFE();
	virtual void vfn_0x13c_009B4BFE();
	virtual void vfn_0x140_009B4BFE();
	virtual void vfn_0x144_009B4BFE();
	virtual void vfn_0x148_009B4BFE();
	virtual void vfn_0x14c_009B4BFE();
	virtual void vfn_0x150_009B4BFE();
	virtual void vfn_0x154_009B4BFE();
	virtual void vfn_0x158_009B4BFE();
	virtual void vfn_0x15c_009B4BFE();
	virtual void vfn_0x160_009B4BFE();
	virtual void vfn_0x164_009B4BFE();
	virtual void vfn_0x168_009B4BFE();
	virtual void vfn_0x16c_009B4BFE();
	virtual void vfn_0x170_009B4BFE();
	virtual void vfn_0x174_009B4BFE();
	virtual void vfn_0x178_009B4BFE();
	virtual void vfn_0x17c_009B4BFE();
	virtual void vfn_0x180_009B4BFE();
	virtual void vfn_0x184_009B4BFE();
	virtual void vfn_0x188_009B4BFE();
	virtual void vfn_0x18c_009B4BFE();
	virtual void vfn_0x190_009B4BFE();
	virtual void vfn_0x194_009B4BFE();
	virtual void vfn_0x198_009B4BFE();
	virtual void vfn_0x19c_009B4BFE();
	virtual void vfn_0x1a0_009B4BFE();
	virtual void vfn_0x1a4_009B4BFE();
	virtual void vfn_0x1a8_009B4BFE();
	virtual void vfn_0x1ac_009B4BFE();
	virtual void vfn_0x1b0_009B4BFE();
	virtual void vfn_0x1b4_009B4BFE();
	virtual void vfn_0x1b8_009B4BFE();
	virtual void vfn_0x1bc_009B4BFE();
	virtual void vfn_0x1c0_009B4BFE();
	virtual void vfn_0x1c4_009B4BFE();
	virtual void vfn_0x1c8_009B4BFE();
	virtual void vfn_0x1cc_009B4BFE();
	virtual void vfn_0x1d0_009B4BFE();
	virtual void vfn_0x1d4_009B4BFE();
	virtual void vfn_0x1d8_009B4BFE();
	virtual void vfn_0x1dc_009B4BFE();
	virtual void vfn_0x1e0_009B4BFE();
	virtual void vfn_0x1e4_009B4BFE();
	virtual void vfn_0x1e8_009B4BFE();
	virtual void vfn_0x1ec_009B4BFE();
	virtual void vfn_0x1f0_009B4BFE();
	virtual void vfn_0x1f4_009B4BFE();
	virtual void vfn_0x1f8_009B4BFE();
	virtual void vfn_0x1fc_009B4BFE();
	virtual void vfn_0x200_009B4BFE();
	virtual void vfn_0x204_009B4BFE();
	virtual void vfn_0x208_009B4BFE();
	virtual void vfn_0x20c_009B4BFE();
	virtual void vfn_0x210_009B4BFE();
	virtual void vfn_0x214_009B4BFE();
	virtual void vfn_0x218_009B4BFE();
	virtual void vfn_0x21c_009B4BFE();
	virtual void vfn_0x220_009B4BFE();
	virtual void vfn_0x224_009B4BFE();
	virtual void vfn_0x228_009B4BFE();
	virtual void vfn_0x22c_009B4BFE();
	virtual void vfn_0x230_009B4BFE();
	virtual void vfn_0x234_009B4BFE();
	virtual void vfn_0x238_009B4BFE();
	virtual void vfn_0x23c_009B4BFE();
	virtual void vfn_0x240_009B4BFE();
	virtual void vfn_0x244_009B4BFE();
	virtual void vfn_0x248_009B4BFE();
	virtual void vfn_0x24c_009B4BFE();
	virtual void vfn_0x250_009B4BFE();
	virtual void vfn_0x254_009B4BFE();
	virtual void vfn_0x258_009B4BFE();
	virtual void vfn_0x25c_009B4BFE();
	virtual void vfn_0x260_009B4BFE();
	virtual void vfn_0x264_009B4BFE();
	virtual void vfn_0x268_009B4BFE();
	virtual void vfn_0x26c_009B4BFE();
	virtual void vfn_0x270_009B4BFE();
	virtual void vfn_0x274_009B4BFE();
	virtual void vfn_0x278_009B4BFE();
	virtual void vfn_0x27c_009B4BFE();
	virtual void vfn_0x280_009B4BFE();
	virtual void vfn_0x284_009B4BFE();
	virtual int32_t GetLength_009B4BFE(int32_t axis, float value);   // 0x288

	uint8_t pad_0x04[0x19c - 0x04];
	int32_t mZeroPosition[2];                            // +0x19c, where the value 0 lies on each axis
	uint8_t pad_0x1a4[0x22c - 0x1a4];
};
class cPieBarRows_009B4BFE
{
public:
	virtual void vfn_0x00_009B4BFE();
	virtual void vfn_0x04_009B4BFE();
	virtual void vfn_0x08_009B4BFE();
	virtual void vfn_0x0c_009B4BFE();
	virtual void vfn_0x10_009B4BFE();
	virtual void vfn_0x14_009B4BFE();
	virtual void vfn_0x18_009B4BFE();
	virtual void vfn_0x1c_009B4BFE();
	virtual void vfn_0x20_009B4BFE();
	virtual void vfn_0x24_009B4BFE();
	virtual void vfn_0x28_009B4BFE();
	virtual void vfn_0x2c_009B4BFE();
	virtual void vfn_0x30_009B4BFE();
	virtual void vfn_0x34_009B4BFE();
	virtual void vfn_0x38_009B4BFE();
	virtual void vfn_0x3c_009B4BFE();
	virtual void vfn_0x40_009B4BFE();
	virtual void vfn_0x44_009B4BFE();
	virtual void vfn_0x48_009B4BFE();
	virtual void vfn_0x4c_009B4BFE();
	virtual void vfn_0x50_009B4BFE();
	virtual void vfn_0x54_009B4BFE();
	virtual void vfn_0x58_009B4BFE();
	virtual void vfn_0x5c_009B4BFE();
	virtual int32_t GetPosition_009B4BFE(uint32_t column, uint32_t row);   // 0x60
	virtual void vfn_0x64_009B4BFE();
	virtual void vfn_0x68_009B4BFE();
	virtual bool GetBarRect(uint32_t column, uint32_t row, cRZRect *bar);   // 0x6c

	int32_t mMode;                                       // +0x04: 0 = the values of a row are stacked
	int32_t mOrientation;                                // +0x08: 0 = vertical bars
	std::vector<std::vector<float> > mRows;              // +0x0c
	uint8_t pad_0x18[0x30 - 0x18];
	float mBarWidth;                                     // +0x30
};
class cPieBarWindow_009B4BFE : public cPieWindow_009B4BFE, public cPieBarRows_009B4BFE
{
public:
	virtual bool GetBarRect(uint32_t column, uint32_t row, cRZRect *bar);
};

#pragma code_seg(".text$009B4BFE")
bool cPieBarWindow_009B4BFE::GetBarRect(uint32_t column, uint32_t row, cRZRect *bar)
{
	if (row < mRows.size() && column < mRows[row].size())
	{
		int32_t axis = mOrientation == 0;
		int32_t start = GetPosition_009B4BFE(column, row);
		int32_t end = (int32_t)(start + mBarWidth);
		int32_t low, high;                                  // not set for any other mode: the binary reads them from their slots
		if (mMode == 0)
		{
			low = high = mZeroPosition[axis];
			int32_t positive = high;
			int32_t negative = high;
			for (uint32_t i = 0; i <= column; i++)
			{
				float value = mRows[row][i];
				if (value > 0.0f)
				{
					low = positive - GetLength_009B4BFE(axis, value);
					high = positive;
					positive = low;
				}
				else if (value < 0.0f)
				{
					high = negative - GetLength_009B4BFE(axis, value);
					low = negative;
					negative = high;
				}
			}
		}
		else if (mMode == 1)
		{
			float value = mRows[row][column];
			if (value > 0.0f)
			{
				high = mZeroPosition[axis];
				low = high - GetLength_009B4BFE(axis, value);
			}
			else
			{
				low = mZeroPosition[axis];
				high = low - GetLength_009B4BFE(axis, value);
			}
		}
		if (mOrientation == 0)
		{
			bar->left = start;
			bar->top = low;
			bar->right = end;
			bar->bottom = high;
		}
		else
		{
			bar->top = start;
			bar->left = low;
			bar->right = high;
			bar->bottom = end;
		}
		return true;
	}
	bar->left = 0;
	bar->top = 0;
	bar->right = 0;
	bar->bottom = 0;
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

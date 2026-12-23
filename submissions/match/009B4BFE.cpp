// flags: o1
#include <vector>
#include "gzcom.h"

struct cRZRect
{
	int32_t left, top, right, bottom;
};

// The bar chart window (vtable 0x00ADE648) and its second interface at +0x22c (vtable 0x00ADE910).
class cPieWindow
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual void vfn_0x1d0();
	virtual void vfn_0x1d4();
	virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual void vfn_0x1e0();
	virtual void vfn_0x1e4();
	virtual void vfn_0x1e8();
	virtual void vfn_0x1ec();
	virtual void vfn_0x1f0();
	virtual void vfn_0x1f4();
	virtual void vfn_0x1f8();
	virtual void vfn_0x1fc();
	virtual void vfn_0x200();
	virtual void vfn_0x204();
	virtual void vfn_0x208();
	virtual void vfn_0x20c();
	virtual void vfn_0x210();
	virtual void vfn_0x214();
	virtual void vfn_0x218();
	virtual void vfn_0x21c();
	virtual void vfn_0x220();
	virtual void vfn_0x224();
	virtual void vfn_0x228();
	virtual void vfn_0x22c();
	virtual void vfn_0x230();
	virtual void vfn_0x234();
	virtual void vfn_0x238();
	virtual void vfn_0x23c();
	virtual void vfn_0x240();
	virtual void vfn_0x244();
	virtual void vfn_0x248();
	virtual void vfn_0x24c();
	virtual void vfn_0x250();
	virtual void vfn_0x254();
	virtual void vfn_0x258();
	virtual void vfn_0x25c();
	virtual void vfn_0x260();
	virtual void vfn_0x264();
	virtual void vfn_0x268();
	virtual void vfn_0x26c();
	virtual void vfn_0x270();
	virtual void vfn_0x274();
	virtual void vfn_0x278();
	virtual void vfn_0x27c();
	virtual void vfn_0x280();
	virtual void vfn_0x284();
	virtual int32_t GetLength(int32_t axis, float value);   // 0x288

	uint8_t pad_0x04[0x19c - 0x04];
	int32_t mZeroPosition[2];                            // +0x19c, where the value 0 lies on each axis
	uint8_t pad_0x1a4[0x22c - 0x1a4];
};
class cPieBarRows
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual int32_t GetPosition(uint32_t column, uint32_t row);   // 0x60
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual bool GetBarRect(uint32_t column, uint32_t row, cRZRect *bar);   // 0x6c

	int32_t mMode;                                       // +0x04: 0 = the values of a row are stacked
	int32_t mOrientation;                                // +0x08: 0 = vertical bars
	std::vector<std::vector<float> > mRows;              // +0x0c
	uint8_t pad_0x18[0x30 - 0x18];
	float mBarWidth;                                     // +0x30
};
class cPieBarWindow : public cPieWindow, public cPieBarRows
{
public:
	virtual bool GetBarRect(uint32_t column, uint32_t row, cRZRect *bar);
};

#pragma code_seg(".text$009B4BFE")
bool cPieBarWindow::GetBarRect(uint32_t column, uint32_t row, cRZRect *bar)
{
	if (row < mRows.size() && column < mRows[row].size())
	{
		int32_t axis = mOrientation == 0;
		int32_t start = GetPosition(column, row);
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
					low = positive - GetLength(axis, value);
					high = positive;
					positive = low;
				}
				else if (value < 0.0f)
				{
					high = negative - GetLength(axis, value);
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
				low = high - GetLength(axis, value);
			}
			else
			{
				low = mZeroPosition[axis];
				high = low - GetLength(axis, value);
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

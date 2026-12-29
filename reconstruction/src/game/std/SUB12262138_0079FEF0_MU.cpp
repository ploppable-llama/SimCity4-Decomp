//@@block 0079FEF0
#include <algorithm>
#include <list>
#include <numeric>
#include <vector>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef std::vector<std::vector<uint8_t> > cUint8Grid_0079FEF0;

void GZDelete_0079FEF0(void *p);	// 0x5E5620

struct tRect_0079FEF0 { int left, top, right, bottom; };

struct cISTETerrain_0079FEF0
{
	virtual void vfn_0x00_0079FEF0();
	virtual void vfn_0x04_0079FEF0();
	virtual void vfn_0x08_0079FEF0();
	virtual void vfn_0x0c_0079FEF0();
	virtual void vfn_0x10_0079FEF0();
	virtual void vfn_0x14_0079FEF0();
	virtual void vfn_0x18_0079FEF0();
	virtual void vfn_0x1c_0079FEF0();
	virtual void vfn_0x20_0079FEF0();
	virtual void vfn_0x24_0079FEF0();
	virtual void vfn_0x28_0079FEF0();
	virtual void vfn_0x2c_0079FEF0();
	virtual void vfn_0x30_0079FEF0();
	virtual void vfn_0x34_0079FEF0();
	virtual void vfn_0x38_0079FEF0();
	virtual void vfn_0x3c_0079FEF0();
	virtual void vfn_0x40_0079FEF0();
	virtual void vfn_0x44_0079FEF0();
	virtual void vfn_0x48_0079FEF0();
	virtual void vfn_0x4c_0079FEF0();
	virtual void vfn_0x50_0079FEF0();
	virtual void vfn_0x54_0079FEF0();
	virtual void vfn_0x58_0079FEF0();
	virtual void vfn_0x5c_0079FEF0();
	virtual void vfn_0x60_0079FEF0();
	virtual void vfn_0x64_0079FEF0();
	virtual void vfn_0x68_0079FEF0();
	virtual void vfn_0x6c_0079FEF0();
	virtual void vfn_0x70_0079FEF0();
	virtual void vfn_0x74_0079FEF0();
	virtual void vfn_0x78_0079FEF0();
	virtual void vfn_0x7c_0079FEF0();
	virtual void vfn_0x80_0079FEF0();
	virtual void vfn_0x84_0079FEF0();
	virtual void vfn_0x88_0079FEF0();
	virtual void vfn_0x8c_0079FEF0();
	virtual void vfn_0x90_0079FEF0();
	virtual void vfn_0x94_0079FEF0();
	virtual void vfn_0x98_0079FEF0();
	virtual void vfn_0x9c_0079FEF0();
	virtual void vfn_0xa0_0079FEF0();
	virtual void vfn_0xa4_0079FEF0();
	virtual void vfn_0xa8_0079FEF0();
	virtual void vfn_0xac_0079FEF0();
	virtual void vfn_0xb0_0079FEF0();
	virtual void vfn_0xb4_0079FEF0();
	virtual void vfn_0xb8_0079FEF0();
	virtual void vfn_0xbc_0079FEF0();
	virtual void vfn_0xc0_0079FEF0();
	virtual void vfn_0xc4_0079FEF0();
	virtual void vfn_0xc8_0079FEF0();
	virtual void vfn_0xcc_0079FEF0();
	virtual void vfn_0xd0_0079FEF0();
	virtual void vfn_0xd4_0079FEF0();
	virtual void vfn_0xd8_0079FEF0();
	virtual void vfn_0xdc_0079FEF0();
	virtual void vfn_0xe0_0079FEF0();
	virtual void vfn_0xe4_0079FEF0();
	virtual void vfn_0xe8_0079FEF0();
	virtual void vfn_0xec_0079FEF0();
	virtual void vfn_0xf0_0079FEF0();
	virtual void vfn_0xf4_0079FEF0();
	virtual void vfn_0xf8_0079FEF0();
	virtual void vfn_0xfc_0079FEF0();
	virtual void vfn_0x100_0079FEF0();
	virtual void vfn_0x104_0079FEF0();
	virtual void vfn_0x108_0079FEF0();
	virtual void vfn_0x10c_0079FEF0();
	virtual void vfn_0x110_0079FEF0();
	virtual void vfn_0x114_0079FEF0();
	virtual void vfn_0x118_0079FEF0();
	virtual void vfn_0x11c_0079FEF0();
	virtual void vfn_0x120_0079FEF0();
	virtual void vfn_0x124_0079FEF0();
	virtual void vfn_0x128_0079FEF0();
	virtual void vfn_0x12c_0079FEF0();
	virtual void vfn_0x130_0079FEF0();
	virtual void vfn_0x134_0079FEF0();
	virtual void vfn_0x138_0079FEF0();
	virtual void vfn_0x13c_0079FEF0();
	virtual void vfn_0x140_0079FEF0();
	virtual void vfn_0x144_0079FEF0();
	virtual void vfn_0x148_0079FEF0();
	virtual void vfn_0x14c_0079FEF0();
	virtual void vfn_0x150_0079FEF0();
	virtual void vfn_0x154_0079FEF0();
	virtual void vfn_0x158_0079FEF0();
	virtual void vfn_0x15c_0079FEF0();
	virtual void vfn_0x160_0079FEF0();
	virtual void vfn_0x164_0079FEF0();
	virtual void vfn_0x168_0079FEF0();
	virtual void vfn_0x16c_0079FEF0();
	virtual void vfn_0x170_0079FEF0();
	virtual int GetCellCountX();	// 0x174
	virtual int GetCellCountZ();
};
struct cISC4Lot_0079FEF0
{
	virtual void vfn_0x00_0079FEF0();
	virtual void vfn_0x04_0079FEF0();
	virtual void vfn_0x08_0079FEF0();
	virtual void vfn_0x0c_0079FEF0();
	virtual void vfn_0x10_0079FEF0();
	virtual void vfn_0x14_0079FEF0();
	virtual void vfn_0x18_0079FEF0();
	virtual void vfn_0x1c_0079FEF0();
	virtual void vfn_0x20_0079FEF0();
	virtual void vfn_0x24_0079FEF0();
	virtual void vfn_0x28_0079FEF0();
	virtual void vfn_0x2c_0079FEF0();
	virtual void vfn_0x30_0079FEF0();
	virtual void vfn_0x34_0079FEF0();
	virtual void GetBoundingRect(tRect_0079FEF0 *cells);	// 0x38
	virtual void vfn_0x3c_0079FEF0();
	virtual void vfn_0x40_0079FEF0();
	virtual void vfn_0x44_0079FEF0();
	virtual void vfn_0x48_0079FEF0();
	virtual void vfn_0x4c_0079FEF0();
	virtual void vfn_0x50_0079FEF0();
	virtual void vfn_0x54_0079FEF0();
	virtual void vfn_0x58_0079FEF0();
	virtual void vfn_0x5c_0079FEF0();
	virtual void vfn_0x60_0079FEF0();
	virtual void vfn_0x64_0079FEF0();
	virtual void vfn_0x68_0079FEF0();
	virtual void vfn_0x6c_0079FEF0();
	virtual void vfn_0x70_0079FEF0();
	virtual void vfn_0x74_0079FEF0();
	virtual void vfn_0x78_0079FEF0();
	virtual int GetZoneType();	// 0x7c
};

// An iterator registers itself with its list, which can then tell it about removed lots.
struct cLotListIterator_0079FEF0;
struct cLotList_0079FEF0
{
	std::list<cISC4Lot_0079FEF0 *> lots;
	std::list<cLotListIterator_0079FEF0 *> iterators;	// 0x04
};
struct cLotListIterator_0079FEF0
{
	std::list<cISC4Lot_0079FEF0 *>::iterator current;
	cLotList_0079FEF0 *owner;	// 0x04
	bool HasMore() const { return owner && current != owner->lots.end(); }
	cISC4Lot_0079FEF0 *Next() { return *current++; }
};
struct cISC4LotManager_0079FEF0
{
	virtual void vfn_0x00_0079FEF0();
	virtual void vfn_0x04_0079FEF0();
	virtual void vfn_0x08_0079FEF0();
	virtual void vfn_0x0c_0079FEF0();
	virtual void vfn_0x10_0079FEF0();
	virtual void vfn_0x14_0079FEF0();
	virtual void vfn_0x18_0079FEF0();
	virtual void vfn_0x1c_0079FEF0();
	virtual void vfn_0x20_0079FEF0();
	virtual void vfn_0x24_0079FEF0();
	virtual void vfn_0x28_0079FEF0();
	virtual void vfn_0x2c_0079FEF0();
	virtual void vfn_0x30_0079FEF0();
	virtual void vfn_0x34_0079FEF0();
	virtual void vfn_0x38_0079FEF0();
	virtual cLotListIterator_0079FEF0 *CreateIterator();	// 0x3c
};

extern cISTETerrain_0079FEF0 *DAT_00b43cec_0079FEF0;
extern cISC4LotManager_0079FEF0 *DAT_00b43d08_0079FEF0;

// Replaces the values of each lot's cells by their average (never 0) plus base.
#pragma code_seg(".text$0079FEF0")
void QuantizeGrid_0079FEF0(cUint8Grid_0079FEF0 *target, cUint8Grid_0079FEF0 *source, int base, uint32_t zoneMask)
{
	cISTETerrain_0079FEF0 *terrain = DAT_00b43cec_0079FEF0;
	terrain->GetCellCountX();
	terrain->GetCellCountZ();
	cLotListIterator_0079FEF0 *iterator = DAT_00b43d08_0079FEF0->CreateIterator();
	while (iterator->HasMore())
	{
		cISC4Lot_0079FEF0 *lot = iterator->Next();
		if ((1 << lot->GetZoneType()) & zoneMask)
		{
			tRect_0079FEF0 cells;
			lot->GetBoundingRect(&cells);
			int area = (cells.bottom - cells.top + 1) * (cells.right - cells.left + 1);
			int sum = 0;
			for (int x = cells.left; x <= cells.right; ++x)
				sum = std::accumulate((*source)[x].begin() + cells.top, (*source)[x].begin() + cells.bottom + 1, sum);
			int average;
			if (sum < 0)
			{
				average = (sum - area / 2) / area;
				if (average == 0)
					average = -1;
			}
			else
			{
				average = (sum + area / 2) / area;
				if (average == 0)
					average = 1;
			}
			for (int x = cells.left; x <= cells.right; ++x)
				std::fill((*target)[x].begin() + cells.top, (*target)[x].begin() + cells.bottom + 1, (uint8_t)(base + average));
		}
	}
	if (iterator->owner)
		iterator->owner->iterators.remove(iterator);
	GZDelete_0079FEF0(iterator);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

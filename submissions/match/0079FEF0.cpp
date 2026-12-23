//@@block 0079FEF0
#include <algorithm>
#include <list>
#include <numeric>
#include <vector>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef std::vector<std::vector<uint8_t> > cUint8Grid;

void GZDelete(void *p);	// 0x5E5620

struct tRect { int left, top, right, bottom; };

struct cISTETerrain
{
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
	virtual int GetCellCountX();	// 0x174
	virtual int GetCellCountZ();
};
struct cISC4Lot
{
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
	virtual void GetCellRect(tRect *cells);	// 0x38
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
	virtual int GetZoneType();	// 0x7c
};

// An iterator registers itself with its list, which can then tell it about removed lots.
struct cLotListIterator;
struct cLotList
{
	std::list<cISC4Lot *> lots;
	std::list<cLotListIterator *> iterators;	// 0x04
};
struct cLotListIterator
{
	std::list<cISC4Lot *>::iterator current;
	cLotList *owner;	// 0x04
	bool HasMore() const { return owner && current != owner->lots.end(); }
	cISC4Lot *Next() { return *current++; }
};
struct cISC4LotManager
{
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
	virtual cLotListIterator *CreateIterator();	// 0x3c
};

extern cISTETerrain *DAT_00b43cec;
extern cISC4LotManager *DAT_00b43d08;

// Replaces the values of each lot's cells by their average (never 0) plus base.
#pragma code_seg(".text$0079FEF0")
void QuantizeGrid(cUint8Grid *target, cUint8Grid *source, int base, uint32_t zoneMask)
{
	cISTETerrain *terrain = DAT_00b43cec;
	terrain->GetCellCountX();
	terrain->GetCellCountZ();
	cLotListIterator *iterator = DAT_00b43d08->CreateIterator();
	while (iterator->HasMore())
	{
		cISC4Lot *lot = iterator->Next();
		if ((1 << lot->GetZoneType()) & zoneMask)
		{
			tRect cells;
			lot->GetCellRect(&cells);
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
	GZDelete(iterator);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

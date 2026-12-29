#include <set>
#include "cRZAutoRefCount.h"

class cIHighlight_004DAD40
{
public:
	virtual void vfn_0x00_004DAD40(); virtual void vfn_0x04_004DAD40(); virtual void vfn_0x08_004DAD40(); virtual void vfn_0x0c_004DAD40(); virtual void vfn_0x10_004DAD40();
	virtual void vfn_0x14_004DAD40(); virtual void vfn_0x18_004DAD40(); virtual void vfn_0x1c_004DAD40(); virtual void vfn_0x20_004DAD40(); virtual void vfn_0x24_004DAD40();
	virtual void vfn_0x28_004DAD40(); virtual void vfn_0x2c_004DAD40(); virtual void vfn_0x30_004DAD40(); virtual void vfn_0x34_004DAD40(); virtual void vfn_0x38_004DAD40();
	virtual void vfn_0x3c_004DAD40(); virtual void vfn_0x40_004DAD40();
	virtual void SetHighlight(int type, int flags);
};
class cISC4Occupant_004DAD40
{
public:
	virtual void vfn_0x00_004DAD40(); virtual void vfn_0x04_004DAD40(); virtual void vfn_0x08_004DAD40();
	virtual cIHighlight_004DAD40 *AsHighlight();
};
class cISC4Lot_004DAD40
{
public:
	virtual void vfn_0x00_004DAD40(); virtual unsigned int AddRef(); virtual unsigned int Release(); virtual void vfn_0x0c_004DAD40(); virtual void vfn_0x10_004DAD40();
	virtual void vfn_0x14_004DAD40(); virtual void vfn_0x18_004DAD40(); virtual void vfn_0x1c_004DAD40(); virtual void vfn_0x20_004DAD40(); virtual void vfn_0x24_004DAD40();
	virtual void vfn_0x28_004DAD40(); virtual void vfn_0x2c_004DAD40(); virtual void vfn_0x30_004DAD40(); virtual void vfn_0x34_004DAD40(); virtual void vfn_0x38_004DAD40();
	virtual void vfn_0x3c_004DAD40(); virtual void vfn_0x40_004DAD40(); virtual void vfn_0x44_004DAD40(); virtual void vfn_0x48_004DAD40(); virtual void vfn_0x4c_004DAD40();
	virtual void vfn_0x50_004DAD40(); virtual void vfn_0x54_004DAD40(); virtual void vfn_0x58_004DAD40(); virtual void vfn_0x5c_004DAD40(); virtual void vfn_0x60_004DAD40();
	virtual void vfn_0x64_004DAD40(); virtual void vfn_0x68_004DAD40(); virtual void vfn_0x6c_004DAD40(); virtual void vfn_0x70_004DAD40(); virtual void vfn_0x74_004DAD40();
	virtual void vfn_0x78_004DAD40(); virtual void vfn_0x7c_004DAD40(); virtual void vfn_0x80_004DAD40(); virtual void vfn_0x84_004DAD40(); virtual void vfn_0x88_004DAD40();
	virtual void vfn_0x8c_004DAD40(); virtual void vfn_0x90_004DAD40(); virtual void vfn_0x94_004DAD40(); virtual void vfn_0x98_004DAD40(); virtual void vfn_0x9c_004DAD40();
	virtual void vfn_0xa0_004DAD40(); virtual void vfn_0xa4_004DAD40(); virtual void vfn_0xa8_004DAD40(); virtual void vfn_0xac_004DAD40(); virtual void vfn_0xb0_004DAD40();
	virtual void vfn_0xb4_004DAD40(); virtual void vfn_0xb8_004DAD40(); virtual void vfn_0xbc_004DAD40();
	virtual cISC4Occupant_004DAD40 *GetBuilding();
};

extern char PTR_FUN_00a86364_004DAD40;
void G84L_DelArr_005E5620_004DAD40(void *block);

// A width x height grid of bits: one heap block per column.
struct cCellBitmap_004DAD40
{
	void *vtable;
	unsigned int width, height, wordsPerColumn;
	unsigned int **columns;
	cCellBitmap_004DAD40(unsigned int width, unsigned int height, const bool &fill);   // 0x4422A0
	~cCellBitmap_004DAD40()
	{
		vtable = &PTR_FUN_00a86364_004DAD40;
		if (columns)
		{
			for (unsigned int i = 0; i < width; ++i)
				G84L_DelArr_005E5620_004DAD40(columns[i]);
			G84L_DelArr_005E5620_004DAD40(columns);
		}
	}
};
struct tCell_004DAD40
{
	int x, z;
	tCell_004DAD40(int cellX, int cellZ) : x(cellX), z(cellZ) {}
};
struct tCellRect_004DAD40
{
	int left, top, right, bottom;
	tCellRect_004DAD40(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cCellRegion_004DAD40
{
	tCellRect_004DAD40 bounds;
	cCellBitmap_004DAD40 cells_004DAD40;
	cCellRegion_004DAD40(const tCellRect_004DAD40 &rect, bool fill) : bounds(rect), cells_004DAD40(1, 1, fill) {}
};
class cISC43DRender_004DAD40
{
public:
	virtual void vfn_0x00_004DAD40(); virtual void vfn_0x04_004DAD40(); virtual void vfn_0x08_004DAD40(); virtual void vfn_0x0c_004DAD40(); virtual void vfn_0x10_004DAD40();
	virtual void SetHighlightedCells(const cCellRegion_004DAD40 &region, unsigned int highlightId, int a, int b);
};
extern cISC43DRender_004DAD40 *DAT_00b43db0_004DAD40;

class cSC4ViewInputControlZone_004DAD40
{
public:
	char pad_0x00[0x3c];               // TODO(layout): base class
	unsigned int mHighlightId;         // +0x3c
	char pad_0x40[0x44];               // TODO(layout): not used here
	std::set<cRZAutoRefCount<cISC4Lot_004DAD40> > mHighlightedLots;   // +0x84
	void ClearHighlights();
};
#pragma code_seg(".text$004DAD40")
void cSC4ViewInputControlZone_004DAD40::ClearHighlights()
{
	for (std::set<cRZAutoRefCount<cISC4Lot_004DAD40> >::iterator it = mHighlightedLots.begin(); it != mHighlightedLots.end(); ++it)
	{
		cISC4Occupant_004DAD40 *occupant = it->p->GetBuilding();
		if (occupant)
			occupant->AsHighlight()->SetHighlight(0, 0);
	}
	mHighlightedLots.clear();
	cCellRegion_004DAD40 region(tCellRect_004DAD40(0, 0, 0, 0), false);
	DAT_00b43db0_004DAD40->SetHighlightedCells(region, mHighlightId, 0, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

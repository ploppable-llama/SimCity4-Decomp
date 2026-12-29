#include <list>
#include <vector>
#include <string.h>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
struct sCellRect_004B4710 { int x0, z0, x1, z1; };
struct cISC4OccupantShape_004B4710
{
	virtual void vfn_0x00_004B4710(); virtual void vfn_0x04_004B4710(); virtual void vfn_0x08_004B4710(); virtual void vfn_0x0c_004B4710(); virtual void vfn_0x10_004B4710(); virtual void vfn_0x14_004B4710(); virtual void vfn_0x18_004B4710(); virtual void vfn_0x1c_004B4710(); virtual void vfn_0x20_004B4710(); virtual void vfn_0x24_004B4710(); virtual void vfn_0x28_004B4710();
	virtual void GetCellBounds(sCellRect_004B4710 *bounds);   // +0x2c
};
struct cISC4Occupant_004B4710
{
	virtual void vfn_0x00_004B4710();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c_004B4710(); virtual void vfn_0x10_004B4710(); virtual void vfn_0x14_004B4710(); virtual void vfn_0x18_004B4710(); virtual void vfn_0x1c_004B4710(); virtual void vfn_0x20_004B4710(); virtual void vfn_0x24_004B4710(); virtual void vfn_0x28_004B4710(); virtual void vfn_0x2c_004B4710(); virtual void vfn_0x30_004B4710(); virtual void vfn_0x34_004B4710(); virtual void vfn_0x38_004B4710(); virtual void vfn_0x3c_004B4710(); virtual void vfn_0x40_004B4710(); virtual void vfn_0x44_004B4710(); virtual void vfn_0x48_004B4710(); virtual void vfn_0x4c_004B4710(); virtual void vfn_0x50_004B4710(); virtual void vfn_0x54_004B4710(); virtual void vfn_0x58_004B4710(); virtual void vfn_0x5c_004B4710(); virtual void vfn_0x60_004B4710(); virtual void vfn_0x64_004B4710(); virtual void vfn_0x68_004B4710(); virtual void vfn_0x6c_004B4710(); virtual void vfn_0x70_004B4710(); virtual void vfn_0x74_004B4710(); virtual void vfn_0x78_004B4710(); virtual void vfn_0x7c_004B4710(); virtual void vfn_0x80_004B4710(); virtual void vfn_0x84_004B4710(); virtual void vfn_0x88_004B4710(); virtual void vfn_0x8c_004B4710(); virtual void vfn_0x90_004B4710(); virtual void vfn_0x94_004B4710(); virtual void vfn_0x98_004B4710(); virtual void vfn_0x9c_004B4710(); virtual void vfn_0xa0_004B4710(); virtual void vfn_0xa4_004B4710(); virtual void vfn_0xa8_004B4710(); virtual void vfn_0xac_004B4710(); virtual void vfn_0xb0_004B4710(); virtual void vfn_0xb4_004B4710(); virtual void vfn_0xb8_004B4710(); virtual void vfn_0xbc_004B4710();
	virtual cISC4OccupantShape_004B4710 *GetShape();   // +0xc0
};
struct cISC4OccupantFilter_004B4710
{
	virtual void vfn_0x00_004B4710(); virtual void vfn_0x04_004B4710(); virtual void vfn_0x08_004B4710();
	virtual bool IsOccupantIncluded(cISC4OccupantShape_004B4710 *shape);   // +0x0c
};
struct sCellPoint_004B4710 { int x, z; };
// One occupant in the list of a cell, 0x58 bytes, taken from a pool.
struct sCellEntry_004B4710
{
	cISC4Occupant_004B4710 *occupant;
	std::vector<void *> links_0x04, links_0x10;
	std::list<void *> links;               // +0x1c
	int field_0x20, field_0x24, field_0x28;
	uint16_t field_0x2c[4];
	sCellPoint_004B4710 field_0x34[4];
	sCellEntry_004B4710 *next;                      // +0x54
	sCellEntry_004B4710() {}
	static void *operator new(size_t size);
};
struct sFreeBlock_004B4710 { sFreeBlock_004B4710 *next; };
struct sPoolState_004B4710 { int field_0x00, field_0x04; sFreeBlock_004B4710 *freeList; int usedCount; };
struct cFixedPool_004B4710
{
	int field_0x00;
	sPoolState_004B4710 *state;
	sFreeBlock_004B4710 *TakeBlock_004B4710();                     // 0x90CF9A
	void *Allocate()
	{
		sFreeBlock_004B4710 *block = state->freeList;
		if (!block)
			block = TakeBlock_004B4710();
		state->freeList = block->next;
		++state->usedCount;
		return block;
	}
};
extern cFixedPool_004B4710 gCellEntryPool_004B4710;                                    // 0xB09588
inline void *sCellEntry_004B4710::operator new(size_t) { return gCellEntryPool_004B4710.Allocate(); }
struct cSC4OccupantGrid_004B4710
{
	char pad_0x00[0x18];
	sCellEntry_004B4710 **cells;                    // +0x18
	char pad_0x1c[8];
	uint8_t rowShift;                      // +0x24
	char pad_0x25[0xa27];
	cISC4OccupantFilter_004B4710 *filter;           // +0xa4c
	void RemoveFromCell_004B4710(cISC4Occupant_004B4710 *occupant, sCellRect_004B4710 *bounds);   // 0x4B34A0
	void FUN_004b4300_004B4710(cISC4Occupant_004B4710 *occupant);
	void FUN_004b44f0_004B4710(cISC4Occupant_004B4710 *occupant);
	bool Add(cISC4Occupant_004B4710 *occupant, bool removeFromCell);
};
#pragma code_seg(".text$004B4710")
bool cSC4OccupantGrid_004B4710::Add(cISC4Occupant_004B4710 *occupant, bool removeFromCell)
{
	if (occupant)
	{
		occupant->AddRef();
		sCellRect_004B4710 bounds;
		occupant->GetShape()->GetCellBounds(&bounds);
		for (int x = bounds.x0; x <= bounds.x1; ++x)
		{
			for (int z = bounds.z0; z <= bounds.z1; ++z)
			{
				sCellEntry_004B4710 *entry = new sCellEntry_004B4710;
				entry->occupant = occupant;
				occupant->AddRef();
				entry->next = 0;
				entry->field_0x20 = 0;
				entry->field_0x24 = 0;
				entry->field_0x28 = 0;
				for (int i = 0; i < 4; ++i)
				{
					entry->field_0x2c[i] = 0;
					memset(&entry->field_0x34[i], 0, sizeof(entry->field_0x34[i]));
				}
				sCellEntry_004B4710 **cell = &cells[(z << rowShift) + x];
				entry->next = *cell;
				*cell = entry;
			}
		}
		if (removeFromCell)
			RemoveFromCell_004B4710(occupant, &bounds);
		if (filter->IsOccupantIncluded(occupant->GetShape()))
		{
			FUN_004b4300_004B4710(occupant);
			FUN_004b44f0_004B4710(occupant);
		}
		occupant->Release();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

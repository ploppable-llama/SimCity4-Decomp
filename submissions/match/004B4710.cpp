#include <list>
#include <vector>
#include <string.h>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
struct sCellRect { int x0, z0, x1, z1; };
struct cISC4OccupantShape
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetCellBounds(sCellRect *bounds);   // +0x2c
};
struct cISC4Occupant
{
	virtual void vfn_0x00();
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISC4OccupantShape *GetShape();   // +0xc0
};
struct cISC4OccupantFilter
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool IsAccepted(cISC4OccupantShape *shape);   // +0x0c
};
struct sCellPoint { int x, z; };
// One occupant in the list of a cell, 0x58 bytes, taken from a pool.
struct sCellEntry
{
	cISC4Occupant *occupant;
	std::vector<void *> links_0x04, links_0x10;
	std::list<void *> links;               // +0x1c
	int field_0x20, field_0x24, field_0x28;
	uint16_t field_0x2c[4];
	sCellPoint field_0x34[4];
	sCellEntry *next;                      // +0x54
	sCellEntry() {}
	static void *operator new(size_t size);
};
struct sFreeBlock { sFreeBlock *next; };
struct sPoolState { int field_0x00, field_0x04; sFreeBlock *freeList; int usedCount; };
struct cFixedPool
{
	int field_0x00;
	sPoolState *state;
	sFreeBlock *TakeBlock();                     // 0x90CF9A
	void *Allocate()
	{
		sFreeBlock *block = state->freeList;
		if (!block)
			block = TakeBlock();
		state->freeList = block->next;
		++state->usedCount;
		return block;
	}
};
extern cFixedPool gCellEntryPool;                                    // 0xB09588
inline void *sCellEntry::operator new(size_t) { return gCellEntryPool.Allocate(); }
struct cSC4OccupantGrid
{
	char pad_0x00[0x18];
	sCellEntry **cells;                    // +0x18
	char pad_0x1c[8];
	uint8_t rowShift;                      // +0x24
	char pad_0x25[0xa27];
	cISC4OccupantFilter *filter;           // +0xa4c
	void RemoveFromCell(cISC4Occupant *occupant, sCellRect *bounds);   // 0x4B34A0
	void FUN_004b4300(cISC4Occupant *occupant);
	void FUN_004b44f0(cISC4Occupant *occupant);
	bool Add(cISC4Occupant *occupant, bool removeFromCell);
};
#pragma code_seg(".text$004B4710")
bool cSC4OccupantGrid::Add(cISC4Occupant *occupant, bool removeFromCell)
{
	if (occupant)
	{
		occupant->AddRef();
		sCellRect bounds;
		occupant->GetShape()->GetCellBounds(&bounds);
		for (int x = bounds.x0; x <= bounds.x1; ++x)
		{
			for (int z = bounds.z0; z <= bounds.z1; ++z)
			{
				sCellEntry *entry = new sCellEntry;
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
				sCellEntry **cell = &cells[(z << rowShift) + x];
				entry->next = *cell;
				*cell = entry;
			}
		}
		if (removeFromCell)
			RemoveFromCell(occupant, &bounds);
		if (filter->IsAccepted(occupant->GetShape()))
		{
			FUN_004b4300(occupant);
			FUN_004b44f0(occupant);
		}
		occupant->Release();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

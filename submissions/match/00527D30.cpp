#include <hash_set>
#include "gzcom.h"

struct tNetworkCell
{
	tNetworkCell(const tNetworkCell &src) : x(src.x), z(src.z) {}
	bool operator==(const tNetworkCell &other) const { return x == other.x && z == other.z; }
	uint16_t x, z;
};
struct tNetworkCellHash
{
	size_t operator()(const tNetworkCell &cell) const { return (cell.z << 16) | cell.x; }
};
class cISC4NetworkTile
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
	virtual bool IsOfNetwork(int network);   // 0x24
};
struct tNetworkTileEntry
{
	cISC4NetworkTile *tile;
	char pad_0x04[0x54 - 0x04];
	tNetworkTileEntry *next;   // 0x54
};
class cISC4NetworkTileMap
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
	virtual tNetworkTileEntry *GetTiles(int cellX, int cellZ);   // 0x34
};
class cISC4City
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
	virtual int GetCellCountX();   // 0x174
	virtual int GetCellCountZ();   // 0x178
};
extern cISC4City *DAT_00b43cec;
extern cISC4NetworkTileMap *DAT_00b43d54;
class cSC4CitySituationManager
{
public:
	void CollectNetworkCells(tNetworkCell cell, uint8_t direction, int network, int *cellsLeft);

	char pad_0x000[0xaa8];
	std::hash_set<tNetworkCell, tNetworkCellHash> networkCells;   // 0xaa8
};
#pragma code_seg(".text$00527D30")
// steps one cell in a direction (0 to 3) and collects the cells of a network from there, at most *cellsLeft
void cSC4CitySituationManager::CollectNetworkCells(tNetworkCell cell, uint8_t direction, int network, int *cellsLeft)
{
	if (*cellsLeft == 0)
		return;
	switch (direction)
	{
	case 0:
		if (cell.x <= 0)
			return;
		cell.x--;
		break;
	case 1:
		if (cell.z <= 0)
			return;
		cell.z--;
		break;
	case 2:
		if (cell.x >= DAT_00b43cec->GetCellCountX())
			return;
		cell.x++;
		break;
	case 3:
		if (cell.z >= DAT_00b43cec->GetCellCountZ())
			return;
		cell.z++;
		break;
	}
	tNetworkTileEntry *entry = DAT_00b43d54->GetTiles(cell.x, cell.z);
	while (entry && !entry->tile->IsOfNetwork(network))
		entry = entry->next;
	if (entry && networkCells.count(cell) == 0)
	{
		networkCells.insert(cell);
		if (--*cellsLeft != 0)
		{
			for (int i = 0; i < 4; i++)
				CollectNetworkCells(cell, (direction + i) % 4, network, cellsLeft);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

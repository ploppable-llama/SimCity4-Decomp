#include <hash_set>
#include "gzcom.h"

struct tNetworkCell_00527D30
{
	tNetworkCell_00527D30(const tNetworkCell_00527D30 &src) : x(src.x), z(src.z) {}
	bool operator==(const tNetworkCell_00527D30 &other) const { return x == other.x && z == other.z; }
	uint16_t x, z;
};
struct tNetworkCellHash_00527D30
{
	size_t operator()(const tNetworkCell_00527D30 &cell) const { return (cell.z << 16) | cell.x; }
};
class cISC4NetworkTile_00527D30
{
public:
	virtual void vfn_0x00_00527D30();
	virtual void vfn_0x04_00527D30();
	virtual void vfn_0x08_00527D30();
	virtual void vfn_0x0c_00527D30();
	virtual void vfn_0x10_00527D30();
	virtual void vfn_0x14_00527D30();
	virtual void vfn_0x18_00527D30();
	virtual void vfn_0x1c_00527D30();
	virtual void vfn_0x20_00527D30();
	virtual bool IsOfNetwork(int network);   // 0x24
};
struct tNetworkTileEntry_00527D30
{
	cISC4NetworkTile_00527D30 *tile;
	char pad_0x04[0x54 - 0x04];
	tNetworkTileEntry_00527D30 *next;   // 0x54
};
class cISC4NetworkTileMap_00527D30
{
public:
	virtual void vfn_0x00_00527D30();
	virtual void vfn_0x04_00527D30();
	virtual void vfn_0x08_00527D30();
	virtual void vfn_0x0c_00527D30();
	virtual void vfn_0x10_00527D30();
	virtual void vfn_0x14_00527D30();
	virtual void vfn_0x18_00527D30();
	virtual void vfn_0x1c_00527D30();
	virtual void vfn_0x20_00527D30();
	virtual void vfn_0x24_00527D30();
	virtual void vfn_0x28_00527D30();
	virtual void vfn_0x2c_00527D30();
	virtual void vfn_0x30_00527D30();
	virtual tNetworkTileEntry_00527D30 *GetTiles(int cellX, int cellZ);   // 0x34
};
class cISC4City_00527D30
{
public:
	virtual void vfn_0x00_00527D30();
	virtual void vfn_0x04_00527D30();
	virtual void vfn_0x08_00527D30();
	virtual void vfn_0x0c_00527D30();
	virtual void vfn_0x10_00527D30();
	virtual void vfn_0x14_00527D30();
	virtual void vfn_0x18_00527D30();
	virtual void vfn_0x1c_00527D30();
	virtual void vfn_0x20_00527D30();
	virtual void vfn_0x24_00527D30();
	virtual void vfn_0x28_00527D30();
	virtual void vfn_0x2c_00527D30();
	virtual void vfn_0x30_00527D30();
	virtual void vfn_0x34_00527D30();
	virtual void vfn_0x38_00527D30();
	virtual void vfn_0x3c_00527D30();
	virtual void vfn_0x40_00527D30();
	virtual void vfn_0x44_00527D30();
	virtual void vfn_0x48_00527D30();
	virtual void vfn_0x4c_00527D30();
	virtual void vfn_0x50_00527D30();
	virtual void vfn_0x54_00527D30();
	virtual void vfn_0x58_00527D30();
	virtual void vfn_0x5c_00527D30();
	virtual void vfn_0x60_00527D30();
	virtual void vfn_0x64_00527D30();
	virtual void vfn_0x68_00527D30();
	virtual void vfn_0x6c_00527D30();
	virtual void vfn_0x70_00527D30();
	virtual void vfn_0x74_00527D30();
	virtual void vfn_0x78_00527D30();
	virtual void vfn_0x7c_00527D30();
	virtual void vfn_0x80_00527D30();
	virtual void vfn_0x84_00527D30();
	virtual void vfn_0x88_00527D30();
	virtual void vfn_0x8c_00527D30();
	virtual void vfn_0x90_00527D30();
	virtual void vfn_0x94_00527D30();
	virtual void vfn_0x98_00527D30();
	virtual void vfn_0x9c_00527D30();
	virtual void vfn_0xa0_00527D30();
	virtual void vfn_0xa4_00527D30();
	virtual void vfn_0xa8_00527D30();
	virtual void vfn_0xac_00527D30();
	virtual void vfn_0xb0_00527D30();
	virtual void vfn_0xb4_00527D30();
	virtual void vfn_0xb8_00527D30();
	virtual void vfn_0xbc_00527D30();
	virtual void vfn_0xc0_00527D30();
	virtual void vfn_0xc4_00527D30();
	virtual void vfn_0xc8_00527D30();
	virtual void vfn_0xcc_00527D30();
	virtual void vfn_0xd0_00527D30();
	virtual void vfn_0xd4_00527D30();
	virtual void vfn_0xd8_00527D30();
	virtual void vfn_0xdc_00527D30();
	virtual void vfn_0xe0_00527D30();
	virtual void vfn_0xe4_00527D30();
	virtual void vfn_0xe8_00527D30();
	virtual void vfn_0xec_00527D30();
	virtual void vfn_0xf0_00527D30();
	virtual void vfn_0xf4_00527D30();
	virtual void vfn_0xf8_00527D30();
	virtual void vfn_0xfc_00527D30();
	virtual void vfn_0x100_00527D30();
	virtual void vfn_0x104_00527D30();
	virtual void vfn_0x108_00527D30();
	virtual void vfn_0x10c_00527D30();
	virtual void vfn_0x110_00527D30();
	virtual void vfn_0x114_00527D30();
	virtual void vfn_0x118_00527D30();
	virtual void vfn_0x11c_00527D30();
	virtual void vfn_0x120_00527D30();
	virtual void vfn_0x124_00527D30();
	virtual void vfn_0x128_00527D30();
	virtual void vfn_0x12c_00527D30();
	virtual void vfn_0x130_00527D30();
	virtual void vfn_0x134_00527D30();
	virtual void vfn_0x138_00527D30();
	virtual void vfn_0x13c_00527D30();
	virtual void vfn_0x140_00527D30();
	virtual void vfn_0x144_00527D30();
	virtual void vfn_0x148_00527D30();
	virtual void vfn_0x14c_00527D30();
	virtual void vfn_0x150_00527D30();
	virtual void vfn_0x154_00527D30();
	virtual void vfn_0x158_00527D30();
	virtual void vfn_0x15c_00527D30();
	virtual void vfn_0x160_00527D30();
	virtual void vfn_0x164_00527D30();
	virtual void vfn_0x168_00527D30();
	virtual void vfn_0x16c_00527D30();
	virtual void vfn_0x170_00527D30();
	virtual int GetCellCountX();   // 0x174
	virtual int GetCellCountZ();   // 0x178
};
extern cISC4City_00527D30 *DAT_00b43cec_00527D30;
extern cISC4NetworkTileMap_00527D30 *DAT_00b43d54_00527D30;
class cSC4CitySituationManager_00527D30
{
public:
	void CollectNetworkCells(tNetworkCell_00527D30 cell, uint8_t direction, int network, int *cellsLeft);

	char pad_0x000[0xaa8];
	std::hash_set<tNetworkCell_00527D30, tNetworkCellHash_00527D30> networkCells;   // 0xaa8
};
#pragma code_seg(".text$00527D30")
// steps one cell in a direction (0 to 3) and collects the cells of a network from there, at most *cellsLeft
void cSC4CitySituationManager_00527D30::CollectNetworkCells(tNetworkCell_00527D30 cell, uint8_t direction, int network, int *cellsLeft)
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
		if (cell.x >= DAT_00b43cec_00527D30->GetCellCountX())
			return;
		cell.x++;
		break;
	case 3:
		if (cell.z >= DAT_00b43cec_00527D30->GetCellCountZ())
			return;
		cell.z++;
		break;
	}
	tNetworkTileEntry_00527D30 *entry = DAT_00b43d54_00527D30->GetTiles(cell.x, cell.z);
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

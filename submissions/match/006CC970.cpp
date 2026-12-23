#include <stddef.h>
#include <vector>
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cRGBA { uint8_t red, green, blue, alpha; };
struct cRect
{
	cRect() {}
	cRect(int x1, int z1, int x2, int z2) : left(x1), top(z1), right(x2), bottom(z2) {}
	int left, top, right, bottom;
};

// one cell of the base texture of a lot
struct cBaseTextureCell
{
	uint32_t texture;
	uint8_t x, z;
	uint8_t rotation;
	bool mirrored;
	cRGBA color;
	uint8_t field_0x0c[4];
};

struct cISC4Lot : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool GetBounds(cRect *bounds);
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void GetSize(uint8_t *width, uint8_t *depth);
	virtual int GetFacing();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual int GetZoneType();
};
struct cISC4LotManager : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool flag);
};
struct cISC4City : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int GetCellCountX();
	virtual int GetCellCountZ();
};
struct cISC4ZoneManager : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual uint32_t GetZoneColor(int zoneType);
	virtual uint8_t GetZoneAlpha();
};
struct cISC4Occupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(uint32_t id, int value);
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool vfn_0x80(int flag);
};
struct cISC4LotBaseTexture : cIGZUnknown
{
	virtual cISC4Occupant *AsOccupant();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetCells(const cBaseTextureCell *cells, int count, int flag);
};
struct cISC4OccupantManager : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void InsertOccupant(cISC4Occupant *occupant, int flag);
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(cISC4Occupant *occupant, int flag);
};
extern cISC4ZoneManager *DAT_00b43d14;
extern cISC4City *DAT_00b43cec;

class cSC4LotDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual bool GetLotBaseTexture(cISC4Lot *lot, cISC4LotBaseTexture **texture, int create);
	virtual void GetZoneTexture(int *edges, uint32_t *texture, uint8_t *rotation, uint8_t *mirrored);
	virtual void SetEmptyLotBaseTexture(cISC4Lot *lot);
	// codegen-only as a helper: with the two comparisons written in place cl calls the element copy loop of push_back,
	// the binary expands it (plain form tested: 0.275)
	bool IsInsideCity(int x, int z) const { return (uint32_t)x < cellCountX && (uint32_t)z < cellCountZ; }
	void RemoveBaseTexture(cISC4Lot *lot);	// 0x6CAAF0
	char pad_0x04[0x20];
	cISC4LotManager *lotManager;	// +0x24
	cISC4OccupantManager *occupantManager;	// +0x28
	char pad_0x2c[0x20];
	uint32_t cellCountZ;	// +0x4c
	uint32_t cellCountX;	// +0x50
};
#pragma code_seg(".text$006CC970")
void cSC4LotDeveloper::SetEmptyLotBaseTexture(cISC4Lot *lot)
{
	int zoneType = lot->GetZoneType();
	switch (zoneType)
	{
	case 0:
	case 11:
	case 12:
	case 15:
		RemoveBaseTexture(lot);
		return;
	}
	cISC4ZoneManager *zoneManager = DAT_00b43d14;
	uint32_t zoneColor = zoneManager->GetZoneColor(zoneType);
	cRGBA color;
	color.red = (uint8_t)(zoneColor >> 24);
	color.green = (uint8_t)(zoneColor >> 16);
	color.blue = (uint8_t)(zoneColor >> 8);
	color.alpha = zoneManager->GetZoneAlpha();
	cRect cityBounds(0, 0, DAT_00b43cec->GetCellCountX() - 1, DAT_00b43cec->GetCellCountZ() - 1);
	cRect bounds;
	lot->GetBounds(&bounds);
	bool drawEdges = true;
	if (zoneType >= 7 && zoneType <= 9)
	{
		uint8_t width;
		uint8_t depth;
		lot->GetSize(&width, &depth);
		if (width == 1 && depth == 1)
			drawEdges = false;
	}
	std::vector<cBaseTextureCell> cells;
	for (int x = bounds.left; x <= bounds.right; ++x)
	{
		for (int z = bounds.top; z <= bounds.bottom; ++z)
		{
			if (IsInsideCity(x, z))
			{
				int edges[4];
				edges[0] = 1;
				edges[1] = 1;
				edges[2] = 1;
				edges[3] = 1;
				if (drawEdges)
				{
					cISC4Lot *neighbour;
					--z;
					neighbour = 0;
					if (z >= cityBounds.top && z <= cityBounds.bottom)
						neighbour = lotManager->GetLot(x, z, false);
					if (neighbour == lot)
						edges[0] = 0;
					else if (lot->GetFacing() == 0)
						edges[0] = 2;
					z += 2;
					neighbour = 0;
					if (z >= cityBounds.top && z <= cityBounds.bottom)
						neighbour = lotManager->GetLot(x, z, false);
					if (neighbour == lot)
						edges[2] = 0;
					else if (lot->GetFacing() == 2)
						edges[2] = 2;
					--z;
					--x;
					neighbour = 0;
					if (x >= cityBounds.left && x <= cityBounds.right)
						neighbour = lotManager->GetLot(x, z, false);
					if (neighbour == lot)
						edges[3] = 0;
					else if (lot->GetFacing() == 3)
						edges[3] = 2;
					x += 2;
					neighbour = 0;
					if (x >= cityBounds.left && x <= cityBounds.right)
						neighbour = lotManager->GetLot(x, z, false);
					if (neighbour == lot)
						edges[1] = 0;
					else if (lot->GetFacing() == 1)
						edges[1] = 2;
					--x;
				}
				else
				{
					edges[0] = 0;
					edges[1] = 0;
					edges[2] = 0;
					edges[3] = 0;
				}
				cBaseTextureCell cell;
				cell.texture = 0;
				cell.rotation = 0;
				cell.mirrored = false;
				cell.field_0x0c[0] = 0xff;
				cell.field_0x0c[1] = 0xff;
				cell.color.alpha = 0xff;
				cell.color.blue = 0xff;
				cell.color.green = 0xff;
				cell.color.red = 0xff;
				cell.x = (uint8_t)x;
				cell.z = (uint8_t)z;
				uint8_t mirrored;
				GetZoneTexture(edges, &cell.texture, &cell.rotation, &mirrored);
				cell.mirrored = mirrored != 0;
				cell.color = color;
				cell.field_0x0c[0] = 3;
				cells.push_back(cell);
			}
		}
	}
	cISC4LotBaseTexture *texture = 0;
	if (GetLotBaseTexture(lot, &texture, 1))
	{
		texture->SetCells(cells.begin(), cells.size(), 0);
		cISC4Occupant *occupant = texture->AsOccupant();
		if (occupant->vfn_0x80(1))
		{
			occupantManager->vfn_0x60(occupant, 0);
			occupant->vfn_0x3c(0x99ef1145, 0);
		}
		else
			occupantManager->InsertOccupant(occupant, 0);
		texture->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

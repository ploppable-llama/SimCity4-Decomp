//@@block 006258C0
#include <vector>
#include <list>
#include <hash_map>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};

struct cISC4NetworkOccupant_006258C0
{
	virtual void vfn_0x00_006258C0(); virtual void vfn_0x04_006258C0(); virtual void vfn_0x08_006258C0(); virtual void vfn_0x0c_006258C0(); virtual void vfn_0x10_006258C0();
	virtual void vfn_0x14_006258C0(); virtual void vfn_0x18_006258C0(); virtual void vfn_0x1c_006258C0();
	virtual bool HasNetworkFlag(uint32_t flag);                              // +0x20
	virtual void vfn_0x24_006258C0();
	virtual void SetNetworkFlag(uint32_t flag);                              // +0x28
	virtual void ClearNetworkFlag(uint32_t flag);                            // +0x2c
	virtual void vfn_0x30_006258C0();
	virtual bool GetConnectionNodeEdgeTypes(uint32_t *first, uint32_t *second);      // +0x34
	virtual void vfn_0x38_006258C0();
	virtual int vfn_0x3c();
	virtual void vfn_0x40_006258C0(); virtual void vfn_0x44_006258C0(); virtual void vfn_0x48_006258C0(); virtual void vfn_0x4c_006258C0();
	virtual void vfn_0x50(bool changed);
	virtual void vfn_0x54(); virtual void vfn_0x58_006258C0(); virtual void vfn_0x5c_006258C0(); virtual void vfn_0x60_006258C0(); virtual void vfn_0x64_006258C0();
	virtual uint8_t vfn_0x68();
	virtual void vfn_0x6c_006258C0(); virtual void vfn_0x70_006258C0(); virtual void vfn_0x74_006258C0();
	virtual void SetQuadDraw(uint32_t pieceId, uint8_t rotation);            // +0x78
	virtual void vfn_0x7c_006258C0(); virtual void vfn_0x80_006258C0(); virtual void vfn_0x84_006258C0(); virtual void vfn_0x88_006258C0(); virtual void vfn_0x8c_006258C0();
	virtual void vfn_0x90_006258C0();
	virtual void SetEdgeTypesFlag(int network, uint32_t value);        // +0x94
	virtual void vfn_0x98_006258C0(); virtual void vfn_0x9c_006258C0(); virtual void vfn_0xa0_006258C0(); virtual void vfn_0xa4_006258C0(); virtual void vfn_0xa8_006258C0();
	virtual void vfn_0xac_006258C0(); virtual void vfn_0xb0_006258C0(); virtual void vfn_0xb4_006258C0(); virtual void vfn_0xb8_006258C0(); virtual void vfn_0xbc_006258C0();
	virtual int vfn_0xc0();
	virtual void vfn_0xc4_006258C0(); virtual void vfn_0xc8_006258C0();
	virtual void vfn_0xcc(uint32_t pieceId);
	virtual void vfn_0xd0_006258C0(); virtual void vfn_0xd4_006258C0(); virtual void vfn_0xd8_006258C0(); virtual void vfn_0xdc_006258C0(); virtual void vfn_0xe0_006258C0();
	virtual void vfn_0xe4_006258C0(); virtual void vfn_0xe8_006258C0(); virtual void vfn_0xec_006258C0(); virtual void vfn_0xf0_006258C0(); virtual void vfn_0xf4_006258C0();
	virtual void vfn_0xf8_006258C0(); virtual void vfn_0xfc_006258C0(); virtual void vfn_0x100_006258C0(); virtual void vfn_0x104_006258C0(); virtual void vfn_0x108_006258C0();
	virtual void vfn_0x10c_006258C0(); virtual void vfn_0x110_006258C0();
	virtual bool vfn_0x114();
	virtual void vfn_0x118(bool value);
};

struct cIGZUnknownResource_006258C0
{
	virtual void vfn_0x00_006258C0(); virtual void vfn_0x04_006258C0();
	virtual void Release();
};
struct cIGZResourceManager_006258C0
{
	virtual void vfn_0x00_006258C0(); virtual void vfn_0x04_006258C0(); virtual void vfn_0x08_006258C0();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, cIGZUnknownResource_006258C0 **out, int a, int b);   // +0x0c
};
struct cIOccupantManager_006258C0
{
	virtual void vfn_0x00_006258C0(); virtual void vfn_0x04_006258C0(); virtual void vfn_0x08_006258C0(); virtual void vfn_0x0c_006258C0(); virtual void vfn_0x10_006258C0();
	virtual void vfn_0x14_006258C0(); virtual void vfn_0x18_006258C0(); virtual void vfn_0x1c_006258C0(); virtual void vfn_0x20_006258C0(); virtual void vfn_0x24_006258C0();
	virtual void vfn_0x28_006258C0(); virtual void vfn_0x2c_006258C0(); virtual void vfn_0x30_006258C0(); virtual void vfn_0x34_006258C0(); virtual void vfn_0x38_006258C0();
	virtual void vfn_0x3c(); virtual void vfn_0x40_006258C0(); virtual void vfn_0x44_006258C0(); virtual void vfn_0x48_006258C0(); virtual void vfn_0x4c_006258C0();
	virtual void vfn_0x50(int occupant, int a);
	virtual void vfn_0x54(int occupant, int a, int b);
};
struct cINetworkManager_006258C0
{
	virtual void vfn_0x00_006258C0(); virtual void vfn_0x04_006258C0(); virtual void vfn_0x08_006258C0(); virtual void vfn_0x0c_006258C0(); virtual void vfn_0x10_006258C0();
	virtual void vfn_0x14_006258C0(); virtual void vfn_0x18_006258C0(); virtual void vfn_0x1c_006258C0(); virtual void vfn_0x20_006258C0(); virtual void vfn_0x24_006258C0();
	virtual void vfn_0x28_006258C0(); virtual void vfn_0x2c_006258C0(); virtual void vfn_0x30_006258C0();
	virtual uint32_t GetTextureId(int pieceId, uint8_t *rotation);    // +0x34
};

struct tSolvedCell_006258C0 { uint32_t pieceId; uint8_t rotation; uint32_t cellKey; };

struct tCellInfo_006258C0
{
	int x, z;
	uint32_t networkFlags;
	cISC4NetworkOccupant_006258C0 *occupant;
	bool b0x10;
	int i0x14;
	uint32_t edgeFlags[13];
	int i0x4c;
	bool b0x50;
	bool b0x51;
	uint8_t b0x52[4];
	bool raised;                 // +0x56
	float heights[4];            // +0x58
	char pad_0x68[0x40];
	int cornerHeights[4];        // +0xa8

	bool HasNetwork(int network) const { return (networkFlags >> network) & 1; }
};

struct tPlacedTile_006258C0 { int i0x0; uint8_t rotationFlags; };

struct tIntersectionInfo_006258C0       // value of the map at 0xB452B0
{
	char pad_0x00[0x18];
	int originX, originZ;
	char pad_0x20[0xb8 - 0x20];
	std::vector<uint8_t> cells;                       // +0xb8
	uint32_t width;                                   // +0xc4
	char pad_0xc8[0xd0 - 0xc8];
	std::hash_map<uint8_t, tPlacedTile_006258C0> tiles;        // +0xd0

	tPlacedTile_006258C0 *GetTile(uint32_t dx, int dz)
	{
		if (dx < width)
		{
			uint32_t index = dz * width + dx;
			if (index < cells.size())
			{
				std::hash_map<uint8_t, tPlacedTile_006258C0>::iterator it = tiles.find(cells[index]);
				if (it != tiles.end())
					return &(*it).second;
			}
		}
		return 0;
	}
};
typedef std::hash_map<uint32_t, tIntersectionInfo_006258C0> IntersectionMap_006258C0;

struct tPlacedIntersection_006258C0
{
	uint32_t key;
	int x, z;
	char pad_0x0c[0x1c - 0x0c];
	std::vector<uint32_t> cellKeys;                   // +0x1c
};

struct cSC4NetworkPreview_006258C0
{
	void AddTexturedSelection(int *pos, uint32_t color, float *heights, cGZPersistResourceKey *key, int rotation, char flip, uint32_t offset, int a);   // 0x620BC0
	void AddUntexturedSelection(int *pos, uint32_t color, float *heights, uint32_t offset, int a);                                               // 0x620820
};

struct cSC4NetworkTypeInfo_006258C0 { char pad_0x00[0xc]; uint32_t resourceGroup; char pad_0x10[0x114 - 0x10]; };
extern cSC4NetworkTypeInfo_006258C0 gNetworkTypes_006258C0[13];         // 0xB452C8
extern const uint32_t gNetworkFlags_006258C0[13];              // 0xAA835C
extern const uint32_t gNetworkOffsets_006258C0[13];            // 0xAA83F0
extern cIGZResourceManager_006258C0 *gResourceManager_006258C0;         // 0xB43CA8
extern cIOccupantManager_006258C0 *gOccupantManager_006258C0;           // 0xB43D0C
inline cIOccupantManager_006258C0 *OccupantManager_006258C0() { return gOccupantManager_006258C0; }
extern IntersectionMap_006258C0 gIntersections_006258C0;                // 0xB452B0
cINetworkManager_006258C0 *GetNetworkManager_006258C0();                // 0x602680

struct cSC4NetworkTool_006258C0
{
	virtual void vfn_0x00_006258C0(); virtual void vfn_0x04_006258C0(); virtual void vfn_0x08_006258C0(); virtual void vfn_0x0c_006258C0(); virtual void vfn_0x10_006258C0();
	virtual void vfn_0x14_006258C0(); virtual void vfn_0x18_006258C0(); virtual void vfn_0x1c_006258C0(); virtual void vfn_0x20_006258C0(); virtual void vfn_0x24_006258C0();
	virtual void vfn_0x28_006258C0(); virtual void vfn_0x2c_006258C0(); virtual void vfn_0x30_006258C0(); virtual void vfn_0x34_006258C0(); virtual void vfn_0x38_006258C0();
	virtual void vfn_0x3c(); virtual void vfn_0x40_006258C0(); virtual void vfn_0x44_006258C0(); virtual void vfn_0x48_006258C0(); virtual void vfn_0x4c_006258C0();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58_006258C0(); virtual void vfn_0x5c_006258C0(); virtual void vfn_0x60_006258C0();
	virtual void vfn_0x64_006258C0(); virtual void vfn_0x68(); virtual void vfn_0x6c_006258C0(); virtual void vfn_0x70_006258C0(); virtual void vfn_0x74_006258C0();
	virtual void vfn_0x78_006258C0(); virtual void vfn_0x7c_006258C0(); virtual void vfn_0x80_006258C0(); virtual void vfn_0x84_006258C0(); virtual void vfn_0x88_006258C0();
	virtual void vfn_0x8c_006258C0(); virtual void vfn_0x90_006258C0(); virtual void vfn_0x94_006258C0(); virtual void vfn_0x98_006258C0(); virtual void vfn_0x9c_006258C0();
	virtual void vfn_0xa0_006258C0(); virtual void vfn_0xa4_006258C0(); virtual void vfn_0xa8_006258C0(); virtual void vfn_0xac_006258C0(); virtual void vfn_0xb0_006258C0();
	virtual void vfn_0xb4_006258C0(); virtual void vfn_0xb8_006258C0(); virtual void vfn_0xbc_006258C0(); virtual void vfn_0xc0(); virtual void vfn_0xc4_006258C0();
	virtual void vfn_0xc8_006258C0(); virtual void vfn_0xcc(); virtual void vfn_0xd0_006258C0(); virtual void vfn_0xd4_006258C0(); virtual void vfn_0xd8_006258C0();
	virtual void vfn_0xdc_006258C0(); virtual void vfn_0xe0_006258C0(); virtual void vfn_0xe4_006258C0();
	virtual void vfn_0xe8_006258C0(tCellInfo_006258C0 *info, const tSolvedCell_006258C0 *cell);
	virtual void vfn_0xec_006258C0(); virtual void vfn_0xf0_006258C0(); virtual void vfn_0xf4_006258C0(); virtual void vfn_0xf8_006258C0(); virtual void vfn_0xfc_006258C0();
	virtual void vfn_0x100_006258C0(); virtual void vfn_0x104_006258C0(); virtual void vfn_0x108_006258C0(); virtual void vfn_0x10c_006258C0(); virtual void vfn_0x110_006258C0();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c_006258C0();
	virtual void vfn_0x120_006258C0(tCellInfo_006258C0 *info, const tSolvedCell_006258C0 *cell, std::list<cISC4NetworkOccupant_006258C0 *> *occupants);
	virtual float GetCornerHeight_006258C0(int height);        // +0x124

	char pad_0x04[0x50 - 0x04];
	bool b0x50;
	char pad_0x51[0xcc - 0x51];
	std::vector<tPlacedIntersection_006258C0> intersections;   // +0xcc
	char pad_0xd8[0xfc - 0xd8];
	int pieceIdBase;                                  // +0xfc
	char pad_0x100[0x1f0 - 0x100];
	cSC4NetworkPreview_006258C0 *preview;                      // +0x1f0

	tCellInfo_006258C0 *GetCellInfo_006258C0(uint32_t cellKey);         // 0x633220
	bool FindPiece_006258C0(int *pos, int network, int *pieceId, uint8_t *rotation, uint8_t *flip);   // 0x633FA0
	__forceinline void UpdateHeights_006258C0(tCellInfo_006258C0 *info)
	{
		int offset = info->raised ? 100000 : 0;
		for (int i = 0; i < 4; ++i)
			info->heights[i] = GetCornerHeight_006258C0(info->cornerHeights[i] + offset);
	}
	void InsertOccupantsForSolvedCells(std::vector<tSolvedCell_006258C0> &cells, std::list<cISC4NetworkOccupant_006258C0 *> *occupants, bool previewOnly);
};

#pragma code_seg(".text$006258C0")
void cSC4NetworkTool_006258C0::InsertOccupantsForSolvedCells(std::vector<tSolvedCell_006258C0> &cells, std::list<cISC4NetworkOccupant_006258C0 *> *occupants, bool previewOnly)
{
	if (b0x50 && !previewOnly)
	{
		for (std::vector<tSolvedCell_006258C0>::iterator cell = cells.begin(), last = cells.end(); cell != last; ++cell)
		{
			tCellInfo_006258C0 *info = GetCellInfo_006258C0(cell->cellKey);
			if (info)
			{
				cISC4NetworkOccupant_006258C0 *occupant = info->occupant;
				info->b0x51 = true;
				if (occupant && occupant->HasNetworkFlag(0x200000))
				{
					uint32_t value = 0;
					bool released = false;
					cIGZResourceManager_006258C0 *resources = gResourceManager_006258C0;
					for (int network = 0; network < 13; ++network)
					{
						if (info->networkFlags & gNetworkFlags_006258C0[network])
						{
							value = info->edgeFlags[network];
							occupant->SetEdgeTypesFlag(network, value);
							cGZPersistResourceKey key;
							key.type = 0x6534284a;
							key.group = gNetworkTypes_006258C0[network].resourceGroup;
							key.instance = cell->pieceId;
							cIGZUnknownResource_006258C0 *resource;
							if (resources->GetResource(key, 0xa52160f5, &resource, 0, 0))
							{
								resource->Release();
								resource = 0;
								released = true;
							}
						}
					}
					uint32_t firstId, secondId;
					bool same = occupant->GetConnectionNodeEdgeTypes(&firstId, &secondId) && value == secondId;
					occupant->SetQuadDraw(cell->pieceId, occupant->vfn_0x3c() ? occupant->vfn_0x68() : cell->rotation);
					occupant->SetNetworkFlag(0x8000000);
					occupant->ClearNetworkFlag(0x2000000);
					occupant->ClearNetworkFlag(0x4000000);
					if (!occupant->vfn_0x3c())
					{
						if (released)
							occupant->vfn_0xcc(cell->pieceId);
						else
							occupant->vfn_0xcc(0);
					}
					OccupantManager_006258C0()->vfn_0x54(occupant->vfn_0xc0(), 0, 0);
					occupant->vfn_0x50(false);
					OccupantManager_006258C0()->vfn_0x50(occupant->vfn_0xc0(), 0);
					occupant->vfn_0x50(same);
				}
				else if (occupant && occupant->HasNetworkFlag(0x400000))
				{
					if (info->HasNetwork(10))
					{
						bool current = occupant->vfn_0x114();
						bool wanted = info->b0x50;
						if (current != wanted)
						{
							occupant->vfn_0x118(wanted);
							occupant->vfn_0x50(false);
							occupant->vfn_0x50(true);
						}
					}
				}
				else
					vfn_0x120_006258C0(info, &*cell, occupants);
			}
		}
	}
	else
	{
		for (std::vector<tSolvedCell_006258C0>::iterator cell = cells.begin(), last = cells.end(); cell != last; ++cell)
		{
			tCellInfo_006258C0 *info = GetCellInfo_006258C0(cell->cellKey);
			if (info)
			{
				UpdateHeights_006258C0(info);
				if (!previewOnly)
					info->b0x51 = true;
				vfn_0xe8_006258C0(info, &*cell);
			}
		}
		std::vector<tPlacedIntersection_006258C0>::iterator placed = intersections.begin(), lastPlaced = intersections.end();
		cINetworkManager_006258C0 *manager = GetNetworkManager_006258C0();
		for (; placed != lastPlaced; ++placed)
		{
			IntersectionMap_006258C0::iterator found;
			found = gIntersections_006258C0.find(placed->key);
			tIntersectionInfo_006258C0 *intersection = found == gIntersections_006258C0.end() ? 0 : &(*found).second;
			cGZPersistResourceKey key;
			key.type = 0x7ab50e44;
			key.group = 0x1abe787d;
			for (std::vector<uint32_t>::iterator cellKey = placed->cellKeys.begin(), lastKey = placed->cellKeys.end(); cellKey != lastKey; ++cellKey)
			{
				tCellInfo_006258C0 *info = GetCellInfo_006258C0(*cellKey);
				if (info)
				{
					UpdateHeights_006258C0(info);
					if (!previewOnly)
						info->b0x51 = true;
					tPlacedTile_006258C0 *tile = intersection->GetTile(info->x - intersection->originX - placed->x, info->z - intersection->originZ - placed->z);
					if (tile && info->i0x4c)
					{
						for (int network = 0; network < 13; ++network)
						{
							if (info->edgeFlags[network])
							{
								int pos[2] = { info->x, info->z };
								uint8_t rotation = tile->rotationFlags & 3;
								uint8_t flip = tile->rotationFlags >> 7;
								int pieceId;
								if (FindPiece_006258C0(pos, network, &pieceId, &rotation, &flip))
								{
									key.instance = manager->GetTextureId(pieceIdBase + pieceId, &rotation);
									preview->AddTexturedSelection(pos, 0xff0000ff, info->heights, &key, rotation, flip, gNetworkOffsets_006258C0[network], 0);
								}
								else
									preview->AddUntexturedSelection(pos, 0xff8080ff, info->heights, gNetworkOffsets_006258C0[network], 0);
							}
						}
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

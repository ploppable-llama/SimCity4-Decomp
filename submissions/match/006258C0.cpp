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

struct cISC4NetworkOccupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool HasFlag(uint32_t flag);                              // +0x20
	virtual void vfn_0x24();
	virtual void SetFlag(uint32_t flag);                              // +0x28
	virtual void ClearFlag(uint32_t flag);                            // +0x2c
	virtual void vfn_0x30();
	virtual bool GetPieceIds(uint32_t *first, uint32_t *second);      // +0x34
	virtual void vfn_0x38();
	virtual int vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(bool changed);
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual uint8_t vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetPiece(uint32_t pieceId, uint8_t rotation);            // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void SetNetworkValue(int network, uint32_t value);        // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual int vfn_0xc0();
	virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(uint32_t pieceId);
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual bool vfn_0x114();
	virtual void vfn_0x118(bool value);
};

struct cIGZUnknownResource
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();
};
struct cIGZResourceManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, cIGZUnknownResource **out, int a, int b);   // +0x0c
};
struct cIOccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(int occupant, int a);
	virtual void vfn_0x54(int occupant, int a, int b);
};
struct cINetworkManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual uint32_t GetTextureId(int pieceId, uint8_t *rotation);    // +0x34
};

struct tSolvedCell { uint32_t pieceId; uint8_t rotation; uint32_t cellKey; };

struct tCellInfo
{
	int x, z;
	uint32_t networkFlags;
	cISC4NetworkOccupant *occupant;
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

struct tPlacedTile { int i0x0; uint8_t rotationFlags; };

struct tIntersectionInfo       // value of the map at 0xB452B0
{
	char pad_0x00[0x18];
	int originX, originZ;
	char pad_0x20[0xb8 - 0x20];
	std::vector<uint8_t> cells;                       // +0xb8
	uint32_t width;                                   // +0xc4
	char pad_0xc8[0xd0 - 0xc8];
	std::hash_map<uint8_t, tPlacedTile> tiles;        // +0xd0

	tPlacedTile *GetTile(uint32_t dx, int dz)
	{
		if (dx < width)
		{
			uint32_t index = dz * width + dx;
			if (index < cells.size())
			{
				std::hash_map<uint8_t, tPlacedTile>::iterator it = tiles.find(cells[index]);
				if (it != tiles.end())
					return &(*it).second;
			}
		}
		return 0;
	}
};
typedef std::hash_map<uint32_t, tIntersectionInfo> IntersectionMap;

struct tPlacedIntersection
{
	uint32_t key;
	int x, z;
	char pad_0x0c[0x1c - 0x0c];
	std::vector<uint32_t> cellKeys;                   // +0x1c
};

struct cSC4NetworkPreview
{
	void AddTexturedSelection(int *pos, uint32_t color, float *heights, cGZPersistResourceKey *key, int rotation, char flip, uint32_t offset, int a);   // 0x620BC0
	void AddUntexturedSelection(int *pos, uint32_t color, float *heights, uint32_t offset, int a);                                               // 0x620820
};

struct cSC4NetworkTypeInfo { char pad_0x00[0xc]; uint32_t resourceGroup; char pad_0x10[0x114 - 0x10]; };
extern cSC4NetworkTypeInfo gNetworkTypes[13];         // 0xB452C8
extern const uint32_t gNetworkFlags[13];              // 0xAA835C
extern const uint32_t gNetworkOffsets[13];            // 0xAA83F0
extern cIGZResourceManager *gResourceManager;         // 0xB43CA8
extern cIOccupantManager *gOccupantManager;           // 0xB43D0C
inline cIOccupantManager *OccupantManager() { return gOccupantManager; }
extern IntersectionMap gIntersections;                // 0xB452B0
cINetworkManager *GetNetworkManager();                // 0x602680

struct cSC4NetworkTool
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(tCellInfo *info, const tSolvedCell *cell);
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(tCellInfo *info, const tSolvedCell *cell, std::list<cISC4NetworkOccupant *> *occupants);
	virtual float GetCornerHeight(int height);        // +0x124

	char pad_0x04[0x50 - 0x04];
	bool b0x50;
	char pad_0x51[0xcc - 0x51];
	std::vector<tPlacedIntersection> intersections;   // +0xcc
	char pad_0xd8[0xfc - 0xd8];
	int pieceIdBase;                                  // +0xfc
	char pad_0x100[0x1f0 - 0x100];
	cSC4NetworkPreview *preview;                      // +0x1f0

	tCellInfo *GetCellInfo(uint32_t cellKey);         // 0x633220
	bool FindPiece(int *pos, int network, int *pieceId, uint8_t *rotation, uint8_t *flip);   // 0x633FA0
	__forceinline void UpdateHeights(tCellInfo *info)
	{
		int offset = info->raised ? 100000 : 0;
		for (int i = 0; i < 4; ++i)
			info->heights[i] = GetCornerHeight(info->cornerHeights[i] + offset);
	}
	void InsertOccupantsForSolvedCells(std::vector<tSolvedCell> &cells, std::list<cISC4NetworkOccupant *> *occupants, bool previewOnly);
};

#pragma code_seg(".text$006258C0")
void cSC4NetworkTool::InsertOccupantsForSolvedCells(std::vector<tSolvedCell> &cells, std::list<cISC4NetworkOccupant *> *occupants, bool previewOnly)
{
	if (b0x50 && !previewOnly)
	{
		for (std::vector<tSolvedCell>::iterator cell = cells.begin(), last = cells.end(); cell != last; ++cell)
		{
			tCellInfo *info = GetCellInfo(cell->cellKey);
			if (info)
			{
				cISC4NetworkOccupant *occupant = info->occupant;
				info->b0x51 = true;
				if (occupant && occupant->HasFlag(0x200000))
				{
					uint32_t value = 0;
					bool released = false;
					cIGZResourceManager *resources = gResourceManager;
					for (int network = 0; network < 13; ++network)
					{
						if (info->networkFlags & gNetworkFlags[network])
						{
							value = info->edgeFlags[network];
							occupant->SetNetworkValue(network, value);
							cGZPersistResourceKey key;
							key.type = 0x6534284a;
							key.group = gNetworkTypes[network].resourceGroup;
							key.instance = cell->pieceId;
							cIGZUnknownResource *resource;
							if (resources->GetResource(key, 0xa52160f5, &resource, 0, 0))
							{
								resource->Release();
								resource = 0;
								released = true;
							}
						}
					}
					uint32_t firstId, secondId;
					bool same = occupant->GetPieceIds(&firstId, &secondId) && value == secondId;
					occupant->SetPiece(cell->pieceId, occupant->vfn_0x3c() ? occupant->vfn_0x68() : cell->rotation);
					occupant->SetFlag(0x8000000);
					occupant->ClearFlag(0x2000000);
					occupant->ClearFlag(0x4000000);
					if (!occupant->vfn_0x3c())
					{
						if (released)
							occupant->vfn_0xcc(cell->pieceId);
						else
							occupant->vfn_0xcc(0);
					}
					OccupantManager()->vfn_0x54(occupant->vfn_0xc0(), 0, 0);
					occupant->vfn_0x50(false);
					OccupantManager()->vfn_0x50(occupant->vfn_0xc0(), 0);
					occupant->vfn_0x50(same);
				}
				else if (occupant && occupant->HasFlag(0x400000))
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
					vfn_0x120(info, &*cell, occupants);
			}
		}
	}
	else
	{
		for (std::vector<tSolvedCell>::iterator cell = cells.begin(), last = cells.end(); cell != last; ++cell)
		{
			tCellInfo *info = GetCellInfo(cell->cellKey);
			if (info)
			{
				UpdateHeights(info);
				if (!previewOnly)
					info->b0x51 = true;
				vfn_0xe8(info, &*cell);
			}
		}
		std::vector<tPlacedIntersection>::iterator placed = intersections.begin(), lastPlaced = intersections.end();
		cINetworkManager *manager = GetNetworkManager();
		for (; placed != lastPlaced; ++placed)
		{
			IntersectionMap::iterator found;
			found = gIntersections.find(placed->key);
			tIntersectionInfo *intersection = found == gIntersections.end() ? 0 : &(*found).second;
			cGZPersistResourceKey key;
			key.type = 0x7ab50e44;
			key.group = 0x1abe787d;
			for (std::vector<uint32_t>::iterator cellKey = placed->cellKeys.begin(), lastKey = placed->cellKeys.end(); cellKey != lastKey; ++cellKey)
			{
				tCellInfo *info = GetCellInfo(*cellKey);
				if (info)
				{
					UpdateHeights(info);
					if (!previewOnly)
						info->b0x51 = true;
					tPlacedTile *tile = intersection->GetTile(info->x - intersection->originX - placed->x, info->z - intersection->originZ - placed->z);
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
								if (FindPiece(pos, network, &pieceId, &rotation, &flip))
								{
									key.instance = manager->GetTextureId(pieceIdBase + pieceId, &rotation);
									preview->AddTexturedSelection(pos, 0xff0000ff, info->heights, &key, rotation, flip, gNetworkOffsets[network], 0);
								}
								else
									preview->AddUntexturedSelection(pos, 0xff8080ff, info->heights, gNetworkOffsets[network], 0);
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

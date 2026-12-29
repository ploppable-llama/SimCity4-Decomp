#include <stddef.h>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct sCellPoint { int x, z; sCellPoint() {} sCellPoint(int x_, int z_) : x(x_), z(z_) {} };
struct sCellRect { int left, top, right, bottom; };
struct cISC4NetworkOccupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool HasNetworkFlag(uint32_t flags);     // +0x20
	virtual bool HasAnyNetworkFlag(uint32_t flags);        // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual uint32_t GetNetworkFlag();                 // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual uint32_t GetEdgeTypesFlag(int networkType);     // +0x98
};
// One object of a lot configuration (0x34 bytes).
struct sLotObject
{
	uint8_t kind;               // +0x00, 7 = network piece
	uint8_t field_0x01;
	uint8_t rotation;           // +0x02
	char pad_0x03[0xd];
	float left, top, right, bottom;   // +0x10
	char pad_0x20[8];
	uint32_t *networkInfo;      // +0x28: type, edge flags, edge flags
	char pad_0x2c[8];
};
struct cISC4LotConfiguration
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(int *width, int *depth);       // +0x1c
	virtual float GetMaximumSlope();                        // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool IsCompatibleWithWater();                           // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual const std::vector<sLotObject> *GetLotConfigurationObjectArray();   // +0x5c
};
struct cISC4TerrainSlope
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual float GetSlope(const sCellRect *cells, bool plopped);   // +0x74
};
struct cISC4ZoneManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int GetZoneType(int x, int z);              // +0x30
};
struct cCellRegion { bool Includes(int x, int z); };   // 0x466610
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4City *gCity;                 // 0xB43CEC
extern const int kNetworkFlagOfType[];   // 0xAB3680
extern const int kEdgeStep[5];           // 0xAB3780: 0, -1, 0, 1, 0
void RotateCellRect(int rotation, int width, int depth, int *cells, int *out);   // 0x4BDFD0
bool EdgeFlagsAreCompatible(uint32_t a, uint32_t b);                             // 0x729EC0

struct cISC4ZoneDeveloperBase
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual bool IsOccupied(int x, int z);              // +0x24
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual int CanCreatePloppedLot(sCellRect cells, int rotation, cISC4LotConfiguration *lot);   // +0x54
};
struct cSC4ZoneDeveloper : cISC4ZoneDeveloperBase, cISC4LotManager
{
	char pad_0x08[0x20];   // TODO(layout): only the members used here are named
	int cellCountX, cellCountZ;         // +0x28
	char pad_0x30[0x10];
	cISC4ZoneManager *zoneManager;      // +0x40
	char pad_0x44[0xc];
	cISC4TerrainSlope *terrain;         // +0x50
	char pad_0x54[0x50];
	cCellRegion *region;                // +0xa4
	int CheckPlacement(sCellRect cells, int rotation, cISC4LotConfiguration *lot);   // 0x72B480
	cISC4NetworkOccupant *GetNetworkAt(int x, int z, uint32_t networks);             // 0x72FCA0
	virtual int CanCreatePloppedLot(sCellRect cells, int rotation, cISC4LotConfiguration *lot);
};
// 0x72AD00, body from its integrated source (SUB12141141_0072AD00_MU.cpp).
// codegen-only: visible because the original caller reuses the slots of the outputs, so cl knew that
// the callee does not keep their addresses.
#pragma code_seg(".text$0072AD00")
void __cdecl GetNetworkPiece(cISC4LotConfiguration *lot, const sLotObject *object, const sCellPoint *origin, int rotation, int *cellX, int *cellZ, uint32_t *edges, uint32_t *outerEdges, uint32_t *networkType)
{
	int width, depth;
	lot->GetSize(&width, &depth);
	int objectX, objectZ;
	gCity->PositionToCell((object->right + object->left) * 0.5f, (object->bottom + object->top) * 0.5f, &objectX, &objectZ);
	int cells[4];
	cells[0] = objectX;
	cells[1] = objectZ;
	cells[2] = objectX;
	cells[3] = objectZ;
	int rotated[4];
	RotateCellRect(rotation, width, depth, cells, rotated);
	sCellPoint cell = *(sCellPoint *)rotated;
	cell.x += origin->x; cell.z += origin->z;
	*cellX = cell.x;
	*cellZ = cell.z;
	*networkType = object->networkInfo[0];
	*edges = object->networkInfo[1];
	*outerEdges = object->networkInfo[2];
	int turns = (object->rotation + rotation) % 4;
	*edges = (*edges >> (32 - (turns * 8))) | (*edges << (turns * 8));
	*outerEdges = (*outerEdges >> (32 - (turns * 8))) | (*outerEdges << (turns * 8));
}
#pragma code_seg(".text$007306C0")
int cSC4ZoneDeveloper::CanCreatePloppedLot(sCellRect cells, int rotation, cISC4LotConfiguration *lot)
{
	int result = 8;
	bool plopped = lot->IsCompatibleWithWater();
	if (plopped)
	{
		result = CheckPlacement(cells, rotation, lot);
		if (result != 8)
			return result;
	}
	float slope = terrain->GetSlope(&cells, plopped);
	if (lot->GetMaximumSlope() < slope)
		return 4;
	for (int x = cells.left; x <= cells.right; ++x)
	{
		for (int z = cells.top; z <= cells.bottom; ++z)
		{
			int cellResult;
			if (x < 0 || x >= cellCountX || z < 0 || z >= cellCountZ)
				cellResult = 0;
			else if (region && !region->Includes(x, z))
				cellResult = 0;
			else if (!plopped && IsOccupied(x, z))
				cellResult = 1;
			else
			{
				cISC4NetworkOccupant *network = GetNetworkAt(x, z, 0x1f4f);
				if (network)
				{
					if (network->HasNetworkFlag(0x200000))
						cellResult = 3;
					else
					{
						const std::vector<sLotObject> &objects = *lot->GetLotConfigurationObjectArray();
						cellResult = 3;
						for (std::vector<sLotObject>::const_iterator it = objects.begin(), last = objects.end(); it != last; ++it)
						{
							if (it->kind == 7)
							{
								int pieceX, pieceZ;
								uint32_t edges, outerEdges, networkType;
								GetNetworkPiece(lot, &*it, (const sCellPoint *)&cells, rotation, &pieceX, &pieceZ, &edges, &outerEdges, &networkType);
								if (pieceX == x && pieceZ == z)
								{
									if ((network->GetNetworkFlag() & 0x1fff) != kNetworkFlagOfType[networkType])
										break;
									uint32_t existingEdges = network->GetEdgeTypesFlag(networkType);
									if (EdgeFlagsAreCompatible(edges, existingEdges) && EdgeFlagsAreCompatible(existingEdges, outerEdges))
										cellResult = 8;
								}
							}
						}
					}
				}
				else
				{
					uint32_t zoneBit = 1 << zoneManager->GetZoneType(x, z);
					if (zoneBit & 0xfc00)
						cellResult = (~(zoneBit >> 13) & 4) | 3;
					else
						cellResult = 8;
				}
			}
			if (cellResult < result)
				result = cellResult;
		}
	}
	if (result == 8)
	{
		const std::vector<sLotObject> &objects = *lot->GetLotConfigurationObjectArray();
		for (std::vector<sLotObject>::const_iterator it = objects.begin(), last = objects.end(); it != last; ++it)
		{
			if (it->kind == 7)
			{
				int pieceX, pieceZ;
				uint32_t edges, outerEdges, networkType;
				GetNetworkPiece(lot, &*it, (const sCellPoint *)&cells, rotation, &pieceX, &pieceZ, &edges, &outerEdges, &networkType);
				for (int side = 0; side < 4; ++side)
				{
					int x = pieceX + kEdgeStep[side + 1];
					int z = pieceZ + kEdgeStep[side];
					if ((uint32_t)x < (uint32_t)cellCountX && (uint32_t)z < (uint32_t)cellCountZ
						&& (x < cells.left || z < cells.top || x > cells.right || z > cells.bottom)
						&& (outerEdges & (0xff << (side * 8))))
					{
						int networks = kNetworkFlagOfType[networkType];
						if (networks & 0x1f4f)
							networks = 0x1f4f;
						cISC4NetworkOccupant *network = GetNetworkAt(x, z, networks);
						if (network && network->HasAnyNetworkFlag(0x600000))
						{
							if (result > 3)
								result = 3;
							break;
						}
					}
				}
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/anonymous_namespace/SUB12141141_0072AD00_MU.cpp
// merge-vas: 007306C0

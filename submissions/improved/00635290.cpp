#include <hash_map>
#include <hash_set>
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
struct cISC4NetworkOccupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual uint32_t GetPieceId();   // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual uint8_t GetOrientation();   // +0x68
};
struct sPlacedPiece
{
	unsigned long id;
	uint8_t orientation;                   // bits 0-1 rotation, bit 7 mirrored
	unsigned long cell;                    // z << 16 | x
};
struct sRequiredNeighbor
{
	uint32_t id;
	uint8_t orientation;
	uint8_t packedOffset;
};
struct sNetworkCell
{
	char pad_0x00[0xc];
	cISC4NetworkOccupant *occupant;        // +0x0c
	char pad_0x10[0xa8];
	int pieceIndex;                        // +0xb8, index into the placed pieces, negative if none
};
struct cSC4NetworkWorldCache
{
	char pad_0x00[0x68];
	sNetworkCell *GetCell(unsigned long cell);                       // 0x647A20
};
typedef std::hash_multimap<unsigned long, std::vector<sRequiredNeighbor> > RequiredNeighborMap;
extern RequiredNeighborMap gRequiredNeighbors;                           // 0xB466DC
void UnpackOffset(uint8_t packedOffset, signed char *x, signed char *z);  // 0x620D80
// Orientation of one piece as seen from another one.
inline int GetRelativeOrientation(int orientation, int reference)
{
	int relative;
	if ((orientation ^ reference) & 0x80)
		relative = orientation + reference;
	else
		relative = orientation - reference + 8;
	return relative & 0x83;
}
struct cSC4NetworkTool
{
	char pad_0x00[0x1c];
	cSC4NetworkWorldCache worldCache;      // +0x1c
	std::hash_set<unsigned long> rejectedCells;  // +0x84
	char pad_0x98[0x1a8];
	uint32_t cellCountX, cellCountZ;       // +0x240
	bool RemoveUnsupportedPieces(std::vector<sPlacedPiece> &pieces);
};
#pragma code_seg(".text$00635290")
bool cSC4NetworkTool::RemoveUnsupportedPieces(std::vector<sPlacedPiece> &pieces)
{
	if (gRequiredNeighbors.empty())
		return true;
	bool removedAny = false;
	std::vector<sPlacedPiece>::iterator piece = pieces.begin();
	while (piece != pieces.end())
	{
		std::pair<RequiredNeighborMap::iterator, RequiredNeighborMap::iterator> range = gRequiredNeighbors.equal_range(piece->id);
		if (range.first != range.second)
		{
			uint32_t pieceX = piece->cell & 0xffff;
			uint32_t pieceZ = piece->cell >> 16;
			uint8_t orientation = piece->orientation;
			do
			{
				std::vector<sRequiredNeighbor>::iterator neighbor = range.first->second.begin();
				std::vector<sRequiredNeighbor>::iterator last = range.first->second.end();
				uint8_t isRotated = orientation & 1;
				uint8_t isFlipped = orientation & 2;
				uint8_t isMirrored = orientation & 0x80;
				for (; neighbor != last; ++neighbor)
				{
					signed char offsetX, offsetZ;
					UnpackOffset(neighbor->packedOffset, &offsetX, &offsetZ);
					if (isRotated)
					{
						signed char rotated = -offsetZ;
						offsetZ = offsetX;
						offsetX = rotated;
					}
					if (isFlipped)
					{
						offsetX = -offsetX;
						offsetZ = -offsetZ;
					}
					if (isMirrored)
						offsetX = -offsetX;
					uint32_t x = pieceX + offsetX;
					uint32_t z = pieceZ + offsetZ;
					if (x >= cellCountX || z >= cellCountZ)
						goto mismatch;
					sNetworkCell *cell = worldCache.GetCell((z << 16) + x);
					if (!cell)
						goto mismatch;
					uint32_t foundId = 0;
					int foundOrientation = 0;
					if (cell->pieceIndex >= 0)
					{
						foundId = pieces[cell->pieceIndex].id;
						foundOrientation = pieces[cell->pieceIndex].orientation;
					}
					else if (cell->occupant)
					{
						foundId = cell->occupant->GetPieceId();
						foundOrientation = cell->occupant->GetOrientation();
					}
					if (foundId != neighbor->id || GetRelativeOrientation(foundOrientation, orientation) != neighbor->orientation)
						goto mismatch;
				}
				goto supported;
			mismatch:
				++range.first;
			} while (range.first != range.second);
			rejectedCells.insert(piece->cell);
			for (std::vector<sPlacedPiece>::iterator later = piece + 1, end = pieces.end(); later != end; ++later)
			{
				sNetworkCell *cell = worldCache.GetCell(later->cell);
				if (cell)
					--cell->pieceIndex;
			}
			pieces.erase(piece);
			removedAny = true;
			continue;
		}
	supported:
		++piece;
	}
	return !removedAny;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00635290

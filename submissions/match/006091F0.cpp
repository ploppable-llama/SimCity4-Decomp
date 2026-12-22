//@@block 006091F0
#include <algorithm>
#include <hash_map>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct cGZPoint
{
	int x, y;
	cGZPoint() {}
	cGZPoint(int newX, int newY) : x(newX), y(newY) {}
};
struct tIndexedPoint { int x, y; int index; };
struct tPieceSide { int id; uint8_t direction; bool flipped; float start, end; };          // 0x10 bytes
struct tCorner
{
	int pieceId;
	uint32_t edges;               // one byte per side
};
struct tCornerPair { char used[2]; tCorner corners[2]; };                                  // `used` is negative for a free entry
struct tDirectionEntry { int id; signed char direction; };
int FUN_00608c50(int pieceId);                                                              // 0x00608C50
void FUN_00608f20(void *first, void *second, const cGZPoint &third, int mode);                 // 0x00608F20
inline uint32_t TransposeEdges(uint32_t edges)
{
	const uint8_t *edge = reinterpret_cast<const uint8_t *>(&edges);
	uint32_t transposed = edge[2];
	transposed = (transposed << 8) + (edges >> 24);
	transposed = (transposed << 8) + (edges & 0xff);
	transposed = (transposed << 8) + edge[1];
	return transposed;
}
class cPieceLayout                    // TODO(layout): class not identified
{
public:
	void Transpose();                 // mirrors the layout about the diagonal
	int i0x00;
	std::vector<tPieceSide> sides;    // +0x04
	int i0x10, i0x14;
	cGZPoint origin;                  // +0x18
	cGZPoint size;                    // +0x20
	std::vector<cGZPoint> points0x28;
	char pad_0x34[0x18];
	std::vector<cGZPoint> points0x4c;
	std::vector<tIndexedPoint> points0x58;
	std::hash_map<uint8_t, tCornerPair> cornerPairs;       // +0x64
	char pad_0x78[0x1c];
	int i0x94, i0x98;
	char x0x9c[0xc];
	int x0xa8;
	cGZPoint x0xac; int i0xb4;
	char x0xb8[0xc];
	char x0xc4[0xc];
	std::hash_map<uint8_t, tDirectionEntry> directions;    // +0xd0
	int i0xe4;
	uint8_t rotation;                 // +0xe8
};
#pragma code_seg(".text$006091F0")
void cPieceLayout::Transpose()
{
	for (std::vector<cGZPoint>::iterator p = points0x28.begin(), pEnd = points0x28.end(); p != pEnd; ++p)
		std::swap(p->x, p->y);
	for (std::vector<cGZPoint>::iterator q = points0x4c.begin(), qEnd = points0x4c.end(); q != qEnd; ++q)
		std::swap(q->x, q->y);
	for (std::vector<tIndexedPoint>::iterator r = points0x58.begin(), rEnd = points0x58.end(); r != rEnd; ++r)
		std::swap(r->x, r->y);
	for (std::hash_map<uint8_t, tCornerPair>::iterator pair = cornerPairs.begin(); pair != cornerPairs.end(); ++pair)
	{
		for (int i = 0; i < 2; ++i)
		{
			if (pair->second.used[i] >= 0)
			{
				pair->second.corners[i].pieceId = FUN_00608c50(pair->second.corners[i].pieceId);
				pair->second.corners[i].edges = TransposeEdges(pair->second.corners[i].edges);
			}
		}
	}
	for (std::vector<tPieceSide>::iterator side = sides.begin(), sideEnd = sides.end(); side != sideEnd; ++side)
	{
		std::swap(side->start, side->end);
		side->flipped = !side->flipped;
		uint8_t direction;
		if (side->flipped)
			direction = side->direction + 1;
		else
			direction = side->direction - 1;
		side->direction = direction & 3;
	}
	for (std::hash_map<uint8_t, tDirectionEntry>::iterator entry = directions.begin(); entry != directions.end(); ++entry)
	{
		signed char direction = entry->second.direction;
		if (direction & 0x80)
			direction = (direction - 1) & 3;
		else
			direction = (direction + 1 + 0x80) & 0x83;   // next side, flag 0x80 set
		entry->second.direction = direction;
	}
	std::swap(i0x94, i0x98);
	FUN_00608f20(x0x9c, &x0xa8, x0xac, 1);
	FUN_00608f20(x0xb8, x0xc4, cGZPoint(-origin.x, -origin.y), 0);
	std::swap(origin.x, origin.y);
	std::swap(size.x, size.y);
	rotation = (0xfe - rotation) & 7;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

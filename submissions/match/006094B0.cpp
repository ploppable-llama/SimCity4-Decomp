#include <algorithm>
#include <hash_map>
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
template <class T> struct Point2
{
	T x, y;
	Point2() {}
	Point2(T x_, T y_) : x(x_), y(y_) {}
	// Quarter turns.
	void Rotate(int turns)
	{
		switch (turns)
		{
		case 1:
			std::swap(x, y);
			x = -x;
			break;
		case 2:
			x = -x;
			y = -y;
			break;
		case 3:
			std::swap(x, y);
			y = -y;
			break;
		}
	}
};
struct Point3 { int x, y, z; };
inline uint32_t RotateLeft(uint32_t value, uint32_t bits) { return (value >> (32 - bits)) | (value << bits); }
inline uint32_t RotateSides(uint32_t sides, int turns) { return RotateLeft(sides, turns * 8); }
struct TileEdges                         // key: network type
{
	signed char typeA, typeB;            // negative = not used
	uint32_t edgesA[2];                  // one byte per side
	uint32_t edgesB[2];
};
struct TileDirection
{
	int field_0x00;
	uint8_t direction;                   // 0..3, 0x80 = mirrored
};
struct PieceProp
{
	int id;
	uint8_t rotation;
	bool flipped;
	Point2<float> position;
};
void RotatePoints(std::vector<Point2<int> > &points, int turns);     // 0x608E00
void RotatePoints(std::vector<Point3> &points, int turns);           // 0x608E60
void RotateGrid(std::vector<uint8_t> &grid, int &width, Point2<int> &origin, int turns, bool rotateValues);   // 0x609040
class cNetworkPiece                      // TODO(layout): the class name is a guess
{
public:
	int field_0x00;
	std::vector<PieceProp> props;                   // +0x04
	int field_0x10, field_0x14;
	Point2<int> low, high;                          // +0x18
	std::vector<Point2<int> > cells;                // +0x28
	char pad_0x34[0x4c - 0x34];
	std::vector<Point2<int> > field_0x4c;
	std::vector<Point3> field_0x58;
	std::hash_map<uint8_t, TileEdges> edges;        // +0x64
	char pad_0x78[0x94 - 0x78];
	Point2<int> anchor;                             // +0x94
	std::vector<uint8_t> field_0x9c;
	int field_0xa8;
	Point2<int> field_0xac;
	int field_0xb4;
	std::vector<uint8_t> field_0xb8;
	int field_0xc4;
	int field_0xc8, field_0xcc;
	std::hash_map<uint8_t, TileDirection> directions;   // +0xd0
	int field_0xe4;
	uint8_t orientation;                            // +0xe8

	void Rotate(uint32_t turns);
};
#pragma code_seg(".text$006094B0")
void cNetworkPiece::Rotate(uint32_t turns)
{
	turns &= 3;
	if (!turns)
		return;
	RotatePoints(cells, turns);
	RotatePoints(field_0x4c, turns);
	RotatePoints(field_0x58, turns);
	for (std::hash_map<uint8_t, TileEdges>::iterator it = edges.begin(); it != edges.end(); ++it)
	{
		TileEdges &tile = it->second;
		if (tile.typeA >= 0)
		{
			tile.edgesA[0] = RotateSides(tile.edgesA[0], turns);
			tile.edgesA[1] = RotateSides(tile.edgesA[1], turns);
		}
		if (tile.typeB >= 0)
		{
			tile.edgesB[0] = RotateSides(tile.edgesB[0], turns);
			tile.edgesB[1] = RotateSides(tile.edgesB[1], turns);
		}
	}
	for (std::vector<PieceProp>::iterator prop = props.begin(), end = props.end(); prop != end; ++prop)
	{
		int step = prop->flipped ? -static_cast<int>(turns) : turns;
		prop->rotation = (prop->rotation + step) & 3;
		prop->position.Rotate(turns);
	}
	for (std::hash_map<uint8_t, TileDirection>::iterator entry = directions.begin(); entry != directions.end(); ++entry)
	{
		uint8_t &direction = entry->second.direction;
		if (direction & 0x80)
			direction = ((direction - turns) & 3) | 0x80;
		else
			direction = (direction + turns) & 3;
	}
	Point2<int> turned = anchor;
	switch (turns)
	{
	case 1:
	{
		int y = turned.y;
		turned.y = turned.x;
		turned.x = -y;
		break;
	}
	case 2:
		turned.x = -turned.x;
		turned.y = -turned.y;
		break;
	case 3:
	{
		int x = turned.x;
		turned.x = turned.y;
		turned.y = -x;
		break;
	}
	}
	anchor = turned;
	RotateGrid(field_0x9c, field_0xa8, field_0xac, turns, true);
	RotateGrid(field_0xb8, field_0xc4, Point2<int>(-low.x, -low.y), turns, false);
	if (turns & 2)
	{
		std::swap(low.x, high.x);
		std::swap(low.y, high.y);
		low.x = -low.x;
		low.y = -low.y;
		high.x = -high.x;
		high.y = -high.y;
	}
	if (turns & 1)
	{
		low.y = low.x;
		low.x = -high.y;
		high.y = high.x;
		high.x = -low.y;
	}
	orientation = (turns * 2 + orientation) & 7;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

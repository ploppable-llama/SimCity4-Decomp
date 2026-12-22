//@@block 00632060
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct tColor
{
	float r, g, b, a;
	void Set(float red, float green, float blue, float alpha) { r = red; g = green; b = blue; a = alpha; }
};
struct tCornerHeights { float y[4]; float &operator[](int corner) { return y[corner]; } };
struct tNetworkTile                   // 0x50 bytes, copy constructor 0x006267D0
{
	uint32_t occupantType;            // +0x00
	int x, z;                         // +0x04
	uint32_t pieceId;                 // +0x0c
	uint8_t rotation;                 // +0x10
	tCornerHeights heights;           // +0x14
	float baseHeight;                 // +0x24
	int networkFlags;                 // +0x28
	tColor color;                     // +0x2c
	int texture;                      // +0x3c
	uint8_t edgeFlags;                // +0x40
	std::vector<uint32_t> extras;     // +0x44
	tNetworkTile() {}
};
struct tTileRun                       // the tiles built for one piece of road
{
	int i0x0;
	int firstRow, lastRow;            // +0x04
	int elementIndex;                 // +0x0c
	float height;                     // +0x10
	int i0x14, i0x18;
	std::vector<tNetworkTile> tiles;  // +0x1c
};
struct tPatternTile { float heightOffset; uint32_t pieceId; uint8_t rotation; int networkFlags; int slopeKind; };   // 0x14 bytes
struct tPattern { tPatternTile *tiles; int i0x4, i0x8; float *rowHeights; };
struct tNetworkElement                // 0x178 bytes
{
	char pad_0x00[0xc];
	uint32_t width;                   // +0x0c
	char pad_0x10[0x9c - 0x10];
	float pillarHeight;               // +0x9c
	float slopeHeight;                // +0xa0
	int slopeTexture;                 // +0xa4
	char pad_0xa8[0xd4 - 0xa8];
	float heightOffset;               // +0xd4
	char pad_0xd8[0x178 - 0xd8];
};
struct tElementTable { char pad_0x00[0x30]; tNetworkElement *elements; };
struct tRowSpan { int first, last, i0x8; };
struct tCellPoint { int x, z; };
extern const int gFirstCorner[4];                                     // 0x00AA8970, by rotation
void ShadeSlope(tNetworkTile *tiles, int rows, int columns, float height, int mode);   // 0x0062E690
class cNetworkTileBuilder             // TODO(layout): class not identified, only the members used here
{
public:
	void AppendTiles(tTileRun *run, tPattern *pattern);
	char pad_0x00[0x54];
	tRowSpan *rows;                   // +0x54
	char pad_0x58[8];
	tCellPoint *cells;                // +0x60
	char pad_0x64[0x18];
	int direction;                    // +0x7c
	char pad_0x80[0x358 - 0x80];
	tElementTable *table;             // +0x358
};
#pragma code_seg(".text$00632060")
void cNetworkTileBuilder::AppendTiles(tTileRun *run, tPattern *pattern)
{
	const tNetworkElement &element = table->elements[run->elementIndex];
	uint8_t rotation = (uint8_t)((direction / 2 + 3) % 4);
	bool forward = rotation == 0 || rotation == 1;
	float pillarHeight = element.pillarHeight;
	float slopeHeight = element.slopeHeight;
	int row = 0;
	int tileIndex = 0;
	int slopeRow = -1;
	int slopeKind;
	for (int i = run->firstRow; i <= run->lastRow; ++i, ++row)
	{
		int kind = 0;
		int start, end, step;
		if (forward)
		{
			start = rows[i].first;
			end = rows[i].last;
			step = 1;
		}
		else
		{
			start = rows[i].last;
			end = rows[i].first;
			step = -1;
		}
		end += step;
		for (int j = start; j != end; j += step, ++tileIndex)
		{
			run->tiles.push_back(tNetworkTile());
			tNetworkTile &tile = run->tiles.back();
			const tPatternTile &source = pattern->tiles[tileIndex];
			tile.networkFlags = source.networkFlags;
			tile.x = cells[j].x;
			tile.z = cells[j].z;
			tile.occupantType = 0;
			tile.pieceId = source.pieceId;
			tile.rotation = (source.rotation + rotation) & 3;
			tile.baseHeight = run->height + source.heightOffset + element.heightOffset;
			tile.edgeFlags = 0;
			int corner = gFirstCorner[rotation];
			float nearHeight = pattern->rowHeights[row] + run->height;
			float farHeight = pattern->rowHeights[row + 1] + run->height;
			tile.heights[corner] = nearHeight;
			tile.heights[(corner + 1) & 3] = nearHeight;
			tile.heights[(corner - 2) & 3] = farHeight;
			tile.heights[(corner - 1) & 3] = farHeight;
			if (source.slopeKind != 0 || slopeRow >= 0)
			{
				tile.color.Set(1.0f, 1.0f, 1.0f, 1.0f);
				tile.texture = element.slopeTexture;
				tile.edgeFlags = (rotation == 1 || rotation == 3) ? 2 : 1;
				if (source.slopeKind == 1)
					tile.edgeFlags |= 4;
				if (element.width > 1)
				{
					if ((j == start) == (rotation == 0 || rotation == 3))
						tile.edgeFlags |= 8;
					else
						tile.edgeFlags |= 0x10;
				}
				if (source.slopeKind)
					kind = source.slopeKind;
			}
		}
		if (kind)
		{
			if (slopeRow >= 0)
			{
				int columns = element.width;
				int count = row - slopeRow + 1;
				tNetworkTile *first = &run->tiles[columns * slopeRow];
				if (slopeKind == 1)
				{
					if (kind == 2)
						ShadeSlope(first, count, columns, slopeHeight, kind);
					else
						ShadeSlope(first, count, columns, pillarHeight, 1);
				}
				else if (kind != 2)
				{
					ShadeSlope(first, count, columns, slopeHeight, 0);
				}
			}
			if (kind == 2 && slopeRow >= 0)
			{
				slopeRow = -1;
			}
			else
			{
				slopeRow = row;
				slopeKind = kind;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00632060

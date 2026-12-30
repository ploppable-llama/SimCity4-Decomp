// cSC4NetworkTool: lays out the pieces of a bridge (ramps, towers and spans)
// over the rows of the dragged network, then shapes its suspenders or adds its support lines.
#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector3
{
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
	cS3DVector3 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
	float x, y, z;
};
// The point moved along the bridge: only the x of the step counts.
inline cS3DVector3 MoveAlong(const cS3DVector3 &point, const cS3DVector3 &step)
{
	return cS3DVector3(point.x + step.x, point.y, point.z);
}

inline int RoundToInt(float value)
{
	float shifted = value + 12582912.0f;
	return *reinterpret_cast<int *>(&shifted) - 0x4b400000;
}
inline int FloorToInt(float value)
{
	int result = RoundToInt(value - 0.5f);
	if (static_cast<float>(result + 1) == value)
		result++;
	return result;
}

struct cPoint { int x, z; };
struct cSegment { int first, last; int field_0x08; };       // the cells of one row

struct tPieceLine                                           // 0x20 bytes, a strip drawn along the bridge
{
	cS3DVector3 from, to;
	float halfHeight;
	uint32_t texture;
};
enum ePieceType { kPieceRamp, kPieceTower, kPieceSpan };
struct tBridgePiece                                         // 0x50 bytes
{
	int type;
	int x, z;
	int id;                                                 // +0x0c
	uint8_t rotation;
	float cornerHeights[4];                                 // +0x14
	float modelHeight;                                      // +0x24
	float columnHeight;                                     // +0x28, of the column below the piece, -1: none
	float suspenderHeights[4];                              // +0x2c, relative to suspenderScale
	float suspenderScale;                                   // +0x3c
	uint8_t suspenderFlags;                                 // +0x40
	std::vector<tPieceLine> lines;                          // +0x44
};

// The integrated 006312C0. codegen-only: STLport's push_back written out as a noinline specialisation, because
// cl knows this body here (the temporary's empty vector is not destroyed), but calls it.
// Adapted (modified) from _vector.h of STLport 4.5.3, whose notice is:
//   Copyright (c) 1994 Hewlett-Packard Company
//   Copyright (c) 1996,1997 Silicon Graphics Computer Systems, Inc.
//   Copyright (c) 1997 Moscow Center for SPARC Technology
//   Copyright (c) 1999 Boris Fomitchev
//   This material is provided "as is", with absolutely no warranty expressed or implied. Any use is at your own risk.
//   Permission to use or copy this software for any purpose is hereby granted without fee, provided the above notices
//   are retained on all copies. Permission to modify the code and to distribute modified code is granted, provided the
//   above notices are retained, and a notice that the code was modified is included with the above copyright notice.
template <> __declspec(noinline) void std::vector<tBridgePiece>::push_back(const tBridgePiece &piece)
{
	if (_M_finish != _M_end_of_storage._M_data)
	{
		_STLP_STD::_Construct(_M_finish, piece);
		++_M_finish;
	}
	else
		_M_insert_overflow(_M_finish, piece, __false_type(), 1, true);
}

struct tBridgeRequest
{
	int field_0x00;
	int firstRow;                                           // +0x04
	int lastRow;                                            // +0x08
	int bridgeType;                                         // +0x0c
	float height;                                           // +0x10
	float field_0x14;
	bool field_0x18;
	std::vector<tBridgePiece> pieces;                       // +0x1c
};

// Turns a rotation (0..3) by a number of quarter turns.
inline void Rotate(uint8_t &rotation, int quarterTurns) { rotation = (uint8_t)((rotation + quarterTurns) % 4); }
struct tTurnedPiece { int id; uint8_t rotation; };

struct tBridgeType                                          // 0x178 bytes
{
	char pad_0x00[0x0c];
	uint32_t width;                                         // +0x0c
	uint32_t rampRows;                                      // +0x10
	std::vector<tTurnedPiece> rampPieces;                   // +0x14
	std::vector<float> rampColumnHeights;                   // +0x20
	int spanPiece;                                          // +0x2c
	uint8_t spanRotation;                                   // +0x30
	uint32_t towerSpacing;                                  // +0x34
	int margin;                                             // +0x38
	float endSpanLength;                                    // +0x3c
	uint32_t towerRows;                                     // +0x40
	std::vector<tTurnedPiece> towerPieces;                  // +0x44
	std::vector<float> towerColumnHeights;                  // +0x50
	float field_0x5c;
	std::vector<float> rampHeights;                         // +0x60
	std::vector<float> rampModelHeights;                    // +0x6c
	float rampRise;                                         // +0x78, summed height differences of the ramp rows
	int lastRaisedRow;                                      // +0x7c, last ramp row with a column
	char pad_0x80[0x9c - 0x80];
	float innerLowest;                                      // +0x9c
	float outerLowest;                                      // +0xa0
	float suspenderScale;                                   // +0xa4
	uint32_t minTowers;                                     // +0xa8
	uint32_t maxTowers;                                     // +0xac
	uint32_t suspenderTopTexture;                           // +0xb0
	uint32_t suspenderTexture;                              // +0xb4
	char pad_0xb8[0xc4 - 0xb8];
	float towerModelHeight;                                 // +0xc4
	char pad_0xc8[0xd4 - 0xc8];
	float modelHeight;                                      // +0xd4
	bool hasSupports;                                       // +0xd8
	uint32_t supportTexture;                                // +0xdc
	float supportHalfHeight;                                // +0xe0
	cS3DVector3 left, right;                                // +0xe4, +0xf0
	cS3DVector3 farLeft, farRight;                          // +0xfc, +0x108
	cS3DVector3 towerLeft, towerRight;                      // +0x114, +0x120
	cS3DVector3 farTowerLeft, farTowerRight;                // +0x12c, +0x138, the tower points mirrored in x
	int supportSegments;                                    // +0x144
	char pad_0x148[0x178 - 0x148];
};
struct tBridgeTypes
{
	char pad_0x00[0x30];
	std::vector<tBridgeType> types;                         // +0x30
};

extern const int kSideCorner[4];                            // 00AA8960: 1, 0, 3, 2

void ShapeSuspenders(tBridgePiece *pieces, int rows, int width, float lowest, int part);   // 0062E690
extern const float DAT_00b0b55c_00630F70;                   // 1.0f
void AddLineToPieces(tBridgePiece *pieces, int rows, int width, const cS3DVector3 *from, const cS3DVector3 *to, uint32_t texture, float halfHeight);

#pragma code_seg(".text$00630F70")
// Integrated function, above its caller because cl uses what it knows of the body: the end points
// are only read, so their y and z are set once before the loop.
void AddSupportLines(tBridgePiece *pieces, int rows, int width, const cS3DVector3 *start1, const cS3DVector3 *end1,
	const cS3DVector3 *start2, const cS3DVector3 *end2, int segments, uint32_t texture, float halfHeight)
{
	cS3DVector3 delta = *end1 - *start1;
	float share = DAT_00b0b55c_00630F70 / (float)(segments - 1);
	cS3DVector3 step = delta * share;
	delta = *end2 - *start2;
	delta *= DAT_00b0b55c_00630F70 / (float)(segments - 1);
	for (int i = 0; i < segments; i++)
	{
		cS3DVector3 upper = delta * (float)i + *start2;
		cS3DVector3 lower = step * (float)i + *start1;
		AddLineToPieces(pieces, rows, width, &lower, &upper, texture, halfHeight);
	}
}
#pragma code_seg()

class cSC4NetworkTool
{
public:
	void LayOutBridge(tBridgeRequest *request);

	char pad_0x000[0x54];
	std::vector<cSegment> segments;                         // +0x054
	std::vector<cPoint> cells;                              // +0x060
	char pad_0x06c[0x7c - 0x6c];
	int direction;                                          // +0x07c, in eighths of a turn
	char pad_0x080[0x358 - 0x80];
	tBridgeTypes *bridgeTypes;                              // +0x358
};

#pragma code_seg(".text$00631300")
void cSC4NetworkTool::LayOutBridge(tBridgeRequest *request)
{
	tBridgeType &bridge = bridgeTypes->types[request->bridgeType];
	uint32_t index = 0;
	uint8_t rotation = (uint8_t)((direction / 2 + 3) % 4);
	bool forward = rotation == 0 || rotation == 1;
	int start = request->firstRow + bridge.margin + bridge.lastRaisedRow;
	int end = request->lastRow - bridge.margin - bridge.lastRaisedRow;
	int lastTower = -1;
	int nextTower = -1;
	int towerStep = 100000;
	if (bridge.towerRows > 0)
	{
		if (start <= end)
		{
			int span = end - start;
			bool adjusted = false;
			for (;;)
			{
				// holds the number of gaps between the towers until the loop is done
				nextTower = (uint32_t)span / bridge.towerSpacing;
				if ((uint32_t)nextTower > bridge.maxTowers && bridge.maxTowers - 1 != 0)
					nextTower = bridge.maxTowers ? bridge.maxTowers - 1 : 0;
				if ((uint32_t)nextTower < bridge.minTowers && bridge.minTowers - 1 != 0)
					nextTower = bridge.minTowers ? bridge.minTowers - 1 : 0;
				if (nextTower > span / 2)
					nextTower = span / 2;
				if (nextTower <= 0)
				{
					towerStep = 100000;
					break;
				}
				towerStep = span / nextTower;
				if (adjusted)
					break;
				int margin = bridge.margin + bridge.lastRaisedRow;
				adjusted = true;
				int shift = FloorToInt((float)(request->lastRow - request->firstRow + 1) / (bridge.endSpanLength * 2.0f + nextTower) * bridge.endSpanLength);
				shift -= margin;
				if (shift <= 0)
					break;
				start += shift;
				end -= shift;
				span -= shift * 2;
			}
			nextTower = start;
		}
		else if (bridge.minTowers > 0)
		{
			end = start = (request->firstRow + request->lastRow) / 2;
			towerStep = 100000;
		}
	}

	float innerLowest = bridge.innerLowest;
	float outerLowest = bridge.outerLowest;
	for (int row = request->firstRow; row <= request->lastRow; row++)
	{
		int firstCell, stop, step;
		const cSegment &segment = segments[row];
		if (forward)
		{
			firstCell = segment.first;
			stop = segment.last;
			step = 1;
		}
		else
		{
			firstCell = segment.last;
			stop = segment.first;
			step = -1;
		}
		int column = 0;
		stop += step;
		for (int cell = firstCell; cell != stop; cell += step, column++)
		{
			bool secondRamp = false;
			request->pieces.push_back(tBridgePiece());
			tBridgePiece &piece = request->pieces.back();
			piece.columnHeight = -1.0f;
			piece.x = cells[cell].x;
			piece.z = cells[cell].z;
			if ((uint32_t)row < request->firstRow + bridge.rampRows)
			{
				piece.type = kPieceRamp;
				index = (row - request->firstRow) * bridge.width + column;
				piece.id = bridge.rampPieces[index].id;
				piece.rotation = bridge.rampPieces[index].rotation;
				piece.columnHeight = bridge.rampColumnHeights[index / bridge.width];
			}
			else if ((uint32_t)row > request->lastRow - bridge.rampRows)
			{
				piece.type = kPieceRamp;
				index = (request->lastRow - row + 1) * bridge.width - column - 1;
				piece.id = bridge.rampPieces[index].id;
				piece.rotation = (uint8_t)((bridge.rampPieces[index].rotation + 2) % 4);
				piece.columnHeight = bridge.rampColumnHeights[index / bridge.width];
				secondRamp = true;
			}
			else if (lastTower >= 0 && (uint32_t)(row - lastTower) < bridge.towerRows)
			{
				uint32_t towerRow = row - lastTower;
				uint32_t towerIndex = bridge.width * towerRow + column;
				piece.type = kPieceTower;
				piece.id = bridge.towerPieces[towerIndex].id;
				piece.rotation = bridge.towerPieces[towerIndex].rotation;
				piece.columnHeight = bridge.towerColumnHeights[towerRow];
			}
			else if (nextTower > 0)
			{
				int distance = nextTower - row;
				uint32_t towerIndex = (distance > 0 ? distance : 0) * bridge.width + column;
				if (distance <= 0)
				{
					piece.type = kPieceTower;
					piece.id = bridge.towerPieces[towerIndex].id;
					piece.rotation = bridge.towerPieces[towerIndex].rotation;
					piece.columnHeight = bridge.towerColumnHeights[0];
					lastTower = nextTower;
					nextTower += towerStep;
					if (nextTower > end)
						nextTower = -1;
				}
				else if ((uint32_t)distance < bridge.towerRows)
				{
					piece.type = kPieceTower;
					piece.id = bridge.towerPieces[towerIndex].id;
					piece.rotation = (uint8_t)((bridge.towerPieces[towerIndex].rotation + 2) % 4);
					piece.columnHeight = bridge.towerColumnHeights[distance];
				}
				else
				{
					// type and piece id of a span are stored in both arms of the binary
					piece.type = kPieceSpan;
					piece.id = bridge.spanPiece;
					piece.rotation = bridge.spanRotation;
					Rotate(piece.rotation, column * 2);
				}
			}
			else
			{
				piece.type = kPieceSpan;
				piece.id = bridge.spanPiece;
				piece.rotation = bridge.spanRotation;
				Rotate(piece.rotation, column * 2);
			}
			Rotate(piece.rotation, rotation);

			if (piece.type != kPieceRamp)
			{
				float modelHeight = request->height;
				modelHeight += bridge.modelHeight;
				piece.modelHeight = modelHeight;
				if (piece.type == kPieceTower)
					piece.modelHeight += bridge.towerModelHeight;
				for (int i = 0; i < 4; i++)
					piece.cornerHeights[i] = request->height;
			}
			else
			{
				uint32_t rampRow = index / bridge.width;
				int corner = kSideCorner[secondRamp ? (rotation - 2) & 3 : rotation];
				int nextCorner = (corner + 1) & 3;
				int previousCorner = (corner - 1) & 3;
				piece.modelHeight = request->height - bridge.rampModelHeights[rampRow] + bridge.modelHeight;
				piece.cornerHeights[corner] = piece.cornerHeights[nextCorner] = request->height - bridge.rampHeights[rampRow];
				piece.cornerHeights[(corner - 2) & 3] = piece.cornerHeights[previousCorner] = request->height - bridge.rampHeights[rampRow + 1];
			}

			if ((lastTower != -1 || nextTower != -1) && bridge.suspenderTopTexture && bridge.suspenderTexture)
			{
				int corner = kSideCorner[rotation];
				piece.suspenderFlags = (uint8_t)((((corner - 1) & 3) + corner == ((corner - 2) & 3) + ((corner + 1) & 3)) + 1);
				if (row == lastTower)
					piece.suspenderFlags |= 4;
				for (int i = 0; i < 4; i++)
					piece.suspenderHeights[i] = 1.0f;
				piece.suspenderScale = bridge.suspenderScale;
				if (bridge.width > 1)
				{
					if ((column == 0) == (rotation == 0 || rotation == 3))
						piece.suspenderFlags |= 8;
					else
						piece.suspenderFlags |= 0x10;
				}
			}
			else
				piece.suspenderFlags = 0;
		}
	}

	if (bridge.suspenderTopTexture && bridge.suspenderTexture && lastTower != -1)
	{
		ShapeSuspenders(request->pieces.begin(), start - request->firstRow + 1, bridge.width, outerLowest, 0);
		for (int from = start; from < lastTower;)
		{
			int to = from + towerStep;
			if (to > lastTower)
				to = lastTower;
			ShapeSuspenders(request->pieces.begin() + (from - request->firstRow) * bridge.width, to - from + 1, bridge.width, innerLowest, 1);
			from = to;
		}
		ShapeSuspenders(request->pieces.begin() + (lastTower - request->firstRow) * bridge.width, request->lastRow - lastTower + 1, bridge.width, outerLowest, 2);
		return;
	}
	if (bridge.hasSupports)
	{
		int lastTowerRow = lastTower - request->firstRow;
		int towerRow = start - request->firstRow;
		int rows = request->lastRow - request->firstRow + 1;
		tBridgePiece *pieces = request->pieces.begin();
		cS3DVector3 offset(8.0f, request->height, 8.0f);
		cS3DVector3 left(8.0f, request->height, 8.0f);
		left += bridge.left;
		cS3DVector3 right(8.0f, request->height, 8.0f);
		right += bridge.right;
		cS3DVector3 farLeft(8.0f, request->height, 8.0f);
		farLeft += bridge.farLeft;
		cS3DVector3 farRight(8.0f, request->height, 8.0f);
		farRight += bridge.farRight;
		{
			cS3DVector3 first((float)(towerRow << 4), 0.0f, 0.0f);
			cS3DVector3 lowerRight = MoveAlong(right, first);
			cS3DVector3 lowerLeft = MoveAlong(left, first);
			cS3DVector3 upperRight = MoveAlong(bridge.towerRight, first) + offset;
			cS3DVector3 upperLeft = MoveAlong(bridge.towerLeft, first) + offset;
			AddSupportLines(pieces, rows, bridge.width, &upperLeft, &upperRight, &lowerLeft, &lowerRight, bridge.supportSegments, bridge.supportTexture, bridge.supportHalfHeight);
		}
		while (towerRow < lastTowerRow)
		{
			int nextRow = towerRow + towerStep;
			if (nextRow > lastTowerRow)
				nextRow = lastTowerRow;
			cS3DVector3 from((float)(towerRow << 4), 0.0f, 0.0f);
			cS3DVector3 next((float)(nextRow << 4), 0.0f, 0.0f);
			cS3DVector3 leftTop = MoveAlong(bridge.farTowerLeft, from) + offset;
			cS3DVector3 rightTop = MoveAlong(bridge.farTowerRight, from) + offset;
			cS3DVector3 nextLeftTop = MoveAlong(bridge.towerLeft, next) + offset;
			cS3DVector3 nextRightTop = MoveAlong(bridge.towerRight, next) + offset;
			cS3DVector3 rightBase = MoveAlong(farRight, from);
			cS3DVector3 leftBase = MoveAlong(farLeft, from);
			AddSupportLines(pieces, rows, bridge.width, &leftBase, &rightBase, &leftTop, &rightTop, bridge.supportSegments, bridge.supportTexture, bridge.supportHalfHeight);
			cS3DVector3 nextLeftBase = MoveAlong(left, next);
			cS3DVector3 nextRightBase = MoveAlong(right, next);
			AddSupportLines(pieces, rows, bridge.width, &nextLeftTop, &nextRightTop, &nextLeftBase, &nextRightBase, bridge.supportSegments, bridge.supportTexture, bridge.supportHalfHeight);
			towerRow = nextRow;
		}
		cS3DVector3 last((float)(lastTowerRow << 4), 0.0f, 0.0f);
		cS3DVector3 rightTop = MoveAlong(bridge.farTowerRight, last) + offset;
		cS3DVector3 leftTop = MoveAlong(bridge.farTowerLeft, last) + offset;
		cS3DVector3 rightBase = MoveAlong(farRight, last);
		cS3DVector3 leftBase = MoveAlong(farLeft, last);
		AddSupportLines(pieces, rows, bridge.width, &leftBase, &rightBase, &leftTop, &rightTop, 10, bridge.supportTexture, bridge.supportHalfHeight);
	}
}
#pragma code_seg()
// needs-merge-with: src/game/cSC4NetworkTool/SUB12101000_00630F70_MU.cpp


// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00631300
// needs-merge-with: src/game/cSC4NetworkTool/SUB12101000_00630F70_MU.cpp

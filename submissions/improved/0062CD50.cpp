//@@block 0062CD50
#include <vector>
#include <list>
#include <set>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t id, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
};
struct tCellPoint
{
	int x, z;
	tCellPoint() {}
	tCellPoint(int cellX, int cellZ) : x(cellX), z(cellZ) {}
	tCellPoint(const tCellPoint &other) : x(other.x), z(other.z) {}
	tCellPoint &operator=(const tCellPoint &other) { x = other.x; z = other.z; return *this; }
};
struct tPathStep { int first, second, kind; tPathStep() : first(0), second(0), kind(0) {} };
struct tPlacedPieceTile { char pad_0x00[0x44]; std::vector<int> values; };                 // 0x50 bytes
struct tPlacedPiece                                                                        // 0x28 bytes
{
	uint32_t pieceId;
	int x, z;
	int field_0x0c, field_0x10, field_0x14;
	bool field_0x18;
	std::vector<int> values;                          // +0x1c
};
struct tPlacedPieceGroup                                                                      // 0x28 bytes
{
	uint32_t pieceId;
	int x, z;
	int field_0x0c, field_0x10, field_0x14;
	bool field_0x18;
	std::vector<tPlacedPieceTile> tiles;              // +0x1c
};
struct tPlacedPoint { int field_0x00[4]; };
struct tHighwayCell { int x, z; int field_0x08[3]; };                                      // 0x14 bytes
struct tNetworkCellInfo { char pad_0x00[0x56]; bool occupied; };
struct cSC4NetworkWorldCache { char pad_0x00[0x34]; void Clear(); };                       // 0x647B20
struct tHashTable { char pad_0x00[0x14]; void Clear(); };                                  // 0x8EBA60
void FreeArray(void *memory);                         // 0x5E5620
void operator delete[](void *memory);                 // 0x5E5620
struct tGrid                                          // vtable 0xA86364
{
	virtual void vfn_0x00();
	uint32_t rowCount;                                // +0x04
	int field_0x08, field_0x0c;
	int **rows;                                       // +0x10
	~tGrid()
	{
		if (rows)
		{
			for (uint32_t i = 0; i < rowCount; i++)
				delete[] rows[i];
			delete[] rows;
		}
	}
};
struct tSlopeGrid
{
	int field_0x00[4];
	tGrid grid;                                       // +0x10
	void operator delete(void *memory) { FreeArray(memory); }
};
class cSC4NetworkTool;
struct cSC4NetworkPieceInfo
{
	char pad_0x00[0x28];
	std::vector<tCellPoint> cells;                    // +0x28
	int GetNetworkType();                             // 0x6099A0
	int CheckPlacement(int x, int z, cSC4NetworkTool *tool);   // 0x609A00, 0 = accepted
};
cSC4NetworkPieceInfo *GetPieceInfo(uint32_t pieceId);          // 0x625380
bool BuildSlopeGrid(const std::vector<tCellPoint> *cells, tSlopeGrid **grid, tCellPoint *origin, std::set<cRZAutoRefCount<cIGZUnknown> > *skipped, int slopeLimit);   // 0x61F7C0
void PlayConstruction(std::list<int> *segments, bool);         // 0x605B30

class cSC4NetworkTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void GetSegments(void *from, std::list<int> *segments, int);                   // +0xdc
	virtual bool PlaceNetworkType(int networkType);   // +0xe0
	virtual void vfn_0xe4(std::vector<void *> *occupants);
	virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void AdjustCellCount(int *count, int networkType, int);                        // +0x110
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c(int networkType);
	bool InsertIsolatedHighwayIntersection(int x, int z, uint32_t pieceId, bool commit);
	tNetworkCellInfo *GetCellInfo(int cellKey);       // 0x633220
	void FUN_006384e0();
	void FUN_0063b7f0(int);
	void FUN_006355c0();
	int FUN_00635cb0(int networkType, int);
	bool FUN_00637a80(int pass);
	void FUN_00629cf0();
	void FUN_00629eb0(std::vector<void *> *occupants);
	void FUN_0062c4b0(std::list<int> *segments);

	char pad_0x04[0x1c - 0x04];
	cSC4NetworkWorldCache worldCache;                 // +0x1c
	bool buildForReal;                                // +0x50
	char pad_0x51[3];
	std::vector<tPathStep> steps;                     // +0x54
	std::vector<tCellPoint> stepPoints;               // +0x60
	char pad_0x6c[0x74 - 0x6c];
	int startStep;                                    // +0x74
	int cellCount;                                    // +0x78
	int field_0x7c;                                   // +0x7c
	char pad_0x80[4];
	tHashTable cellTable;                             // +0x84
	std::vector<tPathStep> segments;                  // +0x98
	char pad_0xa4[0xcc - 0xa4];
	std::vector<tPlacedPiece> pieces;                 // +0xcc
	std::vector<tPlacedPieceGroup> pieceGroups;       // +0xd8
	std::vector<tPlacedPoint> placedPoints;           // +0xe4
	std::vector<tHighwayCell> highwayCells;           // +0xf0
	char pad_0xfc[0x20c - 0xfc];
	uint32_t failureReason;                           // +0x20c
	tSlopeGrid *slopeGrid;                            // +0x210
	char pad_0x214[0x220 - 0x214];
	tCellPoint slopeGridOrigin;                       // +0x220
	char pad_0x228[0x35c - 0x228];
	int defaultNetworkType;                           // +0x35c
	int field_0x360;
	int slopeLimit;                                   // +0x364
};
#pragma code_seg(".text$0062CD50")
bool cSC4NetworkTool::InsertIsolatedHighwayIntersection(int x, int z, uint32_t pieceId, bool commit)
{
	cellTable.Clear();
	segments.clear();
	worldCache.Clear();
	pieces.clear();
	pieceGroups.clear();
	placedPoints.clear();
	buildForReal = commit;
	cSC4NetworkPieceInfo *pieceInfo = GetPieceInfo(pieceId);
	int networkType = pieceInfo->GetNetworkType();
	pieces.push_back(tPlacedPiece());
	tPlacedPiece &piece = pieces.back();
	piece.x = x;
	piece.z = z;
	piece.field_0x0c = 0;
	piece.field_0x10 = 0;
	piece.field_0x14 = 0;
	piece.pieceId = pieceId;
	tPathStep firstStep;
	steps.clear();
	steps.push_back(firstStep);
	tCellPoint point(x, z);
	stepPoints.clear();
	stepPoints.push_back(point);
	startStep = 1;
	cellCount = 1;
	field_0x7c = 0;
	{
		std::vector<tCellPoint> cells;
		for (std::vector<tCellPoint>::iterator it = pieceInfo->cells.begin(), end = pieceInfo->cells.end(); it != end; ++it)
		{
			point.x = it->x + x;
			point.z = it->z + z;
			cells.push_back(point);
		}
		for (std::vector<tHighwayCell>::iterator it = highwayCells.begin(), end = highwayCells.end(); it != end; ++it)
		{
			tNetworkCellInfo *info = GetCellInfo((it->z << 16) + it->x);
			if (!info || !info->occupied)
			{
				point.x = it->x;
				point.z = it->z;
				cells.push_back(point);
			}
		}
		delete slopeGrid;
		slopeGrid = 0;
		std::set<cRZAutoRefCount<cIGZUnknown> > skipped;
		slopeGridOrigin.x = 0;
		slopeGridOrigin.z = 0;
		if (!BuildSlopeGrid(&cells, &slopeGrid, &slopeGridOrigin, &skipped, slopeLimit))
			return false;
	}
	int count = cellCount;
	AdjustCellCount(&count, networkType, 1);
	if (count < cellCount)
	{
		failureReason = 0xf0000002;
		return false;
	}
	vfn_0x11c(networkType);
	FUN_006384e0();
	if (pieceInfo->CheckPlacement(x, z, this) == 0)
	{
		FUN_0063b7f0(1);
		FUN_006355c0();
		if (FUN_00635cb0(networkType, 0) >= 1)
		{
			bool placed = false;
			for (int pass = 0; pass < 3 && !placed; pass++)
				placed = FUN_00637a80(pass) && PlaceNetworkType(networkType);
			if (!placed)
			{
				placed = FUN_00637a80(3);
				if (!placed)
				{
					failureReason = 0xf0000006;
					return placed;
				}
				placed = PlaceNetworkType(defaultNetworkType);
				if (!placed)
				{
					failureReason = 0xf0000008;
					return placed;
				}
			}
			if (buildForReal)
			{
				std::vector<void *> occupants;
				vfn_0x118();
				vfn_0xf0();
				vfn_0xe4(&occupants);
				FUN_00629cf0();
				FUN_00629eb0(&occupants);
			}
			std::list<int> placedSegments;
			GetSegments(&segments, &placedSegments, 0);
			FUN_0062c4b0(&placedSegments);
			PlayConstruction(&placedSegments, true);
			return true;
		}
	}
	failureReason = 0xf0000007;
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0062CD50

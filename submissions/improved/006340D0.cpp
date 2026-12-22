#include <vector>
#include <map>
#include <hash_set>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cISC4NetworkOccupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual uint32_t GetNetworkFlags();                               // +0x30
	virtual bool GetPieceIds(uint32_t *first, uint32_t *second);      // +0x34
};

bool PiecesAreCompatible(uint32_t first, uint32_t second);            // 0x00729EC0
extern const uint32_t gNetworkFlags[13];                              // 0x00AA89C4

struct tCellInfo
{
	int x, z;
	uint32_t networkFlags;            // +0x08
	cISC4NetworkOccupant *occupant;   // +0x0c
	char pad_0x10[8];
	uint32_t edgeFlags[13];           // +0x18
	char pad_0x4c[0x56 - 0x4c];
	bool raised;                      // +0x56
	char pad_0x57[0xb8 - 0x57];
	uint32_t solvedIndex;             // +0xb8
};

struct tTileInfo
{
	uint32_t pieceId;
	uint8_t b0x4;
	uint8_t rotation;
	uint8_t b0x6, b0x7;
	void GetCell(int x, int z, int *cellX, int *cellZ);               // 0x00620DA0
};

class cSC4NetworkTool;

struct tCellPattern                   // vtable 0x00AA8700
{
	tCellPattern(int x, int z, cSC4NetworkTool *tool, int network, bool anyNetwork);   // 0x00627080
	virtual void vfn_0x00();

	uint32_t edgeFlags;               // +0x04
	std::vector<uint32_t> matches;    // +0x08
	int x, z;                         // +0x14
	cSC4NetworkTool *tool;
	int network;
	uint32_t mask;
};

struct tSolutionTable
{
	bool Find(const tCellPattern &pattern, std::vector<tTileInfo> **tiles);   // 0x006220D0
};

struct tSolvedCell { uint32_t pieceId; uint8_t rotation; uint32_t cellKey; };

typedef std::hash_set<unsigned long> CellSet;

class cSC4NetworkTool
{
public:
	tCellInfo *GetCell(uint32_t cellKey);                             // 0x00633220
	void SolveCells(CellSet &open, CellSet &targets, CellSet &closed, tSolutionTable &solutions, int unused, int network);

	char pad_0x00[0x98];
	std::vector<tSolvedCell> solvedCells;                             // +0x98
};

#pragma code_seg(".text$006340D0")
void cSC4NetworkTool::SolveCells(CellSet &open, CellSet &targets, CellSet &closed, tSolutionTable &solutions, int unused, int network)
{
	while (targets.size() && open.size())
	{
		CellSet::iterator first = open.begin();
		unsigned long key = *first;
		int x = key & 0xffff;
		int z = key >> 16;
		std::vector<tTileInfo> *tiles;
		bool solved = false;
		tCellInfo *info = GetCell(key);
		if (info)
		{
			tCellPattern pattern(x, z, this, network, false);
			if ((info->networkFlags & 0x1fff) == gNetworkFlags[network])
			{
				bool fits = true;
				if (info->raised)
				{
					uint32_t firstPiece, secondPiece;
					if ((info->occupant->GetNetworkFlags() & 0x1fff) != info->networkFlags)
						fits = false;
					else if (info->occupant->GetPieceIds(&firstPiece, &secondPiece))
					{
						uint32_t edges = info->edgeFlags[network];
						if ((edges & 0xf8f8f8f8) || !PiecesAreCompatible(firstPiece, edges) || !PiecesAreCompatible(edges, secondPiece))
							fits = false;
					}
				}
				solved = fits && solutions.Find(pattern, &tiles);
			}
		}
		if (!solved)
		{
			closed.insert(key);
			open.erase(first);
		}
		else
		{
			bool coversSelf = false;
			for (std::vector<tTileInfo>::iterator tile = tiles->begin(), last = tiles->end(); tile != last; ++tile)
			{
				int cellX, cellZ;
				tile->GetCell(x, z, &cellX, &cellZ);
				if (x == cellX && z == cellZ)
					coversSelf = true;
				tSolvedCell cell;
				CellSet::iterator found;
				cell.cellKey = (cellZ << 16) + cellX;
				found = open.find(cell.cellKey);
				if (found != open.end())
					open.erase(found);
				else
				{
					found = closed.find(cell.cellKey);
					if (found == closed.end())
						continue;
					closed.erase(found);
				}
				found = targets.find(cell.cellKey);
				if (found != targets.end())
				{
					targets.erase(found);
					cell.pieceId = tile->pieceId;
					cell.rotation = tile->rotation;
					tCellInfo *solvedInfo = GetCell(cell.cellKey);
					if (solvedInfo)
						solvedInfo->solvedIndex = solvedCells.size();
					solvedCells.push_back(cell);
				}
			}
			if (!coversSelf)
			{
				open.erase(key);
				closed.insert(key);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006340D0

// cSC4NetworkTool::BuildSetOfCellsToBeSolved (Mac name; member names inferred):
// collects the cells of every network segment that is not yet locked, and the
// in-bounds cells of the drag path, marks them, records them in the tool's cell
// set and a local list, then lets the tool grow and prune that set.
#include <string.h>
typedef unsigned int uint32_t;

void *RZSTLAlloc(uint32_t size);   // 0x0090CF54
void RZSTLFree(void *p);           // 0x0090CF63

// a vector<unsigned long> as the game's STLport lays it out; push_back is
// written out as the original inlines it (no exception frame in the original)
struct tCellList
{
	unsigned long *start;
	unsigned long *finish;
	unsigned long *endOfStorage;

	__forceinline void push_back(const unsigned long &value)
	{
		if (finish != endOfStorage)
		{
			if (finish)
				*finish = value;
			++finish;
		}
		else
		{
			uint32_t bytes = (char *)finish - (char *)start;
			uint32_t size = bytes >> 2;
			uint32_t one = 1;
			uint32_t length = size + (size < one ? one : size);
			unsigned long *newStart = length ? (unsigned long *)RZSTLAlloc(length * 4) : 0;
			unsigned long *newFinish;
			if (finish == start)
				newFinish = newStart;
			else
				newFinish = (unsigned long *)((char *)memmove(newStart, start, bytes) + bytes);
			*newFinish = value;
			finish = newFinish + 1;
			if (start)
				RZSTLFree(start);
			start = newStart;
			endOfStorage = newStart + length;
		}
	}
};

// hash_set<unsigned long> (STLport hashtable layout)
struct tCellSetInsertResult { void *node; void *table; bool inserted; };
struct tCellSet
{
	char functors[4];
	unsigned long **buckets[3];
	uint32_t numElements;   // +0x10

	void resize(uint32_t hint);   // 0x004F0940
	tCellSetInsertResult insert_unique_noresize(const unsigned long &value);   // 0x00624DD0
	__forceinline void insert(const unsigned long &value)
	{
		resize(numElements + 1);
		insert_unique_noresize(value);
	}
};

struct cSC4NetworkCell
{
	char pad_0x0[0x53];
	bool locked;           // +0x53
	char pad_0x54[3];
	bool toBeSolved;       // +0x57
};

struct sSegment { uint32_t firstCell; uint32_t lastCell; int pad_0x8; };   // 0xc bytes
struct sCellPos { uint32_t x; uint32_t z; };
struct sPathTile { uint32_t x; uint32_t z; char pad_0x8[0x14 - 8]; };   // 0x14 bytes

class cSC4NetworkTool
{
public:
	void BuildSetOfCellsToBeSolved();
	cSC4NetworkCell *GetCell(uint32_t key);                 // 0x00633220
	void GrowCellList(tCellList *cells, int amount);        // 0x006345B0
	void RemoveCells(tCellSet &set);                        // 0x0063B1A0
	void FilterCells(tCellSet &set);                        // 0x00638BB0
	void MarkCells(tCellSet &set);                          // 0x00638B40

	char pad_0x0[0x54];
	sSegment *segments;        // +0x54
	char pad_0x58[0x60 - 0x58];
	sCellPos *segmentCells;    // +0x60
	char pad_0x64[0x78 - 0x64];
	int segmentCount;          // +0x78
	char pad_0x7c[0x84 - 0x7c];
	tCellSet cellsToSolve;     // +0x84
	char pad_0x98[0xf0 - 0x98];
	sPathTile *pathBegin;      // +0xf0
	sPathTile *pathEnd;        // +0xf4
	char pad_0xf8[0x240 - 0xf8];
	uint32_t width;            // +0x240
	uint32_t height;           // +0x244
};

#pragma code_seg(".text$006355C0")
void cSC4NetworkTool::BuildSetOfCellsToBeSolved()
{
	tCellList cells;
	cells.start = 0;
	cells.finish = 0;
	cells.endOfStorage = 0;
	for (int i = 0; i < segmentCount; i++)
	{
		for (uint32_t j = segments[i].firstCell; j <= segments[i].lastCell; j++)
		{
			unsigned long key = (segmentCells[j].z << 16) + segmentCells[j].x;
			cSC4NetworkCell *cell = GetCell(key);
			if (!cell->locked)
			{
				cellsToSolve.insert(key);
				cell->toBeSolved = true;
				cells.push_back(key);
			}
		}
	}
	sPathTile *end = pathEnd;
	for (sPathTile *tile = pathBegin; tile != end; tile++)
	{
		if (tile->x < width && tile->z < height)
		{
			unsigned long key = (tile->z << 16) + tile->x;
			GetCell(key)->toBeSolved = true;
			cells.push_back(key);
			cellsToSolve.insert(key);
		}
	}
	GrowCellList(&cells, 4);
	RemoveCells(cellsToSolve);
	FilterCells(cellsToSolve);
	MarkCells(cellsToSolve);
	if (cells.start)
		RZSTLFree(cells.start);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft is wrong code and uses volatile: loop 1 bumps the list finish pointer before the push_back capacity test, loop 2 sets flag +0x57 on the previous iteration's cell before GetCell(key), and GetCell (0x633220) is called with the key as this
// improves: 006355C0

// 0x0063B340: goes over the cells of every run and records the intersections of gIntersections that can be placed there, each with its first and
// last run, plus the changed cell. The last record passes the constant 4 (0x0063B78B), not the network argument as the one in the loop does.
#include <vector>
#include <hash_map>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cISC4NetworkOccupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(int network);                               // +0x98
};

struct tCellInfo
{
	int x, z;
	uint32_t networkFlags;            // +0x08
	cISC4NetworkOccupant *occupant;   // +0x0c
	char pad_0x10[0x42];
	char intersectionFlag;            // +0x52
};

struct tCellPoint { int x, z; };
struct tCellRun { uint32_t first, last; int i0x8; };

class cSC4NetworkTool;

struct tIntersectionInfo              // value of the map at 0xB452B0
{
	char pad_0x00[0x10];
	int firstOffset, lastOffset;      // +0x10, added to the run index
	int originX, originZ;             // +0x18
	char pad_0x20[0x4c - 0x20];
	std::vector<tCellPoint> cells;    // +0x4c
	char pad_0x58[0xe4 - 0x58];
	uint32_t networkFlags;            // +0xe4
	char b0xe8;
	bool enabled;                     // +0xe9
	char pad_0xea[0xfc - 0xea];

	bool IsWithinBounds(int dx, int dz, uint32_t width, uint32_t height);      // 0x00608CD0
	int CheckPlacement(int x, int z, cSC4NetworkTool *tool);                   // 0x00609A00
	tIntersectionInfo();
	tIntersectionInfo(const tIntersectionInfo &);
	~tIntersectionInfo();
};

class IntersectionMap : public std::hash_map<unsigned long, tIntersectionInfo>
{
public:
	tIntersectionInfo &operator[](const unsigned long &key);                   // 0x0062C2F0
};
extern IntersectionMap gIntersections;                                         // 0x00B452B0

void *__cdecl RZSTLAlloc(unsigned int size);   // 0x0090CF54

// codegen-only: std::vector<unsigned long> with a visible noinline copy constructor (the integrated 0x006251F0),
// so cl knows that a copied record does not escape and drops the destructor of the never-filled local
struct tCellKeys : public std::vector<unsigned long>
{
	tCellKeys() {}
	__declspec(noinline) tCellKeys(const tCellKeys &other) : std::vector<unsigned long>()
	{
		int count = other._M_finish - other._M_start;
		unsigned long *cells = count != 0 ? (unsigned long *)RZSTLAlloc(count * 4) : 0;
		_M_start = cells;
		_M_finish = cells;
		_M_end_of_storage._M_data = cells + count;
		const unsigned long *source = other._M_start;
		unsigned long *dest = cells;
		for (int left = other._M_finish - other._M_start; left > 0; --left)
		{
			*dest = *source;
			++source;
			++dest;
		}
		_M_finish = dest;
	}
};

struct tPlacedIntersection
{
	uint32_t key;
	int x, z;
	int run;
	int firstRun, lastRun;
	// No known function reads or sets this field; 0x0062C0F0 copies it as one dword. The type is deduced from the bytes of 0x0063B340:
	// with float they are exact, with int, unsigned, long, pointer or enum the first record push swaps esi and edi (18 rows),
	// with bools or shorts more than 300 rows differ. The matched 0x0062CD50 is exact with any of them.
	float field_0x18;
	tCellKeys cellKeys;   // +0x1c
};

struct tChangedCell
{
	int x, z;
	int network;
	tChangedCell(int x_, int z_, int network_) : x(x_), z(z_), network(network_) {}
};

class cSC4NetworkTool
{
public:
	tCellInfo *GetCell(uint32_t cellKey);                                      // 0x00633220
	// codegen-only: body visible (the integrated 0x0063B130) so cl knows the placed record does not escape
	__declspec(noinline) void MarkIntersection(const tPlacedIntersection &placed, char flag)
	{
		tIntersectionInfo &info = gIntersections[placed.key];
		std::vector<tCellPoint>::iterator cell = info.cells.begin();
		std::vector<tCellPoint>::iterator last = info.cells.end();
		while (cell != last)
		{
			tCellInfo *cellInfo = GetCell((cell->z + placed.z << 16) + cell->x + placed.x);
			if (cellInfo)
				cellInfo->intersectionFlag = flag;
			++cell;
		}
	}
	int FindIntersections(int runCount, int network);                          // 0x0063B340

	char pad_0x00[8];
	std::vector<tChangedCell> changedCells;            // +0x08
	char pad_0x14[0x54 - 0x14];
	std::vector<tCellRun> runs;                        // +0x54
	std::vector<tCellPoint> runCells;                  // +0x60
	char pad_0x6c[0xcc - 0x6c];
	std::vector<tPlacedIntersection> intersections;    // +0xcc
	char pad_0xd8[0x240 - 0xd8];
	int cityWidth, cityHeight;                         // +0x240
};

#pragma code_seg(".text$0063B340")
int cSC4NetworkTool::FindIntersections(int runCount, int network)
{
	int run = 0;
	bool pending = false;
	tPlacedIntersection placed;
	intersections.clear();
	for (; run < runCount; ++run)
	{
		bool found = false;
		for (uint32_t i = runs[run].first; i <= runs[run].last; ++i)
		{
			const tCellPoint &source = runCells[i];
			int cellX = source.x, cellZ = source.z;
			tCellInfo *info = GetCell((cellZ << 16) + cellX);
			if (info && info->occupant)
			{
				info->occupant->vfn_0x98(network);
				IntersectionMap::iterator it, end;
				it = gIntersections.begin();
				end = gIntersections.end();
				for (; it != end; ++it)
				{
					tIntersectionInfo &intersection = it->second;
					if (intersection.enabled && (info->networkFlags & intersection.networkFlags)
						&& intersection.IsWithinBounds(cellX, cellZ, cityWidth, cityHeight)
						&& intersection.CheckPlacement(cellX, cellZ, this) == 0)
					{
						found = true;
						if (!pending)
						{
							pending = true;
							placed.key = it->first;
							placed.x = cellX;
							placed.z = cellZ;
							placed.run = run;
							MarkIntersection(placed, 1);
						}
					}
				}
			}
		}
		if (!found && pending)
		{
			placed.firstRun = gIntersections[placed.key].firstOffset + placed.run;
			placed.lastRun = gIntersections[placed.key].lastOffset + placed.run;
			intersections.push_back(placed);
			changedCells.push_back(tChangedCell(placed.x, placed.z, network));
			pending = false;
		}
	}
	if (!pending)
		return runCount;
	placed.firstRun = gIntersections[placed.key].firstOffset + placed.run;
	placed.lastRun = gIntersections[placed.key].lastOffset + placed.run;
	intersections.push_back(placed);
	changedCells.push_back(tChangedCell(placed.x, placed.z, 4));
	return runCount;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

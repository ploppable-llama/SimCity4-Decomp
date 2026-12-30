//@@block 0052B450
// Chooses the cells a disaster starts on: walks outwards from its position over a ring of cells and takes the
// first group of matching cells with an acceptable size.
#include <hash_set>

extern float gUnsetComponent_00B227E0;      // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B227E0), y(gUnsetComponent_00B227E0), z(gUnsetComponent_00B227E0) {}
};

struct cCell
{
	unsigned short x, z;
	cCell(int cellX, int cellZ) : x((unsigned short)cellX), z((unsigned short)cellZ) {}
	cCell(const cCell &other) : x(other.x), z(other.z) {}
};
inline bool operator==(const cCell &a, const cCell &b) { return a.x == b.x && a.z == b.z; }
struct cCellHash { size_t operator()(const cCell &cell) const { return ((unsigned)cell.z << 16) | cell.x; } };
typedef std::hash_set<cCell, cCellHash> tCellSet;

struct cCellRect
{
	cCellRect(int newLeft, int newTop, int newRight, int newBottom) : left(newLeft), top(newTop), right(newRight), bottom(newBottom) {}
	bool ContainsInclusive(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
	int left, top, right, bottom;
};

// Walks over the cells around a start cell in growing rings.
class cCellSpiralIterator
{
public:
	cCellSpiralIterator(int startX = 0, int startZ = 0)
		: range((int)0x80000000, (int)0x80000000, 0x7fffffff, 0x7fffffff), clockwise(1), field_0x2c(0)
	{
		Reset(startX, startZ);
	}
	void SetBounds(cCellRect bounds)
	{
		range = bounds;
		if (range.right < range.left)
			range.right = range.left;
		if (range.bottom < range.top)
			range.bottom = range.top;
	}
	void Reset(int startX, int startZ);         // 0x0043FE10
	bool GetNext(int *cellX, int *cellZ);       // 0x00440850
	void Turn();                                // 0x00440420

private:
	int x, z;                                   // +0x00
	int endX, endZ;                             // +0x08, last cell of the current side
	cCellRect range;                 // +0x10
	unsigned char clockwise;                    // +0x20
	int step;                                   // +0x24
	unsigned char state;                        // +0x28, 2: finished
	unsigned char alongX;                       // +0x29
	unsigned char sidesOutside;                 // +0x2a, one bit per side
	int field_0x2c;
};

// Visible callees (integrated 0x0043FE10 and 0x00440850): the original expands the first in one of the three places
// and keeps cells in registers although their addresses went to the second.
#pragma code_seg(".text$0043FE10")
void cCellSpiralIterator::Reset(int startX, int startZ)
{
	x = startX;
	z = startZ;
	field_0x2c = 0;
	if (clockwise == 1)
	{
		endX = startX + 1;
		endZ = startZ;
		alongX = 1;
		step = 1;
	}
	else
	{
		endX = startX - 1;
		endZ = startZ;
		alongX = 1;
		step = -1;
	}
	sidesOutside = 0;
	state = 0;
	if (!range.ContainsInclusive(startX, startZ))
	{
		state = 2;
		sidesOutside = 0xf;
	}
}
#pragma code_seg()

#pragma code_seg(".text$00440850")
bool cCellSpiralIterator::GetNext(int *cellX, int *cellZ)
{
	if (state == 2)
		return false;
	if (state == 0)
		state = 1;
	else
	{
		if (alongX != 0)
		{
			if (step > 0)
			{
				if (++x > range.right)
					x = endX;
				if (x != endX)
					goto done;
			}
			else
			{
				if (--x < range.left)
					x = endX;
				if (x != endX)
					goto done;
			}
		}
		else if (step > 0)
		{
			if (++z > range.bottom)
				z = endZ;
			if (z != endZ)
				goto done;
		}
		else
		{
			if (--z < range.top)
				z = endZ;
			if (z != endZ)
				goto done;
		}
		Turn();
	}
done:
	if (sidesOutside == 0xf)
	{
		state = 2;
		return false;
	}
	*cellX = x;
	*cellZ = z;
	return true;
}
#pragma code_seg()

class cISC4CellGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual char GetValue(int cellX, int cellZ);   // +0x1C
};
class cISC4ZoneManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cISC4CellGrid *GetZoneGrid();   // +0x14
};
extern cISC4ZoneManager *gZoneManager;         // 00B43D14

class cISC4NetworkManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual int GetNetworkInfo(int cellX, int cellZ);   // +0x38
};
extern cISC4NetworkManager *gNetworkManager;   // 00B43D54

class cISC4CellQuery_00B43CF4
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool IsCellExcluded(int cellX, int cellZ);   // +0x88
};
extern cISC4CellQuery_00B43CF4 *gCellQuery;    // 00B43CF4

class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual float GetCellSize();   // +0x16C
	virtual void vfn_0x170();
	virtual int GetCellCountX();   // +0x174
	virtual int GetCellCountZ();   // +0x178
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17C
};
extern cISC4City *gCity;                       // 00B43CEC

class cISC4DisasterProperties
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual float GetInnerRadius();   // +0x20
	virtual float GetOuterRadius();   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual int GetTargetKind();   // +0x90
	virtual int GetTargetZone();   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual unsigned int GetMinCellCount();   // +0xA8
	virtual unsigned int GetMaxCellCount();   // +0xAC
};

class cISC4DisasterSource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetPosition(cS3DVector3 &position);   // +0x1C
};

class cSC4DisasterTarget_0052B450   // TODO(layout): only the members used here
{
public:
	void ChooseCells();
	void CollectConnectedCells(int cellX, int cellZ, int zone, tCellSet *cells, unsigned int *count, unsigned int maxCount,
		int cellCountX, int cellCountZ, cISC4CellGrid *grid);   // 0x00527EA0

	char pad_0x000[0x9f4];
	cISC4DisasterProperties *properties;       // +0x9f4
	char pad_0x9f8[0xa4c - 0x9f8];
	cISC4DisasterSource *source;               // +0xa4c
	char pad_0xa50[0xaa8 - 0xa50];
	tCellSet cells;                            // +0xaa8
};

inline void Clamp(int &value, int minimum, int maximum)
{
	if (value < minimum)
		value = minimum;
	else if (value > maximum)
		value = maximum;
}

#pragma code_seg(".text$0052B450")
void cSC4DisasterTarget_0052B450::ChooseCells()
{
	cISC4CellGrid *grid = gZoneManager->GetZoneGrid();
	cISC4NetworkManager *networkManager = gNetworkManager;
	cISC4City *city = gCity;
	int cellCountX = city->GetCellCountX();
	int cellCountZ = city->GetCellCountZ();
	float innerRadius = properties->GetInnerRadius();
	float outerRadius = properties->GetOuterRadius();
	if (outerRadius < 1.0f)
		outerRadius = city->GetCellSize() * cellCountX;

	int kind = properties->GetTargetKind();
	int zone;
	if (kind == 1)
		zone = properties->GetTargetZone();
	else
		zone = 0;
	bool connectedOnly = kind == 6;
	bool withoutNetwork = kind == 5;

	unsigned int minCount = properties->GetMinCellCount();
	unsigned int maxCount = properties->GetMaxCellCount();
	unsigned int cityCells = cellCountZ * cellCountX;
	if (maxCount == 0 || maxCount > cityCells)
		maxCount = cityCells;
	if (minCount > maxCount)
		minCount = maxCount;

	cS3DVector3 position;
	source->GetPosition(position);
	int startX, startZ;
	city->PositionToCell(position.x, position.z, startX, startZ);
	int outerLeft, outerTop, outerRight, outerBottom;
	city->PositionToCell(position.x - outerRadius, position.z - outerRadius, outerLeft, outerTop);
	city->PositionToCell(position.x + outerRadius, position.z + outerRadius, outerRight, outerBottom);
	int innerLeft, innerTop, innerRight, innerBottom;
	city->PositionToCell(position.x - innerRadius, position.z - innerRadius, innerLeft, innerTop);
	city->PositionToCell(position.x + innerRadius, position.z + innerRadius, innerRight, innerBottom);
	Clamp(outerLeft, 0, cellCountX - 1);
	Clamp(outerTop, 0, cellCountZ - 1);
	Clamp(outerRight, 0, cellCountX - 1);
	Clamp(outerBottom, 0, cellCountZ - 1);
	Clamp(innerLeft, 0, cellCountX - 1);
	Clamp(innerTop, 0, cellCountZ - 1);
	Clamp(innerRight, 0, cellCountX - 1);
	Clamp(innerBottom, 0, cellCountZ - 1);

	cCellSpiralIterator starts;
	starts.SetBounds(cCellRect(outerLeft, outerTop, outerRight, outerBottom));
	starts.Reset(startX, startZ);
	int startCellX, startCellZ;
	unsigned int count;
	while (starts.GetNext(&startCellX, &startCellZ))
	{
		if (startCellX >= innerLeft && startCellX <= innerRight && startCellZ >= innerTop && startCellZ <= innerBottom)
			continue;
		if (grid->GetValue(startCellX, startCellZ) != zone)
			continue;

		tCellSet found;
		count = 0;
		if (connectedOnly)
			CollectConnectedCells(startCellX, startCellZ, zone, &found, &count, maxCount, cellCountX, cellCountZ, grid);
		else
		{
			cCellSpiralIterator around(startCellX, startCellZ);
			cCellRect bounds(0, 0, cellCountX - 1, cellCountZ - 1);
			around.SetBounds(bounds);
			int cellX, cellZ;
			while (around.GetNext(&cellX, &cellZ))
			{
				if (count >= maxCount)
					break;
				if (grid->GetValue(cellX, cellZ) == zone && !gCellQuery->IsCellExcluded(cellX, cellZ)
					&& (!withoutNetwork || !networkManager->GetNetworkInfo(cellX, cellZ)))
				{
					found.insert(cCell(cellX, cellZ));
					count++;
				}
				else
				{
					// the group ends here in this direction
					if (cellX > startCellX)
						bounds.right = cellX;
					else if (cellX < startCellX)
						bounds.left = cellX;
					if (cellZ > startCellZ)
						bounds.bottom = cellZ;
					else if (cellZ < startCellZ)
						bounds.top = cellZ;
					around.SetBounds(bounds);
				}
			}
		}
		if (count >= minCount && count <= maxCount)
		{
			cells = found;
			return;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft's bucket-count search halves the remaining length before using it to advance the pointer, so it can pick a wrong prime; the original advances by the old half + 1
// improves: 0052B450
// needs-merge-with: src/game/SpiralIterator/GM230_00440850_M.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0052B450
// needs-merge-with: src/game/SpiralIterator/GM230_00440850_M.cpp src/game/SpiralIterator/SUB12270351_0043FE10_MU.cpp

#include <vector>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct cPathNode_006D7070
{
	char pad_0x00[4];
	cPathNode_006D7070 *previous;
	char pad_0x08[0xb];
	uint8_t type;	// +0x13
	short x;
	short z;
};

struct cTrafficCell_006D7070
{
	char pad_0x00[0x2c];
	uint8_t flags;
	char pad_0x2d;
};
class cTrafficMap_006D7070
{
public:
	// gives the cell of a position outside the city that is written instead of it (0x70DDD0)
	bool GetConnectionCell(int x, int z, int *cellX, int *cellZ);
	const cTrafficCell_006D7070 &Cell(int x, int z) const { return cells[(x << 8) | z]; }
	char pad_0x00[0x58];
	cTrafficCell_006D7070 *cells;
};

typedef std::vector<uint8_t> cPathData_006D7070;

class cPathFinder_006D7070
{
public:
	void GetCompressedRoute(cPathData_006D7070 &data, uint32_t &typeMask);
private:
	bool IsInCity_006D7070(int x, int z) const { return (uint32_t)x < mCellCountX && (uint32_t)z < mCellCountZ; }
	void AppendCell(cPathData_006D7070 &data, const cPathNode_006D7070 *node);

	char pad_0x00[0xc];
	cTrafficMap_006D7070 *mMap;
	cPathNode_006D7070 *mLastNode;
	char pad_0x14[0xa4];
	uint32_t mCellCountX;	// +0xb8
	uint32_t mCellCountZ;
};

// codegen-only: __forceinline on two of the helpers (GetDirection_006D7070 does not need it); the binary has them expanded at every use, plain inline left calls (AppendCell for certain)
__forceinline void cPathFinder_006D7070::AppendCell(cPathData_006D7070 &data, const cPathNode_006D7070 *node)
{
	if (IsInCity_006D7070(node->x, node->z))
	{
		data.push_back((uint8_t)node->x);
		data.push_back((uint8_t)node->z);
	}
	else
	{
		int cellX, cellZ;
		mMap->GetConnectionCell(node->x, node->z, &cellX, &cellZ);
		data.push_back((uint8_t)cellX);
		data.push_back((uint8_t)cellZ);
	}
}

// a run of steps of one type: marker, step count, four directions per byte
__forceinline void AppendSteps_006D7070(cPathData_006D7070 &data, uint8_t type, const uint8_t &stepCount, const uint8_t *steps)
{
	data.push_back(type | 0x40);
	data.push_back(stepCount);
	data.insert(data.end(), steps, steps + (stepCount >> 2) + ((stepCount & 3) != 0));
}

inline bool GetDirection_006D7070(short stepX, short stepZ, int &direction)
{
	if (stepX == 0)
	{
		if (stepZ == -1)
			direction = 1;
		else if (stepZ == 1)
			direction = 3;
		else
			return false;
	}
	else if (stepZ == 0)
	{
		if (stepX == -1)
			direction = 0;
		else if (stepX == 1)
			direction = 2;
		else
			return false;
	}
	else
		return false;
	return true;
}

#pragma code_seg(".text$006D7070")
void cPathFinder_006D7070::GetCompressedRoute(cPathData_006D7070 &data, uint32_t &typeMask)
{
	data.clear();
	typeMask = 0;
	const cPathNode_006D7070 *node = mLastNode;
	if (!node)
		return;
	int nodeCount = 0;
	do
	{
		node = node->previous;
		++nodeCount;
	}
	while (node);

	std::vector<const cPathNode_006D7070 *> nodes(nodeCount, static_cast<const cPathNode_006D7070 *>(0));
	for (node = mLastNode; node; node = node->previous)
		nodes[--nodeCount] = node;

	std::vector<const cPathNode_006D7070 *>::iterator next = nodes.begin();
	node = *next++;
	data.push_back(node->type);
	typeMask |= 1 << node->type;
	AppendCell(data, node);

	uint8_t type = node->type;
	uint8_t stepCount = 0;
	uint8_t steps[256];
	for (; next != nodes.end(); ++next)
	{
		short previousX = node->x;
		short previousZ = node->z;
		node = *next;
		short stepX = node->x - previousX;
		short stepZ = node->z - previousZ;
		int direction;
		if (GetDirection_006D7070(stepX, stepZ, direction))
		{
			if (stepCount == 255 || node->type != type)
			{
				if (stepCount)
				{
					AppendSteps_006D7070(data, type, stepCount, steps);
					stepCount = 0;
				}
				type = node->type;
				typeMask |= 1 << type;
			}
			int shift = (stepCount & 3) * 2;
			if (shift == 0)
				steps[stepCount >> 2] = direction;
			else
				steps[stepCount >> 2] |= direction << shift;
			++stepCount;
		}
		else
		{
			if (stepCount)
			{
				AppendSteps_006D7070(data, type, stepCount, steps);
				stepCount = 0;
			}
			uint8_t jumpFlag = 0x80;
			if (IsInCity_006D7070(previousX, previousZ) && !(mMap->Cell(previousX, previousZ).flags & 4))
				jumpFlag = 0;
			data.push_back(node->type | jumpFlag);
			AppendCell(data, node);
			type = node->type;
			typeMask |= 1 << type;
		}
	}
	if (stepCount)
		AppendSteps_006D7070(data, type, stepCount, steps);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

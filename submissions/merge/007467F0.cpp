#include <vector>

struct tTerrainVertex { float height; char pad_0x04[0x20]; };
struct cSTESurfaceWater
{
	char pad_0x00[0x18];
	std::vector<tTerrainVertex> vertices;   // +0x18, `height` is the depth of the water above the land
};
struct tCellRegion { int left, top, right, bottom; };

// the game's fast rounding; expanded in the original
inline int RoundDown_007467F0(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;
	int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	if (value == (float)(result + 1))
		result = result + 1;
	return result;
}

void __cdecl PostMessage_007467F0(unsigned int type, int data1, int data2, int data3, int data4);   // 0x743380

class cSTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void RedisplayTerrain(int first, int count, tCellRegion *region, int flags);   // +0x110

	void DoFloodFlowStep();
	void RestoreWaterLevelsFromTempArray(tCellRegion *region);                         // 0x744d60
	int GetNeighborWithLowestWaterLevel(unsigned int vertex);      // 0x744760
	unsigned char GetNeighbors(int x, int z);
	bool IsBorderVertex(unsigned int vertex) const
	{
		unsigned int z = vertex / vertexCountX;
		unsigned int x = vertex - vertexCountX * z;
		return x == 0 || x == cellCountX || z == 0 || z == cellCountZ;
	}

	char pad_0x04[0x20];
	cSTESurfaceWater *surfaceWater;      // +0x24
	unsigned int cellCountX, cellCountZ; // +0x28
	char pad_0x30[8];
	unsigned int vertexCountX;           // +0x38
	unsigned int vertexCountZ;
	tCellRegion bounds;                  // +0x40
	char pad_0x50[0x1c];
	tTerrainVertex *vertices;            // +0x6c
	char pad_0x70[0xc];
	float seaLevel;                      // +0x7c
	int field_0x80;
	int neighborOffsets[8];              // +0x84
	char pad_0xa4[0x30];
	bool isFlooding;                     // +0xd4
	char pad_0xd5[0xb];
	float *normalWater;                  // +0xe0
	char pad_0xe4[0xb8];
	tCellRegion floodRegion;             // +0x19c
	int floodIteration;                  // +0x1ac
};

#include <math.h>
// 0x741710 as in the integrated source, expanded here: bit i is set when neighbour i lies inside the terrain
inline unsigned char cSTETerrain::GetNeighbors(int x, int z)
{
	unsigned char neighbors = 0xff;
	if (x < 1)
		neighbors = 0x7c;
	if ((unsigned int)x >= cellCountX)
		neighbors &= 0xc7;
	if (z < 1)
		neighbors &= 0xf1;
	if ((unsigned int)z >= cellCountZ)
		neighbors &= 0x1f;
	return neighbors;
}

// codegen-only: the body of 0x744760 as in the integrated source; with it in view cl compares floodIteration as the original does
#pragma code_seg(".text$00744760")
int cSTETerrain::GetNeighborWithLowestWaterLevel(unsigned int vertex)
{
	int x = vertex % vertexCountX;
	int z = vertex / vertexCountX;
	unsigned char neighbors = GetNeighbors(x, z);
	float largestDrop = 0.0f;
	int lowest = -1;
	float level = vertices[vertex].height + surfaceWater->vertices[vertex].height;
	static float diagonal = (float)sqrt(2.0);
	int i;
	for (i = 0; i < 8; i += 2)
	{
		if (neighbors & (1 << i))
		{
			int neighbor = vertex + neighborOffsets[i];
			float drop = level - (vertices[neighbor].height + surfaceWater->vertices[neighbor].height);
			if (drop > largestDrop)
			{
				largestDrop = drop;
				lowest = i;
			}
		}
	}
	float largestDiagonalDrop = diagonal * largestDrop;
	for (i = 1; i < 8; i += 2)
	{
		if (neighbors & (1 << i))
		{
			int neighbor = vertex + neighborOffsets[i];
			float drop = level - (vertices[neighbor].height + surfaceWater->vertices[neighbor].height);
			if (drop > largestDiagonalDrop)
			{
				largestDiagonalDrop = drop;
				lowest = i;
			}
		}
	}
	return lowest;
}
#pragma code_seg(".text$007467F0")
// one step of the flood: every vertex of the region gives half of the difference to its lowest neighbour, then the region grows by one
void cSTETerrain::DoFloodFlowStep()
{
	static int dryStartIteration = RoundDown_007467F0(350.0f);
	if (floodIteration > 500)
	{
		isFlooding = false;
		RestoreWaterLevelsFromTempArray(&bounds);
		tCellRegion &region = floodRegion;
		PostMessage_007467F0(0x678e6e3a, (region.left << 16) + region.right, (region.top << 16) + region.bottom, 0, 0);
		RedisplayTerrain(0, 1, &region, 0);
		return;
	}
	for (int z = floodRegion.top; z < floodRegion.bottom; z++)
	{
		unsigned int vertex = vertexCountX * z + floodRegion.left;
		for (int x = floodRegion.left; x < floodRegion.right; x++, vertex++)
		{
			if (floodIteration > dryStartIteration)
				surfaceWater->vertices[vertex].height -= (surfaceWater->vertices[vertex].height - normalWater[vertex]) * 0.01f;
			int neighbor;            // the direction first, then the vertex; -1 at the border, where the water runs off the map
			float amount;
			const std::vector<tTerrainVertex> *borderWater;   // set and read only at the border
			if (IsBorderVertex(vertex))
			{
				borderWater = &surfaceWater->vertices;
				neighbor = -1;
			}
			else
			{
				neighbor = GetNeighborWithLowestWaterLevel(vertex);
				if (neighbor < 0)
					continue;
			}
			if (neighbor < 0)
				amount = (*borderWater)[vertex].height;
			else
			{
				neighbor = neighborOffsets[neighbor] + vertex;
				amount = ((vertices[vertex].height + surfaceWater->vertices[vertex].height) - (vertices[neighbor].height + surfaceWater->vertices[neighbor].height)) * 0.5f;
				if (amount > surfaceWater->vertices[vertex].height)
					amount = surfaceWater->vertices[vertex].height;
			}
			if (amount > 0.0f)
			{
				if (neighbor >= 0 && vertices[neighbor].height > seaLevel)
					surfaceWater->vertices[neighbor].height += amount;
				surfaceWater->vertices[vertex].height -= amount;
			}
		}
	}

	tCellRegion &region = floodRegion;
	region.top--;
	region.left--;
	region.right++;
	region.bottom++;
	if (region.top < 0)
		region.top = 0;
	if (region.left < 0)
		region.left = 0;
	if (region.right > (int)cellCountX)
		region.right = cellCountX;
	if (region.bottom > (int)cellCountZ)
		region.bottom = cellCountZ;
	floodIteration++;
	PostMessage_007467F0(0x678e6e3a, (region.left << 16) + region.right, (region.top << 16) + region.bottom, 0, 0);
	RedisplayTerrain(0, 1, &region, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSTETerrain/SUB12270351_00744760_MU.cpp
// merge-vas: 007467F0

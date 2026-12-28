// Terrain: collects the cells and the vertices around each vertex that a reconciliation has moved.
#include <math.h>
#include <map>
#include <hash_set>
#include "sc4_asm.h"

typedef unsigned int uint32_t;

class cResponseCurve_0074B0D0
{
public:
	float GetOutputValue(float input);   // 0x005F4250
};
extern cResponseCurve_0074B0D0 gReconcileCurve_0074B0D0;   // 0x00B4BD64

struct tVertex_0074B0D0
{
	float height;
	char pad_0x04[0x24 - 4];
};

struct tCellRect_0074B0D0
{
	int left, top, right, bottom;
};

typedef std::map<uint32_t, float> tHeightMap_0074B0D0;
typedef std::hash_set<int> tIndexSet_0074B0D0;

class cSTETerrain_0074B0D0
{
public:
	void ComputeCellsAndVertsAffectedByReconcilliation(const tHeightMap_0074B0D0 &heights, tIndexSet_0074B0D0 &cells, tIndexSet_0074B0D0 &vertices);

private:
	char pad_0x00[0x28];
	uint32_t mCellCountX;       // +0x28
	uint32_t mCellCountZ;       // +0x2c
	uint32_t mLastCellX;        // +0x30
	uint32_t mLastCellZ;        // +0x34
	uint32_t mVertexCountX;     // +0x38
	char pad_0x3c[0x6c - 0x3c];
	tVertex_0074B0D0 *mVertices;         // +0x6c
};

#pragma code_seg(".text$0074B0D0")
void cSTETerrain_0074B0D0::ComputeCellsAndVertsAffectedByReconcilliation(const tHeightMap_0074B0D0 &heights, tIndexSet_0074B0D0 &cells, tIndexSet_0074B0D0 &vertices)
{
	tHeightMap_0074B0D0::const_iterator end = heights.end();
	for (tHeightMap_0074B0D0::const_iterator it = heights.begin(); it != end; ++it)
	{
		uint32_t index = it->first;
		uint32_t x = index % mVertexCountX;
		uint32_t z = index / mVertexCountX;
		int radius = RoundToInt(gReconcileCurve_0074B0D0.GetOutputValue(fabsf(it->second - mVertices[index].height)));

		tCellRect_0074B0D0 vertexRect;
		vertexRect.left = x - radius;
		if (vertexRect.left < 0)
			vertexRect.left = 0;
		vertexRect.right = x + radius;
		if (vertexRect.right > mCellCountX)
			vertexRect.right = mCellCountX;
		vertexRect.top = z - radius;
		if (vertexRect.top < 0)
			vertexRect.top = 0;
		vertexRect.bottom = z + radius;
		if (vertexRect.bottom > mCellCountZ)
			vertexRect.bottom = mCellCountZ;

		tCellRect_0074B0D0 cellRect = vertexRect;
		if (cellRect.left > 0)
			cellRect.left--;
		if (cellRect.right > mLastCellX)
			cellRect.right = mLastCellX;
		if (cellRect.top > 0)
			cellRect.top--;
		if (cellRect.bottom > mLastCellZ)
			cellRect.bottom = mLastCellZ;

		for (int row = vertexRect.top; row <= vertexRect.bottom; row++)
		{
			int first = mVertexCountX * row;
			for (int i = first + vertexRect.left; i <= first + vertexRect.right; i++)
				vertices.insert(i);
		}
		for (int row = cellRect.top; row <= cellRect.bottom; row++)
		{
			int first = mCellCountX * row;
			for (int i = first + cellRect.left; i <= first + cellRect.right; i++)
				cells.insert(i);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

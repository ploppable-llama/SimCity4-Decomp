#include <algorithm>
#include <list>
#include <set>

extern float kMaxWaterDepth_0073E350;                         // 0x00B0D5DC

struct cTerrainVertex_0073E350                                // 0x24 bytes
{
	float height;
	char pad_0x04[0x20];
};
struct cWaterVertex_0073E350                                  // 0x24 bytes
{
	float height;                                    // above the terrain
	char pad_0x04[0x20];

	void SetHeight(float value)
	{
		height = value;
		if (height > kMaxWaterDepth_0073E350)
			height = kMaxWaterDepth_0073E350;
	}
};
struct tBrushComponent_0073E350                               // TODO(layout): only the field used here
{
	char pad_0x00[0x28];
	unsigned char outsideSample;                     // +0x28, sample of the image where the brush has no effect
};
struct tBrushContext_0073E350                                 // TODO(layout): only the fields used here
{
	char pad_0x00[0x14];
	unsigned char sample;                            // +0x14, set by SampleBrushImage
	char pad_0x15[0xb];
	tBrushComponent_0073E350 *component;                      // +0x20
};
struct cVertexRect_0073E350
{
	int left, top, right, bottom;
};
class cSTETerrain_0073E350
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetVertex(long index, int *x, int *z);      // +0x28
	unsigned char GetNeighborFlags(int x, int z);            // 0x00741710
	// Takes the sample of the brush image at a vertex; false outside the image.
	bool SampleBrushImage(int x, int z, tBrushContext_0073E350 *context);   // 0x00743A10

	char pad_0x04[0x6c - 4];
	cTerrainVertex_0073E350 *vertices;                        // +0x6c
	char pad_0x70[0x84 - 0x70];
	int neighborOffsets[8];                          // +0x84
};
// The game has a second copy of the set<long> helpers (tree erase at 0065E740, besides 00418B10); a comparator of its
// own gives the set its own names, as in the integrated 0065FDB0. It compares exactly like std::less<long>.
struct cVertexIndexLess_0073E350
{
	bool operator()(long a, long b) const { return a < b; }
};

class cSTESurfaceWater_0073E350
{
public:
	long FindLowest(long index);                     // 0x0073D2B0
	void Flood(long start, float, float level, std::list<long> &open, std::list<long> &shore, std::list<long> &spill);
	void FillBasin(long start, tBrushContext_0073E350 *context, cVertexRect_0073E350 *changed, float depth);

	cSTETerrain_0073E350 *GetTerrain() const { return terrain; }
	float GetSurface(long index) const { return water[index].height + terrain->vertices[index].height; }

	char pad_0x00[0x14];
	cSTETerrain_0073E350 *terrain;                            // +0x14
	cWaterVertex_0073E350 *water;                             // +0x18
};

// 0x0073DFF0, integrated (SUB12270125_0073DFF0_MU.cpp). Visible here because the caller keeps the list nodes in
// registers across the call: cl only does that when it knows that the lists stay as they are.
#pragma code_seg(".text$0073DFF0")
void cSTESurfaceWater_0073E350::Flood(long start, float, float level, std::list<long> &open, std::list<long> &shore, std::list<long> &spill)
{
	open.clear();
	spill.clear();
	std::set<long, cVertexIndexLess_0073E350> visited;
	float lowest = level;
	if (GetTerrain()->vertices[start].height <= level)
		open.push_back(start);
	for (std::list<long>::iterator it = open.begin(); it != open.end(); ++it) {
		long current = *it;
		float height = GetTerrain()->vertices[current].height;
		if (height <= level) {
			int x, z;
			GetTerrain()->GetVertex(current, &x, &z);
			unsigned char neighbors = GetTerrain()->GetNeighborFlags(x, z);
			unsigned char mask = 1;
			for (int i = 0; i < 8; ++i, mask <<= 1) {
				if (neighbors & mask) {
					long next = GetTerrain()->neighborOffsets[i] + current;
					float nextHeight = GetTerrain()->vertices[next].height;
					if (height < nextHeight) {
						int nextX, nextZ;
						GetTerrain()->GetVertex(next, &nextX, &nextZ);
						unsigned char nextNeighbors = GetTerrain()->GetNeighborFlags(nextX, nextZ);
						if ((nextNeighbors & static_cast<unsigned char>(1 << i)) &&
							GetTerrain()->vertices[GetTerrain()->neighborOffsets[i] + next].height < nextHeight) {
							if (std::find(spill.begin(), spill.end(), next) == spill.end())
								spill.push_back(next);
							if (height < lowest)
								lowest = height;
							continue;
						}
					}
					if (visited.find(next) == visited.end()) {
						open.push_back(next);
						visited.insert(next);
					}
				}
			}
		} else {
			shore.push_back(current);
		}
	}
}
#pragma code_seg()

// Fills the basin below a vertex with water, "depth" above the present surface (only up to that surface when the water
// would spill into a vertex outside the brush), and returns the rectangle of the vertices it changed. A vertex is outside
// when it is not in the brush image or its sample is outsideSample. Called by the rain brush (0x0073EAB0).
#pragma code_seg(".text$0073E350")
void cSTESurfaceWater_0073E350::FillBasin(long start, tBrushContext_0073E350 *context, cVertexRect_0073E350 *changed, float depth)
{
	changed->right = changed->bottom = 0x80000000;
	changed->left = changed->top = 0x7fffffff;
	long index = FindLowest(start);
	int x, z;
	GetTerrain()->GetVertex(index, &x, &z);
	if (GetTerrain()->SampleBrushImage(x, z, context) && context->sample != context->component->outsideSample)
	{
		float current = water[index].height;
		float ground = GetTerrain()->vertices[index].height;
		float surface = ground + std::max(current, 0.0f);
		float level = surface + depth;
		std::list<long> open, shore, spill;
		Flood(index, surface, surface + depth, open, shore, spill);
		for (std::list<long>::iterator it = spill.begin(); it != spill.end(); ++it)
		{
			int spillX, spillZ;
			GetTerrain()->GetVertex(*it, &spillX, &spillZ);
			if (!(GetTerrain()->SampleBrushImage(spillX, spillZ, context) && context->sample != context->component->outsideSample))
			{
				Flood(index, surface, surface, open, shore, spill);
				level = surface;
				break;
			}
		}
		for (std::list<long>::iterator it = open.begin(); it != open.end(); ++it)
		{
			long vertex = *it;
			if (GetSurface(vertex) < level)
			{
				water[vertex].SetHeight(level - GetTerrain()->vertices[vertex].height);
				GetTerrain()->GetVertex(vertex, &x, &z);
				if (x < changed->left)
					changed->left = x;
				if (x > changed->right)
					changed->right = x;
				if (z < changed->top)
					changed->top = z;
				if (z > changed->bottom)
					changed->bottom = z;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: alfrothull; model claude-opus-5-6
// merge-into: src/game/std/SUB12270125_0073DFF0_MU.cpp
// merge-vas: 0073E350

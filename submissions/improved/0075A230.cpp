#include <math.h>
#include <vector>

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int axis) { return (&x)[axis]; }
};
struct cS3DVector2
{
	float x, z;
	void Set(float x_, float z_) { x = x_; z = z_; }
};
struct cCellPoint { int x, z; };
struct cTerrainVertex                                   // 0x24 bytes
{
	float altitude;
	char pad_0x04[0x1e];
	unsigned short flags;                               // +0x22, 0x3000: the cell is split along the other diagonal
};
struct cWaterVertex                                     // 0x24 bytes
{
	float depth;
	char pad_0x04[0x20];
};
struct cSTETerrain
{
	char pad_0x00[0x6c];
	cTerrainVertex *vertices;                           // +0x6c
};
struct cSTESurfaceWater
{
	char pad_0x00[0x18];
	cWaterVertex *vertices;                             // +0x18
};
class cSTESelectedTerrainArea
{
public:
	bool SetCells(const std::vector<cCellPoint> &cells, int a, unsigned int b);   // 0x7516D0
};
class cLineIterator
{
public:
	cLineIterator() : count(0), index(0), x(0.0f), z(0.0f), stepX(0.0f), stepZ(0.0f) {}
	void Init(float x, float z, float directionX, float directionZ, unsigned int count);   // 0x649820
	bool GetNext(int &cellX, int &cellZ)
	{
		if (index >= count)
			return false;
		cellX = static_cast<int>(x);
		cellZ = static_cast<int>(z);
		++index;
		x += stepX;
		z += stepZ;
		return true;
	}
private:
	unsigned int count, index;
	float x, z;
	float stepX, stepZ;
};
// SC4GeometryUtilities
bool RayIntersectsBox(const cS3DVector3 &origin, const cS3DVector3 &direction, const cS3DVector3 &low, const cS3DVector3 &high, cS3DVector3 &hit);   // 0x5D6580
bool RayIntersectsTriangle(const cS3DVector3 &origin, const cS3DVector3 &direction, const cS3DVector3 &a, const cS3DVector3 &b, const cS3DVector3 &c, float *distance);   // 0x5D6FF0

extern float gTerrainSizeX;                             // 0xB4C734
extern float gTerrainSizeZ;                             // 0xB4C730
extern float gCellsPerMeter;                            // 0xB0D72C
extern unsigned int gCellCountX, gCellCountZ;           // 0xB4C744
extern unsigned int gVertexCountX, gVertexCountZ;       // 0xB4C74C

class cISTETerrainView3D
{
public:
	virtual void vfn_0x00();
private:
	char pad_0x04[8];
};
class cIPickTarget
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool Pick(const cS3DVector3 &origin, const cS3DVector3 &direction, int unused, float *distance, bool includeWater);
};
class cSTETerrainView3D : public cISTETerrainView3D, public cIPickTarget
{
public:
	virtual bool Pick(const cS3DVector3 &origin, const cS3DVector3 &direction, int unused, float *distance, bool includeWater);
private:
	char pad_0x10[0x10];
	cSTETerrain *terrain;                               // +0x20
	cSTESurfaceWater *water;                            // +0x24
	char pad_0x28[8];
	bool selectPickedCell;                              // +0x30
	char pad_0x31[0x3b];
	cSTESelectedTerrainArea *selectedArea;              // +0x6c
};
// max(depth, 0) without a branch
inline float PositiveDepth(float depth) { return (static_cast<float>(fabs(depth)) + depth) * 0.5f; }

#pragma code_seg(".text$0075A230")
bool cSTETerrainView3D::Pick(const cS3DVector3 &origin, const cS3DVector3 &direction, int unused, float *distance, bool includeWater)
{
	cS3DVector3 low = { 0.0f, -32768.0f, 0.0f };
	cS3DVector3 high = { gTerrainSizeX, 32768.0f, gTerrainSizeZ };
	cS3DVector3 hit;
	hit.x = origin.x;
	hit.y = origin.y;
	hit.z = origin.z;
	if (RayIntersectsBox(origin, direction, low, high, hit))
	{
		float startX = (gTerrainSizeX * 0.5f > hit.x ? hit.x + 4.0f : hit.x - 4.0f) * gCellsPerMeter;
		float startZ = (gTerrainSizeZ * 0.5f > hit.z ? hit.z + 4.0f : hit.z - 4.0f) * gCellsPerMeter;
		bool isMostlyAlongZ = fabs(direction.z) > fabs(direction.x);
		const cTerrainVertex *vertices = terrain->vertices;
		cLineIterator line;
		cWaterVertex *&waterVertices = water->vertices;    // the binary keeps the address of the member and reads it for each corner
		line.Init(startX, startZ, direction.x, direction.z, 0x300);
		cS3DVector3 corners[4];
		int x, z;
		while (line.GetNext(x, z))
		{
			if (x < 0 || x >= gCellCountX || z < 0 || z >= gCellCountZ)
				return false;
			cS3DVector2 cells[3];
			if (isMostlyAlongZ)
			{
				cells[0].Set(x - 1, z);
				cells[1].Set(x, z);
				cells[2].Set(x + 1, z);
			}
			else
			{
				cells[0].Set(x, z - 1);
				cells[1].Set(x, z);
				cells[2].Set(x, z + 1);
			}
			for (int i = 0; i < 3; ++i)
			{
				x = static_cast<int>(cells[i].x);
				z = static_cast<int>(cells[i].z);
				if (x < 0 || z < 0)
					continue;
				int nextX = x + 1;
				int nextZ = z + 1;
				if (nextX < gVertexCountX && nextZ < gVertexCountZ)
				{
					int index = z * gVertexCountX + x;
					int nextRow = index + gVertexCountX;
					corners[0].x = corners[1].x = x * 16.0f;
					corners[0].z = corners[3].z = z * 16.0f;
					corners[1].z = corners[2].z = nextZ * 16.0f;
					corners[2].x = corners[3].x = nextX * 16.0f;
					corners[0].y = vertices[index].altitude;
					corners[1].y = vertices[nextRow].altitude;
					corners[2].y = vertices[nextRow + 1].altitude;
					corners[3].y = vertices[index + 1].altitude;
					if (includeWater)
					{
						corners[0][1] += PositiveDepth(waterVertices[index].depth);
						corners[1][1] += PositiveDepth(waterVertices[nextRow].depth);
						corners[2][1] += PositiveDepth(waterVertices[nextRow + 1].depth);
						corners[3][1] += PositiveDepth(waterVertices[index + 1].depth);
					}
					if (vertices[index].flags & 0x3000
						? RayIntersectsTriangle(origin, direction, corners[0], corners[1], corners[3], distance)
							|| RayIntersectsTriangle(origin, direction, corners[3], corners[1], corners[2], distance)
						: RayIntersectsTriangle(origin, direction, corners[0], corners[1], corners[2], distance)
							|| RayIntersectsTriangle(origin, direction, corners[0], corners[2], corners[3], distance))
					{
						if (selectPickedCell)
						{
							std::vector<cCellPoint> pickedCells;
							cCellPoint cell = { x, z };
							pickedCells.push_back(cell);
							selectedArea->SetCells(pickedCells, 2, 1);
						}
						return true;
					}
				}
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0075A230

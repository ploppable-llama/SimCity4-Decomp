//@@block 005E48F0
#include <list>
#include <vector>
#include <math.h>

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();

struct cCurvePoint { float x, y; };

class cSC4ResponseCurve
{
public:
	cSC4ResponseCurve();
	cSC4ResponseCurve(const cSC4ResponseCurve &other);
	float GetOutputValue(float x);                                // 0x005F4250
	std::vector<cCurvePoint> mPoints;
	int field_0x0c;
};
typedef std::list<cSC4ResponseCurve> ResponseCurveList;

template <class T> class cSC4SimGrid
{
public:
	SLOTS4(vfn_a) virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual T GetTileValue(int x, int z);                   // +0x1c, takes tile coordinates (0x0045DE20)
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetCellSizeInTiles();                       // +0x28
	virtual void vfn_0x2c();
	virtual int GetCellCountX();                            // +0x30
	virtual int GetCellCountZ();                            // +0x34
	virtual float GetCellSize();                            // +0x38
	virtual void vfn_0x3c(); SLOTS4(vfn_e) virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual T GetCellValue(int x, int z);                   // +0x58
	virtual void vfn_0x5c();
	virtual std::vector<std::vector<T> > *GetGrid();        // +0x60
};

inline float CellCenter(int cell, float cellSize, float halfCell) { float position = (float)cell; return position * cellSize + halfCell; }
#pragma code_seg(".text$005E48F0")
void ApplyEffect_005E48F0(cSC4SimGrid<uint8_t> *gradeMap, cSC4SimGrid<float> *effect, ResponseCurveList *gradeCurves,
	float centerX, float centerZ, float radius, ResponseCurveList *distanceCurves, float strength, float maximum,
	int capacityPerCell, cSC4SimGrid<uint8_t> *counts, cSC4SimGrid<uint16_t> *population, float *total)
{
	int tilesPerCell = effect->GetCellSizeInTiles();
	float cellSize = effect->GetCellSize();
	float cellsPerMeter = 1.0f / cellSize;
	float minX = (centerX - radius) * cellsPerMeter;
	int x0 = (int)minX;
	float maxX = (centerX + radius) * cellsPerMeter;
	int x1 = (int)maxX;
	float minZ = (centerZ - radius) * cellsPerMeter;
	int z0 = (int)minZ;
	float maxZ = (centerZ + radius) * cellsPerMeter;
	int z1 = (int)maxZ;
	if (x0 < 0)
		x0 = 0;
	if (x1 >= effect->GetCellCountX())
		x1 = effect->GetCellCountX() - 1;
	if (z0 < 0)
		z0 = 0;
	if (z1 >= effect->GetCellCountZ())
		z1 = effect->GetCellCountZ() - 1;
	std::vector<std::vector<uint8_t> > &countGrid = *counts->GetGrid();
	std::vector<std::vector<float> > &effectGrid = *effect->GetGrid();
	float halfCell = cellSize * 0.5f;
	float cellX = CellCenter(x0, cellSize, halfCell);
	for (int x = x0; x <= x1; ++x)
	{
		float cellZ = CellCenter(z0, cellSize, halfCell);
		for (int z = z0; z <= z1; ++z)
		{
			if (population->GetCellValue(x, z))
			{
				float dx = cellX - centerX;
				float dz = cellZ - centerZ;
				float distance = sqrt(dx * dx + dz * dz);
				if (distance <= radius)
				{
					float factor = 1.0f;
					for (ResponseCurveList::iterator curve = distanceCurves->begin(), end = distanceCurves->end(); curve != end; ++curve)
						factor = factor * curve->GetOutputValue(1.0f - (radius - distance) / radius) * 0.01f;
					if (gradeMap)
					{
						for (ResponseCurveList::iterator curve = gradeCurves->begin(), end = gradeCurves->end(); curve != end; ++curve)
							factor = factor * curve->GetOutputValue(gradeMap->GetTileValue(x * tilesPerCell, z * tilesPerCell)) * 0.01f;
					}
					float value = (float)(factor * strength);
					uint16_t people = population->GetCellValue(x, z);
					float count = countGrid[x][z];
					if (count != 0.0f)
					{
						float served = capacityPerCell / count;
						value *= served;
						people = (uint16_t)(people * served);
					}
					*total += people * value;
					float sum = value + effectGrid[x][z];
					if (sum > maximum)
						effectGrid[x][z] = maximum;
					else
						effectGrid[x][z] = sum;
				}
				cellZ += cellSize;   // as in the original: not advanced for a cell without population (0x005E4A4F)
			}
		}
		cellX += cellSize;
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6

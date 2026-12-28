// cSTETerrain: erodes the ground around one point of a water erosion stroke.
#include "sc4_asm.h"

struct tCellRect_007479B0
{
	int left, top, right, bottom;
};
// (the part of the brush context that is read here; member names are inferred from their use in 0074D730)
struct tBrushContext_007479B0
{
	float x, z;
	float previousX, previousZ;
	int level;
	int field_0x14;
	float strength;                                     // +0x18
};
extern int *gErosionPasses_007479B0;                             // 0x00B4BD4C, one per level
extern const float gInverseCellSize_007479B0;                    // 0x00B0D688, 1/16

class cSTETerrain_007479B0
{
public:
	void ApplyWaterErosionBrush(const tBrushContext_007479B0 *context, int size, tCellRect_007479B0 *cells);
private:
	void PadRectangle(tCellRect_007479B0 *cells, int border);                                             // 0x00741E30
	void DoWaterErosion(const tCellRect_007479B0 *cells, int passes);                                     // 0x00746AD0
};

#pragma code_seg(".text$007479B0")
void cSTETerrain_007479B0::ApplyWaterErosionBrush(const tBrushContext_007479B0 *context, int size, tCellRect_007479B0 *cells)
{
	int x = (int)(gInverseCellSize_007479B0 * context->x);
	int z = (int)(gInverseCellSize_007479B0 * context->z);
	cells->bottom = z;
	cells->top = z;
	cells->right = x;
	cells->left = x;
	PadRectangle(cells, size / 2);
	int count = RoundToInt(context->strength);
	for (int i = 0; i < count; i++)
		DoWaterErosion(cells, gErosionPasses_007479B0[context->level]);
}
#pragma code_seg()
// submitted: noratheexplora

// cSTETerrain: applies every component of a terrain brush at one point of a stroke and extends the touched rectangle.
#include <math.h>
#include "sc4_asm.h"

typedef unsigned int uint32_t;
#pragma intrinsic(atan2)

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cSTETerrain_0074D730;
struct tBrushContext_0074D730;
struct tCellRect_0074D730
{
	int left, top, right, bottom;
};
typedef void (cSTETerrain_0074D730::*tBrushFunction)(const tBrushContext_0074D730 &context, int x, int z, float weight);

class cBrushImage_0074D730;
class cISTEBrushImage_0074D730
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual cBrushImage_0074D730 *GetImage();                    // +0x0c
};
// member names of the brush, stroke and context structures are inferred from their use
struct tBrushComponent_0074D730
{
	enum { kWaterErosion = 6, kRain = 9, kSpring = 10 };      // the types with a known meaning

	int imageID;
	int type;
	cISTEBrushImage_0074D730 *image;
	bool followsStroke;                                 // +0x0c
	const float *radii;                                 // +0x10, one per level
	int field_0x14[2];
	const float *strengths;                             // +0x1c, one per level
	char pad_0x20[0x4c - 0x20];
};
struct tBrush_0074D730
{
	int field_0x00;
	bool rotates;
	float angleStep;                                    // +0x08
	int field_0x0c[3];
	tBrushComponent_0074D730 *begin;                             // +0x18
	tBrushComponent_0074D730 *end;
	char pad_0x20[0x68 - 0x20];
	float angle;                                        // +0x68
	float strokeAngle;                                  // +0x6c
};
struct tBrushStroke_0074D730
{
	float previousX, previousZ;
	float x, z;
	int level;                                          // +0x10, below zero: the terrain's own
	int field_0x14;
	float strength;                                     // +0x18
	float radius;                                       // +0x1c
	int field_0x20;
	tCellRect_0074D730 touched;                                  // +0x24
	float field_0x34;
};
struct tBrushContext_0074D730
{
	float x, z;
	float previousX, previousZ;
	int level;
	int field_0x14;
	float strength;
	float field_0x1c;
	tBrushComponent_0074D730 *component;
	tBrushStroke_0074D730 *stroke;
	tBrush_0074D730 *brush;
};
class cSTEWater_0074D730
{
public:
	tBrushFunction Rain(void *cell, tBrushContext_0074D730 *context, tCellRect_0074D730 *cells, float strength);   // 0x0073EAB0
	void CreateSpring(void *cell);                                                              // 0x0073D4D0
};
struct tResourceKey_0074D730
{
	uint32_t type, group;
	int instance;
};
class cIGZPersistResourceManager_0074D730
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual bool GetResource(const tResourceKey_0074D730 *key, uint32_t interfaceID, void *object, uint32_t, void *);   // +0x0c
};
class cRZRandom_0074D730
{
public:
	uint32_t RandomUint32Uniform(uint32_t limit);
};
extern cIGZPersistResourceManager_0074D730 *gResourceManager_0074D730;    // 0x00B4BC40
extern cRZRandom_0074D730 gBrushRandom_0074D730;
extern float gInverseCellSize_0074D730;                          // 0x00B0D688, 1/16

class cISTETerrain_0074D730
{
public:
	SLOT4(0) SLOT4(1) SLOT(20)
	virtual void *GetVertIndex(uint32_t x, uint32_t z);      // +0x24
};
class cISTETerrainListener_0074D730
{
public:
	SLOT(00)
};
class cSTETerrain_0074D730 : public cISTETerrain_0074D730, public cISTETerrainListener_0074D730
{
public:
	void ApplyBrushComponents(tBrush_0074D730 *brush, tBrushStroke_0074D730 *stroke);
private:
	void InitializeFlora();                                                                      // 0x0074B5E0
	void ApplyWaterErosionBrush(tBrushContext_0074D730 *context, int size, tCellRect_0074D730 *cells);             // 0x007479B0
	void ApplyBrushImage(cBrushImage_0074D730 *image, uint32_t x, uint32_t z, float radius, float angle,
		tBrushFunction function, tBrushContext_0074D730 *context, tCellRect_0074D730 *cells);                      // 0x00742180
	void ApplyRoundBrush(uint32_t x, uint32_t z, float radius, float angle,
		tBrushFunction function, int, tBrushContext_0074D730 *context, tCellRect_0074D730 *cells);                 // 0x00742440
	void SmoothCells(tCellRect_0074D730 *cells);                                                          // 0x00748040, name inferred
	void Brush745C60(const tBrushContext_0074D730 &context, int x, int z, float weight);
	void Brush745A40(const tBrushContext_0074D730 &context, int x, int z, float weight);
	void Brush745DE0(const tBrushContext_0074D730 &context, int x, int z, float weight);
	void Brush749130(const tBrushContext_0074D730 &context, int x, int z, float weight);
	void Brush749310(const tBrushContext_0074D730 &context, int x, int z, float weight);
	void Brush745BA0(const tBrushContext_0074D730 &context, int x, int z, float weight);
	void Brush740820(const tBrushContext_0074D730 &context, int x, int z, float weight);
	void Brush745CD0(const tBrushContext_0074D730 &context, int x, int z, float weight);

	char pad_0x008[0x24 - 8];
	cSTEWater_0074D730 *mWater;                                  // +0x24
	int mCellCountX, mCellCountZ;                       // +0x28
	int mLastCellX, mLastCellZ;                         // +0x30
	uint32_t mVertexCountX, mVertexCountZ;              // +0x38
	char pad_0x040[0xbc - 0x40];
	int mBrushLevel;                                    // +0xbc
	char pad_0x0c0[0x108 - 0xc0];
	uint32_t mFloraCount;                               // +0x108
};

#pragma code_seg(".text$0074D730")
void cSTETerrain_0074D730::ApplyBrushComponents(tBrush_0074D730 *brush, tBrushStroke_0074D730 *stroke)
{
	uint32_t x = (uint32_t)(gInverseCellSize_0074D730 * stroke->x);
	uint32_t z = (uint32_t)(gInverseCellSize_0074D730 * stroke->z);
	if (x >= mVertexCountX || z >= mVertexCountZ)
		return;

	tCellRect_0074D730 cells;
	tBrushContext_0074D730 context;
	cells.left = x;
	cells.top = z;
	cells.right = x;
	cells.bottom = z;
	context.x = stroke->x;
	context.z = stroke->z;
	context.previousX = stroke->previousX;
	context.previousZ = stroke->previousZ;
	context.field_0x1c = stroke->field_0x34;
	if (stroke->level >= 0)
		context.level = stroke->level;
	else
		context.level = mBrushLevel;

	if (brush->rotates)
	{
		if (gBrushRandom_0074D730.RandomUint32Uniform(5))
		{
			brush->angle += brush->angleStep;
			if (brush->angle >= 6.2831855f)
				brush->angle -= 6.2831855f;
		}
		else
		{
			brush->angle -= brush->angleStep;
			if (brush->angle < 0.0f)
				brush->angle += 6.2831855f;
		}
	}
	else
		brush->angle = 0;
	if (stroke->x != stroke->previousX || stroke->z != stroke->previousZ)
		brush->strokeAngle = (float)atan2(stroke->z - stroke->previousZ, stroke->x - stroke->previousX) + 1.5707963f;

	float radius = 0.0f;
	for (tBrushComponent_0074D730 *component = brush->begin, *end = brush->end; component != end; ++component)
	{
		context.component = component;
		if (component->imageID != 0 && component->image == 0)
		{
			tResourceKey_0074D730 key;
			key.type = 0x7ab50e44;
			key.group = 0x891b0e1a;
			key.instance = component->imageID;
			if (!gResourceManager_0074D730->GetResource(&key, 0x1ab50c3f, &component->image, 0, 0))
				return;
		}
		cBrushImage_0074D730 *image = context.component->image ? context.component->image->GetImage() : 0;
		float angle;
		if (context.component->followsStroke)
			angle = brush->strokeAngle;
		else
			angle = brush->angle;
		context.strength = context.component->strengths[context.level] * stroke->strength;
		radius = context.component->radii[context.level] * stroke->radius;
		context.stroke = stroke;
		context.brush = brush;
		switch (context.component->type)
		{
		case 2:
			if (context.strength > 1.0f)
				context.strength = 1.0f;
			break;
		case 1:
			InitializeFlora();
			break;
		}

		tBrushFunction function = 0;
		switch (context.component->type)
		{
		case 0:
			function = &cSTETerrain_0074D730::Brush745C60;
			break;
		case 1:
			if (mFloraCount > 0)
				function = &cSTETerrain_0074D730::Brush745A40;
			break;
		case 2:
			function = &cSTETerrain_0074D730::Brush745DE0;
			break;
		case 3:
			function = &cSTETerrain_0074D730::Brush749130;
			break;
		case 4:
			function = &cSTETerrain_0074D730::Brush749310;
			break;
		case 5:
			function = &cSTETerrain_0074D730::Brush745BA0;
			break;
		case tBrushComponent_0074D730::kWaterErosion:
			ApplyWaterErosionBrush(&context, RoundToInt(gInverseCellSize_0074D730 * radius), &cells);
			break;
		case 7:
			function = &cSTETerrain_0074D730::Brush740820;
			break;
		case 8:
			function = &cSTETerrain_0074D730::Brush745CD0;
			break;
		case tBrushComponent_0074D730::kRain:
		{
			void *cell = GetVertIndex(x, z);
			function = mWater->Rain(cell, &context, &cells, context.strength);
			break;
		}
		case tBrushComponent_0074D730::kSpring:
			mWater->CreateSpring(GetVertIndex(x, z));
			break;
		}
		if (function)
		{
			if (image != 0)
				ApplyBrushImage(image, x, z, radius, angle, function, &context, &cells);
			else
				ApplyRoundBrush(x, z, radius, angle, function, 1, &context, &cells);
		}

		switch (context.component->type)
		{
		case 7:
			SmoothCells(&cells);
			break;
		case 2:
			--cells.top;
			--cells.left;
			++cells.right;
			++cells.bottom;
			if (cells.top < 0)
				cells.top = 0;
			if (cells.left < 0)
				cells.left = 0;
			if (cells.right > mCellCountX)
				cells.right = mCellCountX;
			if (cells.bottom > mCellCountZ)
				cells.bottom = mCellCountZ;
			break;
		case 4:
			break;
		}
		stroke->touched.left = stroke->touched.left < cells.left ? stroke->touched.left : cells.left;
		stroke->touched.top = stroke->touched.top < cells.top ? stroke->touched.top : cells.top;
		stroke->touched.right = stroke->touched.right > cells.right ? stroke->touched.right : cells.right;
		stroke->touched.bottom = stroke->touched.bottom > cells.bottom ? stroke->touched.bottom : cells.bottom;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the stroke angle adds 1.5707964f, the binary's constant at 0x00AB3CA8 is 1.5707963f (0x3FC90FDA); rewrite on named types

// cSC4LightingManager::FindHillShadows: walks the terrain cells along the sun
// direction_007DAE70 with a line of shadow heights that sinks by a fixed step per
// column, stores the raised heights in the shadow map and records which
// cells changed.
#include <vector>
#include <algorithm>
#include <new>
typedef unsigned int uint32_t;

// The game's STLport takes the fill value of resize by reference (0x464130
// receives a pointer); the shared header takes it by value.
struct cFloatVector_007DAE70_007DAE70 : public std::vector<float>
{
	void resize(size_type count, const float &fill);
};

struct cS3DVector3_007DAE70_007DAE70
{
	cS3DVector3_007DAE70_007DAE70(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	float x, y, z;
};
struct cGZRect_007DAE70_007DAE70
{
	int left, top, right, bottom;
};

// The function-local static vector is written out by hand (guard, constructor,
// atexit) because the name cl gives the generated exit thunk (_$E2) already
// belongs to another address in the merged build.
extern "C" int __cdecl atexit(void (__cdecl *function)(void));
void __cdecl DestroyShadowLine_00A7EB30_007DAE70();
extern unsigned gShadowLineInitialized_007DAE70;            // 0x00B4E368
extern cFloatVector_007DAE70_007DAE70 gShadowLine_007DAE70;          // 0x00B4E35C

extern float gShadowDropScale_007DAE70;   // 0x00B0DC90, 0.7

class cSC4LightingManager_007DAE70_007DAE70
{
public:
	void FindHillShadows();

	char pad_0x000[0xd8];
	cS3DVector3_007DAE70_007DAE70 lightDirection;   // +0xd8
	char pad_0x0e4[0x134 - 0xe4];
	float rowCount;                        // +0x134
	float columnCount;                     // +0x138
	char pad_0x13c[0x144 - 0x13c];
	float cellSize;                        // +0x144
	char pad_0x148[0x18c - 0x148];
	float *heights;                        // +0x18c
	char pad_0x190[0x198 - 0x190];
	float *shadowHeights;                  // +0x198
	char pad_0x19c[0x1b8 - 0x19c];
	cGZRect_007DAE70_007DAE70 changedCells;         // +0x1b8
};

#pragma code_seg(".text$007DAE70")
void cSC4LightingManager_007DAE70_007DAE70::FindHillShadows()
{
	cGZRect_007DAE70_007DAE70 changed = { -1, -1, 0, 0 };
	cS3DVector3_007DAE70_007DAE70 direction_007DAE70(lightDirection.x, lightDirection.y, lightDirection.z);
	if (direction_007DAE70.x < 0.0f)
		return;
	uint32_t columns = (int)columnCount;
	uint32_t rows = (int)rowCount;
	if (!(gShadowLineInitialized_007DAE70 & 1))
	{
		gShadowLineInitialized_007DAE70 |= 1;
		new (&gShadowLine_007DAE70) cFloatVector_007DAE70_007DAE70;
		atexit(DestroyShadowLine_00A7EB30_007DAE70);
	}
	cFloatVector_007DAE70_007DAE70 &line = gShadowLine_007DAE70;
	line.resize(columns, 0.0f);
	std::fill(line.begin(), line.end(), 0.0f);

	float slope = -1.0f / direction_007DAE70.x;
	slope *= direction_007DAE70.z;
	// Two precisions: the binary divides by direction_007DAE70.x twice, while cl shares
	// one reciprocal between two float divisions. The factors are applied in
	// this order in the binary; as one expression cl sorts them differently.
	float drop = (double)cellSize / direction_007DAE70.x * direction_007DAE70.y;
	drop *= gShadowDropScale_007DAE70;
	if (slope > 1.0f || slope < -1.0f)
		return;

	for (uint32_t row = 0; row < rows; ++row)
	{
		float *height = heights + row * columns;
		float *shadow = shadowHeights + row * columns;
		int first = -1;
		int last = 0;
		for (int i = 0; i < columns; ++i)
		{
			if (line[i] < height[i])
				line[i] = height[i];
			if (shadow[i] != line[i])
			{
				shadow[i] = line[i];
				if (first < 0)
					first = i;
				last = i;
			}
			line[i] += drop;
		}
		if (first >= 0)
		{
			if (changed.top < 0)
			{
				changed.top = changed.bottom = row;
				changed.left = first;
				changed.right = last;
			}
			else
			{
				changed.bottom = row;
				if (first < changed.left)
					changed.left = first;
				if (last > changed.right)
					changed.right = last;
			}
		}
		// shift the line sideways to where the next row's rays start
		if (slope > 0.0f)
		{
			for (uint32_t i = 0; i < columns - 1; ++i)
			{
				float level = line[i];
				line[i] = level + (line[i + 1] - level) * slope;
			}
		}
		else
		{
			for (int i = columns - 1; i > 0; --i)
			{
				float level = line[i];
				line[i] = level - (line[i - 1] - level) * slope;
			}
		}
	}
	changedCells = changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

struct cS3DVector3
{
	float x, y, z;
	float operator[](int axis) const { return (&x)[axis]; }
};
struct cS3DBox { cS3DVector3 low, high; };
struct cCellRect
{
	int left, top, right, bottom;
	cCellRect() {}
	cCellRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	bool Intersect(const cCellRect &a, const cCellRect &b);  // 0x48ED90
};
// Rounds to nearest by adding 1.5 * 2^23 and reading the mantissa.
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
inline int FloorToInt(float value)
{
	int result = RoundToInt((float)(value - 0.5f));
	if (value == static_cast<float>(result + 1))
		result = result + 1;
	return result;
}
inline int CeilToInt(float value)
{
	int result = RoundToInt((float)(value + 0.5f));
	if (value == static_cast<float>(result - 1))
		result = result - 1;
	return result;
}
#pragma code_seg(".text$0048ED90")
// Body from the integrated source (GM168_0048ED90_M.cpp); visible, so that the fields of "rect" can stay in registers.
bool cCellRect::Intersect(const cCellRect &a, const cCellRect &b)
{
	if (a.right < b.left || a.left > b.right || a.bottom < b.top || a.top > b.bottom)
	{
		bottom = 0;
		top = 0;
		right = 0;
		left = 0;
		return false;
	}
	left = a.left > b.left ? a.left : b.left;
	top = a.top > b.top ? a.top : b.top;
	right = a.right < b.right ? a.right : b.right;
	bottom = a.bottom < b.bottom ? a.bottom : b.bottom;
	return true;
}
#pragma code_seg()
class cSC4LightingManager
{
public:
	char pad_0x00[0x64];
	cS3DVector3 sunDirection;            // +0x64
	char pad_0x70[0x12c - 0x70];
	float cellCountX;                    // +0x12c
	float cellCountZ;                    // +0x130
	char pad_0x134[0x144 - 0x134];
	float cellSize;                      // +0x144
	float inverseCellSize;               // +0x148
	char pad_0x14c[0x18c - 0x14c];
	float *heights;                      // +0x18c
	char pad_0x190[0x1c8 - 0x190];
	int strideX;                         // +0x1c8
	int strideZ;                         // +0x1cc
	int firstHeight;                     // +0x1d0

	float Height(int x, int z) const { return heights[strideX * x + strideZ * z + firstHeight]; }
	bool CalcShadowTerrainRect(int, int, const cS3DBox &box, cCellRect &result);
};
#pragma code_seg(".text$007D6CC0")
// Grows the cell rectangle under a box along the sun direction until the terrain is above the shadow ray.
bool cSC4LightingManager::CalcShadowTerrainRect(int, int, const cS3DBox &box, cCellRect &result)
{
	cCellRect rect;
	rect.left = FloorToInt(box.low[0] * inverseCellSize);
	rect.right = CeilToInt(box.high[0] * inverseCellSize);
	rect.top = FloorToInt(box.low[2] * inverseCellSize);
	rect.bottom = CeilToInt(box.high[2] * inverseCellSize);
	rect.Intersect(cCellRect(0, 0, static_cast<int>(cellCountX), static_cast<int>(cellCountZ)), rect);
	float slopeX = sunDirection.y / sunDirection.x;
	float slopeZ = sunDirection.y / sunDirection.z;
	float height;
	if (sunDirection.x > 0.0f)
	{
		if (sunDirection.z > 0.0f)
		{
			height = (rect.bottom * cellSize - box.high.z) * slopeZ + box.high.y;
			while (rect.bottom < cellCountZ && height > Height(rect.left, rect.bottom))
			{
				rect.bottom++;
				height += slopeZ * cellSize;
			}
			while (rect.bottom < cellCountZ && height > Height(rect.right, rect.bottom))
			{
				rect.bottom++;
				height += slopeZ * cellSize;
			}
			height = (rect.right * cellSize - box.high.x) * slopeX + box.high.y;
			while (rect.right < cellCountX && height > Height(rect.right, rect.bottom))
			{
				rect.right++;
				height += slopeX * cellSize;
			}
		}
		else
		{
			height = (rect.right * cellSize - box.high.x) * slopeX + box.high.y;
			while (rect.right < cellCountX && height > Height(rect.right, rect.bottom))
			{
				rect.right++;
				height += slopeX * cellSize;
			}
			while (rect.right < cellCountX && height > Height(rect.right, rect.top))
			{
				rect.right++;
				height += slopeX * cellSize;
			}
			height = (rect.top * cellSize - box.low.z) * slopeZ + box.high.y;
			while (rect.top > 0 && height > Height(rect.right, rect.top))
			{
				rect.top--;
				height -= slopeZ * cellSize;
			}
		}
	}
	else
	{
		if (sunDirection.z > 0.0f)
		{
			height = (rect.left * cellSize - box.low.x) * slopeX + box.high.y;
			while (rect.left > 0 && height > Height(rect.left, rect.top))
			{
				rect.left--;
				height -= slopeX * cellSize;
			}
			while (rect.left > 0 && height > Height(rect.left, rect.bottom))
			{
				rect.left--;
				height -= slopeX * cellSize;
			}
			height = (rect.bottom * cellSize - box.high.z) * slopeZ + box.high.y;
			while (rect.bottom < cellCountZ && height > Height(rect.left, rect.bottom))
			{
				rect.bottom++;
				height += slopeZ * cellSize;
			}
		}
		else
		{
			height = (rect.top * cellSize - box.low.z) * slopeZ + box.high.y;
			while (rect.top > 0 && height > Height(rect.right, rect.top))
			{
				rect.top--;
				height -= slopeZ * cellSize;
			}
			while (rect.top > 0 && height > Height(rect.left, rect.top))
			{
				rect.top--;
				height -= slopeZ * cellSize;
			}
			height = (rect.left * cellSize - box.low.x) * slopeX + box.high.y;
			while (rect.left > 0 && height > Height(rect.left, rect.top))
			{
				rect.left--;
				height -= slopeX * cellSize;
			}
		}
	}
	result = rect;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cRZRandom/GM168_0048ED90_M.cpp
// merge-vas: 007D6CC0

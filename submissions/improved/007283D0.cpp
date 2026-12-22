#include <vector>
#include <algorithm>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

class cISC4WeatherField   // the slots used here
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetValue(float x, float z);   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual float GetThreshold();               // +0x74
};
struct cCellRect
{
	uint32_t left, top, right, bottom;
	cCellRect(uint32_t l, uint32_t t, uint32_t r, uint32_t b) : left(l), top(t), right(r), bottom(b) {}
};

// Covers the cells whose value is at or below the threshold with rectangles of at least the given size.
#pragma code_seg(".text$007283D0")
bool FindRectangles(cISC4WeatherField *field, std::vector<cCellRect> &rects, uint32_t sizeA, uint32_t sizeB,
	uint32_t width, uint32_t height, uint32_t stepX, uint32_t stepZ, const cCellRect *region)
{
	uint8_t used[256][256];
	uint32_t shortSide = std::min(sizeA, sizeB);
	uint32_t longSide = std::max(sizeA, sizeB);
	uint32_t x0, z0, x1, z1;
	if (region)
	{
		x0 = region->left;
		z0 = region->top;
		x1 = region->right;
		z1 = region->bottom;
	}
	else
	{
		x0 = 0;
		z0 = 0;
		x1 = width - shortSide + 1;
		z1 = height - shortSide + 1;
	}
	float threshold = field->GetThreshold();
	rects.erase(rects.begin(), rects.end());
	for (uint32_t clearX = x1; clearX < width; ++clearX)
	{
		for (uint32_t clearZ = x1; clearZ < height; ++clearZ)   // (the original starts both at x1)
			used[clearX][clearZ] = 0;
	}
	for (uint32_t z = z0; z < z1; ++z)
	{
		for (uint32_t x = x0; x < x1; ++x)
		{
			if (used[x][z] != 0)
				continue;
			if (field->GetValue((float)(x * stepX), (float)(z * stepZ)) <= threshold)
			{
				uint32_t left = x;
				uint32_t right = x;
				while (right < width && used[right][z] == 0 && field->GetValue((float)(right * stepX), (float)(z * stepZ)) <= threshold)
					++right;
				uint32_t lastLeft = left;
				uint32_t lastRight = right;
				if (right - x >= shortSide)
				{
					uint32_t bottom = height;
					for (uint32_t row = z; row < height; ++row)
					{
						bool found = false;
						for (uint32_t column = left; column < right; ++column)
						{
							if (field->GetValue((float)(column * stepX), (float)(row * stepZ)) <= threshold && used[column][row] == 0)
								found = true;
							else if (found)
							{
								right = column;
								break;
							}
							else
								++left;
						}
						if (right - left < shortSide)
						{
							left = lastLeft;
							right = lastRight;
							bottom = row;
							break;
						}
						lastLeft = left;
						lastRight = right;
					}
					uint32_t rectWidth = right - left;
					uint32_t rectHeight = bottom - z;
					uint32_t rectShort = std::min(rectWidth, rectHeight);
					uint32_t rectLong = std::max(rectWidth, rectHeight);
					if (rectShort >= shortSide && rectLong >= longSide)
					{
						for (uint32_t markX = left; markX < right; ++markX)
						{
							for (uint32_t markZ = z; markZ < bottom; ++markZ)
								used[markX][markZ] = 1;
						}
						rects.push_back(cCellRect(left, z, right, bottom));
					}
				}
			}
		}
	}
	return rects.begin() != rects.end();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: all three threshold tests are inverted in the draft (it continues when value > threshold; the original takes the jp exit for that case and continues when value <= threshold)
// improves: 007283D0

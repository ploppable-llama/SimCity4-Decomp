#include <vector>
#include "gzcom.h"

struct cGZRect_004A5640
{
	int left, top, right, bottom;
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004A5640() = 0;
	virtual void vfn_0x10_004A5640() = 0;
	virtual void vfn_0x14_004A5640() = 0;
	virtual void vfn_0x18_004A5640() = 0;
	virtual void vfn_0x1c_004A5640() = 0;
	virtual void vfn_0x20_004A5640() = 0;
	virtual void vfn_0x24_004A5640() = 0;
	virtual void vfn_0x28_004A5640() = 0;
	virtual void vfn_0x2c_004A5640() = 0;
	virtual const cGZRect_004A5640 *GetBufferArea() = 0;   // +0x30
	virtual void vfn_0x34_004A5640() = 0;
	virtual void vfn_0x38_004A5640() = 0;
	virtual void vfn_0x3c_004A5640() = 0;
	virtual void vfn_0x40_004A5640() = 0;
	virtual void vfn_0x44_004A5640() = 0;
	virtual void vfn_0x48_004A5640() = 0;
	virtual void vfn_0x4c_004A5640() = 0;
	virtual void vfn_0x50_004A5640() = 0;
	virtual uint32_t GetPixel(int x, int y) = 0;   // +0x54
	virtual void vfn_0x58_004A5640() = 0;
	virtual void vfn_0x5c_004A5640() = 0;
	virtual void vfn_0x60_004A5640() = 0;
	virtual void vfn_0x64_004A5640() = 0;
	virtual void vfn_0x68_004A5640() = 0;
	virtual void vfn_0x6c_004A5640() = 0;
	virtual void vfn_0x70_004A5640() = 0;
	virtual void vfn_0x74_004A5640() = 0;
	virtual void vfn_0x78_004A5640() = 0;
	virtual void ConvertNativeValueToRGB(uint32_t pixel, uint8_t *red, uint8_t *green, uint8_t *blue) = 0;   // +0x7c
};

// A city's place in the region map: its cell and its size class (0 small, 1 medium, 2 large).
struct cCityLocation_004A5640
{
	int x;
	int y;
	int size;
};

class cSC4Region_004A5640
{
public:
	void ParseCityLocations(cIGZBuffer *image);

private:
	char pad_0x00[0x44];
	std::vector<cCityLocation_004A5640> cityLocations;   // +0x44
};

#pragma code_seg(".text$004A5640")
void cSC4Region_004A5640::ParseCityLocations(cIGZBuffer *image)
{
	const cGZRect_004A5640 *area = image->GetBufferArea();
	int width = area->right - area->left;
	int height = area->bottom - area->top;
	std::vector<bool> used(width * height, false);
	cityLocations.clear();

	for (int y = 0; y < height; ++y)
	{
		for (int x = 0; x < width; ++x)
		{
			if (used[y * width + x])
				continue;

			// a pure red, green or blue pixel marks a city of 1, 2 or 4 cells a side
			uint8_t red, green, blue;
			image->ConvertNativeValueToRGB(image->GetPixel(x, y), &red, &green, &blue);
			int cells = (red == 0xff) + (green == 0xff ? 2 : 0) + (blue == 0xff ? 4 : 0);
			if (cells == 0 || (cells & (cells - 1)) != 0 || x + cells > width || y + cells > height)
				continue;

			for (int j = 0; j < cells; ++j)
				for (int i = 0; i < cells; ++i)
					used[(y + j) * width + x + i] = true;

			cCityLocation_004A5640 location;
			location.x = x;
			location.y = y;
			location.size = cells >> 1;
			cityLocations.push_back(location);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

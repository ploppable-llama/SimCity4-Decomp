#include <vector>
#include "gzcom.h"

struct cGZRect
{
	int left, top, right, bottom;
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual const cGZRect *GetArea() = 0;   // +0x30
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual uint32_t GetPixel(int x, int y) = 0;   // +0x54
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void ConvertPixel(uint32_t pixel, uint8_t *red, uint8_t *green, uint8_t *blue) = 0;   // +0x7c
};

// A city's place in the region map: its cell and its size class (0 small, 1 medium, 2 large).
struct cCityLocation
{
	int x;
	int y;
	int size;
};

class cSC4Region
{
public:
	void ParseCityLocations(cIGZBuffer *image);

private:
	char pad_0x00[0x44];
	std::vector<cCityLocation> cityLocations;   // +0x44
};

#pragma code_seg(".text$004A5640")
void cSC4Region::ParseCityLocations(cIGZBuffer *image)
{
	const cGZRect *area = image->GetArea();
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
			image->ConvertPixel(image->GetPixel(x, y), &red, &green, &blue);
			int cells = (red == 0xff) + (green == 0xff ? 2 : 0) + (blue == 0xff ? 4 : 0);
			if (cells == 0 || (cells & (cells - 1)) != 0 || x + cells > width || y + cells > height)
				continue;

			for (int j = 0; j < cells; ++j)
				for (int i = 0; i < cells; ++i)
					used[(y + j) * width + x + i] = true;

			cCityLocation location;
			location.x = x;
			location.y = y;
			location.size = cells >> 1;
			cityLocations.push_back(location);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

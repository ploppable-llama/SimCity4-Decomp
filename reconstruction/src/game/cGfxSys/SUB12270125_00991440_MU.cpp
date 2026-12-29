// The graphics system object of a tiled display buffer: creates one texture per
// tile (vtable 0x00ADB2E0; class and member names are inferred).
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cRZRect
{
	cRZRect(const cRZRect &src) : left(src.left), top(src.top), right(src.right), bottom(src.bottom) {}
	int32_t Width() const { return right - left; }
	int32_t Height() const { return bottom - top; }
	int32_t left, top, right, bottom;
};

struct cTileSize_00991440
{
	cTileSize_00991440(int32_t w, int32_t h) : width(w), height(h) {}
	int32_t width, height;
};

// pixel format of a surface, returned by value (8 bytes, hidden pointer)
struct cPixelFormat_00991440
{
	cPixelFormat_00991440();
	int32_t format;
	uint32_t bits;
};

class cIGZSurface_00991440 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00991440() = 0; virtual void vfn_0x10_00991440() = 0; virtual void vfn_0x14_00991440() = 0;
	virtual void vfn_0x18_00991440() = 0; virtual void vfn_0x1c_00991440() = 0; virtual void vfn_0x20_00991440() = 0;
	virtual void vfn_0x24_00991440() = 0; virtual void vfn_0x28_00991440() = 0; virtual void vfn_0x2c_00991440() = 0;
	virtual const cRZRect &GetRect() = 0;       // +0x30
	virtual void vfn_0x34_00991440() = 0; virtual void vfn_0x38_00991440() = 0;
	virtual cPixelFormat_00991440 GetFormat() = 0;       // +0x3C
};

template <int N> struct cSlot_00991440 {};
template <int N, class Base> class cSlotsTo_00991440 : public cSlotsTo_00991440<N - 1, Base>
{
public:
	virtual void Unknown(cSlot_00991440<N>) = 0;
};
template <class Base> class cSlotsTo_00991440<0, Base> : public Base {};

// texture manager: only slot 60 is used here
class cIGZTextureManager_00991440 : public cSlotsTo_00991440<57, cIGZUnknown>
{
public:
	virtual uint32_t CreateTexture(uint32_t format, uint32_t width, uint32_t height, uint32_t mipLevels, uint32_t flags) = 0;   // +0xF0
};

class cIGZGraphicSystem2_00991440 : public cIGZUnknown
{
public:
	virtual cIGZTextureManager_00991440 *GetGDriver() = 0;   // +0x0C
};

cIGZUnknown *RZGetFrameworkService_00991440();   // 0x00913C1A

struct cTileCell_00991440
{
	uint32_t pad_0x00[3];
	uint32_t width;             // +0x0C
	uint32_t height;            // +0x10
};

// splits a surface into texture tiles
class cTileGrid_00991440
{
public:
	void Setup(const cTileSize_00991440 &size, int minTile, int maxTile, int border);   // 0x00A6CF00
	uint32_t GetCount();                                                       // 0x00A6CBC0
	const cTileCell_00991440 &GetCell(uint32_t index);                                  // 0x00A6CD10
	uint32_t data[10];
};

// the game's vector: resize takes the fill value by reference
class cTextureVector_00991440 : public std::vector<uint32_t>
{
public:
	void resize(uint32_t count, const uint32_t &fill);   // 0x006BDF10
};

class cIGfxSystem_00991440
{
public:
	virtual void vfn_0x00_00991440(); virtual void vfn_0x04_00991440(); virtual void vfn_0x08_00991440();
	virtual void vfn_0x0c_00991440(); virtual void vfn_0x10_00991440(); virtual void vfn_0x14_00991440();
	virtual void ReleaseTextures_00991440();   // +0x18
};

class cGfxSys_00991440 : public cIGfxSystem_00991440
{
public:
	bool CreateTextures(uint32_t arg);   // 0x00991440

	uint32_t pad_0x04[3];       // two more interface bases and a count
	cIGZSurface_00991440 *surface;       // +0x10
	cTextureVector_00991440 textures;    // +0x14
	uint32_t textureFormat;     // +0x20
	cTileGrid_00991440 grid;             // +0x24
	uint32_t pad_0x4c[4];
	bool ready;                 // +0x5C
};

#pragma code_seg(".text$00991440")
bool cGfxSys_00991440::CreateTextures(uint32_t arg)
{
	ReleaseTextures_00991440();
	{
		const cRZRect &rect = surface->GetRect();
		cTileSize_00991440 size(rect.Width(), rect.Height());
		grid.Setup(size, 0x10, 0x100, 1);
	}
	cIGZUnknown *framework = RZGetFrameworkService_00991440();   // (the smart pointer is cleared after this call)
	cRZAutoRefCount<cIGZGraphicSystem2_00991440> service;
	if (framework->QueryInterface(0xC47B747C, service.AsPPVoid()))
	{
		cIGZTextureManager_00991440 *manager = service->GetGDriver();
		uint32_t count = grid.GetCount();
		if (textures.empty())
		{
			switch (surface->GetFormat().format)
			{
			case 4:
			case 6:
				textureFormat = 3;
				break;
			case 7:
				textureFormat = 2;
				break;
			case 8:
				textureFormat = 1;
				break;
			case 2:
			case 3:
			case 5:
			case 9:
				textureFormat = 4;
				break;
			default:
				textureFormat = 4;
				break;
			}
		}
		textures.resize(count, 0);
		surface->GetRect();
		for (uint32_t i = 0; i < count; i++)
		{
			const cTileCell_00991440 &cell = grid.GetCell(i);
			textures[i] = manager->CreateTexture(textureFormat, cell.width, cell.height, 1, 1);
		}
		ready = true;
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

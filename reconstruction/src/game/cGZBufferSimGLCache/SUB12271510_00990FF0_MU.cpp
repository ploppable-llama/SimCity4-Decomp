// flags: o2
// cGZBufferSimGLCache_00990FF0::Refresh: copies the dirty tiles of the sim buffer into GL textures.
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// pixel format of a surface, returned by value (8 bytes, hidden pointer)
struct cPixelFormat_00990FF0
{
	cPixelFormat_00990FF0();
	int32_t format;
	uint32_t bits;
};

template <int N> struct cSlot_00990FF0 {};
template <int N, class Base> class cSlotsTo_00990FF0 : public cSlotsTo_00990FF0<N - 1, Base>
{
public:
	virtual void Unknown(cSlot_00990FF0<N>) = 0;
};
template <class Base> class cSlotsTo_00990FF0<0, Base> : public Base {};

class cIGZBufferSim_00990FF0 : public cSlotsTo_00990FF0<12, cIGZUnknown>
{
public:
	virtual cPixelFormat_00990FF0 GetFormat() = 0;            // +0x3C
	virtual void vfn_0x40_00990FF0() = 0;
	virtual int32_t GetBytesPerPixel() = 0;          // +0x44
	virtual void vfn_0x48_00990FF0() = 0; virtual void vfn_0x4c_00990FF0() = 0; virtual void vfn_0x50_00990FF0() = 0;
	virtual void vfn_0x54_00990FF0() = 0; virtual void vfn_0x58_00990FF0() = 0; virtual void vfn_0x5c_00990FF0() = 0;
	virtual bool HasTransparency() = 0;              // +0x60
	virtual void vfn_0x64_00990FF0() = 0;
	virtual void GetTransparentColor(uint32_t &color) = 0;   // +0x68
	virtual void vfn_0x6c_00990FF0() = 0; virtual void vfn_0x70_00990FF0() = 0; virtual void vfn_0x74_00990FF0() = 0;
	virtual void vfn_0x78_00990FF0() = 0; virtual void vfn_0x7c_00990FF0() = 0; virtual void vfn_0x80_00990FF0() = 0;
	virtual void vfn_0x84_00990FF0() = 0;
	virtual uint8_t *GetBits() = 0;                  // +0x88
	virtual int32_t GetPitch() = 0;                  // +0x8C
	virtual uint32_t GetFrame() = 0;                 // +0x90
};

// texture manager: only slot 61 is used here
class cIGZTextureManager_00990FF0 : public cSlotsTo_00990FF0<58, cIGZUnknown>
{
public:
	virtual void UploadTexture(uint32_t texture, uint32_t level, int32_t x, int32_t y, int32_t width, int32_t height, uint32_t format, uint32_t type, int32_t rowLength, const void *pixels) = 0;   // +0xF4
};

class cIGZGraphicSystem2_00990FF0 : public cIGZUnknown
{
public:
	virtual cIGZTextureManager_00990FF0 *GetGDriver() = 0;   // +0x0C
};

cIGZUnknown *RZGetFrameworkService_00990FF0();   // 0x00913C1A

struct cTile_00990FF0 { int32_t x, y, destX, destY, width, height; };
struct cTileCell_00990FF0
{
	std::vector<cTile_00990FF0> tiles;
	int32_t width;              // +0x0C
	int32_t height;             // +0x10
};

// splits a surface into texture tiles
class cTileGrid_00990FF0
{
public:
	int32_t GetCount();                        // 0x00A6CBC0
	const cTileCell_00990FF0 &GetCell(int32_t index);   // 0x00A6CD10
	uint32_t data[10];
};

void Blit1555_00990FF0(void *dst, int32_t dstPitch, const void *src, int32_t srcPitch, int32_t width, int32_t height, uint32_t mask);   // 0x008D0820
void Blit4444_00990FF0(void *dst, int32_t dstPitch, const void *src, int32_t srcPitch, int32_t width, int32_t height, uint32_t mask);   // 0x008D0860
void Blit8888_00990FF0(void *dst, int32_t dstPitch, const void *src, int32_t srcPitch, int32_t width, int32_t height, uint32_t mask);   // 0x008D08A0


class cGZBufferSimGLCache_00990FF0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool InitCache_00990FF0(uint32_t arg);   // +0x14
	virtual bool ShutdownCache_00990FF0();
	virtual bool IsDirty_00990FF0();                 // +0x1C
	virtual void Invalidate();
	virtual bool IsAllocated_00990FF0();
	virtual bool Refresh(uint32_t arg);     // +0x28

	uint32_t pad_0x04[3];             // two more interface bases and a count
	cIGZBufferSim_00990FF0 *buffer;            // +0x10
	std::vector<uint32_t> textures;   // +0x14
	uint32_t textureFormat;           // +0x20
	cTileGrid_00990FF0 grid;                   // +0x24
	uint32_t pad_0x4c[4];
	bool dirty;                       // +0x5C
	uint32_t frame;                   // +0x60
	uint32_t lastArg;                 // +0x64
};
#pragma code_seg(".text$00990FF0")
bool cGZBufferSimGLCache_00990FF0::Refresh(uint32_t arg)
{
	lastArg = arg;
	if (textures.empty())
		InitCache_00990FF0(arg);
	if (IsDirty_00990FF0())
	{
		cIGZUnknown *framework = RZGetFrameworkService_00990FF0();
		cRZAutoRefCount<cIGZGraphicSystem2_00990FF0> service;
		int32_t format = buffer->GetFormat().format;
		uint32_t glFormat, glType;
		switch (format)
		{
		case 4:
		case 6:
			glType = 10;
			glFormat = 3;
			break;
		case 7:
			glType = 13;
			glFormat = 3;
			break;
		case 9:
			glType = 1;
			glFormat = 3;
			break;
		}
		uint8_t *bits = buffer->GetBits();
		int32_t pitch = buffer->GetPitch();
		int32_t bytesPerPixel = buffer->GetBytesPerPixel();
		if (framework->QueryInterface(0xC47B747C, service.AsPPVoid()))
		{
			cIGZTextureManager_00990FF0 *manager = service->GetGDriver();
			if (buffer->HasTransparency())
			{
				int32_t count = grid.GetCount();
				uint32_t transparent = 0;
				uint32_t largest = 0;
				buffer->GetTransparentColor(transparent);
				for (int32_t i = 0; i < count; i++)
				{
					const cTileCell_00990FF0 &cell = grid.GetCell(i);
					uint32_t area = cell.height * cell.width;
					largest = std::max(area, largest);
				}
				std::vector<uint8_t> scratch_00990FF0(largest * bytesPerPixel);
				for (int32_t i = 0; i < count; i++)
				{
					const cTileCell_00990FF0 &cell = grid.GetCell(i);
					int32_t height = cell.height;
					int32_t width = cell.width;
					std::vector<cTile_00990FF0>::const_iterator it = cell.tiles.begin();
					std::vector<cTile_00990FF0>::const_iterator end = cell.tiles.end();
					for (; it != end; ++it)
					{
						int32_t destY = it->destY;
						int32_t destX = it->destX;
						const uint8_t *src = bits + it->y * pitch + it->x * bytesPerPixel;
						switch (format)
						{
						case 4:
						case 6:
							Blit1555_00990FF0(&scratch_00990FF0[(destY * width + destX) * 2], width * 2, src, pitch, it->width, it->height, transparent);
							break;
						case 7:
							Blit4444_00990FF0(&scratch_00990FF0[(destY * width + destX) * 2], width * 2, src, pitch, it->width, it->height, transparent);
							break;
						case 9:
							Blit8888_00990FF0(&scratch_00990FF0[(destY * width + destX) * 4], width * 4, src, pitch, it->width, it->height, transparent);
							break;
						}
					}
					manager->UploadTexture(textures[i], 0, 0, 0, width, height, glFormat, glType, width, &scratch_00990FF0[0]);
				}
			}
			else
			{
				int32_t count = grid.GetCount();
				for (int32_t i = 0; i < count; i++)
				{
					const cTileCell_00990FF0 &cell = grid.GetCell(i);
					std::vector<cTile_00990FF0>::const_iterator it = cell.tiles.begin();
					std::vector<cTile_00990FF0>::const_iterator end = cell.tiles.end();
					for (; it != end; ++it)
						manager->UploadTexture(textures[i], 0, it->destX, it->destY, it->width, it->height, glFormat, glType,
							pitch / bytesPerPixel, bits + it->y * pitch + it->x * bytesPerPixel);
				}
			}
		}
		dirty = false;
		frame = buffer->GetFrame();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

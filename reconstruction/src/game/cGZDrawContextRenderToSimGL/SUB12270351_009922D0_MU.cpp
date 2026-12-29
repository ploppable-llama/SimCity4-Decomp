// cGZDrawContextRenderToSimGL_009922D0::Draw (vtable 0x00ADB500 slot 21): copies the dirty rectangles of the blit source buffer to
// the screen, tiled or scaled. Class and method name from the Mac symbols, other names inferred.
#include <algorithm>
#include <math.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cRZRect
{
	int32_t left, top, right, bottom;
};

struct cGZBufferColorType_009922D0
{
	cGZBufferColorType_009922D0() {}
	int type;
	int depth;
};


class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_009922D0(); virtual void vfn_0x10_009922D0(); virtual void vfn_0x14_009922D0();
	virtual bool Lock(uint32_t flags);   // +0x18
	virtual void Unlock(uint32_t flags);   // +0x1c
	virtual void vfn_0x20_009922D0(); virtual void vfn_0x24_009922D0(); virtual void vfn_0x28_009922D0(); virtual void vfn_0x2c_009922D0();
	virtual void vfn_0x30_009922D0(); virtual void vfn_0x34_009922D0(); virtual void vfn_0x38_009922D0();
	virtual cGZBufferColorType_009922D0 GetColorType();   // +0x3c
	virtual void vfn_0x40_009922D0();
	virtual int GetBytesPerPixel();   // +0x44
	virtual void vfn_0x48_009922D0(); virtual void vfn_0x4c_009922D0(); virtual void vfn_0x50_009922D0(); virtual void vfn_0x54_009922D0();
	virtual void vfn_0x58_009922D0(); virtual void vfn_0x5c_009922D0(); virtual void vfn_0x60_009922D0(); virtual void vfn_0x64_009922D0();
	virtual char GetTransparency(uint32_t *color);   // +0x68
	virtual void vfn_0x6c_009922D0(); virtual void vfn_0x70_009922D0(); virtual void vfn_0x74_009922D0(); virtual void vfn_0x78_009922D0();
	virtual void vfn_0x7c_009922D0(); virtual void vfn_0x80_009922D0(); virtual void vfn_0x84_009922D0();
	virtual char *GetColorSurfaceBits();   // +0x88
	virtual int GetColorSurfaceStride();   // +0x8c
};

class cIGZGDriver : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_009922D0(); virtual void vfn_0x10_009922D0(); virtual void vfn_0x14_009922D0(); virtual void vfn_0x18_009922D0();
	virtual void vfn_0x1c_009922D0(); virtual void vfn_0x20_009922D0(); virtual void vfn_0x24_009922D0(); virtual void vfn_0x28_009922D0();
	virtual void vfn_0x2c_009922D0(); virtual void vfn_0x30_009922D0(); virtual void vfn_0x34_009922D0(); virtual void vfn_0x38_009922D0();
	virtual void vfn_0x3c_009922D0(); virtual void vfn_0x40_009922D0(); virtual void vfn_0x44_009922D0(); virtual void vfn_0x48_009922D0();
	virtual void vfn_0x4c_009922D0(); virtual void vfn_0x50_009922D0(); virtual void vfn_0x54_009922D0(); virtual void vfn_0x58_009922D0();
	virtual void vfn_0x5c_009922D0(); virtual void vfn_0x60_009922D0(); virtual void vfn_0x64_009922D0();
	virtual void PixelStore(int index, int pixels);   // +0x68
	virtual void vfn_0x6c_009922D0(); virtual void vfn_0x70_009922D0(); virtual void vfn_0x74_009922D0(); virtual void vfn_0x78_009922D0();
	virtual void vfn_0x7c_009922D0(); virtual void vfn_0x80_009922D0(); virtual void vfn_0x84_009922D0(); virtual void vfn_0x88_009922D0();
	virtual void vfn_0x8c_009922D0(); virtual void vfn_0x90_009922D0(); virtual void vfn_0x94_009922D0(); virtual void vfn_0x98_009922D0();
	virtual void vfn_0x9c_009922D0(); virtual void vfn_0xa0_009922D0(); virtual void vfn_0xa4_009922D0(); virtual void vfn_0xa8_009922D0();
	virtual void vfn_0xac_009922D0(); virtual void vfn_0xb0_009922D0(); virtual void vfn_0xb4_009922D0(); virtual void vfn_0xb8_009922D0();
	virtual void vfn_0xbc_009922D0(); virtual void vfn_0xc0_009922D0(); virtual void vfn_0xc4_009922D0(); virtual void vfn_0xc8_009922D0();
	virtual void vfn_0xcc_009922D0(); virtual void vfn_0xd0_009922D0(); virtual void vfn_0xd4_009922D0(); virtual void vfn_0xd8_009922D0();
	virtual void vfn_0xdc_009922D0(); virtual void vfn_0xe0_009922D0(); virtual void vfn_0xe4_009922D0(); virtual void vfn_0xe8_009922D0();
	virtual void vfn_0xec_009922D0(); virtual void vfn_0xf0_009922D0(); virtual void vfn_0xf4_009922D0(); virtual void vfn_0xf8_009922D0();
	virtual void vfn_0xfc_009922D0(); virtual void vfn_0x100_009922D0(); virtual void vfn_0x104_009922D0(); virtual void vfn_0x108_009922D0();
	virtual void vfn_0x10c_009922D0(); virtual void vfn_0x110_009922D0();
	virtual void StretchBlt(int x, int y, int width, int height, int sourceWidth, int sourceHeight, int format, int type,
		const char *source, char transparency, uint32_t *color);   // +0x114
	virtual void vfn_0x118_009922D0();
	virtual void StretchBltAlpha(int x, int y, int width, int height, int sourceWidth, int sourceHeight, int format, int type,
		const char *source, char transparency, uint32_t *color, uint32_t modulate);   // +0x11c
	virtual void vfn_0x120_009922D0();
	virtual void StretchBltAlphaModulate(int x, int y, int width, int height, int sourceWidth, int sourceHeight, int format, int type,
		const char *source, char transparency, uint32_t *color, uint32_t modulate);   // +0x124
	virtual void vfn_0x128_009922D0(); virtual void vfn_0x12c_009922D0(); virtual void vfn_0x130_009922D0(); virtual void vfn_0x134_009922D0();
	virtual void vfn_0x138_009922D0(); virtual void vfn_0x13c_009922D0(); virtual void vfn_0x140_009922D0(); virtual void vfn_0x144_009922D0();
	virtual void Punt(uint32_t id, bool *value);   // +0x148
};

class cGZDrawContextRenderToHardware_009922D0
{
public:
	int Draw(int operation, const float *data, long count);   // 0x00A666C0
};

class cGZDrawContextRenderToSimGL_009922D0 : public cGZDrawContextRenderToHardware_009922D0
{
public:
	int Draw(int operation, const float *data, long count);

	char pad_0x00[0x14];
	cRZRect clip;                            // +0x14
	cRZAutoRefCount<cIGZBuffer> source;      // +0x24
	float x, y;                              // +0x28
	float scaleX, scaleY;                    // +0x30
	bool scaled;                             // +0x38
	bool alphaBlend;                         // +0x39
	bool modulated;                          // +0x3a
	char pad_0x3b[5];
	cRZRect tile;                            // +0x40
	bool tiled;                              // +0x50
	char pad_0x51[0xac - 0x51];
	uint32_t modulate;                       // +0xac
	char pad_0xb0[0xc4 - 0xb0];
	cRZAutoRefCount<cIGZGDriver> driver;     // +0xc4
	char pad_0xc8[0xd6 - 0xc8];
	bool field_0xd6;
	bool drawn;                              // +0xd7
	bool active;                             // +0xd8
};

inline int RoundEdge_009922D0(float value) { return (int)ceil(value - 0.5f); }
// position / size rounded down
// codegen-only: forceinline, a plain inline stays a call here
__forceinline int TileIndex_009922D0(int position, int size)
{
	return (position < 0 ? position - size + 1 : position) / size;
}

#pragma code_seg(".text$009922D0")
int cGZDrawContextRenderToSimGL_009922D0::Draw(int operation, const float *data, long count)
{
	if (operation != 3 || !active || !source)
		return cGZDrawContextRenderToHardware_009922D0::Draw(operation, data, count);
	int rects = count >> 1;
	while (rects > 0)
	{
		--rects;
		float left = std::max(data[0], (float)clip.left);
		float top = std::max(data[1], (float)clip.top);
		float right = std::min(data[2], (float)clip.right);
		float bottom = std::min(data[3], (float)clip.bottom);
		data += 4;
		int x0 = RoundEdge_009922D0(left);
		int y0 = RoundEdge_009922D0(top);
		int x1 = RoundEdge_009922D0(right);
		int y1 = RoundEdge_009922D0(bottom);
		if (x1 <= x0 || y1 <= y0)
			continue;
		int u0 = RoundEdge_009922D0((left - x) / scaleX);
		int v0 = RoundEdge_009922D0((top - y) / scaleY);
		int u1 = RoundEdge_009922D0((right - x) / scaleX);
		int v1 = RoundEdge_009922D0((bottom - y) / scaleY);
		uint32_t color;
		char transparency = source->GetTransparency(&color);
		bool opaque = true;
		int type, format;
		switch (source->GetColorType().type)
		{
		case 4:
			type = 10;
			opaque = false;
			format = 3;
			break;
		case 6:
			type = 10;
			format = 3;
			break;
		case 7:
			type = 13;
			format = 3;
			break;
		case 8:
			format = 2;
			type = 1;
			opaque = false;
			break;
		case 9:
			type = 1;
			format = 3;
			break;
		default:
			return 3;
		}
		if (!source->Lock(0x800))
			return 3;
		int bpp = source->GetBytesPerPixel();
		int pitch = source->GetColorSurfaceStride();
		driver->PixelStore(0, pitch / bpp);
		if (tiled)
		{
			int offX = (int)x;
			int offY = (int)y;
			int tileW = tile.right - tile.left;
			int tileH = tile.bottom - tile.top;
			int tx0 = TileIndex_009922D0(u0, tileW);
			int ty0 = TileIndex_009922D0(v0, tileH);
			int tx1 = TileIndex_009922D0(u1 - 1, tileW);
			int ty1 = TileIndex_009922D0(v1 - 1, tileH);
			for (int ty = ty0; ty <= ty1; ty++)
			{
				int tileY = ty * tileH;
				for (int tx = tx0; tx <= tx1; tx++)
				{
					int tileX = tx * tileW;
					int cx0 = std::max(u0 - tileX, 0);
					int cy0 = std::max(v0 - tileY, 0);
					int cx1 = std::min(u1 - tileX, tileW);
					int cy1 = std::min(v1 - tileY, tileH);
					int dx = tileX + cx0 + offX;
					int dy = tileY + cy0 + offY;
					int sx = tile.left + cx0;
					int sy = tile.top + cy0;
					int w = cx1 - cx0;
					int h = cy1 - cy0;
					const char *bits = source->GetColorSurfaceBits() + sy * pitch + sx * bpp;
					if (!modulated)
						driver->StretchBlt(dx, dy, w, h, w, h, format, type, bits, transparency, &color);
					else if (alphaBlend && opaque)
					{
						if (!field_0xd6 && modulate == -1)
						{
							bool state = true;
							driver->Punt(0x6c4236e7, &state);
							driver->StretchBlt(dx, dy, w, h, w, h, format, type, bits, transparency, &color);
							state = false;
							driver->Punt(0x6c4236e7, &state);
						}
						else
							driver->StretchBltAlphaModulate(dx, dy, w, h, w, h, format, type, bits, transparency, &color, modulate);
					}
					else
						driver->StretchBltAlpha(dx, dy, w, h, w, h, format, type, bits, transparency, &color, modulate);
				}
			}
		}
		else
		{
			const char *bits = source->GetColorSurfaceBits() + v0 * pitch + u0 * bpp;
			if (!modulated)
				driver->StretchBlt(x0, y0, x1 - x0, y1 - y0, u1 - u0, v1 - v0, format, type, bits, transparency, &color);
			else if (alphaBlend && opaque)
			{
				if (!field_0xd6 && modulate == -1)
				{
					bool state = true;
					driver->Punt(0x6c4236e7, &state);
					driver->StretchBlt(x0, y0, x1 - x0, y1 - y0, u1 - u0, v1 - v0, format, type, bits, transparency, &color);
					state = false;
					driver->Punt(0x6c4236e7, &state);
				}
				else
					driver->StretchBltAlphaModulate(x0, y0, x1 - x0, y1 - y0, u1 - u0, v1 - v0, format, type, bits, transparency, &color, modulate);
			}
			else
				driver->StretchBltAlpha(x0, y0, x1 - x0, y1 - y0, u1 - u0, v1 - v0, format, type, bits, transparency, &color, modulate);
		}
		source->Unlock(0x800);
		drawn = true;
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

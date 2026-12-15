// Clear of the DX7 software surface: colour, depth and the dirty-tile map.
#include <stddef.h>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cDX7Obj { void Fn8E0100(); };          // 0x008E0100
void __cdecl Fn8DD310(uint32_t width, uint32_t height, uint8_t *bits, uint32_t pitch);   // 0x008DD310
void __cdecl Fn8DD350(uint32_t width, uint32_t height, uint8_t *bits, uint32_t pitch);   // 0x008DD350
void __cdecl Fn8DDFD0(void *p, int v, int n);             // 0x008DDFD0 (thunk of 0x8DE390)
void __cdecl Fn8DDFE0();                                  // 0x008DDFE0
void __cdecl Fn90FFC8(void *dst, int value, int n);       // 0x0090FFC8
extern int g_B16080;   // 0x00B16080
extern int g_B5C490;   // 0x00B5C490

struct cDX7Sub   // secondary base at +8 of cDX7Thing
{
	char pad_0x0[0xA0];
	uint8_t *colorBits;      // +0xA0
	uint32_t colorPitch;     // +0xA4
	uint8_t *depthBits;      // +0xA8
	uint32_t depthPitch;     // +0xAC
	char pad_0xb0[4];
	uint32_t clearX;         // +0xB4
	uint32_t clearY;         // +0xB8
	uint32_t clearW;         // +0xBC
	uint32_t clearH;         // +0xC0
	char pad_0xc4[0x194 - 0xC4];
	uint32_t width;          // +0x194
	uint32_t height;         // +0x198
	char pad_0x19c[0x1C9 - 0x19C];
	bool hasDepth;           // +0x1C9
	char pad_0x1ca[0x3E4 - 0x1CA];
	std::vector<int> tiles;  // +0x3E4
	char pad_0x3f0[0x408 - 0x3F0];
	uint32_t tilesPerRow;    // +0x408
	void Fn8DC740(uint32_t flags);
};

#pragma code_seg(".text$008DA9A0")
static void Fn8DA9A0(void *dst, int h, int w, int stride, int value)
{
	if (w && h)
	{
		do
		{
			Fn8DDFD0(dst, value, w);
			dst = (char *)dst + stride;
			h--;
		} while (h);
		Fn8DDFE0();
	}
}

#pragma code_seg(".text$008DC740")
void cDX7Sub::Fn8DC740(uint32_t flags)
{
	((cDX7Obj *)((char *)this - 8))->Fn8E0100();
	uint32_t y = clearY;
	uint32_t x = clearX;
	if ((x | y) == 0 && clearW == width && clearH == height)
	{
		if ((flags & 0x1000) && hasDepth)
			Fn8DD310(width, height, depthBits, depthPitch);
		if (flags & 0x4000)
		{
			Fn8DD350(width, height, colorBits, colorPitch);
			Fn8DDFD0(tiles.begin(), 0, tiles.size());
			Fn8DDFE0();
		}
		return;
	}
	{
		if ((flags & 0x1000) && hasDepth)
		{
			uint32_t w = clearW;
			uint32_t pitch = depthPitch;
			int value = g_B16080;
			uint32_t h = clearH;
			uint8_t *dst = depthBits + x * 2 + pitch * y;
			if (w && h)
			{
				do
				{
					Fn90FFC8(dst, value, w);
					dst += pitch;
				} while (--h);
			}
		}
		if (flags & 0x4000)
		{
			Fn8DA9A0(colorBits + clearY * colorPitch + clearX * 4, clearH, clearW, colorPitch, g_B5C490);
			uint32_t y = clearY;
			uint32_t h = clearH;
			uint32_t x = clearX;
			uint32_t n = tilesPerRow;
			uint32_t top = y >> 4;
			uint32_t left = x >> 4;
			Fn8DA9A0(tiles.begin() + n * top + left, ((y + h - 1) >> 4) - top + 1, ((x + clearW - 1) >> 4) - left + 1, n * 4, 0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008DA9A0 008DC740

// (default flags, /O2)
// Blends one colour over a rectangle of a 16 or 32 bit surface (names inferred).
// Pixel formats: 4 and 6 use the 555 blender, 5 the 565, 7 the 4444, 9 the 8888 blender.
#include "sc4_asm.h"

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

struct cRZRect { int left, top, right, bottom; };
struct cGZPixelFormat { int type; int bitsPerPixel; };
class cIGZBuffer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // +0x18
	virtual bool Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual const cGZPixelFormat *GetPixelFormat(cGZPixelFormat *format);   // +0x3C
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void *GetColorSurfaceBits();   // +0x88
	virtual uint32_t GetColorSurfaceStride();   // +0x8C
};

uint32_t __cdecl Blend4444_00986760(uint32_t color, uint32_t pixel, uint32_t alpha);   // 0x00985470
uint32_t __cdecl Blend555_00986760(uint32_t color, uint32_t pixel, uint32_t alpha);    // 0x009854F0
uint32_t __cdecl Blend565_00986760(uint32_t color, uint32_t pixel, uint32_t alpha);    // 0x00985560
uint32_t __cdecl Blend8888_00986760(uint32_t color, uint32_t pixel, uint32_t alpha);   // 0x009855D0

#pragma code_seg(".text$00986760")
bool FillRectBlended_00986760(uint32_t color, float alpha, cIGZBuffer *surface, const cRZRect *area)
{
	if (!surface->Lock(0x8040))
		return false;
	cGZPixelFormat format;
	if (surface->GetPixelFormat(&format)->bitsPerPixel == 16)
	{
		int width = area->right - area->left;
		uint32_t pitch = surface->GetColorSurfaceStride() >> 1;
		uint32_t skip = pitch - width;
		int weight = RoundToInt(alpha * 32.0f);
		surface->GetPixelFormat(&format);
		uint16_t *pixel = (uint16_t *)surface->GetColorSurfaceBits() + (area->top * pitch + area->left);
		uint16_t *rowEnd = pixel + width;
		uint16_t *end = pixel + (area->bottom - area->top) * pitch;
		if (format.type == 7)
		{
			while (pixel < end)
			{
				while (pixel < rowEnd)
				{
					*pixel = (uint16_t)Blend4444_00986760(color, *pixel, weight);
					++pixel;
				}
				pixel += skip;
				rowEnd += pitch;
			}
		}
		else if (format.type == 4 || format.type == 6)
		{
			while (pixel < end)
			{
				while (pixel < rowEnd)
				{
					*pixel = (uint16_t)Blend555_00986760(color, *pixel, weight);
					++pixel;
				}
				pixel += skip;
				rowEnd += pitch;
			}
		}
		else if (format.type == 5)
		{
			while (pixel < end)
			{
				while (pixel < rowEnd)
				{
					*pixel = (uint16_t)Blend565_00986760(color, *pixel, weight);
					++pixel;
				}
				pixel += skip;
				rowEnd += pitch;
			}
		}
	}
	else if (surface->GetPixelFormat(&format)->bitsPerPixel == 32)
	{
		int width = area->right - area->left;
		uint32_t pitch = surface->GetColorSurfaceStride() >> 2;
		uint32_t skip = pitch - width;
		int weight = RoundToInt(alpha * 32.0f);
		surface->GetPixelFormat(&format);
		uint32_t *pixel = (uint32_t *)surface->GetColorSurfaceBits() + (area->top * pitch + area->left);
		uint32_t *rowEnd = pixel + width;
		uint32_t *end = pixel + (area->bottom - area->top) * pitch;
		if (format.type == 9)
		{
			while (pixel < end)
			{
				while (pixel < rowEnd)
				{
					*pixel = Blend8888_00986760(color, *pixel, weight);
					++pixel;
				}
				pixel += skip;
				rowEnd += pitch;
			}
		}
	}
	surface->Unlock(0x8040);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// Origin: follows the antialiased line algorithm of Xiaolin Wu (error term in 16-bit fixed point), as published; written from the binary.
// DrawLineAntialiasedNoClip_00985690 (Mac name): an antialiased line on a 16- or 32-bit surface, two pixels per step
// weighted by a 16-bit error term. Every mode but 1 goes to the surface's own line method.
#include <algorithm>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef int int32_t;

enum ePixelFormat_00985690   // (names from the blend function each one selects)
{
	kFormat1555 = 4,
	kFormat565 = 5,
	kFormat555 = 6,
	kFormat4444 = 7,
	kFormat8888 = 8,
	kFormat888 = 9
};
struct cPixelFormat_00985690
{
	int32_t type;
	int32_t bitsPerPixel;
};

class cIGZBuffer   // (slots as used here)
{
public:
	virtual void vfn_0x00_00985690(); virtual void vfn_0x04_00985690(); virtual void vfn_0x08_00985690(); virtual void vfn_0x0c_00985690();
	virtual void vfn_0x10_00985690(); virtual void vfn_0x14_00985690();
	virtual bool Lock(uint32_t flags);     // 0x18
	virtual void Unlock(uint32_t flags);   // 0x1c
	virtual bool IsLocked();               // 0x20
	virtual void vfn_0x24_00985690(); virtual void vfn_0x28_00985690(); virtual void vfn_0x2c_00985690(); virtual void vfn_0x30_00985690();
	virtual void vfn_0x34_00985690(); virtual void vfn_0x38_00985690();
	virtual void GetFormat(cPixelFormat_00985690 *format);   // 0x3c
	virtual void vfn_0x40_00985690(); virtual void vfn_0x44_00985690(); virtual void vfn_0x48_00985690(); virtual void vfn_0x4c_00985690();
	virtual void vfn_0x50_00985690(); virtual void vfn_0x54_00985690(); virtual void vfn_0x58_00985690(); virtual void vfn_0x5c_00985690();
	virtual void vfn_0x60_00985690(); virtual void vfn_0x64_00985690(); virtual void vfn_0x68_00985690(); virtual void vfn_0x6c_00985690();
	virtual bool DrawLine(int32_t x0, int32_t y0, int32_t x1, int32_t y1, uint32_t color, int32_t mode);   // 0x70
	virtual void vfn_0x74_00985690(); virtual void vfn_0x78_00985690(); virtual void vfn_0x7c_00985690(); virtual void vfn_0x80_00985690();
	virtual void vfn_0x84_00985690();
	virtual void *GetColorSurfaceBits();       // 0x88
	virtual uint32_t GetColorSurfaceStride();   // 0x8c
};

uint32_t Blend4444_00985690(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x00985470
uint32_t Blend555_00985690(uint32_t src, uint32_t dst, uint32_t alpha);    // 0x009854F0
uint32_t Blend565_00985690(uint32_t src, uint32_t dst, uint32_t alpha);    // 0x00985560
uint32_t Blend8888_00985690(uint32_t src, uint32_t dst, uint32_t alpha);   // 0x009855D0

#pragma code_seg(".text$00985690")
bool DrawLineAntialiasedNoClip_00985690(cIGZBuffer *buffer, int32_t x0, int32_t y0, int32_t x1, int32_t y1, uint32_t color, int32_t mode)
{
	if (mode == 1)
	{
		bool locked = false;
		if (!buffer->IsLocked())
		{
			if (!buffer->Lock(0x8040))
				return false;
			locked = true;
		}
		cPixelFormat_00985690 pixelFormat;
		buffer->GetFormat(&pixelFormat);
		int32_t format = pixelFormat.type;
		int32_t bitsPerPixel = pixelFormat.bitsPerPixel;
		if (bitsPerPixel == 16 || bitsPerPixel == 24 || bitsPerPixel == 32)
		{
			int32_t pitch16 = buffer->GetColorSurfaceStride() >> 1;
			uint16_t *bits16 = static_cast<uint16_t *>(buffer->GetColorSurfaceBits());
			uint32_t *bits32 = reinterpret_cast<uint32_t *>(bits16);
			int32_t pitch32 = pitch16 / 2;
			if (y0 == y1)
			{
				if (x0 > x1)
					std::swap(x0, x1);
				if (bitsPerPixel == 16)
				{
					uint16_t *pixel = &bits16[y0 * pitch16 + x0];
					uint16_t *end = pixel + (x1 - x0);
					for (; pixel < end; pixel++)
						*pixel = color;
				}
				else
				{
					uint32_t *pixel = &bits32[y0 * pitch32 + x0];
					uint32_t *end = pixel + (x1 - x0);
					for (; pixel < end; pixel++)
						*pixel = color;
				}
			}
			else if (x0 == x1)
			{
				if (y0 > y1)
					std::swap(y0, y1);
				if (bitsPerPixel == 16)
				{
					uint16_t *pixel = &bits16[y0 * pitch16 + x0];
					uint16_t *end = pixel + (y1 - y0 + 1) * pitch16;
					for (; pixel < end; pixel += pitch16)
						*pixel = color;
				}
				else
				{
					uint32_t *pixel = &bits32[y0 * pitch32 + x0];
					uint32_t *end = pixel + (y1 - y0 + 1) * pitch32;
					for (; pixel < end; pixel += pitch32)
						*pixel = color;
				}
			}
			else
			{
				if (y0 > y1)
				{
					std::swap(y0, y1);
					std::swap(x0, x1);
				}
				if (bitsPerPixel == 16)
					bits16[y0 * pitch16 + x0] = color;
				else
					bits32[y0 * pitch32 + x0] = color;

				int32_t deltaX = x1 - x0;
				int32_t deltaY = y1 - y0;
				int32_t stepX;
				if (deltaX >= 0)
					stepX = 1;
				else
				{
					stepX = -1;
					deltaX = -deltaX;
				}
				if (deltaX == deltaY)
				{
					if (bitsPerPixel == 16)
					{
						do
						{
							x0 += stepX;
							y0++;
							bits16[y0 * pitch16 + x0] = color;
						} while (--deltaY);
					}
					else
					{
						do
						{
							x0 += stepX;
							y0++;
							bits32[y0 * pitch32 + x0] = color;
						} while (--deltaY);
					}
				}
				else
				{
					uint16_t errorSum = 0;
					uint16_t errorStep;
					if (deltaY > deltaX)
					{
						errorStep = (static_cast<uint32_t>(deltaX) << 16) / static_cast<uint32_t>(deltaY);
						while (--deltaY)
						{
							uint16_t previous = errorSum;
							errorSum += errorStep;
							if (previous >= errorSum)
								x0 += stepX;
							y0++;
							switch (format)
							{
							case kFormat4444:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								*pixel = Blend4444_00985690(color, *pixel, 0x1f - (errorSum >> 11));
								pixel[stepX] = Blend4444_00985690(color, pixel[stepX], errorSum >> 11);
								break;
							}
							case kFormat8888:
							case kFormat888:
							{
								uint32_t *pixel = &bits32[y0 * pitch32 + x0];
								*pixel = Blend8888_00985690(color, *pixel, 0xff - (errorSum >> 8));
								pixel[stepX] = Blend8888_00985690(color, pixel[stepX], errorSum >> 8);
								break;
							}
							case kFormat1555:
							case kFormat555:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								*pixel = Blend555_00985690(color, *pixel, 0x1f - (errorSum >> 11));
								pixel[stepX] = Blend555_00985690(color, pixel[stepX], errorSum >> 11);
								break;
							}
							case kFormat565:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								*pixel = Blend565_00985690(color, *pixel, 0x1f - (errorSum >> 11));
								pixel[stepX] = Blend565_00985690(color, pixel[stepX], errorSum >> 11);
								break;
							}
							}
						}
					}
					else
					{
						errorStep = (static_cast<uint32_t>(deltaY) << 16) / static_cast<uint32_t>(deltaX);
						while (--deltaX)
						{
							uint16_t previous = errorSum;
							errorSum += errorStep;
							if (previous >= errorSum)
								y0++;
							x0 += stepX;
							switch (format)
							{
							case kFormat4444:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								*pixel = Blend4444_00985690(color, *pixel, 0x1f - (errorSum >> 11));
								pixel[pitch16] = Blend4444_00985690(color, pixel[pitch16], errorSum >> 11);
								break;
							}
							case kFormat8888:
							case kFormat888:
							{
								uint32_t *pixel = &bits32[y0 * pitch32 + x0];
								*pixel = Blend8888_00985690(color, *pixel, 0xff - (errorSum >> 8));
								pixel[pitch32] = Blend8888_00985690(color, pixel[pitch32], errorSum >> 8);
								break;
							}
							case kFormat1555:
							case kFormat555:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								*pixel = Blend555_00985690(color, *pixel, 0x1f - (errorSum >> 11));
								pixel[pitch16] = Blend555_00985690(color, pixel[pitch16], errorSum >> 11);
								break;
							}
							case kFormat565:
							{
								uint16_t *pixel = &bits16[y0 * pitch16 + x0];
								*pixel = Blend565_00985690(color, *pixel, 0x1f - (errorSum >> 11));
								pixel[pitch16] = Blend565_00985690(color, pixel[pitch16], errorSum >> 11);
								break;
							}
							}
						}
					}
					if (bitsPerPixel == 16)
						bits16[y1 * pitch16 + x1] = color;
					else
						bits32[y1 * pitch32 + x1] = color;
				}
			}
		}
		if (locked)
			buffer->Unlock(0x8040);
		return true;
	}
	return buffer->DrawLine(x0, y0, x1, y1, color, mode);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

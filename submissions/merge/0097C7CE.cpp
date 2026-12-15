// flags: o1
// 16-bit drawing buffer row converters (inferred), converter class with vtables 0xAD94A8/0xAD9484.
#include "gzcom.h"

template<int N> struct Idx_0097C646 {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx_0097C646<N>) = 0; };
template<> struct Fill<2> { virtual void f(Idx_0097C646<2>) = 0; virtual void g(Idx_0097C646<3>) = 0; };

struct tBufFull_0097C646 : Fill<30>
{
	virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
	virtual void PutPixel_0097C646(uint32_t c, int32_t x, int32_t y) = 0;      // +0x7C
	virtual void s32_0097C646() = 0;
	virtual void s33_0097C646() = 0;
	virtual uint8_t *Bits() = 0;    // +0x88
	virtual int32_t Pitch() = 0;    // +0x8C
};

struct tDib_0097C646
{
	uint32_t pad0;
	int32_t width;     // +4
	int32_t height;    // +8
	char pad[0x1C];
	uint8_t pal[4];    // +0x28
};

#pragma code_seg(".text$0097C646")
static __declspec(noinline) void MakePalette16_0097C646(uint16_t *dst, uint32_t count, tBufFull_0097C646 *buf, const uint8_t *pal)
{
	while (count)
	{
		const uint8_t *p = pal;
		pal += 4;
		*dst = (uint16_t)buf->MakeColor(p[2], p[1], p[0]);
		dst++;
		count--;
	}
}

struct tConv16_0097C646
{
	char pad[0x1C];
	tBufFull_0097C646 *buf;     // +0x1C
	bool Conv4(const tDib_0097C646 *dib, const uint8_t *src);
	bool Conv8(const tDib_0097C646 *dib, const uint8_t *src);
};

#pragma code_seg(".text$0097C71A")
bool tConv16_0097C646::Conv4(const tDib_0097C646 *dib, const uint8_t *src)
{
	uint16_t pal[16];
	MakePalette16_0097C646(pal, 16, buf, dib->pal);
	int32_t w = dib->width;
	uint32_t bytes = (uint32_t)(((w * 4 - 1) | 7) + 1) >> 3;
	int32_t pad = ((bytes - 1) | 3) - bytes + 1;
	uint32_t pitch = (uint32_t)buf->Pitch() >> 1;
	uint16_t *row = (uint16_t *)buf->Bits() + (dib->height - 1) * pitch;
	int32_t h = dib->height;
	if (h)
	{
		int32_t y = h;
		do
		{
			for (int32_t x = 0; x < w; )
			{
				row[x] = pal[*src >> 4];
				x++;
				row[x] = pal[*src & 0xF];
				x++;
				src++;
			}
			src += pad;
			row -= pitch;
		} while (--y);
	}
	return true;
}

#pragma code_seg(".text$0097C7CE")
bool tConv16_0097C646::Conv8(const tDib_0097C646 *dib, const uint8_t *src)
{
	uint16_t pal[256];
	MakePalette16_0097C646(pal, 256, buf, dib->pal);
	int32_t w = dib->width;
	int32_t pad = ((w - 1) | 3) - w + 1;
	uint32_t pitch = (uint32_t)buf->Pitch() >> 1;
	uint16_t *row = (uint16_t *)buf->Bits() + (dib->height - 1) * pitch;
	for (int32_t y = dib->height; y; y--)
	{
		for (int32_t x = 0; x < w; x++)
			row[x] = pal[*src++];
		src += pad;
		row -= pitch;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// merge-into: src/o1/_unsorted/SUB12101757_0097C71A_MU.cpp
// merge-vas: 0097C7CE

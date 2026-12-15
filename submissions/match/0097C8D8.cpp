// flags: o1
#include "gzcom.h"

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<2> { virtual void f(Idx<2>) = 0; virtual void g(Idx<3>) = 0; };

struct tBufFull : Fill<30>
{
	virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
	virtual void PutPixel(uint32_t c, int32_t x, int32_t y) = 0;      // +0x7C
	virtual void s32() = 0;
	virtual void s33() = 0;
	virtual uint8_t *Bits() = 0;    // +0x88
	virtual int32_t Pitch() = 0;    // +0x8C
};

struct tDib
{
	uint32_t pad0;
	int32_t width;     // +4
	int32_t height;    // +8
	char pad[0x1C];
	uint8_t pal[4];    // +0x28
};

struct tConv16
{
	char pad[0x1C];
	tBufFull *buf;     // +0x1C
	bool Conv24(const tDib *dib, const uint8_t *src);
};

#pragma code_seg(".text$0097C8D8")
bool tConv16::Conv24(const tDib *dib, const uint8_t *src)
{
	uint32_t pad = ((dib->width * 3 - 1) | 3) - dib->width * 3 + 1;
	uint32_t pitch = (uint32_t)buf->Pitch() >> 1;
	uint16_t *row = (uint16_t *)buf->Bits() + (dib->height - 1) * pitch;
	for (int32_t y = dib->height; y; y--)
	{
		for (int32_t x = 0; x < dib->width; x++)
		{
			uint8_t b = *src++;
			uint8_t g = *src++;
			uint8_t r = *src++;
			row[x] = (uint16_t)buf->MakeColor(r, g, b);
		}
		row -= pitch;
		src += pad;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora

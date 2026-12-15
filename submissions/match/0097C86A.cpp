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
	bool Conv8b(const tDib *dib, const uint8_t *src);
};

#pragma code_seg(".text$0097C86A")
bool tConv16::Conv8b(const tDib *dib, const uint8_t *src)
{
	int32_t w = dib->width;
	int32_t pad = ((w - 1) | 3) - w + 1;
	int32_t pitch = buf->Pitch();
	uint8_t *row = buf->Bits() + (dib->height - 1) * pitch;
	int32_t h = dib->height;
	if (h)
	{
		int32_t y = h;
		do
		{
			for (int32_t x = 0; x < w; x++)
				row[x] = *src++;
			row -= pitch;
			src += pad;
		} while (--y);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora

// flags: o1
// cDither::Convert: converts a 32-bit image to 4444 16-bit pixels with
// serpentine error diffusion (7/16 ahead, 3-5-1 on the next row, one nibble
// per channel packed in a 32-bit error word). Names are inferred.
#include <vector>
#include "gzcom.h"

void RZFillDwords(void *dst, uint32_t value, uint32_t count);   // 0x00910003

struct cDitherImage
{
	uint8_t pad_0x00[0x10];   // TODO(layout)
	int32_t width;            // +0x10
	int32_t height;           // +0x14
	int32_t bitsPerPixel;     // +0x18
};

class cDitherSurface
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual uint16_t *GetPixels();   // +0x88
	virtual uint32_t GetPitch();     // +0x8C (bytes)
};

class cDither
{
public:
	bool Convert(cDitherImage *image, const uint8_t *src, cDitherSurface *surface);
protected:
	uint8_t pad_0x00[0x2c];   // TODO(layout)
	std::vector<uint32_t> errors;   // +0x2C
};

#define CLAMP8(v) if ((unsigned)(v) > 0xff) (v) = ~((v) >> 31) & 0xff

#pragma code_seg(".text$0090BF3C")
bool cDither::Convert(cDitherImage *image, const uint8_t *src, cDitherSurface *surface)
{
	int width = image->width;
	int rows = image->height;
	int stride = image->bitsPerPixel / 8 * width;
	uint16_t *dst = surface->GetPixels();
	uint32_t pitch = surface->GetPitch() >> 1;
	errors.resize(width * 2 + 4);
	uint32_t *cur = &errors[0] + 1;
	uint32_t *next = cur + width + 2;
	RZFillDwords(cur, 0x48484848, width);
	RZFillDwords(next, 0, width);
	int dir = 1;
	int first = 0;
	int end = width;
	for (; rows > 0; rows--)
	{
		uint32_t err = src[first * 4] & 0x0F0F0F0F;
		cur[first] += err * 7;
		next[first] += err;
		int x = first;
		const uint8_t *p = src + first * 4;
		while (x != end)
		{
			uint32_t e = cur[x];
			int r = ((e >> 4) & 0xf) + p[0] - 8;
			int g = ((e >> 12) & 0xf) + p[1] - 8;
			int b = ((e >> 20) & 0xf) + p[2] - 8;
			int a = ((e >> 28) & 0xf) + p[3] - 8;
			CLAMP8(r);
			CLAMP8(g);
			CLAMP8(b);
			CLAMP8(a);
			dst[x] = (uint16_t)(((((a & 0xfff0) << 4) | (b & 0xf0)) << 4) | (r >> 4) | (g & 0xf0));
			err = ((((((a & 0xf) << 8) | (b & 0xf)) << 8) | (g & 0xf)) << 8) | (r & 0xf);
			cur[x + dir] += err * 7;
			next[x + dir] = err;
			next[x] += err * 5;
			next[x - dir] += err * 3;
			x += dir;
			p += dir * 4;
		}
		next[x - dir] += err * 3;
		src += stride;
		dst += pitch;
		uint32_t *t = cur;
		cur = next;
		next = t;
		int newFirst = end - dir;
		end = first - dir;
		first = newFirst;
		dir = -dir;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0090BF3C

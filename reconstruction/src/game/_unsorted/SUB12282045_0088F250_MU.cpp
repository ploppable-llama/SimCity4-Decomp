// Pixel format converter for a rectangle, last row first, of the Direct3D 7 driver (nSGLDX7, names inferred): 565 (16 bit) to 565, red and blue swapped.
// Red and blue are moved from their place in the source format to their place in the target format, then masked and added;
// green has the same place in both formats, so it is only masked and added last.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels_0088F250 { uint32_t g, r, b; };   // the channels of one pixel, at their place in the target format

// where the channels of a pixel format are
struct sPixelFormat_0088F250
{
	uint32_t rMask, gMask, bMask;
	uint32_t rShift, gShift, bShift;
	uint32_t rBits, gBits, bBits;
	sPixelFormat_0088F250(uint32_t rMask_, uint32_t gMask_, uint32_t bMask_, uint32_t rShift_, uint32_t gShift_, uint32_t bShift_,
		uint32_t rBits_, uint32_t gBits_, uint32_t bBits_)
		: rMask(rMask_), gMask(gMask_), bMask(bMask_), rShift(rShift_), gShift(gShift_), bShift(bShift_),
		  rBits(rBits_), gBits(gBits_), bBits(bBits_) {}
};

extern bool gFirst565BGRTo565_0088F250;   // 0x00B1341F

__forceinline void Unpack_0088F250(sChannels_0088F250 &p, uint32_t v, const sPixelFormat_0088F250 &from, const sPixelFormat_0088F250 &to)
{
	p.r = ((v & from.rMask) >> (from.rShift + from.rBits - to.rBits)) << to.rShift;
	p.g = v;   // already in place, Pack masks it
	p.b = ((v & from.bMask) >> (from.bShift + from.bBits - to.bBits)) << to.bShift;
}

__forceinline uint32_t Pack_0088F250(sChannels_0088F250 &p, const sPixelFormat_0088F250 &to)
{
	p.r = (p.r & to.rMask) + (p.b & to.bMask);
	p.g &= to.gMask;
	return p.r + p.g;
}

inline uint32_t Convert565BGRTo565Pixel_0088F250(uint32_t v)
{
	const sPixelFormat_0088F250 bgr565(0x1f, 0x7e0, 0xf800, 0, 5, 11, 5, 6, 5);
	const sPixelFormat_0088F250 rgb565(0xf800, 0x7e0, 0x1f, 11, 5, 0, 5, 6, 5);
	sChannels_0088F250 p;
	Unpack_0088F250(p, v, bgr565, rgb565);
	return Pack_0088F250(p, rgb565);
}

#pragma code_seg(".text$0088F250")
void Convert565BGRTo565_0088F250(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gFirst565BGRTo565_0088F250)
		gFirst565BGRTo565_0088F250 = false;
	while (height--)
	{
		const uint16_t *s = (const uint16_t *)(src + height * srcStride);
		uint16_t *d = (uint16_t *)(dst + height * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			*d = (uint16_t)Convert565BGRTo565Pixel_0088F250(v);
			d++;
			s++;
		}
	}
}
#pragma code_seg()
}
// submitted: alfrothull; model claude-opus-5-6

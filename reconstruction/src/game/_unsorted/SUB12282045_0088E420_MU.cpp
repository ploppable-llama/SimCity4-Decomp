// Pixel format converter for a rectangle, last row first, of the Direct3D 7 driver (nSGLDX7, names inferred): 1555 to 565, red and blue swapped.
// Each channel is moved from its place in the source format to its place in the target format, then masked and added.
// A shift is the lowest bit of the channel that both formats keep; a format without alpha has an alpha mask of 0.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels_0088E420 { uint32_t a, r, g, b; };   // the channels of one pixel, at their place in the target format
extern bool gFirst1555BGRTo565_0088E420;   // 0x00B1340E

#pragma code_seg(".text$0088E420")
void Convert1555BGRTo565_0088E420(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	const uint32_t srcAMask = 0x8000;
	const uint32_t srcRMask = 0x1f;
	const uint32_t srcGMask = 0x3e0;
	const uint32_t srcBMask = 0x7c00;
	const uint32_t srcAShift = 15;
	const uint32_t srcRShift = 0;
	const uint32_t srcGShift = 5;
	const uint32_t srcBShift = 10;
	const uint32_t dstAMask = 0;
	const uint32_t dstRMask = 0xf800;
	const uint32_t dstGMask = 0x7e0;
	const uint32_t dstBMask = 0x1f;
	const uint32_t dstAShift = 0;
	const uint32_t dstRShift = 11;
	const uint32_t dstGShift = 6;
	const uint32_t dstBShift = 0;

	if (gFirst1555BGRTo565_0088E420)
		gFirst1555BGRTo565_0088E420 = false;
	while (height--)
	{
		const uint16_t *s = (const uint16_t *)(src + height * srcStride);
		uint16_t *d = (uint16_t *)(dst + height * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			sChannels_0088E420 p;
			p.a = srcAMask ? ((v & srcAMask) >> srcAShift) << dstAShift : dstAMask;   // opaque without a source alpha
			p.r = ((v & srcRMask) >> srcRShift) << dstRShift;
			uint32_t green = ((v & srcGMask) >> srcGShift) << dstGShift;
			p.g = green + (green >> 5);   // the sixth bit repeats the top bit
			p.b = ((v & srcBMask) >> srcBShift) << dstBShift;
			uint32_t pixel = (p.a & dstAMask) + (p.r & dstRMask) + (p.g & dstGMask) + (p.b & dstBMask);
			*d = (uint16_t)pixel;
			d++;
			s++;
		}
	}
}
#pragma code_seg()
}
// submitted: alfrothull; model claude-opus-5-6

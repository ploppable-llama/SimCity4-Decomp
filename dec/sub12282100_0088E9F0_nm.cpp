// Pixel format converter for a rectangle, last row first, of the Direct3D 7 driver (nSGLDX7, names inferred): 8888 (32 bit) to 4444, red and blue swapped.
// Each channel is moved from its place in the source format to its place in the target format, then masked and added;
// alpha is joined with an or, the original adds it too.
// A shift is the lowest bit of the channel that both formats keep.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels_0088E9F0 { uint32_t a, r, g, b; };   // the channels of one pixel, at their place in the target format
extern bool gFirst8888BGRTo4444_0088E9F0;   // 0x00B13415

#pragma code_seg(".text$0088E9F0")
void Convert8888BGRTo4444_0088E9F0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	const uint32_t srcAMask = 0xff000000;
	const uint32_t srcRMask = 0xff;
	const uint32_t srcGMask = 0xff00;
	const uint32_t srcBMask = 0xff0000;
	const uint32_t srcAShift = 28;
	const uint32_t srcRShift = 4;
	const uint32_t srcGShift = 12;
	const uint32_t srcBShift = 20;
	const uint32_t dstAMask = 0xf000;
	const uint32_t dstRMask = 0xf00;
	const uint32_t dstGMask = 0xf0;
	const uint32_t dstBMask = 0xf;
	const uint32_t dstAShift = 12;
	const uint32_t dstRShift = 8;
	const uint32_t dstGShift = 4;
	const uint32_t dstBShift = 0;

	if (gFirst8888BGRTo4444_0088E9F0)
		gFirst8888BGRTo4444_0088E9F0 = false;
	while (height--)
	{
		const uint32_t *s = (const uint32_t *)(src + height * srcStride);
		uint16_t *d = (uint16_t *)(dst + height * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			sChannels_0088E9F0 p;
			p.a = ((v & srcAMask) >> srcAShift) << dstAShift;
			p.r = ((v & srcRMask) >> srcRShift) << dstRShift;
			p.g = ((v & srcGMask) >> srcGShift) << dstGShift;
			p.b = ((v & srcBMask) >> srcBShift) << dstBShift;
			uint32_t pixel = (p.r & dstRMask) + (p.g & dstGMask) + (p.b & dstBMask);
			*d = (uint16_t)(pixel | (p.a & dstAMask));
			d++;
			s++;
		}
	}
}
#pragma code_seg()
}
// submitted: alfrothull; model claude-opus-5-6
// improves: 0088E9F0

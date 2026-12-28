// Pixel format converter for a rectangle, last row first, of the Direct3D 7 driver (nSGLDX7, names inferred): 8888 (32 bit) to 1555, red and blue swapped.
// Each channel is moved from its place in the source format to its place in the target format, then masked and added.
// A shift is the lowest bit of the channel that both formats keep; a format without alpha has an alpha mask of 0.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels_0088E340 { uint32_t a, r, g, b; };   // the channels of one pixel, at their place in the target format
extern bool gFirst8888BGRTo1555_0088E340;   // 0x00B1340D

#pragma code_seg(".text$0088E340")
void Convert8888BGRTo1555_0088E340(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	const uint32_t srcAMask = 0xff000000;
	const uint32_t srcRMask = 0xff;
	const uint32_t srcGMask = 0xff00;
	const uint32_t srcBMask = 0xff0000;
	const uint32_t srcAShift = 31;
	const uint32_t srcRShift = 3;
	const uint32_t srcGShift = 11;
	const uint32_t srcBShift = 19;
	const uint32_t dstAMask = 0x8000;
	const uint32_t dstRMask = 0x7c00;
	const uint32_t dstGMask = 0x3e0;
	const uint32_t dstBMask = 0x1f;
	const uint32_t dstAShift = 15;
	const uint32_t dstRShift = 10;
	const uint32_t dstGShift = 5;
	const uint32_t dstBShift = 0;

	if (gFirst8888BGRTo1555_0088E340)
		gFirst8888BGRTo1555_0088E340 = false;
	while (height--)
	{
		const uint32_t *s = (const uint32_t *)(src + height * srcStride);
		uint16_t *d = (uint16_t *)(dst + height * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			sChannels_0088E340 p;
			p.a = srcAMask ? ((v & srcAMask) >> srcAShift) << dstAShift : dstAMask;   // opaque without a source alpha
			p.r = ((v & srcRMask) >> srcRShift) << dstRShift;
			p.g = ((v & srcGMask) >> srcGShift) << dstGShift;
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

// Pixel format converter for a rectangle, last row first, of the Direct3D 7 driver (nSGLDX7, names inferred): 8888 (32 bit) to 888 (24 bit), red and blue swapped.
// Each channel is moved from its place in the source format to its place in the target format, then masked and added;
// green has the same place in both formats and is added straight from the pixel.
// A shift is the lowest bit of the channel that both formats keep.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels_0088EE80 { uint32_t r, g, b; };   // the channels of one pixel, at their place in the target format
extern bool gFirst8888BGRTo888_0088EE80;   // 0x00B1341A

#pragma code_seg(".text$0088EE80")
void Convert8888BGRTo888_0088EE80(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	const uint32_t srcRMask = 0xff;
	const uint32_t srcGMask = 0xff00;
	const uint32_t srcBMask = 0xff0000;
	const uint32_t srcRShift = 0;
	const uint32_t srcGShift = 8;
	const uint32_t srcBShift = 16;
	const uint32_t dstAMask = 0xff000000;
	const uint32_t dstRMask = 0xff0000;
	const uint32_t dstGMask = 0xff00;
	const uint32_t dstBMask = 0xff;
	const uint32_t dstRShift = 16;
	const uint32_t dstGShift = 8;
	const uint32_t dstBShift = 0;

	if (gFirst8888BGRTo888_0088EE80)
		gFirst8888BGRTo888_0088EE80 = false;
	while (height--)
	{
		int row = height;
		const uint32_t *s = (const uint32_t *)(src + row * srcStride);
		uint8_t *d = dst + row * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			sChannels_0088EE80 p;
			p.r = ((v & srcRMask) >> srcRShift) << dstRShift;
			p.b = ((v & srcBMask) >> srcBShift) << dstBShift;
			uint32_t pixel = ((p.r & dstRMask) + ((((v & srcGMask) >> srcGShift) << dstGShift) & dstGMask) + (p.b & dstBMask)) | dstAMask;
			d[0] = (uint8_t)pixel;
			d[1] = (uint8_t)(pixel >> 8);
			d[2] = (uint8_t)(pixel >> 16);
			d += 3;
			s++;
		}
	}
}
#pragma code_seg()
}
// submitted: alfrothull; model claude-opus-5-6

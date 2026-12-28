// Pixel format converter for a rectangle, last row first, of the Direct3D 7 driver (nSGLDX7, names inferred): 1555 to 565.
// Each channel is moved from its place in the source format to its place in the target format, then masked and added;
// blue has the same place in both formats and is added straight from the pixel.
// A shift is the lowest bit of the channel that both formats keep.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels_0088D670 { uint32_t r, g, b; };   // channels at their place in the target format; blue is taken straight from the pixel, not kept here
extern bool gFirst1555To565_0088D670;   // 0x00B133FC

#pragma code_seg(".text$0088D670")
void Convert1555To565_0088D670(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	const uint32_t srcRMask = 0x7c00;
	const uint32_t srcGMask = 0x3e0;
	const uint32_t srcBMask = 0x1f;
	const uint32_t srcRShift = 10;
	const uint32_t srcGShift = 5;
	const uint32_t srcBShift = 0;
	const uint32_t dstRMask = 0xf800;
	const uint32_t dstGMask = 0x7e0;
	const uint32_t dstBMask = 0x1f;
	const uint32_t dstRShift = 11;
	const uint32_t dstGShift = 6;
	const uint32_t dstBShift = 0;

	if (gFirst1555To565_0088D670)
		gFirst1555To565_0088D670 = false;
	while (height--)
	{
		int row = height;
		const uint16_t *s = (const uint16_t *)(src + row * srcStride);
		uint16_t *d = (uint16_t *)(dst + row * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			sChannels_0088D670 p;
			p.r = ((v & srcRMask) >> srcRShift) << dstRShift;
			uint32_t green = ((v & srcGMask) >> srcGShift) << dstGShift;
			p.g = green + (green >> 5);   // the sixth bit repeats the top bit
			uint32_t pixel = (p.r & dstRMask) + (p.g & dstGMask);
			*d = (uint16_t)(pixel + ((((v & srcBMask) >> srcBShift) << dstBShift) & dstBMask));
			d++;
			s++;
		}
	}
}
#pragma code_seg()
}
// submitted: alfrothull; model claude-opus-5-6

// Pixel format converter for a rectangle, last row first, of the Direct3D 7 driver (nSGLDX7, names inferred): 565 to 1555.
// Each channel is moved from its place in the source format to its place in the target format, then masked and added;
// blue has the same place in both formats and is added straight from the pixel.
// A shift is the lowest bit of the channel that both formats keep.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels_0088D3F0 { uint32_t r, g, b; };   // channels at their place in the target format; blue is taken straight from the pixel, not kept here
extern bool gFirst565To1555_0088D3F0;   // 0x00B133F9

#pragma code_seg(".text$0088D3F0")
void Convert565To1555_0088D3F0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	const uint32_t srcRMask = 0xf800;
	const uint32_t srcGMask = 0x7e0;
	const uint32_t srcBMask = 0x1f;
	const uint32_t srcRShift = 11;
	const uint32_t srcGShift = 6;
	const uint32_t srcBShift = 0;
	const uint32_t dstAMask = 0x8000;
	const uint32_t dstRMask = 0x7c00;
	const uint32_t dstGMask = 0x3e0;
	const uint32_t dstBMask = 0x1f;
	const uint32_t dstRShift = 10;
	const uint32_t dstGShift = 5;
	const uint32_t dstBShift = 0;

	if (gFirst565To1555_0088D3F0)
		gFirst565To1555_0088D3F0 = false;
	while (height--)
	{
		int row = height;
		const uint16_t *s = (const uint16_t *)(src + row * srcStride);
		uint16_t *d = (uint16_t *)(dst + row * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			sChannels_0088D3F0 p;
			p.r = ((v & srcRMask) >> srcRShift) << dstRShift;
			p.g = ((v & srcGMask) >> srcGShift) << dstGShift;
			uint32_t pixel = (p.r & dstRMask) + (p.g & dstGMask) + dstAMask;   // opaque
			*d = (uint16_t)(pixel + ((((v & srcBMask) >> srcBShift) << dstBShift) & dstBMask));
			d++;
			s++;
		}
	}
}
#pragma code_seg()
}
// submitted: alfrothull; model claude-opus-5-6

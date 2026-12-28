// Pixel format converter for a rectangle, last row first, of the Direct3D 7 driver (nSGLDX7, names inferred): 888 (24 bit) to 888 (24 bit), red and blue swapped.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct sChannels_0088ED90 { uint32_t r, b; };   // the channels of one pixel, at their place in the target format
extern bool gFirst888BGRTo888_0088ED90;   // 0x00B13419

#pragma code_seg(".text$0088ED90")
void Convert888BGRTo888_0088ED90(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	const uint32_t dstRMask = 0xff;
	const uint32_t dstGMask = 0xff00;
	const uint32_t dstBMask = 0xffff0000;   // with the place of alpha, which is always full
	const uint32_t dstAMask = 0xff000000;

	if (gFirst888BGRTo888_0088ED90)
		gFirst888BGRTo888_0088ED90 = false;
	int y = height;
	while (y--)
	{
		const uint8_t *s = src + y * srcStride;
		uint8_t *d = dst + y * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0];
			sChannels_0088ED90 p;
			p.b = (v & 0xff) << 16;
			p.r = (v >> 16) & 0xff;
			uint32_t green = v & 0xff00;
			uint32_t pixel = ((p.r & dstRMask) + (p.b & dstBMask) + (green & dstGMask)) | dstAMask;
			d[0] = (uint8_t)pixel;
			d[1] = (uint8_t)(pixel >> 8);
			d[2] = (uint8_t)(pixel >> 16);
			s += 3;
			d += 3;
		}
	}
}
#pragma code_seg()
}
// submitted: alfrothull; model claude-opus-5-6

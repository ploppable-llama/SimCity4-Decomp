// Colour-modulating row blitters of the Direct3D 7 driver (nSGLDX7, names inferred):
// each destination pixel is the source pixel multiplied channel by channel with a colour.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{

#pragma code_seg(".text$008D08E0")
void Modulate8888(uint32_t *dst, int dstStride, const uint32_t *src, int srcStride, int width, int height, uint32_t color)
{
	uint32_t *out = dst;
	const uint32_t *in = src;
	srcStride -= width * 4;
	dstStride -= width * 4;
	uint32_t alpha = color >> 24;
	uint32_t red = (color >> 16) & 0xff;
	uint32_t green = (color >> 8) & 0xff;
	uint32_t blue = color & 0xff;
	do
	{
		int x = width;
		do
		{
			uint32_t pixel = *in;
			uint32_t alphaGreen = ((pixel >> 8) & 0xff0000) * alpha;
			alphaGreen += ((pixel >> 8) & 0xff) * green;
			uint32_t redBlue = (pixel & 0xff0000) * red + (pixel & 0xff) * blue;
			*out = ((((redBlue + 0x800080) >> 8) ^ (alphaGreen - 0x7fff80)) & 0xff00ff) ^ (alphaGreen + 0x800080);
			in++;
			out++;
		} while (--x);
		out = (uint32_t *)((uint8_t *)out + dstStride);
		in = (const uint32_t *)((const uint8_t *)in + srcStride);
	} while (--height);
}
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008D08E0

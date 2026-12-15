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
	uint32_t *dp = dst;
	const uint32_t *sp = src;
	srcStride -= width * 4;
	dstStride -= width * 4;
	uint32_t ca = color >> 24;
	uint32_t cg = (color >> 8) & 0xff;
	uint32_t cb = color & 0xff;
	do
	{
		int x = width;
		do
		{
			uint32_t v = *sp;
			uint32_t t1 = ((v >> 8) & 0xff) * cg + ((v >> 8) & 0xff0000) * ca;
			uint32_t t2 = (v & 0xff0000) * ((uint8_t *)&color)[2] + (v & 0xff) * cb;
			*dp = ((((t2 + 0x800080) >> 8) ^ (t1 - 0x7fff80)) & 0xff00ff) ^ (t1 + 0x800080);
			sp++;
			dp++;
		} while (--x);
		dp = (uint32_t *)((uint8_t *)dp + dstStride);
		sp = (const uint32_t *)((const uint8_t *)sp + srcStride);
	} while (--height);
}


#pragma code_seg(".text$008D09C0")
void Modulate888(uint8_t *dst, int dstStride, const uint8_t *src, int srcStride, int width, int height, uint32_t color)
{
	const uint8_t *s = src;
	uint8_t *d = dst;
	dstStride -= width * 3;
	srcStride -= width * 3;
	uint32_t c1 = (color >> 8) & 0xff;
	uint32_t c0 = color & 0xff;
	uint32_t c2 = ((uint8_t *)&color)[2];
	do
	{
		int x = width;
		do
		{
			d[0] = (uint8_t)((s[0] * c0 + 0x80) >> 8);
			d[1] = (uint8_t)((s[1] * c1 + 0x80) >> 8);
			d[2] = (uint8_t)((s[2] * c2 + 0x80) >> 8);
			d += 3;
			s += 3;
		} while (--x);
		d += dstStride;
		s += srcStride;
	} while (--height);
}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008D08E0

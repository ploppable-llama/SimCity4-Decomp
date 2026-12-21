// Pixel-format row converter of the Direct3D 7 driver (nSGLDX7, names inferred):
// 32 bit a8r8g8b8 source to 16 bit 4444 with red and blue swapped, with the channel
// masks kept twice as in the integrated siblings (DX7PixConv1.cpp / DX7PixConv2.cpp).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct ARGBx { uint32_t a, r, g, b; };
extern bool gF88E9F0;   // 0x00B13415

#pragma code_seg(".text$0088E9F0")
void PixelProc0088E9F0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gF88E9F0)
		gF88E9F0 = false;
	int y = height;
	while (y--)
	{
		const uint32_t *s = (const uint32_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			ARGBx p;
			p.b = v & 0xf0;
			p.g = (v >> 8) & 0xf0;
			p.a = (v >> 16) & 0xf000;
			p.r = (v >> 20) & 0xf;
			*d = (uint16_t)(((p.b << 4) & 0xf00) + (p.g & 0xf0) + (p.r & 0xf) + (p.a & 0xf000));
			d++; s++;
		}
	}
}

}  // namespace nSGLDX7
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0088E9F0

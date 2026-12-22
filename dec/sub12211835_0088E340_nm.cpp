// Pixel-format row converter of the Direct3D 7 driver (nSGLDX7, names inferred):
// 32 bit x8r8g8b8-style source to 16 bit 1555, with the channel masks kept twice
// as in the integrated siblings (DX7PixConv1.cpp / DX7PixConv2.cpp).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct ARGBx { uint32_t a, r, g, b; };
extern bool gF88E340;   // 0x00B1340D

#pragma code_seg(".text$0088E340")
void PixelProc0088E340(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gF88E340)
		gF88E340 = false;
	int y = height;
	while (y--)
	{
		const uint32_t *s = (const uint32_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			ARGBx p;
			p.a = (v >> 16) & 0x8000;
			p.g = (v >> 6) & 0x3e0;
			p.b = v & 0xf8;
			p.r = (v >> 19) & 0x1f;
			*d = (uint16_t)((p.g & 0x3e0) + (p.r & 0x1f) + (p.a & 0x8000) + ((p.b << 7) & 0x7c00));
			d++; s++;
		}
	}
}

}  // namespace nSGLDX7
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0088E340

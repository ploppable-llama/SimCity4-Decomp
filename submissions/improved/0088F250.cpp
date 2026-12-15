typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct RGBx { uint32_t r, g, b; };
extern bool gF88F250;   // 0x00B1341F
#define HEAD(NAME, FLAG, ST) \
void NAME(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height) \
{ \
	if (FLAG) FLAG = false; \
	int y = height; \
	while (y--) \
	{ \
		const ST *s = (const ST *)(src + y * srcStride); \
		uint16_t *d = (uint16_t *)(dst + y * dstStride); \
		for (int x = width; x; x--) \
		{
#define TAIL \
		} \
	} \
}
#pragma code_seg(".text$0088F250")
HEAD(PixelProc0088F250, gF88F250, uint16_t)
			uint32_t v = *s;
			RGBx p;
			p.r = (v & 0x1f) << 11;
			p.g = v & 0x7e0;
			p.b = (v >> 11) & 0x1f;
			uint32_t t = p.b;
			t += (p.r & 0xf800);
			t += p.g;
			*d = (uint16_t)t;
			d++; s++;
TAIL
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0088F250

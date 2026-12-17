// variants
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct RGBx { uint32_t r, g, b; };
extern bool gF88D3F0;   // 0x00B133F9
extern bool gF88D580;   // 0x00B133FB
extern bool gF88D670;   // 0x00B133FC
extern bool gF88D820;   // 0x00B133FE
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
#pragma code_seg(".text$0088D3F0")
HEAD(PixelProc0088D3F0, gF88D3F0, uint16_t)
			uint32_t v = *s;
			RGBx p;
			p.g = (v >> 1) & 0x3e0;
			p.r = (v >> 1) & 0x7c00;
			p.b = v & 0x1f;
			uint32_t t = p.b;
			t += (p.g & 0x3e0);
			t += (p.r & 0x7c00);
			t += 0x8000;
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088D580")
HEAD(PixelProc0088D580, gF88D580, uint8_t)
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0];
			RGBx p;
			p.r = (v >> 9) & 0x7c00;
			p.g = (v >> 6) & 0x3e0;
			p.b = (v >> 3) & 0x1f;
			uint32_t t = (((p.g & 0x3e0) + (p.b & 0x1f) + (p.r & 0x7c00)) +0x8000);
			*d = (uint16_t)t;
			d++; s += 3;
TAIL
#pragma code_seg(".text$0088D670")
HEAD(PixelProc0088D670, gF88D670, uint16_t)
			uint32_t v = *s;
			RGBx p;
			p.g = (v & 0x3e0) << 1;
			p.b = v & 0x1f;
			p.r = (v & 0x7c00) << 1;
			uint32_t t = ((((p.g >> 5) + p.g) & 0x7e0) + (p.r & 0xf800) + p.b);
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088D820")
HEAD(PixelProc0088D820, gF88D820, uint32_t)
			uint32_t v = *s;
			RGBx p;
			p.g = (v >> 5) & 0x7e0;
			p.r = (v >> 8) & 0xf800;
			p.b = (v >> 3) & 0x1f;
			p.b &= 0x1f; p.b += p.r & 0xf800; p.b += p.g & 0x7e0; uint32_t t = p.b;
			*d = (uint16_t)t;
			d++; s++;
TAIL
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0088D820

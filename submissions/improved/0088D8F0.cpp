typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct RGBx { uint32_t r, g, b; };
struct ARGBx { uint32_t a, r, g, b; };
extern bool gF88D8F0;   // 0x00B133FF
extern bool gF88D9D0;   // 0x00B13400
extern bool gF88DAE0;   // 0x00B13402
extern bool gF88E0B0;   // 0x00B1340A
extern bool gF88E250;   // 0x00B1340C
extern bool gF88E340;   // 0x00B1340D
extern bool gF88E420;   // 0x00B1340E
extern bool gF88E5C0;   // 0x00B13410
extern bool gF88E690;   // 0x00B13411
extern bool gF88E770;   // 0x00B13412
extern bool gF88E840;   // 0x00B13413
extern bool gF88E900;   // 0x00B13414
extern bool gF88E9F0;   // 0x00B13415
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
#pragma code_seg(".text$0088D8F0")
HEAD(PixelProc0088D8F0, gF88D8F0, uint16_t)
			uint32_t v = *s;
			ARGBx p;
			p.g = (v >> 2) & 0xf0;
			p.a = -(int)((v >> 15) & 1);
			p.r = (v >> 3) & 0xf00;
			p.b = (v >> 1) & 0xf;
			uint32_t t = ((p.g & 0xf0) + (p.a & 0xf000) + (p.r & 0xf00) + (p.b & 0xf));
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088D9D0")
HEAD(PixelProc0088D9D0, gF88D9D0, uint16_t)
			uint32_t v = *s;
			RGBx p;
			p.r = (v >> 4) & 0xf00;
			p.g = (v >> 3) & 0xf0;
			p.b = (v >> 1) & 0xf;
			uint32_t t = (((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf)) -0x1000);
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088DAE0")
HEAD(PixelProc0088DAE0, gF88DAE0, uint8_t)
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0];
			RGBx p;
			p.r = (v >> 12) & 0xf00;
			p.g = (v >> 8) & 0xf0;
			p.b = (v >> 4) & 0xf;
			uint32_t t = (((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf)) -0x1000);
			*d = (uint16_t)t;
			d++; s += 3;
TAIL
#pragma code_seg(".text$0088E0B0")
HEAD(PixelProc0088E0B0, gF88E0B0, uint16_t)
			uint32_t v = *s;
			RGBx p;
			p.r = (v >> 11) & 0x1f;
			p.b = (v & 0x1f) << 10;
			p.g = (v >> 1) & 0x3e0;
			uint32_t t = (((p.g & 0x3e0) + (p.r & 0x1f) + (p.b & 0x7c00)) +0x8000);
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088E250")
HEAD(PixelProc0088E250, gF88E250, uint8_t)
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0];
			RGBx p;
			p.b = (v & 0xf8) << 7;
			p.g = (v >> 6) & 0x3e0;
			p.r = (v >> 19) & 0x1f;
			uint32_t t = (((p.g & 0x3e0) + (p.r & 0x1f) + (p.b & 0x7c00)) +0x8000);
			*d = (uint16_t)t;
			d++; s += 3;
TAIL
#pragma code_seg(".text$0088E340")
HEAD(PixelProc0088E340, gF88E340, uint32_t)
			uint32_t v = *s;
			ARGBx p;
			p.a = (v >> 16) & 0x8000;
			p.g = (v >> 6) & 0x3e0;
			p.b = (v & 0xf8) << 7;
			p.r = (v >> 19) & 0x1f;
			uint32_t t = ((p.g & 0x3e0) + (p.r & 0x1f) + (p.a & 0x8000) + (p.b & 0x7c00));
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088E420")
HEAD(PixelProc0088E420, gF88E420, uint16_t)
			uint32_t v = *s;
			RGBx p;
			p.g = (v & 0x3e0) << 1;
			p.r = (v >> 10) & 0x1f;
			p.b = (v & 0x1f) << 11;
			uint32_t t = ((((p.g >> 5) + p.g) & 0x7e0) + (p.r & 0x1f) + (p.b & 0xf800));
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088E5C0")
HEAD(PixelProc0088E5C0, gF88E5C0, uint32_t)
			uint32_t v = *s;
			RGBx p;
			p.b = (v & 0xf8) << 8;
			p.g = (v >> 5) & 0x7e0;
			p.r = (v >> 19) & 0x1f;
			uint32_t t = ((p.g & 0x7e0) + (p.r & 0x1f) + (p.b & 0xf800));
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088E690")
HEAD(PixelProc0088E690, gF88E690, uint16_t)
			uint32_t v = *s;
			ARGBx p;
			p.g = (v >> 2) & 0xf0;
			p.a = -(int)((v >> 15) & 1);
			p.r = (v & 0x1e) << 7;
			p.b = (v >> 11) & 0xf;
			uint32_t t = ((p.g & 0xf0) + (p.a & 0xf000) + (p.r & 0xf00) + (p.b & 0xf));
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088E770")
HEAD(PixelProc0088E770, gF88E770, uint16_t)
			uint32_t v = *s;
			RGBx p;
			p.r = (v & 0x1e) << 7;
			p.g = (v >> 3) & 0xf0;
			p.b = (v >> 12) & 0xf;
			uint32_t t = (((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf)) -0x1000);
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088E840")
HEAD(PixelProc0088E840, gF88E840, uint16_t)
			uint32_t v = *s;
			RGBx p;
			p.g = v;
			p.r = (v & 0xf) << 8;
			p.b = (v >> 8) & 0xf;
			uint32_t t = ((p.g & 0xf0f0) + (p.r & 0xf00) + (p.b & 0xf));
			*d = (uint16_t)t;
			d++; s++;
TAIL
#pragma code_seg(".text$0088E900")
HEAD(PixelProc0088E900, gF88E900, uint8_t)
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0];
			RGBx p;
			p.r = (v & 0xf0) << 4;
			p.g = (v >> 8) & 0xf0;
			p.b = (v >> 20) & 0xf;
			uint32_t t = (((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf)) -0x1000);
			*d = (uint16_t)t;
			d++; s += 3;
TAIL
#pragma code_seg(".text$0088E9F0")
HEAD(PixelProc0088E9F0, gF88E9F0, uint32_t)
			uint32_t v = *s;
			ARGBx p;
			p.r = (v & 0xf0) << 4;
			p.a = (v >> 16) & 0xf000;
			p.g = (v >> 8) & 0xf0;
			p.b = (v >> 20) & 0xf;
			uint32_t t = ((p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) + (p.a & 0xf000));
			*d = (uint16_t)t;
			d++; s++;
TAIL
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0088D8F0 0088D9D0 0088DAE0 0088E0B0 0088E250 0088E340 0088E420 0088E5C0 0088E690 0088E770 0088E840 0088E900 0088E9F0

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
struct RGBx { uint32_t r, g, b; };
extern bool gF88E4F0;   // 0x00B1340F
extern bool gF88ED90;   // 0x00B13419
extern bool gF88EE80;   // 0x00B1341A
#pragma code_seg(".text$0088E4F0")
void PixelProc0088E4F0(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gF88E4F0) gF88E4F0 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint16_t *d = (uint16_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			uint32_t e = (v & 0xF0) << 3;
			uint32_t t = (((e >> 4) + e) & 0x7E0) + ((v & 0xF) << 12) + ((v >> 7) & 0x1E);
			*d = (uint16_t)(t + ((t >> 4) & 0x801));
			d++; s++;
		}
	}
}
#pragma code_seg(".text$0088ED90")
void PixelProc0088ED90(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gF88ED90) gF88ED90 = false;
	int y = height;
	while (y--)
	{
		const uint8_t *s = src + y * srcStride;
		uint8_t *d = dst + y * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = (((s[2] << 8) + s[1]) << 8) + s[0];
			RGBx p;
p.b = (v & 0xff) << 16;
p.r = (v >> 16) & 0xff;
p.g = v & 0xff00;
uint32_t t = ((p.r & 0xff) + (p.b & 0xffff0000) + (p.g & 0xff00)) | 0xff000000;
			d[0] = (uint8_t)t;
			d[1] = (uint8_t)(t >> 8);
			d[2] = (uint8_t)(t >> 16);
			s += 3;
			d += 3;
		}
	}
}

#pragma code_seg(".text$0088EE80")
void PixelProc0088EE80(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gF88EE80) gF88EE80 = false;
	int y = height;
	while (y--)
	{
		const uint32_t *s = (const uint32_t *)(src + y * srcStride);
		uint8_t *d = dst + y * dstStride;
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			RGBx p;
p.b = (v & 0xff) << 16;
p.r = (v >> 16) & 0xff;
p.g = v & 0xff00;
uint32_t t = ((p.r & 0xff) + (p.b & 0xffff0000) + (p.g & 0xff00)) | 0xff000000;
			d[0] = (uint8_t)t;
			d[1] = (uint8_t)(t >> 8);
			d[2] = (uint8_t)(t >> 16);
			d += 3; s++;
		}
	}
}

}  // namespace nSGLDX7
#pragma code_seg()
// submitted: noratheexplora
// improves: 0088E4F0 0088ED90 0088EE80
// submitted: noratheexplora
// improves: 0088E4F0 0088ED90 0088EE80

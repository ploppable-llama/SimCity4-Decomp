typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
namespace nSGLDX7
{
extern bool gF88F040;   // 0x00B1341C
#pragma code_seg(".text$0088F040")
void PixelProc0088F040(uint8_t *dst, const uint8_t *src, int dstStride, int srcStride, int width, int height)
{
	if (gF88F040) gF88F040 = false;
	int y = height;
	while (y--)
	{
		const uint16_t *s = (const uint16_t *)(src + y * srcStride);
		uint32_t *d = (uint32_t *)(dst + y * dstStride);
		for (int x = width; x; x--)
		{
			uint32_t v = *s;
			uint32_t g = (v & 0x7E0) << 5;
			uint32_t t = (((g >> 6) + g) & 0xFF00) + ((int)((v & 0x1F) + 0x1FE0) << 19) + ((v >> 8) & 0xF8);
			*d = t + ((t >> 5) & 0x70007);
			d++; s++;
		}
	}
}
extern bool gF88E4F0;   // 0x00B1340F
extern bool gF88ED90;   // 0x00B13419
extern bool gF88EE80;   // 0x00B1341A

}  // namespace nSGLDX7
#pragma code_seg()
// submitted: noratheexplora

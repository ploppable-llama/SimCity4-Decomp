// cRZRGBColorConverter::SetFormats (Mac name): builds the four 256-entry lookup tables
// of the pixel format converter. For every value of each source byte, each source
// channel is shifted down to bit 0, scaled to a full 32-bit fraction, shifted down so
// that its top bit lands on the destination channel's top bit, and masked; a channel
// the source does not have is set to the full destination mask (once, in table 0).
typedef unsigned int uint32_t;

uint32_t CountTrailingZeros(uint32_t value);   // 0x009312A0

struct cRZPixelFormat
{
	uint32_t bitsPerPixel;
	uint32_t mask[4];
};

// 31 minus the index of the highest set bit (31 for 0)
__forceinline uint32_t HighBitShift(uint32_t m)
{
	int n = 31;
	if (m != 0)
		while ((int)m >= 0)
		{
			m <<= 1;
			n--;
		}
	return 31 - n;
}

class cRZRGBColorConverter
{
public:
	void SetFormats(const cRZPixelFormat *dst, const cRZPixelFormat *src);

	uint32_t table[4][256];     // +0x0000, one per source byte
	uint32_t srcBytes;          // +0x1000
	uint32_t dstBytes;          // +0x1004
};

#pragma code_seg(".text$009313B0")
void cRZRGBColorConverter::SetFormats(const cRZPixelFormat *dst, const cRZPixelFormat *src)
{
	uint32_t low0 = CountTrailingZeros(src->mask[0]);
	uint32_t low1 = CountTrailingZeros(src->mask[1]);
	uint32_t low2 = CountTrailingZeros(src->mask[2]);
	uint32_t low3 = CountTrailingZeros(src->mask[3]);
	uint32_t scale0 = src->mask[0] ? 0xffffffffu / (src->mask[0] >> low0) : 0;
	uint32_t scale1 = src->mask[1] ? 0xffffffffu / (src->mask[1] >> low1) : 0;
	uint32_t scale2 = src->mask[2] ? 0xffffffffu / (src->mask[2] >> low2) : 0;
	uint32_t scale3 = src->mask[3] ? 0xffffffffu / (src->mask[3] >> low3) : 0;
	uint32_t shift0 = HighBitShift(dst->mask[0]);
	uint32_t shift1 = HighBitShift(dst->mask[1]);
	uint32_t shift2 = HighBitShift(dst->mask[2]);
	uint32_t shift3 = HighBitShift(dst->mask[3]);
	uint32_t fill = (src->mask[0] ? 0 : dst->mask[0]) + (src->mask[1] ? 0 : dst->mask[1])
		+ (src->mask[2] ? 0 : dst->mask[2]) + (src->mask[3] ? 0 : dst->mask[3]);

	uint32_t *out = table[0];
	uint32_t step = 1;
	for (int t = 0; t < 4; t++)
	{
		uint32_t x = 0;
		for (int v = 0; v < 256; v++)
		{
			*out++ = fill
				+ (((((x & src->mask[0]) >> low0) * scale0) >> shift0) & dst->mask[0])
				+ (((((x & src->mask[1]) >> low1) * scale1) >> shift1) & dst->mask[1])
				+ (((((x & src->mask[2]) >> low2) * scale2) >> shift2) & dst->mask[2])
				+ (((((x & src->mask[3]) >> low3) * scale3) >> shift3) & dst->mask[3]);
			x += step;
		}
		step <<= 8;
		fill = 0;
	}
	srcBytes = src->bitsPerPixel >> 3;
	dstBytes = dst->bitsPerPixel >> 3;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 009313B0

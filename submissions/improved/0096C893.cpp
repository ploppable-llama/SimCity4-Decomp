// flags: o1
// NM 0096C893 cAdpcmStream::DecodeBlock: orig 397 B, ours 435 B, 24 diff lines; original keeps the filter state on the x87 stack across the loop (hand-scheduled FP), cl spills it
// Predictive (2-tap IIR) 4-bit block decoder for stereo, 14 byte pairs per 30-byte frame (name inferred).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

extern const float kMagic;          // 0x00AD7748
extern const float kCoefA[16];      // 0x00AD7754
extern const float kCoefB[16];      // 0x00AD7764
extern const float kRows[16][16];   // 0x00AD7778

struct cAdpcmStream
{
	char pad0[8];
	float y2;   // +8  (newest left)
	float y1;   // +0xc
	float z2;   // +0x10
	float z1;   // +0x14
	int pos;    // +0x18
	long cnt;    // +0x1c
	int limit;  // +0x20
	char pad1[0x7c - 0x24];
	uint16_t out[0x70 * 2];   // +0x7c
	// data bytes at +0xec
	bool Refill();   // 0x0096C52C
	char DecodeBlock();
};

#pragma code_seg(".text$0096C893")
char cAdpcmStream::DecodeBlock()
{
	if ((pos >= 0xf00))
	{
		if ((!Refill()))
		{
			return false;
		}
	}
	const uint8_t *p = (const uint8_t *)this + 0xec + pos;
	float K = kMagic;
	uint32_t h0 = p[0], h1 = p[1];
	float cA = kCoefA[h0 >> 4], cB = kCoefB[h0 >> 4];
	float a2 = y2, a1 = y1, c2 = z2, c1 = z1;
	float cC = kCoefA[h1 >> 4], cD = kCoefB[h1 >> 4];
	const float *rowA = kRows[h0 & 0xf];
	const float *rowB = kRows[h1 & 0xf];
	p += 2;
	uint16_t *o = out;
	int n = 14;
	do
	{
		uint8_t b0 = p[0], b1 = p[1];
		p += 2;
		float t1 = a2 * cA + rowA[b0 >> 4] + a1 * cB;
		float t2 = t1 * cA + rowA[b0 & 0xf] + a2 * cB;
		a1 = t1;
		float u1 = c2 * cC + rowB[b1 >> 4] + c1 * cD;
		float u2 = u1 * cC + rowB[b1 & 0xf] + c2 * cD;
		a2 = t2;
		c2 = u2;
		c1 = u1;
		float f;
		f = t1 + K;
		o[0] = *(uint16_t *)&f;
		f = u1 + K;
		o[1] = *(uint16_t *)&f;
		f = t2 + K;
		o[2] = *(uint16_t *)&f;
		f = u2 + K;
		o[3] = *(uint16_t *)&f;
		o += 4;
	}
	while (--n);
	pos += 0x1e;
	cnt = 0;
	z2 = c2;
	limit = 0x70;
	y2 = a2;
	y1 = a1;
	z1 = c1;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: z1 = c1 sat after return (never stored; the original writes all four filter states); typedef 'unsigned unsigned'
// improves: 0096C893

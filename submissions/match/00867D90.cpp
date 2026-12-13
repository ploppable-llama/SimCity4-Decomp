// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned char DAT_00b108f8[];
extern unsigned char DAT_00b109f8[];
#pragma code_seg(".text$00867D90")
int __cdecl G170C_00867D90(int x)
{
	int scale = 0x1000;
	if (x >= 1200) {
		unsigned q = (unsigned)x / 1200;
		x -= q * 1200;
		do {
			scale *= 2;
		} while (--q);
	}
	if (x <= -1200) {
		unsigned q = (unsigned)(-1200 - x) / 1200 + 1;
		x += q * 1200;
		do {
			scale >>= 1;
		} while (--q);
	}
	x = (x * 0x369d) >> 16;
	if (x < -0xff)
		x = -0xff;
	if (x < 0)
		return ((DAT_00b109f8[x] + 0x100) * scale) >> 9;
	return ((DAT_00b108f8[x] + 0x100) * scale) >> 8;
}
#pragma code_seg()
// submitted: noratheexplora

// flags: icl
#pragma code_seg(".text$00A0FD30")
#define MIN255(x) ((x) < 0xff ? (x) : 0xff)
void gen1_A0FD30(unsigned char *src, char *dst)
{
	unsigned char c = MIN255(src[0] + src[3]);
	unsigned char m = MIN255(src[1] + src[3]);
	unsigned char y = MIN255(src[2] + src[3]);
	dst[0] = 0xff - c;
	dst[1] = 0xff - m;
	dst[2] = 0xff - y;
}
#pragma code_seg()
// submitted: noratheexplora

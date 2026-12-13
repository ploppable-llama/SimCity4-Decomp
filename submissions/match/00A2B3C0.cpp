// flags: icl
#pragma code_seg(".text$00A2B3C0")
unsigned short lib_A2B3C0(const unsigned char *p)
{
	unsigned int a = p[3];
	int b = p[2] >> 3;
	int g = p[1] >> 3;
	int r = p[0] >> 3;
	unsigned int v = (r << 10) | (g << 5) | b;
	if (a < 0x3f)
		v = 0;
	else if (a >= 0xbf) {
		if (v == 0)
			v = 0x400;
	} else
		v |= 0x8000;
	return (unsigned short)v;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

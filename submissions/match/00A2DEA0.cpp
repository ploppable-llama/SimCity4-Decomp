// flags: icl
unsigned char lib_A2DDB0_00A2DEA0(int fmt);
#pragma code_seg(".text$00A2DEA0")
unsigned int lib_A2DEA0(unsigned char *p, int n, int fmt)
{
	unsigned int v;
	if (lib_A2DDB0_00A2DEA0(fmt)) {
		if (n == 1) v = p[0];
		else if (n == 2) v = (p[0] << 8) | p[1];
		else if (n == 4) v = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
		else if (n == 3) v = (p[0] << 16) | (p[1] << 8) | p[2];
		else v = 0;
	} else {
		if (n == 1) v = p[0];
		else if (n == 2) v = *(unsigned short *)p;
		else if (n == 4) v = *(unsigned int *)p;
		else if (n == 3) v = (p[2] << 16) | (p[1] << 8) | p[0];
		else v = 0;
	}
	return v;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

// flags: icl
unsigned char lib_A2DDB0_00A2DDE0(int fmt);
#pragma code_seg(".text$00A2DDE0")
void lib_A2DDE0(unsigned char *p, unsigned int v, int n, int fmt)
{
	if (lib_A2DDB0_00A2DDE0(fmt)) {
		if (n == 1) p[0] = (unsigned char)v;
		else if (n == 2) { p[0] = (unsigned char)(v >> 8); p[1] = (unsigned char)v; }
		else if (n == 4) { p[0] = (unsigned char)(v >> 24); p[1] = (unsigned char)(v >> 16); p[2] = (unsigned char)(v >> 8); p[3] = (unsigned char)v; }
		else if (n == 3) { p[0] = (unsigned char)(v >> 16); p[1] = (unsigned char)(v >> 8); p[2] = (unsigned char)v; }
	} else {
		if (n == 1) p[0] = (unsigned char)v;
		else if (n == 2) *(unsigned short *)p = (unsigned short)v;
		else if (n == 4) *(unsigned int *)p = v;
		else if (n == 3) { p[0] = (unsigned char)v; p[1] = (unsigned char)(v >> 8); p[2] = (unsigned char)(v >> 16); }
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

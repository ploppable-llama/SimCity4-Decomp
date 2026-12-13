// flags: icl
unsigned int lib_A2DEA0_00A1D8C0(unsigned char *p, int n, int fmt);
void lib_A2DDE0_00A1D8C0(unsigned char *p, unsigned int v, int n, int fmt);
unsigned char __stdcall lib_A597C0_00A1D8C0(unsigned char *p);
#pragma code_seg(".text$00A1D8C0")
void lib_A1D8C0(unsigned char *p, int n, int fmt)
{
	if (!n)
		n = 1;
	if (p) {
		unsigned char *ext = p + 0x10;
		unsigned char *hdr = p + 0xe;
		unsigned int v = lib_A2DEA0_00A1D8C0(hdr, 2, fmt) & 0xfff;
		lib_A2DDE0_00A1D8C0(hdr, ((n - 1) << 12) + v, 2, fmt);
		if ((p[0] & 0x80) && lib_A597C0_00A1D8C0(ext))
			p[0x15] = (unsigned char)((p[0x15] & 0xf) | ((n - 1) << 4));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

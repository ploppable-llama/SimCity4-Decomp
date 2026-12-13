// flags: icl
unsigned int lib_A2DEA0_00A274E0(unsigned char *p, int n, int fmt);
unsigned char __stdcall lib_A597C0_00A274E0(unsigned char *p);
int __stdcall lib_A59820_00A274E0(unsigned char *p);
int __stdcall lib_A59850_00A274E0(unsigned char *p);
#pragma code_seg(".text$00A274E0")
void lib_A274E0(unsigned char *p, unsigned char *q, int flag, int *bits, int fmt)
{
	if ((p[0] & 0x80) && lib_A597C0_00A274E0(p + 0x10) || flag) {
		if (lib_A59820_00A274E0(p + 0x10) || lib_A2DEA0_00A274E0(q, 1, fmt) == 0x61)
			*bits = 8;
		else if (lib_A59850_00A274E0(p + 0x10) || lib_A2DEA0_00A274E0(q, 1, fmt) == 0x62)
			*bits = 8;
		else
			*bits = 4;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

// flags: icl
extern double lib_k_BBDFC8;
#pragma code_seg(".text$00A273F0")
int lib_A273F0(int levels, int n, int mask, int last, int *out, int w, int h, int bpp)
{
	int size = 0;
	int i;
	for (i = 0; i < levels; i++) {
		size += (w * bpp / 8) * h;
		if (i != last - 1)
			size = (size + mask) & ~mask;
		w >>= 1;
		h >>= 1;
	}
	h /= 6;
	*out = (int)(bpp * lib_k_BBDFC8 * h * w);
	return *out * n + size;
}
#pragma code_seg()
// submitted: noratheexplora

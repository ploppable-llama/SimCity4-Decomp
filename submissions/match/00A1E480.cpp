// flags: icl
extern double lib_k_BBD720;
void *__stdcall Gimex_Alloc_00A1E480(unsigned int n);
#pragma code_seg(".text$00A1E480")
void *lib_A1E480(int w, int h, int bpp, int *out, int levels, int mask)
{
	int i;
	int size;
	h /= 6;
	size = 0;
	for (i = 0; i < levels; i++) {
		double s;
		size = (size + mask) & ~mask;
		s = size;
		size = (int)(s + bpp * lib_k_BBD720 * w * h);
		w >>= 1;
		h >>= 1;
		if (h <= 0) h = 1;
		if (w <= 0) w = 1;
	}
	*out = size * 6 + 16;
	return Gimex_Alloc_00A1E480(*out);
}
#pragma code_seg()
// submitted: noratheexplora

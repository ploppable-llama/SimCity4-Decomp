// flags: icl
extern int lib_k_B1BA20[128];
#pragma code_seg(".text$00A2BD70")
int lib_A2BD70(unsigned char *src, unsigned char *dst)
{
	unsigned int i, j;
	int k = 0;
	for (i = 0; i < 4; i++) {
		int n = (i & 1) << 6;
		for (j = 0; j < 16; j++) {
			dst[k] = src[lib_k_B1BA20[n]];
			dst[k + 1] = src[lib_k_B1BA20[n + 1]];
			dst[k + 2] = src[lib_k_B1BA20[n + 2]];
			dst[k + 3] = src[lib_k_B1BA20[n + 3]];
			n += 4;
			k += 4;
		}
		src += 64;
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

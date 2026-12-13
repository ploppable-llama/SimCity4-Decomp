// flags: icl
extern double lib_k_BBE068, lib_k_BBE070, lib_k_BBE078, lib_k_BBE080, lib_k_BBE088, lib_k_BBE090;
#pragma code_seg(".text$00A299B0")
void lib_A299B0(int *in, int *out)
{
	int y = ((in[0] - 16) * 255 + 109) / 219;
	int cb = in[1] - 128;
	int cr = in[2] - 128;
	double hi = lib_k_BBE090;
	double r, g, b;
	int ri, gi, bi;
	r = y + cr * lib_k_BBE088;
	if (r > hi) r = hi; else if (r < lib_k_BBE080) r = lib_k_BBE080;
	ri = (int)r;
	g = y + cb * lib_k_BBE078 + cr * lib_k_BBE070;
	if (g > hi) g = hi; else if (g < lib_k_BBE080) g = lib_k_BBE080;
	gi = (int)g;
	b = y + cb * lib_k_BBE068;
	if (b > hi) b = hi; else if (b < lib_k_BBE080) b = lib_k_BBE080;
	bi = (int)b;
	out[0] = ri;
	out[1] = gi;
	out[2] = bi;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00A299B0

// flags: icl
extern double lib_k_BBD7C8, lib_k_BBD7D0, lib_k_BBD7D8, lib_k_BBD7E0, lib_k_BBD7E8, lib_k_BBD7F0, lib_k_BBD7F8, lib_k_BBD800;
#pragma code_seg(".text$00A1FCA0")
void lib_A1FCA0(int *in, int *out)
{
	double r = in[0];
	double g = in[1];
	double b = in[2];
	int y = (int)(r * lib_k_BBD800 + g * lib_k_BBD7F8 + b * lib_k_BBD7F0);
	int cb = (int)(lib_k_BBD7D8 * b + r * lib_k_BBD7E8 + g * lib_k_BBD7E0);
	int cr = (int)(r * lib_k_BBD7D8 + g * lib_k_BBD7D0 + b * lib_k_BBD7C8);
	out[0] = y;
	out[1] = cb + 128;
	out[2] = cr + 128;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00A1FCA0

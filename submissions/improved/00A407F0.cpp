// flags: icl
extern float g_c1, g_c2, g_c3, g_c4;
#pragma code_seg(".text$00A407F0")
void lib_A407F0(float *in, float *out)
{
	float tmp0, tmp1, tmp2, tmp3, tmp4, tmp5, tmp6, tmp7;
	float tmp10, tmp11, tmp12, tmp13;
	float z1, z2, z3, z4, z5, z11, z13;
	tmp0 = in[0] + in[56];
	tmp1 = in[8] + in[48];
	tmp2 = in[16] + in[40];
	tmp3 = in[24] + in[32];
	tmp10 = tmp0 + tmp3;
	tmp13 = tmp0 - tmp3;
	tmp11 = tmp1 + tmp2;
	tmp12 = tmp1 - tmp2;
	z1 = (tmp12 + tmp13) * g_c1;
	out[0] = tmp10 + tmp11;
	out[32] = tmp10 - tmp11;
	out[16] = tmp13 + z1;
	out[48] = tmp13 - z1;
	tmp4 = in[24] - in[32];
	tmp5 = in[16] - in[40];
	tmp6 = in[8] - in[48];
	tmp7 = in[0] - in[56];
	tmp10 = tmp4 + tmp5;
	tmp11 = tmp5 + tmp6;
	tmp12 = tmp6 + tmp7;
	z5 = (tmp10 - tmp12) * g_c2;
	z2 = g_c3 * tmp10 + z5;
	z3 = tmp11 * g_c1;
	z4 = g_c4 * tmp12 + z5;
	z11 = tmp7 + z3;
	z13 = tmp7 - z3;
	out[40] = z13 + z2;
	out[8] = z11 + z4;
	out[56] = z11 - z4;
	out[24] = z13 - z2;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A407F0

// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System: Levinson-style recursion over 12 coefficients (names inferred).
#pragma code_seg(".text$00871DB0")
void MssLevinson(float *c, float *out)
{
	float s[12];
	float r[12];
	float x;
	int i, j, k;
	for (i = 10; i >= 0; i--)
		s[i + 1] = c[i];
	s[0] = 1.0f;
	for (k = 0; k < 12; k++) {
		const float* coeff = c + 11;
		x = -(s[11] * c[11]);
		for (i = 10; i >= 0; i--) {
			x -= s[i] * *--coeff;
			s[i + 1] = s[i] + x * *coeff;
		}
		s[0] = x;
		r[k] = x;
		for (j = 0; j < k; j++)
			x -= out[j] * r[k - 1 - j];
		out[k] = x;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 00871DB0

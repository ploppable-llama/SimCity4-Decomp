// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$008701A0")
void MssCrossfade(float *a, float *b, float *out, int n, int k)
{
	float g, step;
	int i;
	float *pa, *po;
	if (k > 0) {
		g = 1.0f;
		step = -1.0f / n;
	} else {
		g = 0.0f;
		step = 1.0f / n;
		k = -k;
	}
	pa = a;
	po = out;
	for (i = k; i < n; i++) {
		*po++ = (1.0f - g) * *pa++ + g * a[i];
		g += step;
	}
	pa = a + (n - k);
	po = out + (n - k);
	for (i = 0; i < k; i++) {
		*po++ = (1.0f - g) * *pa++ + g * b[i];
		g += step;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 008701A0

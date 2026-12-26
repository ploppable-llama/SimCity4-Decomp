// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System: crossfade the tail of a into the head of b (k<0 fades the other way). Names inferred.
#pragma code_seg(".text$008701A0")
void MssCrossfade(float *a, float *b, float *out, int n, int k)
{
	float g, step;
	int i;
	if (k > 0) {
		g = 1.0f;
		step = -1.0f / n;
	} else {
		g = 0.0f;
		step = 1.0f / n;
		k = -k;
	}
	float *dst = out;
	const float *src = a;
	for (i = k; i < n; i++) {
		*dst = (1.0f - g) * *src + g * a[i];
		++dst;
	++src;
		g += step;
	}
	dst = out + (n - k);
	src = a + (n - k);
	for (i = 0; i < k; i++) {
		*dst = (1.0f - g) * *src + g * b[i];
		++dst;
	++src;
		g += step;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// fixes-bug: The old dst[a - out] subtracts pointers to potentially unrelated input and output arrays, then indexes outside the destination. Walk a separate source pointer for each crossfade segment.
// improves: 008701A0

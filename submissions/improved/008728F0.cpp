// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Reso { char pad[0x1c]; int rate; float freq; float lim; float r; float c; float g; char p34[4]; float y1; float y2; };
#pragma code_seg(".text$008728F0")
void MssResonate(char *p, int n, float *in, float *out)
{
	Reso *f = (Reso *)p;
	int i;
	if ((float)f->rate * 0.63661975f > f->lim && f->freq > 0.0f && (float)(f->rate >> 1) > f->freq) {
		for (i = 0; i < n; i++) {
			out[i] = (in[i] + 1e-20f) * f->g + (f->c * f->r + f->c * f->r) * f->y1 - f->y2 * f->r * f->r;
			f->y2 = f->y1;
			f->y1 = out[i];
		}
	} else {
		for (i = 0; i < n; i++)
			out[i] = in[i];
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 008728F0

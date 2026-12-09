// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Res { char p0[0x1c]; int bw; float freq; float f24; float r; float k; float gain; };
float FUN_00873d20(float x);
float FUN_00873ca0(float x);
#pragma code_seg(".text$00872A30")
void MssResonateInit(Res *s, int *p)
{
	float g = p[3] * 0.00390625f;
	int a = p[0] >> 8;
	int c = p[2] >> 8;
	int b = p[1] >> 8;
	float fa = (float)a;
	s->freq = fa;
	s->bw = b;
	s->f24 = (float)c;
	float fb = (float)b;
	s->r = 1.0f - s->f24 * 3.1415927f / fb;
	float r2 = s->r * s->r;
	s->k = FUN_00873d20(fa * 6.2831855f / fb) * ((s->r + s->r) / (r2 + 1.0f));
	s->gain = FUN_00873ca0(-(s->k * s->k)) * (1.0f - r2) * g;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00872A30

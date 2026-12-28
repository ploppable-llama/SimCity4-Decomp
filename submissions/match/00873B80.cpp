// flags: vc70
struct BinkLike { char pad[3]; signed char nplanes; char pad4[0x5c - 4]; int w; int h; char p64[4]; int planeOff[4]; int f78; int f7c[8]; int f9c; };
void FUN_00867ee0(int a, int w, int h, int z1, int z2, int b, int c, char **planes, int f78, int *f7c, int f9c);
#pragma code_seg(".text$00873B80")
void FUN_00873b80(BinkLike *s, char *base, int a, int u4, int u5, int b, int c)
{
	char *planes[4] = { 0 };
	for (int i = 0; i < s->nplanes; i++)
		planes[i] = base + s->planeOff[i];
	FUN_00867ee0(a, s->w, s->h, 0, 0, b, c, planes, s->f78, s->f7c, s->f9c);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00873B80
// submitted: noratheexplora; model Claude Opus 5.6

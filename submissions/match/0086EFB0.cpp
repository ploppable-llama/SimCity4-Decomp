// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Hdr { int a, b; int cnt[6]; int cnt2[6]; };
extern Hdr g_b52e2c;
extern unsigned char *g_b52e64;
extern unsigned char *g_b52ff4;
extern int g_b52ff8, g_b5301c, g_b53010;
extern unsigned char g_b52885;
extern int g_b11288[256];
int FUN_008723a0(void *p, int n);
void FUN_0086ebc0(unsigned x);
#pragma code_seg(".text$0086EFB0")
void FUN_0086efb0(unsigned x, unsigned *p)
{
	int n, k, i, c;
	unsigned char *s;
	g_b52ff8 = 1;
	n = g_b52885 - 1;
	g_b52e2c = *(Hdr *)p;
	s = (unsigned char *)p + 0x38;
	if (FUN_008723a0(&g_b52e2c.cnt[n], 4))
		k = g_b52885;
	else {
		while (!FUN_008723a0(&g_b52e2c.cnt[n], 4))
			n--;
		k = n + 1;
	}
	g_b5301c = k;
	g_b53010 = k;
	for (i = 0; i < n; i++) {
		for (c = FUN_008723a0(&g_b52e2c.cnt[i], 4); c > 0; c--)
			s += g_b11288[*s];
		s += FUN_008723a0(&g_b52e2c.cnt2[i], 4) * 12;
	}
	g_b52e64 = s;
	for (c = FUN_008723a0(&g_b52e2c.cnt[n], 4); c > 0; c--)
		s += g_b11288[*s];
	g_b52ff4 = s;
	FUN_0086ebc0(x);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

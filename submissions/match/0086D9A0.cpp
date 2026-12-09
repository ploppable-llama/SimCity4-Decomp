// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V { char p0[0x10]; int f10; int f14; char p18[4]; unsigned short f1c; char p1e[0x5e - 0x1e]; unsigned short f5e; char p60[0x7e - 0x60]; unsigned short f7e; };
extern V *g_b50ae4;
extern unsigned char g_b50a78;
int FUN_0086c810(int h);
int FUN_0086c310(int drv, int *it);
int FUN_0086d970(int i);
#pragma code_seg(".text$0086D9A0")
int FUN_0086d9a0(int h)
{
	int best = -7;
	if (!g_b50a78)
		return -10;
	int drv = FUN_0086c810(h);
	if (drv >= 0) {
		h = -1;
		while (FUN_0086c310(drv, &h)) {
			V *v = &g_b50ae4[h];
			if (v->f14 <= 0) {
				int pos = FUN_0086d970(h);
				if (pos >= 0) {
					int t;
					if (v->f7e > 0x10)
						t = ((((v->f10 - pos) * 100 / v->f1c) << 12) / v->f7e << 12) / v->f5e;
					else
						t = 0x7fffffff;
					if (t > best)
						best = t;
				}
			}
		}
	}
	return best;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

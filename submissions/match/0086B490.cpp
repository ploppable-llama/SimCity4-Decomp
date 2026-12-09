// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V { char pad[0x55]; unsigned char ctl[0x2b]; };
extern V *g_b50ae4;
extern unsigned char g_b50a78;
int FUN_0086c810(int a);
int FUN_0086c310(int dev, int *it);
void FUN_0086d840(int b, int it);
void FUN_0086d800(int it, int b);
#pragma code_seg(".text$0086B490")
int FUN_0086b490(int a, int b, unsigned char c)
{
	if (!g_b50a78)
		return -10;
	int dev = FUN_0086c810(a);
	if (dev >= 0) {
		int it = -1;
		if (FUN_0086c310(dev, &it)) {
			do {
				g_b50ae4[it].ctl[b] = c;
				FUN_0086d840(b, it);
				FUN_0086d800(it, b);
			} while (FUN_0086c310(dev, &it));
		}
	}
	return dev;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Sink { int (*fn)(Sink *s, int n, int a, int b, int c); };
struct Ent { char pad[0xcc]; int src; char pd0[4]; Sink *sink; char pd8[0xf8 - 0xd8]; int (*avail)(int src); char pfc[0x104 - 0xfc]; };
extern Ent *g_b50900;
extern unsigned char g_b5093e;
extern short g_b50a80;
extern int g_b508f4, g_b508f8;
void FUN_008687d0(int i);
void FUN_0086e630();
#pragma code_seg(".text$0086AA10")
void FUN_0086aa10()
{
	for (int i = g_b5093e; i < g_b50a80; i++) {
		Ent *e = &g_b50900[i];
		if (e->sink) {
			int left;
			do {
				left = e->avail(e->src);
				int n = left > 0x100 ? 0x100 : left;
				if (e->sink->fn(e->sink, n, g_b508f4, g_b508f8, 0) >= 0)
					FUN_0086e630();
				else {
					FUN_008687d0(i);
					break;
				}
				left -= 0x100;
			} while (left > 0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

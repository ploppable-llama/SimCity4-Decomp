// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V {
	char pad[0x58]; signed char f58; char p59[3]; unsigned char f5c; char p5d[0x68 - 0x5d];
	signed char *p68; int f6c; signed char *p70; short f74; short f76; short f78; unsigned short f7a; unsigned short f7c; short f7e;
};
extern V *g_b50ae4;
int FUN_00867d90(int x);
#pragma code_seg(".text$00867E50")
void FUN_00867e50(int i)
{
	V *t = g_b50ae4;
	V *v = &t[i];
	if (v->f7a == 0) {
		short s = v->f76;
		int x = v->f78;
		if (s) {
			int m;
			if (v->p68)
				m = v->p68[v->f58];
			else
				m = v->f58;
			x += ((m - 64) * s) >> 6;
		}
		if (v->p70)
			x += ((v->p70[v->f5c] - 64) * v->f74) >> 6;
		v->f7a = FUN_00867d90(x);
	}
	v->f7e = (v->f7c * v->f7a) >> 12;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

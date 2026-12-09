// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Grp { short count; char pad[30]; };
struct Bank { char p0[0xe]; short nslots; char p10[8]; Grp *grps; };
extern Bank *g_b508a0;
extern int *g_b508ac;
extern int g_b50898;
extern unsigned char g_b50a78;
int FUN_00865a00(int n, int a, int id);
int FUN_00865880(int x, int n, int i, int id);
void FUN_00865740(int i, int x);
void FUN_00865c20(int a);
#pragma code_seg(".text$00865510")
int FUN_00865510(int *p)
{
	int res = -8;
	int n = p[0];
	int *q = p + 1;
	if (!g_b50a78)
		return -10;
	int id = g_b50898++;
	if (g_b50898 < 0)
		g_b50898 = 0;
	int h = FUN_00865a00(n, 0, id);
	for (int i = 0; i < g_b508a0->grps[n].count; i++) {
		if (!FUN_00865880(*q, n, i, id))
			res = 0;
		q++;
	}
	if (h >= 0) {
		for (int j = 0; j < g_b508a0->nslots; j++)
			FUN_00865740(j, g_b508ac[j]);
	} else if (res < 0)
		id = h;
	FUN_00865c20(1);
	return id;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00865510

// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct In { unsigned short rate; short id; unsigned char nch; unsigned char b5; char p6[6]; int fc; int f10; int f14; int a18[6]; int f30; int a34[6]; short a4c[8]; };
struct Out { unsigned char nch; char p1[3]; short chan[6]; short lvl[6]; float f1c; };
struct V { short f0; short f2; short chan[62]; };
extern V *g_b50ae4;
extern unsigned short g_b5093a;
void FUN_0086bc60(int ch, int b5, int on, int a, int f30, int b, int b4, int f14, int fc, int f10, int z0, int z1, int j);
#pragma code_seg(".text$0086CFF0")
unsigned FUN_0086cff0(Out *out, In *in)
{
	out->nch = in->nch;
	out->f1c = (float)in->rate * 16.0f / (int)g_b5093a;
	for (int j = 0; j < out->nch; j++) {
		out->lvl[j] = in->a4c[j];
		short ch = g_b50ae4[in->id].chan[j];
		out->chan[j] = ch;
		FUN_0086bc60(ch, in->b5, in->f14 != 0, in->a18[j], in->f30, in->a34[j], in->nch, in->f14, in->fc, in->f10, 0, 0, j);
	}
	return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0086CFF0

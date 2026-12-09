// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Flt { int f0; int f4; char p8[0x18 - 8]; short f18; char pad[0x3c - 0x1a]; };
struct Ent { char pad[0x30]; char f30[0x10]; Flt *flt; char p44[0x50 - 0x44]; };
extern Ent *g_b52a78;
extern unsigned char g_b5288e, g_b50a7f;
void *FUN_00868a60(int bytes);
void FUN_00873790(Flt *f, int a, int b);
void FUN_0086d140(void *p, Flt *f);
int FUN_00873570(Flt *f, int rate);
#pragma code_seg(".text$00870470")
int FUN_00870470(int idx, int rate)
{
	int hq = 0;
	Ent *e = &g_b52a78[idx];
	if (rate > 0x40000)
		rate = 0x40000;
	if (!e->flt) {
		e->flt = (Flt *)FUN_00868a60(0x3c);
		if (g_b5288e >= 0x32)
			hq = 1;
		e->flt->f4 = 0;
		e->flt->f18 = 0xa0;
		FUN_00873790(e->flt, g_b50a7f, hq);
		FUN_0086d140(e->f30, e->flt);
	}
	return FUN_00873570(e->flt, rate);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

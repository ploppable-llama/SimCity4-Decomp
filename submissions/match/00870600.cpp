// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Flt { int f0; int f4; char p8[0x18 - 8]; short f18; };
struct Ent { char pad[0x30]; char f30[0x1c]; Flt *flt; };
extern Ent *g_b52a78;
extern unsigned short g_b5093a;
void *FUN_00868a60(int bytes);
void FUN_00868b80(void *p);
void FUN_00872af0(Flt *f);
void FUN_0086d140(void *p, Flt *f);
void FUN_0086d190(void *p, Flt *f);
void FUN_00870730(Flt *f, int *q);
#pragma code_seg(".text$00870600")
void mssSetEffect(int idx, int val)
{
	Ent *e = &g_b52a78[idx];
	int q[2];
	if (val > 0) {
		if (!e->flt) {
			e->flt = (Flt *)FUN_00868a60(0x58);
			e->flt->f4 = 0;
			e->flt->f18 = 0x50;
			FUN_00872af0(e->flt);
			FUN_0086d140(e->f30, e->flt);
		}
		q[0] = val << 8;
		q[1] = g_b5093a << 8;
		FUN_00870730(e->flt, q);
	} else if (e->flt) {
		FUN_0086d190(e->f30, e->flt);
		FUN_00868b80(e->flt);
		e->flt = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

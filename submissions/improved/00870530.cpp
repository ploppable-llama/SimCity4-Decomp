// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Flt { int f0; int f4; char p8[0x18 - 8]; short f18; };
struct Ent { char pad[0x30]; char f30[0x18]; Flt *flt; char p4c[4]; };
extern Ent *g_b52a78;
extern unsigned short g_b5093a;
void *FUN_00868a60(int bytes);
void FUN_00868b80(void *p);
void FUN_0086f3a0(Flt *f);
void FUN_0086d140(void *p, Flt *f);
void FUN_0086d190(void *p, Flt *f);
void FUN_0086f3d0(Flt *f, int *q);
#pragma code_seg(".text$00870530")
void MssSetDriverFilter(int idx, float x)
{
	Ent *e = &g_b52a78[idx];
	int q[3];
	if (x < 1.0f) {
		if (!e->flt) {
			e->flt = (Flt *)FUN_00868a60(0x28);
			e->flt->f4 = 0;
			e->flt->f18 = 0x28;
			FUN_0086f3a0(e->flt);
			FUN_0086d140(e->f30, e->flt);
		}
		int rate = g_b5093a;
		q[1] = rate << 8;
		q[0] = (int)(rate * x) << 7;
		q[2] = 0x100;
		FUN_0086f3d0(e->flt, q);
	} else if (e->flt) {
		FUN_0086d190(e->f30, e->flt);
		FUN_00868b80(e->flt);
		e->flt = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00870530

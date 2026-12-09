struct Flt { char pad[0x18]; short kind; };
struct Ent { char pad[0x14]; Flt *flt; char p18[0xd4 - 0x18]; char fd4[0x104 - 0xd4]; };
struct V { char pad[0x1c]; unsigned short f1c; char p1e[0x80 - 0x1e]; };
struct Obj { short f0; short id; };
extern Ent *g_b50900;
extern V *g_b50ae4;
void *FUN_00868a60(int bytes);
void FUN_00868b80(void *p);
void FUN_0086f3a0(Flt *f);
void FUN_0086d140(void *p, Flt *f);
void FUN_0086d190(void *p, Flt *f);
void FUN_0086f3d0(Flt *f, int *q);
#pragma code_seg(".text$0086D2B0")
void FUN_0086d2b0(Obj *o, int val)
{
	int q[3] = { 0, 0, 0 };
	V *v = &g_b50ae4[o->id];
	Ent *e = &g_b50900[o->id];
	if (val / (v->f1c * 0.5f) < 1.0f) {
		if (!e->flt) {
			e->flt = (Flt *)FUN_00868a60(0x28);
			FUN_0086f3a0(e->flt);
			e->flt->kind = 2;
			FUN_0086d140(e->fd4, e->flt);
		}
		q[0] = val << 8;
		q[1] = v->f1c << 8;
		q[2] = 0x100;
		FUN_0086f3d0(e->flt, q);
	} else if (e->flt) {
		FUN_0086d190(e->fd4, e->flt);
		FUN_00868b80(e->flt);
		e->flt = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0086D2B0

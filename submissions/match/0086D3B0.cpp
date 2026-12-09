// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Flt { char pad[0x18]; short kind; };
struct Ent { char pad[0x18]; Flt *flt; char p1c[0xd4 - 0x1c]; char fd4[0x104 - 0xd4]; };
struct V { char pad[0x1c]; unsigned short f1c; char p1e[0x80 - 0x1e]; };
struct Obj { short f0; short id; };
extern Ent *g_b50900;
extern V *g_b50ae4;
void *FUN_00868a60(int bytes);
void FUN_00868b80(void *p);
void FUN_00872af0(Flt *f);
void FUN_0086d140(void *p, Flt *f);
void FUN_0086d190(void *p, Flt *f);
void FUN_00870730(Flt *f, int *q);
#pragma code_seg(".text$0086D3B0")
void FUN_0086d3b0(Obj *o, int val)
{
	int q[2] = { 0, 0 };
	V *v = &g_b50ae4[o->id];
	Ent *e = &g_b50900[o->id];
	if (val > 0) {
		if (!e->flt) {
			e->flt = (Flt *)FUN_00868a60(0x58);
			FUN_00872af0(e->flt);
			e->flt->kind = 3;
			FUN_0086d140(e->fd4, e->flt);
		}
		q[0] = val << 8;
		q[1] = v->f1c << 8;
		FUN_00870730(e->flt, q);
	} else if (e->flt) {
		FUN_0086d190(e->fd4, e->flt);
		FUN_00868b80(e->flt);
		e->flt = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

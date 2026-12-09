// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Hdr { int a; unsigned char type; };
struct Link { int *src; int *dst; };
struct Node { Hdr *h; short f4; unsigned short n; Link *links; };
struct Ent;
struct TypeInfo { void (*fn)(Node *n, Ent *e); short f4; short kind; };
extern TypeInfo g_types[256];
struct Cnt { char pad[0xc]; int *count; };
struct Blk { int f0; unsigned char on; char p5[0xc - 5]; int n; Node **nodes; char p14[4]; Cnt *cnt; };
struct BlkArr { Blk **items; };
struct Ent { short f0; short n; char p4[2]; short id; char p8[8]; BlkArr *blks; };
struct Obj { char pad[2]; signed char ver; char p3[0x10 - 3]; char *ents; };
extern Obj **g_b508a4;
void FUN_00866cf0(Ent *e, int a);
#pragma code_seg(".text$00865C70")
void FUN_00865c70(int i, int j, int id)
{
	Obj *o = g_b508a4[i];
	Ent *e;
	if (o->ver >= 8)
		e = (Ent *)(o->ents + j * 0x1c);
	else
		e = (Ent *)(o->ents + j * 0x14);
	if (id != e->id)
		return;
	for (int k = 0; k < e->n; k++) {
		Blk *b = e->blks->items[k];
		if (b && b->on) {
			for (int m = 0; m < b->n; m++) {
				Node *nd = b->nodes[m];
				g_types[nd->h->type].fn(nd, e);
				for (int q = 0; q < nd->n; q++)
					*nd->links[q].dst = *nd->links[q].src;
			}
			if (*b->cnt->count > 0)
				FUN_00866cf0(e, b->f0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

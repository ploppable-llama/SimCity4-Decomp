// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Hdr { int f0; unsigned char type; };
struct TypeInfo { void *fn; char p4; unsigned char size; char p6[2]; };
extern TypeInfo g_b106d0[256];
struct Fx { char p0[0x1c]; int f1c; };
struct Node { Hdr *h; char p4[8]; Fx *fc; void *f10; char p14[8]; int f1c; char p20[4]; int f24; char p28[4]; unsigned short w2c; unsigned char b2e; };
struct Item { int key; char p4[4]; char *f8; char pc[4]; void *f10; };
struct Arr { Item **items; short count; };
struct Ent { short f0; short n; short m; char p6[0x10 - 6]; Arr *f10; };
typedef void (*NodeFn)(Node *n);
extern NodeFn g_b508bc, g_b508b4;
void FUN_008695f0(int h);
void FUN_00869450(Node *n);
void FUN_00867cd0(int a);
void FUN_00868b80(void *p);
#pragma code_seg(".text$00866CF0")
int FUN_00866cf0(Ent *e, int key)
{
	Arr *a = e->f10;
	Item *found = 0;
	int i;
	if (a->count == 0)
		return -1;
	for (i = 0; i < e->n; i++) {
		found = a->items[i];
		if (found && found->key == key)
			break;
	}
	if (i >= e->n)
		return -13;
	a->items[i] = 0;
	e->f10->count--;
	char *p = found->f8;
	for (int j = 0; j < e->m; j++) {
		Node *nd = (Node *)p;
		Hdr *h = nd->h;
		if (h->type == 4 && nd->f10) {
			if (nd->w2c >= 0xc000) {
				nd->fc->f1c = 0;
				if (nd->f24 > -1) {
					FUN_008695f0(nd->f24);
					nd->f1c = 0x7fffffff;
					FUN_00869450(nd);
				}
				nd->b2e = 0;
				g_b508bc(nd);
			} else if (nd->w2c >= 0x8000)
				g_b508b4(nd);
			else if (nd->w2c >= 0x4000)
				FUN_00867cd0(nd->f1c);
		}
		p += g_b106d0[h->type].size;
	}
	FUN_00868b80(found->f10);
	FUN_00868b80(found);
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00866CF0

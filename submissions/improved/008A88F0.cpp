// flags: o1
// f51: font glyph-size lookup helpers (0x8A8738-0x8A8A8B), names inferred.
struct Rec
{
	char pad0[0x14];
	signed char s14, s15;
	unsigned char u16;
	signed char s17, s18;
	char pad19[0x20 - 0x19];
	signed char s20, s21;
	unsigned char u22;
	signed char s23, s24;
	char pad25[0x30 - 0x25];
	unsigned char w;   // +0x30
	unsigned char h;   // +0x31
};
struct TabEnt { char pad[0x18]; unsigned char a, b, ra, rb; char pad2[0x1c - 0x1c]; };
struct Tab { char pad[0xc]; int count; char *ents; };
struct Font
{
	char pad[8];
	int has8;
	char pad2[0x48 - 0xc];
	int count;
	Rec **list;
};
struct Out
{
	char pad0[0xa];
	unsigned short a, b, c, d;
	char pad[0x38 - 0x12]; // TODO(layout) size from the caller frame
};
struct Res { int one; unsigned short w4, w6, w8, wa; int i0c, i10; };

#pragma code_seg(".text$008A8738")
static int Closest(Font *f, unsigned short a, unsigned short b)
{
	int best = -1;
	int bestd = 0x7fffffff;
	int i = 0;
	int n = f->count;
	if (n > 0) {
		Rec **p = f->list;
		do {
			Rec *r = *p;
			int dx = r->w - a;
			if (dx < 0) dx = -dx * 4;
			int dy = r->h - b;
			if (dy < 0) dy = -dy * 4;
			int d = dx + dy;
			if (d < bestd) {
				bestd = d;
				best = i;
			}
			i++;
			p++;
		} while (i < n);
	}
	return best;
}
#pragma code_seg(".text$008A879D")
static Rec *Find(Tab *tab, unsigned short a, Out *o, Font *f, unsigned short b)
{
	int i;
	char *p;
	Rec *r = 0;
	int n = f->count;
	o->a = a;
	o->b = b;
	o->c = a;
	o->d = b;
	do {
		i = 0;
		if (n > 0) {
			p = (char *)f->list;
			do {
				if ((*(Rec **)p)->w == a && (*(Rec **)p)->h == b) {
					r = f->list[i];
					if (r) return r;
					break;
				}
				i++;
				p += 4;
			} while (i < n);
		}
		if (!tab)
			break;
		i = 0;
		if (tab->count > 0) {
			p = tab->ents + 0x19;
			do {
				if ((unsigned char)p[-1] == a && (unsigned char)p[0] == b) {
					a = (unsigned char)tab->ents[i * 0x1c + 0x1a];
					o->c = a;
					b = (unsigned char)tab->ents[i * 0x1c + 0x1b];
					o->d = b;
					tab = 0;
					break;
				}
				i++;
				p += 0x1c;
			} while (i < tab->count);
		}
	} while (!tab);
	if (f->has8) {
		int k = Closest(f, a, b);
		if (k >= 0) {
			o->c = f->list[k]->w;
			o->d = f->list[k]->h;
			r = f->list[k];
		}
	}
	return r;
}
#pragma code_seg(".text$008A88C9")
static int Scale(short a, unsigned short b, unsigned short c)
{
	if (c != b)
		return (a * b + (c >> 1)) / c;
	return a;
}
#pragma code_seg(".text$008A88F0")
void __cdecl Metrics(Font *f, Tab *t, unsigned short a, unsigned short b, Res *r1, Res *r2)
{
	Out o;
	Rec *r = Find(t, a, &o, f, b);
	if (r) {
		r1->one = 1;
		r1->w4 = Scale(r->s14, b, o.d);
		r1->w6 = Scale(r->s15, b, o.d);
		r1->w8 = 0;
		r1->wa = Scale(r->u16, a, o.c);
		r1->i10 = (short)Scale(r->s17, a, o.c);
		r1->i0c = (short)Scale(r->s18, b, o.d);
		int i;
		for (i = 0; i < 16; i++) {
			if (r1->i0c >= 0x10000 || r1->i0c <= -0x10000 || r1->i10 >= 0x10000 || r1->i10 <= -0x10000)
				break;
			r1->i0c *= 2;
			r1->i10 *= 2;
		}
		r2->one = 1;
		r2->w4 = Scale(r->s20, a, o.c);
		r2->w6 = Scale(r->s21, a, o.c);
		r2->w8 = 0;
		r2->wa = Scale(r->u22, b, o.d);
		r2->i0c = (short)Scale(r->s24, a, o.c);
		r2->i10 = (short)Scale(r->s23, b, o.d);
		for (i = 0; i < 16; i++) {
			if (r2->i0c >= 0x10000 || r2->i0c <= -0x10000 || r2->i10 >= 0x10000 || r2->i10 <= -0x10000)
				break;
			r2->i0c *= 2;
			r2->i10 *= 2;
		}
	} else {
		r1->one = 0;
		r2->one = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008A88F0
// needs-merge-with: src/o1/_unsorted/F170_fontsize.cpp

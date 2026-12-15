// flags: o1
// NM 009A85B6 cGZWinGrid::KeyNav: orig 550 B; arrow-key cell navigation with scroll update
// NM 009A9A89 LangSet lookup A: orig 81 B; map find returning min/max keys
// NM 009A9ADA LangSet lookup B: orig 163 B; iterates outer tree, inner find (control flow approximate)
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R> struct VT0 : Fill<O / 4> { virtual R s() = 0; };
template <int O, class R, class A> struct VT1 : Fill<O / 4> { virtual R s(A) = 0; };
template <int O, class R, class A, class B> struct VT2 : Fill<O / 4> { virtual R s(A, B) = 0; };
template <int O, class R, class A, class B, class C> struct VT3 : Fill<O / 4> { virtual R s(A, B, C) = 0; };
template <int O, class R, class A, class B, class C, class D> struct VT4 : Fill<O / 4> { virtual R s(A, B, C, D) = 0; };
template <int O, class R, class A, class B, class C, class D, class E> struct VT5 : Fill<O / 4> { virtual R s(A, B, C, D, E) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F> struct VT6 : Fill<O / 4> { virtual R s(A, B, C, D, E, F) = 0; };
template <int O, class R> __forceinline R vcall(void *o) { return ((VT0<O, R> *)o)->s(); }
template <int O, class R, class A> __forceinline R vcall(void *o, A a) { return ((VT1<O, R, A> *)o)->s(a); }
template <int O, class R, class A, class B> __forceinline R vcall(void *o, A a, B b) { return ((VT2<O, R, A, B> *)o)->s(a, b); }
template <int O, class R, class A, class B, class C> __forceinline R vcall(void *o, A a, B b, C c) { return ((VT3<O, R, A, B, C> *)o)->s(a, b, c); }
template <int O, class R, class A, class B, class C, class D> __forceinline R vcall(void *o, A a, B b, C c, D d) { return ((VT4<O, R, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R, class A, class B, class C, class D, class E> __forceinline R vcall(void *o, A a, B b, C c, D d, E e) { return ((VT5<O, R, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R, class A, class B, class C, class D, class E, class F> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f) { return ((VT6<O, R, A, B, C, D, E, F> *)o)->s(a, b, c, d, e, f); }
struct Rect { int l, t, r, b; };
void RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
void RZSTLFree(void *);   // 0x0090CF63
struct Msg { uint32_t id; void *p; void *q; int r; };
struct Cell { int x, y; };
struct SelNode { SelNode *next; SelNode *prev; Cell cell; };
struct SelList
{
	SelNode *node;
	bool empty() const { return node->next == node; }
	Cell &back() { return node->prev->cell; }
	void clear();   // 0x009A841F
};
struct RbNode { char pad[8]; RbNode *left; char pad2[0xc]; int key; };

struct Grid
{
	void f9A85B6(int key, bool keep);
	void ListClear();   // 0x009A841F
	void F9A71FD();   // 0x009A71FD
	void RequestRedraw();   // 0x009A5FAA
};
struct LangSet
{
	RbNode *header;
	RbNode *find(const unsigned &k);   // 0x0094C8F5
	bool f9A9A89(unsigned key, int *outMin, int *outMax);
	bool f9A9ADA(unsigned key, int *outMin, int *outMax);
};
RbNode *TreeBack(RbNode *n);   // 0x0040D500
void *RbIncrement(void *n);   // 0x0040D4C0


#pragma code_seg(".text$009A85B6")
void Grid::f9A85B6(int key, bool keep)
{
	Cell cur;
	cur.x = 0;
	cur.y = 1;
	Rect rc;
	rc.l = 0;
	rc.t = 0;
	rc.r = 0;
	rc.b = 0;
	vcall<0xc8, void>(this, &rc);
	SelList &sel = FLD(SelList, 0x194);
	if (!sel.empty())
		cur = sel.back();
	if (key == 0x25)
	{
		if (cur.x <= 0)
			{
				vcall<0x234, void>(this, 2);
				return;
			}
		cur.x--;
	}
	else if (key == 0x26)
	{
		if (cur.y <= 0)
			{
				vcall<0x234, void>(this, 2);
				return;
			}
		cur.y--;
	}
	else if (key == 0x27)
	{
		int lim = FLD(int, 0x138);
		if ((lim == -1 || lim == 0) && (FLD(uint32_t, 0xdc) & 0x8000))
			cur.x++;
		else
		{
			uint32_t bit = FLD(uint32_t, 0xdc) & 0x8000;
			if (!bit)
				lim = rc.r + 1;
			if (cur.x < lim - 1)
				cur.x++;
			else if (bit)
			{
				vcall<0x234, void>(this, 2);
				return;
			}
		}
	}
	else if (key == 0x28)
	{
		int lim = FLD(int, 0x13c);
		if ((lim == -1 || lim == 0) && (FLD(uint32_t, 0xdc) & 0x10000))
			cur.y++;
		else
		{
			uint32_t bit = FLD(uint32_t, 0xdc) & 0x10000;
			if (!bit)
				lim = rc.b + 1;
			if (cur.y < lim - 1)
				cur.y++;
			else if (bit)
			{
				vcall<0x234, void>(this, 2);
				return;
			}
		}
	}
	else
		return;
	if (!sel.empty() && !keep)
		sel.clear();
	{
		Msg m;
		m.id = 0x9a1552d2;
		m.p = this;
		m.q = &cur;
		m.r = 0;
		vcall<0x244, void>((char *)this + 4, FLD(int, 0x50), &m);
	}
	vcall<0xb0, void>(this, cur.x, cur.y, 1);
	switch (key)
	{
	case 0x25:
		if (cur.x < FLD(int, 0x128))
			vcall<0x8c, void>(this, cur.x);
		break;
	case 0x26:
		if (cur.y < FLD(int, 0x12c))
			vcall<0x90, void>(this, cur.y);
		break;
	case 0x27:
		{
			float fx = (float)cur.x;
			if (fx >= FLD(int, 0x128) + FLD(float, 0x130))
				vcall<0x8c, void>(this, (int)(fx - FLD(float, 0x130) + 1.0f));
		}
		break;
	case 0x28:
		{
			float fy = (float)cur.y;
			if (fy >= FLD(int, 0x12c) + FLD(float, 0x134))
				vcall<0x90, void>(this, (int)(fy - FLD(float, 0x134) + 1.0f));
		}
		break;
	}
	F9A71FD();
	FLD(uint8_t, 0xe4) = 1;
	RequestRedraw();
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 009A85B6

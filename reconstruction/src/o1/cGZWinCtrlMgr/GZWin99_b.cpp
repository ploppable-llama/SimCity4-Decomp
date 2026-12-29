// flags: o1
// Small leaf methods of GUI / message classes in 0x990000-0x99FFFF (offsets only).
#include "gzcom.h"

#define FLD(t, o) (*(t *)((char *)this + (o)))
#define AT(t, o) ((t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define SLOT(name, off, ret, args) struct name : Fill<(off) / 4> { virtual ret m args = 0; };

// object with a getter at +0x14
SLOT(G14, 0x14, void *, (uint32_t iid))
struct HolderA
{
	char pad_0xad[0x1c];
	void *f996D25(uint32_t iid);
};
#pragma code_seg(".text$00996D25")
void *HolderA::f996D25(uint32_t iid)
{
	G14 *p = AT(G14, 0x1c);
	void *r = p->m(iid);
	if (!r)
		r = p->m(0x68963c4c);
	return r;
}

// 0x99761A
SLOT(P90, 0x90, void, (uint32_t a, char *z, char *y, char *x))
struct WinC : Fill<0x84 / 4>
{
	virtual void m84(uint32_t a, char z, char y, char x) = 0;
	uint32_t pad4;
	P90 *p8;
	void f99761A(uint32_t a, uint32_t b);
};
#pragma code_seg(".text$0099761A")
void WinC::f99761A(uint32_t a, uint32_t b)
{
	char z = 0, y = 0, x = 0;
	P90 *p = p8;
	if (p)
		p->m(b, &z, &y, &x);
	m84(a, z, y, x);
}

// 0x9977A9
struct ChildI { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual bool m18(uint32_t a, uint32_t b, uint32_t c); };
struct LNode { LNode *next; LNode *prev; ChildI *val; };
struct WinD : Fill<0xa8 / 4>
{
	virtual bool ma8(uint32_t a, uint32_t b, uint32_t c) = 0;
	char pad_0x4[0x74 - 4];
	LNode *head;
	bool CreateCtrl(uint32_t a, uint32_t b, uint32_t c);
};
#pragma code_seg(".text$009977A9")
bool WinD::CreateCtrl(uint32_t a, uint32_t b, uint32_t c)
{
	LNode *h = head;
	for (LNode *n = h->next; n != head; n = n->next)
		if (n->val->m18(a, b, c))
			return true;
	return ma8(a, b, c);
}

// 0x99B84 callback
struct RectI { int a, b, c, d; };
SLOT(R44, 0x44, void, (RectI *r))
struct WinE : Fill<0xa4 / 4>
{
	virtual int ma4() = 0;
	virtual int ma8() = 0;
};
#pragma code_seg(".text$00999B84")
void __cdecl Cb999B84(WinE *o, int unused, R44 *dst, uint32_t *p)
{
	uint32_t v = *p;
	uint32_t hi = v >> 16;
	uint32_t lo = v & 0xffff;
	int w = o->ma8() - lo;
	int h = o->ma4() - hi;
	RectI r;
	r.a = hi;
	r.b = lo;
	r.c = h;
	r.d = w;
	dst->m(&r);
}
#pragma code_seg()

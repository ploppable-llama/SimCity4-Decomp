// flags: o1
// Secondary-interface methods of a window-like object (this = sub-object at +0x4C; offsets only).
#include "gzcom.h"
#pragma optimize("ty", on)

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct RectL { int l, t, r, b; };

struct BaseW : Fill<0x9c / 4> { virtual bool m9c() = 0; };
struct Painter : Fill<0x34 / 4>
{
	virtual void m34(void *a, void *b, void *c);
	virtual void s38(); virtual void s3c();
	virtual void m40();
};
struct IQ : cIGZUnknown
{
	virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
	virtual void m20();
};
struct Ref
{
	cIGZUnknown *p;
	Ref() : p(0) {}
	Ref(cIGZUnknown *q) : p(q) { if (p) p->AddRef(); }
	~Ref() { if (p) p->Release(); }
	operator cIGZUnknown *() const { return p; }
};

// layout seen from the primary object; the methods below are called on the sub-object at +0x4C
struct FullW
{
	virtual bool m0();
	char pad[0x14 - 4];
	RectL r14;
	char pad2[0x54 - 0x24];
	RectL r54;
	RectL r64;
	char pad3[0x84 - 0x74];
	cIGZUnknown *p84;
};
struct SubW
{
	char pad[0x2c];
	Painter *p2c;
	char pad2[8];
	Ref m38;
	cIGZUnknown *GetRef();
	bool f991B10(const RectL *r);
	bool f9918B0();
};



#pragma code_seg(".text$00991B10")
bool SubW::f991B10(const RectL *r)
{
	FullW *f = (FullW *)((char *)this - 0x4c);
	f->r54 = *r;
	f->r14.r = r->r - r->l;
	f->r14.b = r->b - r->t;
	f->r64 = f->r14;
	cIGZUnknown *o = 0;
	cIGZUnknown *q = f->p84;
	if (q)
	{
		if (q->QueryInterface(0xab300b2b, (void **)&o))
			((IQ *)o)->m20();
		if (o)
			o->Release();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora

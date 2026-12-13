// flags: o1
// Message handlers (DoMessage overrides) of two GUI classes (offsets only).
#include "gzcom.h"

#define AT(t, o) ((t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct Msg { uint32_t type; uint32_t a4; uint32_t pad8; uint32_t padc; uint32_t a10; };
struct PObj { char pad[0x10]; uint32_t f10; };

// handler object with a slot at +0xC
struct Hnd { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool m0c(Msg *m); };

struct OwnerF : Fill<0x3c / 4>
{
	virtual void m3c(uint32_t a);
	virtual void m40(uint32_t a);
};

struct SubF
{
	char pad[0x144];
	Hnd *p144;
	bool DoMessageX(Msg &m);   // cGZWin::DoMessage (0x99CCF0)
	bool f994992(Msg &r);
};

#pragma code_seg(".text$00994992")
bool SubF::f994992(Msg &r)
{
	switch (r.type) {
	case 4: {
		Hnd *h = p144;
		if (h)
			return h->m0c(&r);
		break;
	}
	case 0x2ac44ed8:
		((OwnerF *)((char *)this - 4))->m3c(r.a4);
		break;
	case 0x2ac44ef0:
		((OwnerF *)((char *)this - 4))->m40(r.a4);
		break;
	}
	return DoMessageX(r);
}
#pragma code_seg()
// submitted: noratheexplora

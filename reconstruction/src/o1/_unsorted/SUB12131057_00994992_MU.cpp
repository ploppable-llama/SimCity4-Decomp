// flags: o1
// Message handlers (DoMessage overrides) of two GUI classes (offsets only).
#include "gzcom.h"

#define AT(t, o) ((t *)((char *)this + (o)))

template <int N> struct Idx_00994992 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_00994992<N>) = 0; };
template <> struct Fill<0> {};

struct Msg_00994992 { uint32_t type; uint32_t a4; uint32_t pad8; uint32_t padc; uint32_t a10; };
struct PObj_00994992 { char pad_0xad[0x10]; uint32_t f10; };

// handler object with a slot at +0xC
struct Hnd_00994992 { virtual void v0_00994992(); virtual void v1_00994992(); virtual void v2_00994992(); virtual bool m0c(Msg_00994992 *m); };

struct OwnerF_00994992 : Fill<0x3c / 4>
{
	virtual void m3c(uint32_t a);
	virtual void m40(uint32_t a);
};

struct SubF_00994992
{
	char pad_0xad[0x144];
	Hnd_00994992 *p144;
	bool DoMessageX_00994992(Msg_00994992 &m);   // cGZWin::DoMessage (0x99CCF0)
	bool DoMessage(Msg_00994992 &r);
};

#pragma code_seg(".text$00994992")
bool SubF_00994992::DoMessage(Msg_00994992 &r)
{
	switch (r.type) {
	case 4: {
		Hnd_00994992 *h = p144;
		if (h)
			return h->m0c(&r);
		break;
	}
	case 0x2ac44ed8:
		((OwnerF_00994992 *)((char *)this - 4))->m3c(r.a4);
		break;
	case 0x2ac44ef0:
		((OwnerF_00994992 *)((char *)this - 4))->m40(r.a4);
		break;
	}
	return DoMessageX_00994992(r);
}
#pragma code_seg()
// submitted: noratheexplora

// flags: o1
// Small leaf methods of GUI / message classes in 0x990000-0x99FFFF (offsets only).
#include "gzcom.h"

#define FLD(t, o) (*(t *)((char *)this + (o)))
#define AT(t, o) ((t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define SLOT(name, off, ret, args) struct name : Fill<(off) / 4> { virtual ret m args = 0; };

int __cdecl Fn9106A9(const char *p, unsigned n, int k);

SLOT(S0C0, 0x0C0, void, (uint32_t a, uint32_t b))
SLOT(S108, 0x108, void, (uint32_t a))
struct Cnt { char pad_0xad[0xc]; unsigned count; };

struct TextA
{
	char pad_0xad[0xe8];
	const char *begin;
	const char *end;
	void f994B08(Cnt *c);
};

#pragma code_seg(".text$00994B08")
void TextA::f994B08(Cnt *c)
{
	unsigned i = 0;
	if (c)
	{
		int total = 0;
		for (; i < c->count; i++)
			total += Fn9106A9(begin + total, (end - begin) - total, -2);
		AT(S108, 0xe0)->m(total);
	}
}

// 0x994E8C / 0x994EC0
SLOT(S0C4, 0x0C4, void, (uint32_t a, uint32_t b, uint32_t c))
struct Src { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual uint32_t g18(); virtual uint32_t g1c(); };
struct WinB : S0C4
{
	void f994E8C(Src *s, uint32_t x);
	void SetCaption(uint32_t a);
};
#pragma code_seg(".text$00994E8C")
void WinB::f994E8C(Src *s, uint32_t x)
{
	m(s->g18(), s->g1c(), x);
}
#pragma code_seg(".text$00994EC0")
void WinB::SetCaption(uint32_t a)
{
	AT(S0C0, 0xd8)->m(a, 0);
}
#pragma code_seg()

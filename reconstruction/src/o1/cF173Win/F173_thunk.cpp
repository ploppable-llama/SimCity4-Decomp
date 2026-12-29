// flags: o1
#include <stddef.h>
#include "gzcom.h"
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct cIface : Fill<0x80 / 4> { virtual void Refresh(void *c) = 0; };
struct cF173Win
{
	virtual void v0();
	uint8_t pad[0x22c - 4];
	cIface *iface;
	void DrawGraphData(void *c);
};
#pragma code_seg(".text$009B29FC")
void cF173Win::DrawGraphData(void *c)
{
	((cIface *)((char *)this + 0x22c))->Refresh(c);
}
#pragma code_seg()

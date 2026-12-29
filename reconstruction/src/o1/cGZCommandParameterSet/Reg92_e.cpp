// flags: o1
// Node object with a raw vtable (0xAD16C8) and a two-string holder (0x92A4FA-0x92AA45).
#include "gzcom.h"

template<int N> struct IdxF83 {};
template<int N> struct FillF83 : FillF83<N - 1> { virtual void f(IdxF83<N>) = 0; };
template<> struct FillF83<0> {};
struct IAddRefF83 : FillF83<1> { virtual unsigned AddRef() = 0; };

struct VarF83 { void Dtor(); };       // 0x00915EB5
struct VarZF83 { void Ctor(); };      // 0x009166D4
struct InnerF83 { void Ctor(); void Dtor(); };   // 0x00939D41, 0x0092A278

struct cNodeF83
{
	void *vt;
	unsigned f4;
	char inner[0xC];     // +8
	char var[0x14];      // +0x14
	cNodeF83 *Ctor();            // 0x0092A5B0
	void Dtor();                 // 0x0092A4FA
	cNodeF83 *Del(unsigned f);   // 0x0092A5D1
};
void __cdecl RZFreeF83(void *p);   // 0x005E5620

#pragma code_seg(".text$0092A4FA")
void cNodeF83::Dtor()
{
	*(void **)&vt = (void *)0xAD16C8;
	((VarF83 *)var)->Dtor();
	((InnerF83 *)inner)->Dtor();
}
#pragma code_seg(".text$0092A5B0")
cNodeF83 *cNodeF83::Ctor()
{
	f4 = 0;
	vt = (void *)0xAD16C8;
	((InnerF83 *)inner)->Ctor();
	((VarZF83 *)var)->Ctor();
	return this;
}
#pragma code_seg(".text$0092A5D1")
cNodeF83 *cNodeF83::Del(unsigned f)
{
	Dtor();
	if (f & 1)
		RZFreeF83(this);
	return this;
}
#pragma code_seg(".text$0092A9F8")
void __stdcall CreateCommandParameterSet_0092A9F8(IAddRefF83 **out)
{
	void *m = ::operator new(0x28);
	cNodeF83 *p = m ? ((cNodeF83 *)m)->Ctor() : 0;
	*out = (IAddRefF83 *)p;
	((IAddRefF83 *)p)->AddRef();
}

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/o1/cGZCommandParameterSet/Reg92_e.cpp

// flags: o1
// Small members of unnamed framework classes (0x929600-0x929F00).
#include "gzcom.h"
#include "cIGZString.h"

template<int N> struct IdxF83 {};
template<int N> struct FillF83 : FillF83<N - 1> { virtual void f(IdxF83<N>) = 0; };
template<> struct FillF83<0> {};

struct RefAF83 { void *p; void Assign(void *q); };   // 0x005447B0
struct RefBF83 { void *p; void Assign(void *q); };   // 0x0094909A
struct HolderF83 { HolderF83(); ~HolderF83(); void *val; };   // 0x00562DA0, 0x00562DD0

struct sNodeF83 { unsigned color; sNodeF83 *parent, *left, *right; unsigned key; void *value; };
sNodeF83 *__cdecl TreeNextF83(sNodeF83 *n);   // 0x0040D4C0
sNodeF83 *__cdecl TreePrevF83(sNodeF83 *n);   // 0x0040D500

struct IFw5 : FillF83<5> { virtual int m(unsigned a, unsigned b, unsigned c) = 0; };
struct IFw8 : FillF83<8> { virtual int m(unsigned a, unsigned b, unsigned c) = 0; };
struct IFw9 : FillF83<9> { virtual bool m(unsigned a, unsigned b, unsigned c, unsigned d) = 0; };
struct IFw10 : FillF83<10> { virtual bool m(unsigned a, unsigned b, unsigned c) = 0; };
struct IFw11 : FillF83<11> { virtual bool m(unsigned a, unsigned b) = 0; };

struct cFwd2F83
{
	char pad_0xad[0x30];
	RefBF83 r30;
	char pad_0xad2[4];
	void *p38;
	bool SetCommandDispatcher(void *q);                                       // 0x00929B92
	int ExecuteCommand_00929BA8(unsigned a, unsigned b, unsigned c);               // 0x00929BA8
	int ExecuteCommand_00929BBA(unsigned a, unsigned b, unsigned c);               // 0x00929BBA
	bool ConvertStringToCommand(unsigned a, unsigned b, unsigned c, unsigned d); // 0x00929BCC
	bool ConvertCommandToString(unsigned a, unsigned b, unsigned c);             // 0x00929BDD
	bool ConvertCommandOutputToString(unsigned a, unsigned b);                         // 0x00929BEE
};

#pragma code_seg(".text$00929B92")
bool cFwd2F83::SetCommandDispatcher(void *q)
{
	if (r30.p != q)
		r30.Assign(q);
	return true;
}
#pragma code_seg(".text$00929BA8")
int cFwd2F83::ExecuteCommand_00929BA8(unsigned a, unsigned b, unsigned c)
{
	IFw5 *p = (IFw5 *)r30.p;
	if (p)
		return p->m(a, b, c);
	return 2;
}
#pragma code_seg(".text$00929BBA")
int cFwd2F83::ExecuteCommand_00929BBA(unsigned a, unsigned b, unsigned c)
{
	IFw8 *p = (IFw8 *)p38;
	if (p)
		return p->m(a, b, c);
	return 2;
}
#pragma code_seg(".text$00929BCC")
bool cFwd2F83::ConvertStringToCommand(unsigned a, unsigned b, unsigned c, unsigned d)
{
	IFw9 *p = (IFw9 *)p38;
	if (p)
		return p->m(a, b, c, d);
	return false;
}
#pragma code_seg(".text$00929BDD")
bool cFwd2F83::ConvertCommandToString(unsigned a, unsigned b, unsigned c)
{
	IFw10 *p = (IFw10 *)p38;
	if (p)
		return p->m(a, b, c);
	return false;
}
#pragma code_seg(".text$00929BEE")
bool cFwd2F83::ConvertCommandOutputToString(unsigned a, unsigned b)
{
	IFw11 *p = (IFw11 *)p38;
	if (p)
		return p->m(a, b);
	return false;
}

struct IDelF83 : FillF83<7> { virtual void Del(int f) = 0; };
struct cRcF83
{
	void *vt;
	unsigned rc;
	unsigned Release();   // 0x00929724
};
#pragma code_seg(".text$00929724")
unsigned cRcF83::Release()
{
	if (rc > 1)
		return --rc;
	((IDelF83 *)this)->Del(1);
	return 0;
}

struct cRefsF83
{
	void *vt;
	unsigned f4;
	RefAF83 r8;
	RefBF83 rc;
	RefAF83 r10, r14;
	RefBF83 r18;
	bool Init();      // 0x0092994D
	bool Shutdown_00929979();     // 0x00929979
	bool Clear2();    // 0x00929A90
};
struct IRel : FillF83<4> { virtual void Rel() = 0; };
#pragma code_seg(".text$0092994D")
bool cRefsF83::Init()
{
	if (!r8.p)
	{
		HolderF83 h;
		r8.Assign(h.val);
	}
	return true;
}
#pragma code_seg(".text$00929979")
bool cRefsF83::Shutdown_00929979()
{
	r8.Assign(0);
	((RefAF83 *)&r18)->Assign(0);
	return true;
}
#pragma code_seg(".text$00929A90")
bool cRefsF83::Clear2()
{
	r8.Assign(0);
	rc.Assign(0);
	r10.Assign(0);
	r14.Assign(0);
	IRel *p = (IRel *)r18.p;
	if (p)
	{
		p->Rel();
		r18.Assign(0);
	}
	return true;
}

struct cMapF83
{
	void *vt;
	void *f4;
	struct { sNodeF83 *header; unsigned count; } m;   // +8, +0xC
	int FirstKey();        // 0x00929E40
};
#pragma code_seg(".text$00929E40")
int cMapF83::FirstKey()
{
	if (m.count)
		return m.header->left->key;
	return -1;
}
#pragma code_seg()

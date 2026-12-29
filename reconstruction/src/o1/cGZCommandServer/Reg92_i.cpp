// flags: o1
// Lazy creation of the sub-objects of the unnamed class at 0x92A8B0, and the one at 0x92A982.
#include "gzcom.h"

template<int N> struct IdxF83 {};
template<int N> struct FillF83 : FillF83<N - 1> { virtual void f(IdxF83<N>) = 0; };
template<> struct FillF83<0> {};

struct RefAF83 { void *p; void Assign(void *q); };   // 0x005447B0
struct RefBF83 { void *p; void Assign(void *q); };   // 0x0094909A
struct Holder2F83 { Holder2F83(); ~Holder2F83(); void *val; };   // 0x00449690, 0x004495C0
void *__cdecl New9133DA(unsigned n);                  // 0x009133DA
struct cPairF83 { cPairF83 *Ctor(); };                // 0x00929C2B
struct cNode2F83 { cNode2F83 *Ctor(); };              // 0x0092A5B0
struct cHolderF83 { cHolderF83 *Ctor(); };
struct cSixF83 { cSixF83 *Ctor(); };                  // 0x00929C74            // 0x0092A6C4
struct IAddRefF83 : FillF83<3> { virtual void AddRef3() = 0; };   // slot 3

struct cLazyF83
{
	void *vt;
	unsigned f4;
	RefAF83 r8;
	RefBF83 rc;
	RefAF83 r10, r14;
	RefBF83 r18;
	bool Create();   // 0x0092A8B0
};
#pragma code_seg(".text$0092A8B0")
bool cLazyF83::Create()
{
	if (!r8.p)
	{
		Holder2F83 h;
		r8.Assign(h.val);
	}
	if (!rc.p)
	{
		void *m = New9133DA(0x38);
		rc.Assign(m ? ((cPairF83 *)m)->Ctor() : 0);
	}
	if (!r10.p)
	{
		void *m = ::operator new(0x28);
		r10.Assign(m ? ((cNode2F83 *)m)->Ctor() : 0);
	}
	if (!r14.p)
	{
		void *m = ::operator new(0x28);
		r14.Assign(m ? ((cNode2F83 *)m)->Ctor() : 0);
	}
	if (!r18.p)
	{
		void *m = ::operator new(0x1c);
		r18.Assign(m ? ((cHolderF83 *)m)->Ctor() : 0);
		((IAddRefF83 *)r18.p)->AddRef3();
	}
	return true;
}

struct cLazy2F83 : FillF83<15>
{
	virtual void Set38(void *p) = 0;     // 15
	virtual void v16() = 0;
	virtual int Has34() = 0;             // 17
	virtual void Set34(void *p) = 0;     // 18
	char pad_0x4[0x34 - 4];
	RefBF83 r34, r38;
	bool Init();   // 0x0092A982
};
#pragma code_seg(".text$0092A982")
bool cLazy2F83::Init()
{
	if (!Has34())
	{
		void *m = ::operator new(0x1c);
		r34.Assign(m ? ((cSixF83 *)m)->Ctor() : 0);
		((IAddRefF83 *)r34.p)->AddRef3();
		Set34(r34.p);
	}
	void *m = ::operator new(0x1c);
	r38.Assign(m ? ((cHolderF83 *)m)->Ctor() : 0);
	((IAddRefF83 *)r38.p)->AddRef3();
	Set38(r38.p);
	return true;
}

struct sNodeF83 { unsigned color; sNodeF83 *parent, *left, *right; unsigned key; };
sNodeF83 *__cdecl TreeNextF83(sNodeF83 *n);   // 0x0040D4C0
struct TreeCF83 { void Clear(); };            // 0x0092ACE7
struct TreeDF83 { sNodeF83 *header; unsigned count; void Clear(); };   // 0x00929F3E
struct IRel4F83 : FillF83<4> { virtual void Rel4() = 0; };
struct cShutF83 : FillF83<18>
{
	virtual void Set34(void *p) = 0;     // 18
	char pad_0x4[0x24 - 4];
	TreeCF83 t24;
	char pad_0xad2[0x34 - 0x24 - 1];
	RefBF83 r34, r38;
	TreeDF83 t3c;
	bool Shutdown();   // 0x0092AE88
};
#pragma code_seg(".text$0092AE88")
bool cShutF83::Shutdown()
{
	t24.Clear();
	Set34(0);
	IRel4F83 *a = (IRel4F83 *)r34.p;
	if (a)
	{
		a->Rel4();
		r34.Assign(0);
	}
	IRel4F83 *b = (IRel4F83 *)r38.p;
	if (b)
	{
		b->Rel4();
		r38.Assign(0);
	}
	sNodeF83 *e = t3c.header;
	for (sNodeF83 *n = e->left; n != e; n = TreeNextF83(n))
		;
	t3c.Clear();
	return true;
}
#pragma code_seg()

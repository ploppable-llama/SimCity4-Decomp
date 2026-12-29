// flags: o1
// Tiny accessor methods of the DB record / bitmap classes in 0x97B4xx-0x97E9xx
// (stand-in classes carrying only the fields they touch; names inferred).
#include "gzcom.h"

struct tSub { virtual void s0(); virtual void s1(); virtual void s2(); virtual bool v3(); virtual void s4(); virtual bool v5(); };

struct tA { char pad_0xad[0x44]; int m44; int *Addr44(); };
#pragma code_seg(".text$0097B493")
int *tA::Addr44() { return &m44; }

struct tB { char pad_0xad[0x38]; uint32_t m38; void Set38(uint32_t v); };
#pragma code_seg(".text$0097B497")
void tB::Set38(uint32_t v) { m38 = v; }

struct tC { char pad_0xad[0x20]; int m20; int *Addr20(); };
#pragma code_seg(".text$0097B4A1")
int *tC::Addr20() { return &m20; }

struct tD { char pad_0xad[0x44]; bool m44; bool GetFlag44(); };
#pragma code_seg(".text$0097E89E")
bool tD::GetFlag44() { return m44; }

struct tE { char pad_0xad[0x18]; uint32_t m18; bool Set18(const uint32_t *p); };
#pragma code_seg(".text$0097E8CF")
bool tE::Set18(const uint32_t *p) { m18 = *p; return true; }

struct tF { char pad_0xad[0x38]; uint32_t *b38; uint32_t *e3c; int Count(); };
#pragma code_seg(".text$0097E8F5")
int tF::Count() { return e3c - b38; }

struct tG { char pad_0xad[0x64]; uint32_t m64; uint32_t Get64(uint32_t); };
#pragma code_seg(".text$0097E8FF")
uint32_t tG::Get64(uint32_t) { return m64; }

struct tH { char pad_0xad[0x38]; uint32_t *a38; uint32_t At(uint32_t i); };
#pragma code_seg(".text$0097E905")
uint32_t tH::At(uint32_t i) { return a38[i]; }

struct tJ { char pad_0xad[0x40]; void *p40; uint32_t m44; uint32_t m48; uint32_t Get44(); uint32_t Get44b(); bool Adv(uint32_t n); };
#pragma code_seg(".text$0097CE27")
uint32_t tJ::Get44()
{
	if (p40)
		return m44;
	return 0;
}
#pragma code_seg(".text$0097CE34")
uint32_t tJ::Get44b() { return m44; }
#pragma code_seg(".text$0097CE74")
bool tJ::Adv(uint32_t n)
{
	if (!p40)
		return false;
	m48 += n;
	return true;
}

struct tK { char pad_0xad[0x64]; bool b64; bool Get64b(); };
#pragma code_seg(".text$00979419")
bool tK::Get64b() { return b64; }

struct tL { char pad_0xad[0x40]; bool b40; bool b41; bool b42; void Set4041(bool a, bool b); void Set42(bool a); };
#pragma code_seg(".text$009793F6")
void tL::Set4041(bool a, bool b) { b40 = a; b41 = b; }
#pragma code_seg(".text$00979407")
void tL::Set42(bool a) { b42 = a; }

struct tM { char pad_0xad[0x44]; tSub sub; bool Fwd(); };
#pragma code_seg(".text$00979411")
bool tM::Fwd() { return sub.v3(); }

template<int N> struct FIdx {};
struct tRoot {};
template<int N, class B> struct FF : FF<N - 1, B> { virtual void f(FIdx<N>) = 0; };
template<class B> struct FF<0, B> : B {};

struct tN { char pad_0xad[4]; cIGZUnknown *m4; bool Set(cIGZUnknown *p); };
#pragma code_seg(".text$0097DCCD")
bool tN::Set(cIGZUnknown *p)
{
	if (p)
		p->AddRef();
	if (m4)
		m4->Release();
	m4 = p;
	return true;
}

struct tO { char pad_0xad[4]; cIGZUnknown *m4; bool Get1(void **pp); bool Get2(void **pp); };
#pragma code_seg(".text$0097DD91")
bool tO::Get1(void **pp)
{
	bool r = false;
	if (m4)
		r = m4->QueryInterface(0x834C471E, pp);
	return r;
}
#pragma code_seg(".text$0097CFF1")
bool tO::Get2(void **pp)
{
	bool r = false;
	if (m4)
		r = m4->QueryInterface(0x20732180, pp);
	return r;
}

struct tP : FF<8, tRoot>
{
	virtual void m8() = 0;
	char pad_0x4[0x14 - 4];
	bool b14;
	char pad_0x15[0x44 - 0x15];
	bool b44;
	bool Reset();
};
#pragma code_seg(".text$0097E325")
bool tP::Reset()
{
	if (b44)
		m8();
	b14 = false;
	return true;
}

struct tSubB : FF<13, tRoot> { virtual int m13(void *p) = 0; };
struct tQ
{
	char pad_0xad[0x1c];
	char m1c[0x28];
	int GetPath(tSubB *p);
};
#pragma code_seg(".text$0097E8A2")
int tQ::GetPath(tSubB *p) { return p->m13(m1c); }

int __cdecl RZAtomicAdd(uint32_t *value, int delta);   // 0x00933015

struct tT { char pad_0xad[8]; uint32_t rc; uint32_t AddRefSub(); };
#pragma code_seg(".text$009792D1")
uint32_t tT::AddRefSub() { return RZAtomicAdd(&rc, 1); }

struct tR : FF<8, tRoot>
{
	virtual void *d8(uint32_t flag) = 0;
	uint32_t refCount;
	uint32_t Release();
};
#pragma code_seg(".text$00979473")
uint32_t tR::Release()
{
	if (refCount > 1)
		return --refCount;
	d8(1);
	return 0;
}

struct tS : cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); };
#pragma code_seg(".text$0097944E")
bool tS::QueryInterface(uint32_t iid, void **out)
{
	bool r;
	if (iid == 1)
		goto found;
	if (iid == 0xA56C8CFD)
	{
found:
		*out = this;
		AddRef();
		r = true;
	}
	else
		r = false;
	return r;
}

struct tV : FF<27, tRoot> { virtual bool m27(uint32_t a, uint32_t b, uint32_t c) = 0; };
struct tW : tV { bool F2(uint32_t a, uint32_t b); };
#pragma code_seg(".text$00979371")
bool tW::F2(uint32_t a, uint32_t b) { return m27(a, b, 2); }

struct tX { char pad_0xad[4]; bool DoCreateNewRecord(uint32_t a, uint32_t b);  };
#pragma code_seg(".text$00979383")
bool tX::DoCreateNewRecord(uint32_t a, uint32_t b) { return ((tV *)((char *)this - 4))->m27(a, b, 3); }
struct tY : FF<18, tRoot> { virtual bool m18(uint32_t a, uint32_t b) = 0; bool F(uint32_t a); };
#pragma code_seg(".text$00979338")
bool tY::F(uint32_t a) { return m18(0, a); }
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/o1/cGZDBSegmentDirectoryFiles/TinyStubs97.cpp

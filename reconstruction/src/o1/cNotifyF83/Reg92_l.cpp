// flags: o1
// Observer notification of an unnamed class (0x929E54, 0x92AB0B).
#include "gzcom.h"

template<int N> struct IdxF83 {};
template<int N> struct FillF83 : FillF83<N - 1> { virtual void f(IdxF83<N>) = 0; };
template<> struct FillF83<0> {};

struct sNodeF83 { unsigned color; sNodeF83 *parent, *left, *right; unsigned key; void *value; };
sNodeF83 *__cdecl TreeNextF83(sNodeF83 *n);   // 0x0040D4C0

struct IObsF83 : FillF83<5>
{
	virtual void On1(unsigned a, void *b, void *c) = 0;   // 5
	virtual void On2(unsigned a, void *b, void *c) = 0;   // 6
};
struct RefPF83
{
	RefPF83(cIGZUnknown *q);   // 0x0096E773
	~RefPF83() { if (p) p->Release(); }
	cIGZUnknown *p;
};
struct IterF83 { sNodeF83 *n; IterF83(sNodeF83 *x) : n(x) {} IterF83(const IterF83 &o) : n(o.n) {} };
struct ResF83 { sNodeF83 *it; bool inserted; };
struct TreeGF83
{
	sNodeF83 *header;
	unsigned count;
	unsigned char cmp;
	sNodeF83 *Find(const RefPF83 &k);     // 0x0098129C
	ResF83 Insert(const RefPF83 &v);      // 0x0092A53F
	void Erase(IterF83 it);               // 0x00929CEA
};
struct sEntF83 { unsigned id; char b[0x14]; char c[1]; };

struct cNotifyF83
{
	char pad_0xad[0x24];
	sNodeF83 *h24;           // +0x24
	unsigned n24;            // +0x28
	char pad_0x2c[0x3c - 0x2c];
	TreeGF83 t3c;            // +0x3c
	bool Notify(sEntF83 *a, bool flag, IObsF83 *c);    // 0x00929E54
	bool RegisterCommandGenerator(cIGZUnknown *x);                  // 0x0092AB0B
	bool UnregisterCommandGenerator(cIGZUnknown *x);               // 0x0092A236
};
#pragma code_seg(".text$00929E54")
bool cNotifyF83::Notify(sEntF83 *a, bool flag, IObsF83 *c)
{
	if (a)
	{
		if (c)
		{
			if (flag)
				c->On1(a->id, a->b, (char *)a + 0x18);
			else
				c->On2(a->id, a->b, (char *)a + 0x18);
		}
		else
		{
			sNodeF83 *e = t3c.header;
			c = (IObsF83 *)e;
			for (sNodeF83 *n = e->left; n != e; n = TreeNextF83(n))
				Notify(a, flag, (IObsF83 *)n->key);
		}
	}
	else
	{
		sNodeF83 *e = h24;
		for (sNodeF83 *n = e->left; n != e; n = TreeNextF83(n))
			Notify((sEntF83 *)((char *)n + 0x14), flag, c);
	}
	return true;
}
#pragma code_seg(".text$0092AB0B")
bool cNotifyF83::RegisterCommandGenerator(cIGZUnknown *x)
{
	RefPF83 p(x);
	if (t3c.Find(p) == t3c.header)
	{
		t3c.Insert(p);
		if (n24)
			Notify(0, true, (IObsF83 *)x);
	}
	return true;
}
#pragma code_seg(".text$0092A236")
bool cNotifyF83::UnregisterCommandGenerator(cIGZUnknown *x)
{
	RefPF83 p(x);
	sNodeF83 *n = t3c.Find(p);
	if (n != t3c.header)
		t3c.Erase(n);
	return true;
}
#pragma code_seg()

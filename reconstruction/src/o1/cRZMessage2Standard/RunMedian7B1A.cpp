// flags: o1
// cClass7B1ACFCD (name not known; class ID 0x7B1ACFCD, constructor 0x009439CF,
// vtable 0x00AD4648): a running-median store: two lists of values (+8, +0xC)
// kept balanced, a cached median at +0x10 and a "fixed" flag at +0x14.
// Reference count at +4. All names are inferred.
#include "gzcom.h"

struct LNode { LNode *next; LNode *prev; uint32_t value; };
struct cAlloc48 {};
struct LIter { LNode *p; LIter(LNode *n) : p(n) {} LIter(const LIter &o) : p(o.p) {} };
struct cLB
{
	LNode *head;
	cLB &Init(const cAlloc48 &a);       // 0x004F5A00 (ctor)
	void Done();                        // 0x005650A0 (dtor)
	void Clear();                       // 0x0050A2A0
	void PushBack(const uint32_t &v);   // 0x00427640
	void Sort995(const uint32_t *p);    // 0x00943995
	LIter Erase(LIter pos);             // 0x0049EAA0
};
struct cRCBase { int refs; cRCBase() : refs(0) {} };

extern int gCount7B;   // 0x00B633B8

class cClass7B1ACFCD : public cRCBase
{
public:
	cClass7B1ACFCD();
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x0094392E
	virtual uint32_t AddRef();                                // 0x00968B60 (shared)
	virtual uint32_t Release();                               // 0x00943917
	virtual bool S3(uint32_t v);                              // 0x0093878E (shared stub)
	virtual bool Add(uint32_t v);                             // 0x00943C01
	virtual bool Rebalance(uint32_t v);                       // 0x00943A2E
	virtual bool Clear();                                     // 0x0094397E
	virtual bool SetMedian(uint32_t v);                       // 0x009404C2
	virtual uint32_t Choose();                                    // 0x00943C46
	virtual uint32_t Count();                                 // 0x0094067A
	virtual bool S10(uint8_t &v, uint32_t i);                 // 0x0093877E (shared stub)
	virtual bool GetAt(uint32_t i, uint32_t *out);            // 0x00943A9B
	virtual bool S12(uint8_t &v, uint32_t i);
	virtual bool S13(uint8_t &v, uint32_t i);
	virtual bool SetAt(uint32_t i, uint32_t v);               // 0x00943B07
	virtual bool S15(uint8_t &v, uint32_t i);
	virtual bool RemoveAt(uint32_t i);                        // 0x00943B71
	virtual ~cClass7B1ACFCD();                                // 0x00943BE5 (deleting)
protected:
	cLB listA;
	cLB listB;
	uint32_t median;
	bool fixed;
};

#pragma code_seg(".text$009439CF")
cClass7B1ACFCD::cClass7B1ACFCD()
{
	cAlloc48 a;
	listA.Init(a);
	listB.Init(a);
	median = 10;
	fixed = false;
	gCount7B++;
}
#pragma code_seg(".text$00943A0E")
cClass7B1ACFCD::~cClass7B1ACFCD()
{
	gCount7B--;
	listB.Done();
	listA.Done();
}
#pragma code_seg(".text$00943917")
uint32_t cClass7B1ACFCD::Release()
{
	if (refs <= 1)
	{
		delete this;
		return 0;
	}
	return --refs;
}
#pragma code_seg(".text$0094392E")
bool cClass7B1ACFCD::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 1)
		goto ok;
	if (iid == 0xdb1acfb2)
		goto ok;
	return false;
ok:
	*out = this;
	AddRef();
	return true;
}
#pragma code_seg(".text$0094397E")
bool cClass7B1ACFCD::Clear()
{
	listA.Clear();
	listB.Clear();
	return true;
}
#pragma code_seg(".text$009404C2")
bool cClass7B1ACFCD::SetMedian(uint32_t v)
{
	median = v;
	fixed = true;
	return true;
}
#pragma code_seg(".text$00943C01")
bool cClass7B1ACFCD::Add(uint32_t v)
{
	listA.PushBack(v);
	if (!fixed)
	{
		LNode *h = listA.head;
		uint32_t na = 0;
		for (LNode *p = h->next; p != h; p = p->next)
			na++;
		h = listB.head;
		uint32_t nb = 0;
		for (LNode *p = h->next; p != h; p = p->next)
			nb++;
		median = (nb + na) >> 1;
	}
	return true;
}
#pragma code_seg(".text$00943A2E")
bool cClass7B1ACFCD::Rebalance(uint32_t v)
{
	LNode *h = listA.head;
	LNode *p = h->next;
	while (p != h)
		p = p->next;
	h = listB.head;
	p = h->next;
	while (p != h)
		p = p->next;
	listA.Sort995(&v);
	listB.Sort995(&v);
	if (!fixed)
	{
		h = listA.head;
		uint32_t na = 0;
		for (p = h->next; p != h; p = p->next)
			na++;
		h = listB.head;
		uint32_t nb = 0;
		for (p = h->next; p != h; p = p->next)
			nb++;
		median = (nb + na) >> 1;
	}
	return true;
}
#pragma code_seg(".text$00943A9B")
bool cClass7B1ACFCD::GetAt(uint32_t i, uint32_t *out)
{
	uint32_t na = 0;
	LNode *p = listA.head->next;
	LNode *h = listA.head;
	if (p != h)
	{
		do
		{
			p = p->next;
			na++;
		} while (p != h);
		if (i < na)
		{
			p = listA.head->next;
			if (i > 0)
				do
				{
					i--;
					p = p->next;
				} while (i != 0);
			goto found;
		}
	}
	p = listB.head->next;
	while (p != listB.head)
		p = p->next;
	if (i < Count())
	{
		p = listB.head->next;
		if (na < i)
		{
			i = i - na;
			do
			{
				p = p->next;
			} while (--i);
		}
		goto found;
	}
	return false;
found:
	*out = p->value;
	return true;
}
#pragma code_seg(".text$00943B07")
bool cClass7B1ACFCD::SetAt(uint32_t i, uint32_t v)
{
	uint32_t na = 0;
	LNode *p = listA.head->next;
	LNode *h = listA.head;
	if (p != h)
	{
		do
		{
			p = p->next;
			na++;
		} while (p != h);
		if (i < na)
		{
			p = listA.head->next;
			if (i > 0)
				do
				{
					i--;
					p = p->next;
				} while (i != 0);
			goto found;
		}
	}
	p = listB.head->next;
	while (p != listB.head)
		p = p->next;
	if (i < Count())
	{
		p = listB.head->next;
		if (na < i)
		{
			i = i - na;
			do
			{
				p = p->next;
			} while (--i);
		}
		goto found;
	}
	return false;
found:
	p->value = v;
	return true;
}
#pragma code_seg()

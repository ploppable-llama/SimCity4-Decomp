// flags: o1
// NEAR MISS (RemoveAt: ebx/edi swapped between `i` and `na`)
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
	void PopFront();                    // 0x00427470
	uint32_t Size();                    // 0x00940695
	inline uint32_t Len2() { LNode *l = head; uint32_t n = 0; LNode *f = l->next; while (f != l) { f = f->next; n++; } return n; }
	inline uint32_t Len() { uint32_t n = 0; LNode *l = head; LNode *f = l->next; while (f != l) { f = f->next; n++; } return n; }
	LIter Erase(LIter pos);             // 0x0049EAA0
};
uint32_t __cdecl Dist9406B5(const LIter &a, const LIter &b);
class cIGZSvcBB1BD9A8 : public cIGZUnknown
{
public:
	virtual void U3() = 0; virtual void U4() = 0; virtual void U5() = 0; virtual void U6() = 0;
	virtual void U7() = 0; virtual void U8() = 0; virtual void U9() = 0; virtual void U10() = 0;
	virtual void U11() = 0; virtual void U12() = 0; virtual void U13() = 0; virtual void U14() = 0;
	virtual void U15() = 0; virtual void U16() = 0; virtual void U17() = 0; virtual void U18() = 0;
	virtual void U19() = 0; virtual void U20() = 0; virtual void U21() = 0; virtual void U22() = 0;
	virtual void U23() = 0; virtual void U24() = 0; virtual void U25() = 0;
	virtual int Random(int low, int high) = 0;   // +0x68
};
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	T *operator->() const { return srv; }
protected:
	T *srv;
};
class cIStreamOutF101
{
public:
	virtual void P0() = 0; virtual void P1() = 0; virtual void P2() = 0; virtual void P3() = 0;
	virtual void P4() = 0; virtual void P5() = 0; virtual void P6() = 0; virtual void P7() = 0;
	virtual void P8() = 0;
	virtual bool PutU32(uint32_t v) = 0;   // +0x24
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
	virtual void S18();                                       // 0x009D7E63
	virtual bool Load(cIStreamOutF101 *in);                   // 0x00943DBC
	virtual bool Save(cIStreamOutF101 *out, uint32_t, uint32_t);                  // 0x00943CF2
	virtual void S21();                                       // 0x00460F50
	uint32_t Rand(uint32_t n);                                // 0x00943953
protected:
	cLB listA;
	cLB listB;
	uint32_t median;
	bool fixed;
};

#pragma code_seg(".text$0094067A")
uint32_t cClass7B1ACFCD::Count()
{
	return listB.Size() + listA.Size();
}
#pragma code_seg(".text$00940695")
uint32_t cLB::Size()
{
	LIter last(head);
	LIter first(head->next);
	return Dist9406B5(first, last);
}
#pragma code_seg(".text$00943953")
uint32_t cClass7B1ACFCD::Rand(uint32_t n)
{
	cRZSysServPtrGame<cIGZSvcBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> service;
	return service->Random(n, 0);
}
#pragma code_seg(".text$00943C46")
uint32_t cClass7B1ACFCD::Choose()
{
	uint32_t v;
	cLB *a = &listA;
	if (listA.head->next == listA.head)
	{
		a = &listB;
		v = a->head->next->value;
		a->PopFront();
		a->PushBack(v);
		return v;
	}
	uint32_t idx = Rand(a->Len());
	LNode *p = a->head->next;
	for (; idx; idx--)
		p = p->next;
	v = p->value;
	LIter t = a->Erase(LIter(p));
	cLB *b = &listB;
	b->PushBack(v);
	for (;;)
	{
		LNode *h = b->head;
		uint32_t nb = 0;
		for (LNode *q = h->next; q != h; q = q->next)
			nb++;
		if ((int)nb <= (int)median)
			break;
		*(uint32_t *)&t.p = listB.head->next->value;
		b->PopFront();
		a->PushBack(*(uint32_t *)&t.p);
	}
	return v;
}
#pragma code_seg(".text$00943CF2")
bool cClass7B1ACFCD::Save(cIStreamOutF101 *out, uint32_t, uint32_t)
{
	out->PutU32(1);
	uint32_t na = listA.Len();
	uint32_t nb = listB.Len2();
	uint32_t tot = nb + na;
	out->PutU32(tot);
	for (uint32_t n = na; n > 0; n--)
	{
		uint32_t v = listA.head->next->value;
		listA.PopFront();
		uint32_t t = v;
		listA.PushBack(t);
		out->PutU32(v);
	}
	for (uint32_t n = nb; n > 0; n--)
	{
		uint32_t v = listB.head->next->value;
		listB.PopFront();
		uint32_t t = v;
		listB.PushBack(t);
		out->PutU32(v);
	}
	return true;
}
#pragma code_seg(".text$00943B71")
bool cClass7B1ACFCD::RemoveAt(uint32_t i)
{
	uint32_t na = 0;
	cLB *l = &listA;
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
	l = &listB;
	p = listB.head->next;
	while (p != listB.head)
		p = p->next;
	if (i < Count())
	{
		p = listB.head->next;
		if (na < i)
		{
			uint32_t k = i - na;
			do
			{
				p = p->next;
			} while (--k);
		}
		goto found;
	}
	return false;
found:
	l->Erase(LIter(p));
	return true;
}
#pragma code_seg()

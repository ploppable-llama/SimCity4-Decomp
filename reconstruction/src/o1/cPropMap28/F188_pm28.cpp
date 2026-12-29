// flags: o1
// cPropMap28 (name inferred; vtables 0x00AD4378 / 0x00AD4338): the running-median
// store cClass7B1ACFCD plus a second interface (+0x18, 14 slots, slot 14 clones the
// object) and a three-dword key at +0x1C. Ctor 0x94048B, QI 0x9404D2, deleting
// destructor 0x940552, copy 0x9417D8, clone (slot 14 of the second interface) 0x941799.
#include "gzcom.h"

struct LNode { LNode *next; LNode *prev; uint32_t value; };
struct cAlloc48 {};
struct LIter { LNode *p; LIter(LNode *n) : p(n) {} LIter(const LIter &o) : p(o.p) {} };
struct cLB
{
	LNode *head;
	cLB &Init(const cAlloc48 &a);
	void Done();
};
struct cRCBase { int refs; cRCBase() : refs(0) {} };

class cClass7B1ACFCD : public cRCBase
{
public:
	cClass7B1ACFCD();
	cClass7B1ACFCD &operator=(const cClass7B1ACFCD &o);   // 0x009417FF
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x0094392E
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool S3(uint32_t v);
	virtual bool Add(uint32_t v);
	virtual bool Rebalance(uint32_t v);
	virtual bool Clear();
	virtual bool SetMedian(uint32_t v);
	virtual uint32_t Choose();
	virtual uint32_t Count();
	virtual bool S10(uint8_t &v, uint32_t i);
	virtual bool GetAt(uint32_t i, uint32_t *out);
	virtual bool S12(uint8_t &v, uint32_t i);
	virtual bool S13(uint8_t &v, uint32_t i);
	virtual bool SetAt(uint32_t i, uint32_t v);
	virtual bool S15(uint8_t &v, uint32_t i);
	virtual bool RemoveAt(uint32_t i);
	virtual ~cClass7B1ACFCD();                                // 0x00943A0E (body)
protected:
	cLB listA;
	cLB listB;
	uint32_t median;
	bool fixed;
};

struct cKey3 { uint32_t a, b, c; };

class cIKeyed2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void K3() = 0; virtual void K4() = 0; virtual void K5() = 0; virtual void K6() = 0;
	virtual void K7() = 0; virtual void K8() = 0; virtual void K9() = 0; virtual void K10() = 0;
	virtual void K11() = 0; virtual void K12() = 0; virtual void K13() = 0;
	virtual bool CloneQI(uint32_t iid, void **out) = 0;
};

class cPropMap28 : public cClass7B1ACFCD, public cIKeyed2
{
public:
	cPropMap28(const cKey3 *k);
	cPropMap28 &Copy(const cPropMap28 &o);
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void K3(); virtual void K4(); virtual void K5(); virtual void K6();
	virtual void K7(); virtual void K8(); virtual void K9(); virtual void K10();
	virtual void K11(); virtual void K12(); virtual void K13();
	virtual bool CloneQI(uint32_t iid, void **out);
	virtual ~cPropMap28() {}
	cKey3 key;
};

#pragma code_seg(".text$0094048B")
cPropMap28::cPropMap28(const cKey3 *k)
{
	key.a = k->a; key.b = k->b; key.c = k->c;
}
#pragma code_seg(".text$009404D2")
bool cPropMap28::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0x3b93c5e7:
		*out = static_cast<cIKeyed2 *>(this);
		AddRef();
		return true;
	case 0x456b8f1d:
		*out = static_cast<cIKeyed2 *>(this);
		AddRef();
		return true;
	}
	return cClass7B1ACFCD::QueryInterface(iid, out);
}
#pragma code_seg(".text$00940508")
uint32_t cPropMap28::AddRef()
{
	return cClass7B1ACFCD::AddRef();
}
#pragma code_seg(".text$0094050D")
uint32_t cPropMap28::Release()
{
	return cClass7B1ACFCD::Release();
}
#pragma code_seg(".text$009417D8")
cPropMap28 &cPropMap28::Copy(const cPropMap28 &o)
{
	cClass7B1ACFCD::operator=(o);
	key.a = o.key.a; key.b = o.key.b; key.c = o.key.c;
	return *this;
}
#pragma code_seg(".text$00941799")
bool cPropMap28::CloneQI(uint32_t iid, void **out)
{
	cPropMap28 *c = new cPropMap28(&key);
	c->Copy(*this);
	return c->QueryInterface(iid, out);
}
#pragma code_seg()

// flags: o1
// (f182) more members of cS937 (see Snd937_124.cpp). Small members of the sound system classes at 0x937xxx (raw offsets; the
// classes are not declared elsewhere). Names inferred.
#include <new>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

class cSndValue
{
public:
	virtual ~cSndValue() {}
	virtual bool CopyFrom(const cSndValue *other) = 0;
	virtual bool Assign(const cSndValue &other) = 0;
	virtual cSndValue *CloneInto(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize() const = 0;
	virtual int Compare(const cSndValue &other) const = 0;
	virtual int Compare2(const cSndValue &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue : public cSndValue
{
public:
	tSndValue() : value(0) {}
	tSndValue(T v) : value(v) {}
	virtual bool CopyFrom(const cSndValue *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue *CloneInto(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue(*this);
		return (cSndValue *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize() const { return GetSize() - 4; }
	virtual int Compare(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	T value;
};
typedef tSndValue<uint32_t, 0xEB61E4F7> cSndUint32Value;

struct LNode { LNode *next; LNode *prev; uint32_t value; };
struct LIter { LNode *p; LIter(LNode *n) : p(n) {} LIter(const LIter &o) : p(o.p) {} };
struct cAlloc48 { };
struct cLB
{
	cLB(const cAlloc48 &a);              // 0x004F5A00
	LNode *head;
	~cLB();                             // 0x005650A0
	void Clear();                       // 0x0050A2A0
	LIter Erase(LIter pos);             // 0x0049EAA0
	void PushBack(const uint32_t &v);   // 0x00427640
};
struct RbNode { uint32_t color; RbNode *parent; RbNode *left; RbNode *right; uint32_t key; int val; };
void *__cdecl F99RbInc(void *);   // 0x0040D4C0

class cIPropMap : public Fill<3>
{
public:
	virtual bool Insert(const uint32_t &key, const cSndValue &value) = 0;   // +0x0C
	virtual void u4() = 0; virtual void u5() = 0; virtual void u6() = 0; virtual void u7() = 0;
	virtual bool Find(const uint32_t &key, cSndValue &value) = 0;           // +0x20
};

class cIEnumHolder : public Fill<32>
{
public:
	virtual bool Enumerate(bool (__cdecl *cb)(cIGZUnknown *), void *, void *) = 0;   // +0x80
};

class cIA64 : public cIGZUnknown
{
public:
	virtual void Notify() = 0;
};

struct SetIt { RbNode *n; SetIt(RbNode *x) : n(x) {} SetIt(const SetIt &o) : n(o.n) {} };
struct cSet { RbNode *header; uint32_t cnt; SetIt begin() { return SetIt(header->left); } SetIt end() { return SetIt(header); } void EraseRange(SetIt first, SetIt last); };   // 0x00938220
struct cTreeFind { RbNode *header; uint32_t cnt; RbNode *Find(const uint32_t &k); };   // 0x0098129C
class cEmbeddedSound
{
public:
	cEmbeddedSound();   // 0x0093FE12
	virtual bool QI(uint32_t iid, void **out);
	char data[0x34];
};
struct cObj823a { void Fn(); };    // 0x0093823A
struct cObj7c { void Clear(); };   // 0x009677E6
struct cObj8263 { void Fn(); };    // 0x00938263
struct cObj828c { void Fn(); };    // 0x0093828C
struct cSegRef { cIGZUnknown *p; cSegRef &operator=(cIGZUnknown *q); };   // 0x0094909A
struct SetIt121 { RbNode *n; SetIt121(RbNode *x) : n(x) {} SetIt121(const SetIt121 &o) : n(o.n) {} };
struct cSet121 { RbNode *header; uint32_t cnt; void Erase(SetIt121 it); };   // 0x00927CF8
class cIObj9 : public Fill<9> { public: virtual void Fn9() = 0; };
struct cMsg7B { uint32_t id; uint32_t item; uint32_t a; };
class cIRes3 : public Fill<3> { public: virtual bool Post(const cMsg7B *m, uint32_t id, uint32_t c, uint32_t d, uint32_t e) = 0; };
extern const uint32_t gKeyAD2518;   // 0x00AD2518
struct cRefD { void Assign(cIGZUnknown *p); };   // 0x005447B0
struct TreeD { cRefD &Index(const uint32_t &k); };   // 0x0096982E
struct cMapP : cTreeFind { uint32_t &Index(const uint32_t &k); };   // 0x0096A7B0
struct cItemF2
{
	cItemF2(int id);   // 0x0093873F
	virtual bool QI(uint32_t iid, void **out);
	char d[0x34];
};
struct cTreeH { RbNode *header; uint32_t cnt; RbNode *Find(const int &k); };   // 0x0094C8F5
struct cMapH : cTreeH { cItemF2 *&Index(const int &k); };   // 0x009389AA
class cIDtor { public: virtual ~cIDtor(); };
struct cTreeClr { RbNode *header; uint32_t cnt; void Clear(); };   // 0x00938C27
class cIGetId : public cIGZUnknown { public: virtual uint32_t GetId() = 0; };
struct cRZRandom { uint32_t RandomUint32Uniform(uint32_t n); };   // 0x009136B1
struct cIIY : cIGZUnknown { virtual void a3() = 0; virtual void a4() = 0; virtual void m5() = 0; };
class cIResBlock124 : public cIGZUnknown
{
public:
	virtual uint32_t GetBase() = 0;
};
class cIGZSvcBB1BD9A8 : public Fill<13>
{
public:
	virtual bool GetResource(uint32_t id, cIResBlock124 **outObject, uint32_t *outOffset) = 0;   // +0x34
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
struct cResPtrU;
class cIResMan124 : public Fill<32>
{
public:
	virtual bool Open(uint32_t id, void **out) = 0;   // +0x80
};
struct cResPtrU
{
	cResPtrU();    // 0x004496C0
	~cResPtrU();   // 0x004495C0
	cIResMan124 *p;
};
class cIBlkB : public cIGZUnknown {};
template <int N> struct FillU : FillU<N - 1> { virtual void g(Idx<N>) = 0; };
template <> struct FillU<3> : cIGZUnknown {};
class cIBlkA : public FillU<21>
{
public:
	virtual bool Get(uint32_t id, cIBlkB **out, int flag) = 0;   // +0x54
};
class cIDD124 : public cIGZUnknown
{
public:
	virtual void a3(cIGZUnknown *c) = 0;
	virtual void a4() = 0;
	virtual struct cIIY *a5() = 0;
};
class cIGZCOM124 : public Fill<3>
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out) = 0;
};
cIGZCOM124 *GZCOM();   // 0x0090DDF1
struct RefPF83
{
	RefPF83(cIGZUnknown *q);   // 0x0096E773
	~RefPF83() { if (p) p->Release(); }
	cIGZUnknown *p;
};
struct cIObs124 : Fill<5> { virtual bool Q(uint32_t a, uint32_t *b) = 0; };
struct cLstPush { LNode *head; void PushBack(const RefPF83 &r); };   // 0x009690F4
struct cLst60 { LNode *head; bool Remove(RefPF83 *r); };   // 0x00937C54


struct cS937
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void v3() = 0;
	virtual void v4() = 0;
	virtual void v5() = 0;
	virtual void v6() = 0;
	virtual void v7() = 0;
	virtual void v8() = 0;
	virtual void v9() = 0;
	virtual void v10() = 0;
	virtual void v11() = 0;
	virtual void v12(cIGZUnknown *o) = 0;
	virtual void v13() = 0;
	virtual void v14() = 0;
	virtual bool m15(cIIY *x) = 0;
	virtual void v16() = 0;
	virtual void v17(uint32_t x) = 0;
	virtual void v18() = 0;
	virtual void v19() = 0;
	virtual void v20() = 0;
	virtual void v21() = 0;
	virtual void v22() = 0;
	virtual void v23() = 0;
	virtual void v24() = 0;
	virtual void v25() = 0;
	virtual void v26() = 0;
	virtual void v27() = 0;
	virtual void v28() = 0;
	virtual void v29() = 0;
	virtual void v30(uint32_t a, uint32_t b) = 0;
	virtual void v31() = 0;
	virtual void v32() = 0;
	virtual void v33() = 0;
	virtual void v34() = 0;
	virtual void v35() = 0;
	virtual void v36() = 0;
	virtual void v37() = 0;
	virtual void v38() = 0;
	virtual void v39() = 0;
	virtual void v40() = 0;
	virtual uint32_t v41() = 0;
	void *f4, *f8, *fc;
	cIEnumHolder *p10;
	uint8_t pad[0x18];
	cIPropMap *prop2c;
	cLB *list30;
	uint8_t pad2[0x10];
	cSet set44;
	uint8_t pad3[0x04];
	cLB list50;
	RbNode *tree54;
	void Enum();             // 0x0093793F
	uint32_t GetProp(int key);   // 0x00937BA5
	bool SetProp(int key, uint32_t v);   // 0x00937BD2
	bool EraseFirst(uint32_t);   // 0x00937D48
	void RemoveItem(cIGZUnknown *o);   // 0x00937D6C
	int MaxValue();          // 0x00937DA7
	int NthValue(uint32_t n);   // 0x00937E02
	uint32_t ResBase(uint32_t id);   // 0x009379A4
	bool FindObj(uint32_t a, void **p, uint32_t *q);   // 0x00937C00
	bool Fn9379EF(uint32_t id);
	bool RemoveRef(cIGZUnknown *o);   // 0x00937DCC
	uint8_t pad4[8];
	LNode *head60;
	int cnt64;
	cTreeFind tree68;
	bool Lookup(int key, uint32_t *out);   // 0x009380E3
	bool Push17(uint32_t x);   // 0x00938419
	bool NewEmbedded(uint32_t unused, uint32_t *out);   // 0x00938438
	void ClearSet();   // 0x00938492
	bool Shutdown();   // 0x00938643
	bool Fn93899F();
	void SetAd(uint32_t key, cIGZUnknown *p);   // 0x00938A26
	uint32_t GetPers(uint32_t key);   // 0x00938AC6
	void SetPers(uint32_t key, uint32_t val);   // 0x00938A41
	cItemF2 *GetItem(int id);   // 0x00938AF0
	void SetSeg(uint32_t key, cIGZUnknown *p);   // 0x00938B50
	bool AddAd(cIGetId *p);   // 0x00938BF1
	void DeleteAll();   // 0x00939040
	uint32_t RandRange(uint32_t a, uint32_t b);   // 0x00939993
	bool Post7B(uint32_t a, uint32_t b, uint32_t c);   // 0x00938118
	bool QI2(uint32_t iid, void **out);   // 0x0093860A
	bool AddListener(cIGZUnknown *o);   // 0x009384C1
	bool AddToList(uint32_t key, uint32_t val);   // 0x00938B6E
};

#define AT(T, off) ((T *)((char *)this + (off)))
void *G20NewArray(unsigned int n);
#pragma code_seg(".text$00938B6E")
bool cS937::AddToList(uint32_t key, uint32_t val)
{
	cLB *l = 0;
	cMapP *m = AT(cMapP, 0xB4);
	RbNode *n = m->Find(key);
	if (n != m->header)
		l = (cLB *)n->val;
	else
	{
		cAlloc48 al;
		l = (cLB *)G20NewArray(4);
		if (l)
			new (l) cLB(al);
		else
			l = 0;
		if (!l)
			return false;
		m->Index(key) = (uint32_t)l;
	}
	LNode *h = l->head;
	LNode *i = h->next;
	for (; i != h; i = i->next)
		if (i->value == val)
			break;
	if (i == h)
		l->PushBack(val);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00938B6E

// flags: o1
// Forwarding wrappers of the sound stream family (names inferred): each calls
// one or two slots of its target interface with fixed interface ids.
#include <list>
#include "gzcom.h"

class cITarget
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6();
	virtual bool v7(uint32_t iid, uint32_t a, uint32_t b);       // +0x1C
	virtual bool v8(uint32_t iid, uint32_t a, uint32_t b);       // +0x20
	virtual bool v9(uint32_t iid, uint32_t a);                   // +0x24
	virtual bool v10(uint32_t iid, uint32_t a);                  // +0x28
	virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16();
	virtual bool v17(uint32_t iid, uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // +0x44
};

// the two-slot wrappers
class cFwd : public cITarget
{
public:
	bool RemoveInstanceProperty(uint32_t a1, uint32_t a2);
	bool F969F64(uint32_t a1, uint32_t a2);
	bool F969F98(uint32_t a1, uint32_t a2);
	bool F969FAD(uint32_t a1);
	bool RemoveGlobalProperty(uint32_t a1);
};

#pragma code_seg(".text$00969F31")
bool cFwd::RemoveInstanceProperty(uint32_t a1, uint32_t a2)
{
	bool r = v10(0xCC3014EE, a2);
	v17(0xCA232CF2, a2, a1, 0, 0);
	return r;
}

#pragma code_seg(".text$00969F64")
bool cFwd::F969F64(uint32_t a1, uint32_t a2)
{
	bool r = v7(0xCC3014EE, a1, a2);
	v17(0xAA232CF8, a1, 0, 0, 0);
	return r;
}

#pragma code_seg(".text$00969F98")
bool cFwd::F969F98(uint32_t a1, uint32_t a2)
{
	return v8(0xCC3014EE, a1, a2);
}

#pragma code_seg(".text$00969FAD")
bool cFwd::F969FAD(uint32_t a1)
{
	return v9(0xCC3014EE, a1);
}

#pragma code_seg(".text$00969FBE")
bool cFwd::RemoveGlobalProperty(uint32_t a1)
{
	v10(0xCC3014EE, a1);
	v17(0xCA232CFF, a1, 0, 0, 0);
	return true;
}

// a three-field key passed by address
struct tKey
{
	uint32_t a;
	uint32_t b;
	uint32_t c;
};

class cIObj : public cIGZUnknown
{
public:
	virtual bool o3(const void *p, uint32_t q);   // +0x0C
};
class cIObj8 : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7();
	virtual bool o8(const void *p, uint32_t q);   // +0x20
};
class cIObj9 : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7(); virtual void u8();
	virtual bool o9(const void *p);   // +0x24
};

class cIHolder : public cIGZUnknown
{
public:
	virtual void u3(); virtual void u4(); virtual void u5(); virtual void u6(); virtual void u7();
	virtual void u8(); virtual void u9();
	virtual bool q10(const tKey *key);   // +0x28
};
class cIFinder : public cIGZUnknown
{
public:
	virtual bool Find(const tKey *key, uint32_t iid, void **out, uint32_t a, uint32_t b);   // +0x0C
};

class cFwd2
{
public:
	virtual void w0();
	cIHolder *holder;     // +4 would be a vptr slot; keep +8 for the target
	cIFinder *finder;     // +8
	bool F96A002(uint32_t a1);
	bool F96A02C(uint32_t a1, uint32_t a2, uint32_t a3);
	bool F96A099(uint32_t a1, uint32_t a2, uint32_t a3);
	bool F96A106(uint32_t a1, uint32_t a2);
};

#pragma code_seg(".text$0096A002")
bool cFwd2::F96A002(uint32_t a1)
{
	tKey k = { 0xEBFEE345, 0xAC31543D, a1 };
	return ((cIHolder *)finder)->q10(&k);
}

#pragma code_seg(".text$0096A02C")
bool cFwd2::F96A02C(uint32_t a1, uint32_t a2, uint32_t a3)
{
	tKey k = { 0xEBFEE345, 0xAC31543D, a1 };
	cIObj *obj = 0;
	if (!finder->Find(&k, 0xEBB10CDD, (void **)&obj, 0, 0))
	{
		if (obj)
			obj->Release();
		return false;
	}
	bool r = obj->o3(&a2, a3);
	if (obj)
		obj->Release();
	return r;
}

#pragma code_seg(".text$0096A099")
bool cFwd2::F96A099(uint32_t a1, uint32_t a2, uint32_t a3)
{
	tKey k = { 0xEBFEE345, 0xAC31543D, a1 };
	cIObj8 *obj = 0;
	if (!finder->Find(&k, 0xEBB10CDD, (void **)&obj, 0, 0))
	{
		if (obj)
			obj->Release();
		return false;
	}
	bool r = obj->o8(&a2, a3);
	if (obj)
		obj->Release();
	return r;
}

#pragma code_seg(".text$0096A106")
bool cFwd2::F96A106(uint32_t a1, uint32_t a2)
{
	tKey k = { 0xEBFEE345, 0xAC31543D, a1 };
	cIObj9 *obj = 0;
	if (!finder->Find(&k, 0xEBB10CDD, (void **)&obj, 0, 0))
	{
		if (obj)
			obj->Release();
		return false;
	}
	bool r = obj->o9(&a2);
	if (obj)
		obj->Release();
	return r;
}

// a table of registered objects in a tree (key to object), at +8
struct TNode
{
	void *p0;
	void *p1;
	TNode *left;
	void *p3;
	uint32_t key;
	void *value;
};
struct Tree
{
	TNode *header;
	uint32_t count;
	uint32_t pad;
	TNode *Find(const uint32_t &key);   // 0x0098129C
};

class cRegTable
{
public:
	virtual void r0();
	uint32_t refCount;
	Tree tree;   // +8
	bool Has(uint32_t key);
	void *Get(uint32_t key);
};

#pragma code_seg(".text$0096A607")
bool cRegTable::Has(uint32_t key)
{
	return tree.Find(key) != tree.header;
}

#pragma code_seg(".text$0096A624")
void *cRegTable::Get(uint32_t key)
{
	TNode *n = tree.Find(key);
	return n != tree.header ? n->value : 0;
}

template <class T> class cRefA
{
public:
	cRefA() : p(0) {}
	cRefA(T *q);   // 0x0096E773
	cRefA(const cRefA &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cRefA()
	{
		if (p)
			p->Release();
	}
	T *p;
};
struct cRefD
{
	cRefD &Assign(const cRefA<cIGZUnknown> &o);   // 0x00969FEA
};
struct TreeD
{
	TNode *header;
	uint32_t count;
	uint32_t pad;
	cRefD &Index(const uint32_t &key);   // 0x0096982E
};

class cIFinder2 : public cIGZUnknown
{
public:
	virtual bool f3(); virtual bool f4(); virtual bool f5();
	virtual bool f6(const tKey *key, uint32_t iid, void **out, uint32_t a, uint32_t b);   // +0x18
	virtual bool f7(cIGZUnknown *obj);                                                   // +0x1C
};
class cRegFinder
{
public:
	virtual void r0();
	cIFinder2 *finder;    // +4
	cIFinder2 *finder2;   // +8
	TreeD map;            // +0xC
	bool Fetch(uint32_t key);
};
class cIListSrc
{
public:
	virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4();
	virtual void l5(); virtual void l6(); virtual void l7(); virtual void l8();
	virtual std::list<int> *GetList(uint32_t key);   // +0x24
	bool NonEmpty(uint32_t key, uint32_t unused);
};
#pragma code_seg(".text$0096A4F7")
bool cIListSrc::NonEmpty(uint32_t key, uint32_t unused)
{
	std::list<int> *l = GetList(key);
	if (l)
		return !l->empty();
	return false;
}

#pragma code_seg()

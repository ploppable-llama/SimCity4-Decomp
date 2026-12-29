// flags: o1
// f36: message-target hash table setters (0x998670 family), stand-in hash table.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

void __cdecl operator delete[](void *);
struct IM
{
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
struct AR4 { IM *p; AR4(IM *); ~AR4() { if (p) p->Release(); } };
struct It
{
	void *n, *t;
	It(void *a, void *b) : n(a), t(b) {}
	It(const It &o) : n(o.n), t(o.t) {}
};
struct Node { void *next; uint32_t k; IM *v; };
struct Pair { uint32_t k; IM *v; };
struct Res { int a, b, c; };
struct HT
{
	Node *find(uint32_t *);
	void EraseD(It);
	Res InsertD(Pair *);
};

struct Obj
{
	void SetSystemFont(uint32_t, IM *);
	void SetSystemBMP(uint32_t, IM *);
	void SetDefaultText(uint32_t, IM *);
	void SetFontMapping(uint32_t, IM *);
	Obj *f998654(uint32_t);
	void d997cd4();
};

#pragma code_seg(".text$00998670")
void Obj::SetSystemFont(uint32_t key, IM *t)
{
	AR4 ref(t);
	HT *ht = (HT *)&FLD(char, 0x24);
	Node *n = ht->find(&key);
	if (n)
	{
		IM *v = n->v;
		if (v) v->Release();
		ht->EraseD(It(n, ht));
	}
	if (t)
	{
		t->AddRef();
		Pair p;
		p.k = key;
		p.v = t;
		ht->InsertD(&p);
	}
}
#pragma code_seg(".text$009986ED")
void Obj::SetSystemBMP(uint32_t key, IM *t)
{
	AR4 ref(t);
	HT *ht = (HT *)&FLD(char, 0x38);
	Node *n = ht->find(&key);
	if (n)
	{
		IM *v = n->v;
		if (v) v->Release();
		ht->EraseD(It(n, ht));
	}
	if (t)
	{
		t->AddRef();
		Pair p;
		p.k = key;
		p.v = t;
		ht->InsertD(&p);
	}
}
#pragma code_seg(".text$009987C5")
void Obj::SetDefaultText(uint32_t key, IM *t)
{
	AR4 ref(t);
	HT *ht = (HT *)&FLD(char, 0x4c);
	Node *n = ht->find(&key);
	if (n)
	{
		IM *v = n->v;
		if (v) v->Release();
		ht->EraseD(It(n, ht));
	}
	if (t)
	{
		t->AddRef();
		Pair p;
		p.k = key;
		p.v = t;
		ht->InsertD(&p);
	}
}
#pragma code_seg(".text$00998842")
void Obj::SetFontMapping(uint32_t key, IM *t)
{
	AR4 ref(t);
	HT *ht = (HT *)&FLD(char, 0x60);
	Node *n = ht->find(&key);
	if (n)
	{
		IM *v = n->v;
		if (v) v->Release();
		ht->EraseD(It(n, ht));
	}
	if (t)
	{
		t->AddRef();
		Pair p;
		p.k = key;
		p.v = t;
		ht->InsertD(&p);
	}
}
#pragma code_seg(".text$00998654")
Obj *Obj::f998654(uint32_t flags)
{
	d997cd4();
	if (flags & 1)
		operator delete[](this);
	return this;
}
#pragma code_seg()

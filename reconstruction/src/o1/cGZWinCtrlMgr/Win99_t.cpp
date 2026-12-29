// flags: o1
// f36: message/glyph hash table class (vtable 0xADC128), getters and dtor.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define VS(N, R, ARGS) struct VS##N : Fill<N> { virtual R s##N ARGS = 0; };

struct IM
{
	virtual bool QI(uint32_t, void **) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
struct Node { void *next; uint32_t k; void *v; };
struct NodeU { void *next; uint32_t k; uint32_t v; };
struct HT { Node *find(uint32_t *); };
struct HTU { NodeU *find(uint32_t *); uint32_t &at(uint32_t *); };
struct HIt
{
	Node *n; void *t;
	HIt() {}
	HIt(const HIt &o) : n(o.n), t(o.t) {}
	void Incr();
};
struct HTB { HIt beginD(); };
struct LB { void push(IM *const &); };
VS(34, uint32_t, (uint32_t, uint32_t, uint32_t))
VS(25, void, (IM *))
struct VS4o : Fill<4> { virtual bool s4() = 0; };
struct VS10p : Fill<10> { virtual bool s10(void *, int) = 0; };

struct Obj
{
	void *SystemFont(uint32_t);
	void *SystemBMP(uint32_t);
	void *DefaultText(uint32_t);
	void *GetFontMapping(uint32_t);
	uint32_t f997B8B(uint32_t);
	void f997CD4();
	void f997D6B(uint32_t, uint8_t *, uint8_t *, uint8_t *);
	bool f997C44(IM *);
	void *f997BFA(IM *);
	void d997a30();
	void dtorList();
	void dtorGH();
	void dtorSS();
};

#pragma code_seg(".text$00997B55")
void *Obj::SystemFont(uint32_t key)
{
	Node *n = ((HT *)&FLD(char, 0x24))->find(&key);
	if (n)
		return n->v;
	return 0;
}
#pragma code_seg(".text$00997B70")
void *Obj::SystemBMP(uint32_t key)
{
	Node *n = ((HT *)&FLD(char, 0x38))->find(&key);
	if (n)
		return n->v;
	return 0;
}
#pragma code_seg(".text$00997BC4")
void *Obj::DefaultText(uint32_t key)
{
	Node *n = ((HT *)&FLD(char, 0x4c))->find(&key);
	if (n)
		return n->v;
	return 0;
}
#pragma code_seg(".text$00997BDF")
void *Obj::GetFontMapping(uint32_t key)
{
	Node *n = ((HT *)&FLD(char, 0x60))->find(&key);
	if (n)
		return n->v;
	return 0;
}
#pragma code_seg(".text$00997B8B")
uint32_t Obj::f997B8B(uint32_t key)
{
	NodeU *n = ((HTU *)&FLD(char, 0x10))->find(&key);
	if (!n)
		return 0;
	void *o = FLD(void *, 8);
	if (!o)
		return 0;
	uint32_t v = n->v;
	return ((VS34 *)o)->s34(v >> 16, v >> 8, v);
}
#pragma code_seg(".text$00997CD4")
void Obj::f997CD4()
{
	FLD(uint32_t, 0) = 0xadc1ec;
	FLD(uint32_t, 4) = 0xadc1d4;
	FLD(uint32_t, 0x1c) = 0xadc128;
	d997a30();
	((Obj *)&FLD(char, 0x90))->dtorList();
	((Obj *)&FLD(char, 0x7c))->dtorGH();
	((Obj *)&FLD(char, 0x68))->dtorGH();
	((Obj *)&FLD(char, 0x54))->dtorGH();
	((Obj *)&FLD(char, 0x40))->dtorGH();
	((Obj *)&FLD(char, 0x2c))->dtorGH();
	if (FLD(IM *, 0x28)) FLD(IM *, 0x28)->Release();
	if (FLD(IM *, 0x24)) FLD(IM *, 0x24)->Release();
	dtorSS();
}
#pragma code_seg()

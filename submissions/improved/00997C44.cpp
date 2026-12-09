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
	void *f997B55(uint32_t);
	void *f997B70(uint32_t);
	void *f997BC4(uint32_t);
	void *f997BDF(uint32_t);
	uint32_t f997B8B(uint32_t);
	void f997CD4();
	void f997D6B(uint32_t, uint8_t *, uint8_t *, uint8_t *);
	bool f997C44(IM *);
	void *f997BFA(IM *);
	void d997a30();
	int dtorList();
	void dtorGH();
	void dtorSS();
};

#pragma code_seg(".text$00997C44")
bool Obj::f997C44(IM *p)
{
    IM *pp = p;
    if (!pp)
        return false;
    void *q = 0;
    if (!pp->QI(0xa2ed067f, &q))
        return false;
    ((VS25 *)this)->s25(pp);
    if (!((VS4o *)pp)->s4())
        return false;
    ((LB *)&FLD(char, 0x74))->push(p);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: called through an uninitialised local instead of the parameter
// improves: 00997C44

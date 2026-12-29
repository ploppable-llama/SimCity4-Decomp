// f13: batch g, the /O2 part of the range (0x990000-0x9935xx, 16-byte aligned functions).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cIGZFramework : Fill<5> { virtual void a5(uint32_t, uint32_t, void *) = 0; };
cIGZFramework *RZGetFramework();
struct IImg : Fill<6> { virtual void s6(void *) = 0; virtual void s7(void *) = 0; };
struct cImgSvcPtr
{
	cImgSvcPtr() : p(0)
	{
		cIGZFramework *fw = RZGetFramework();
		if (fw)
			fw->a5(0xeb2ea3cb, 0x4b2ea3b3, &p);
	}
	~cImgSvcPtr();
	IImg *p;
};
struct E12 { int a, b, c, d, e, f; };
struct Tn { E12 *b; E12 *e; int pad8; int c; int d; };
struct Hh { Tn *get(uint32_t); };
struct V6 : Fill<6> { virtual void s6() = 0; };
class IQI { public: virtual bool QI(uint32_t, void **) = 0; virtual void AddRef() = 0; virtual uint32_t Release() = 0; };

struct Obj
{
	bool Init(void *a);
	void Shutdown();
	void fn990EC0(uint32_t idx, uint32_t *o1, int *o2, uint32_t *o4, int *o3);
};

#pragma code_seg(".text$00990DF0")
bool Obj::Init(void *a)
{
	FLD(void *, 0x10) = a;
	cImgSvcPtr s;
	s.p->s6(this);
	return true;
}

#pragma code_seg(".text$00990E40")
void Obj::Shutdown()
{
	cImgSvcPtr s;
	if (s.p)
		s.p->s7(this);
	((V6 *)this)->s6();
	FLD(void *, 0x10) = 0;
}

#pragma code_seg(".text$00990EC0")
void Obj::fn990EC0(uint32_t idx, uint32_t *o1, int *o2, uint32_t *o4, int *o3)
{
	Tn *t = ((Hh *)((char *)this + 0x20))->get(idx);
	*o1 = FLD(uint32_t *, 0x10)[idx];
	o2[0] = t->c;
	o2[1] = t->d;
	*o3 = t->e - t->b;
	*o4 = (uint32_t)t->b;
}

#pragma code_seg()

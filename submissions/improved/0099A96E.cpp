// flags: o1
// NM 0099A96E WinN::CreateChild: orig 784 B; creates the child control and sizes it from margins
// NM 0099AC7E WinN::Init: orig 752 B; loads the 3-state button image and slices it into sprites
// NM 0099B0EB WinN::B0eb: orig 410 B; truncates the label text with an ellipsis to fit the width
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R> struct VT0 : Fill<O / 4> { virtual R s() = 0; };
template <int O, class R, class A> struct VT1 : Fill<O / 4> { virtual R s(A) = 0; };
template <int O, class R, class A, class B> struct VT2 : Fill<O / 4> { virtual R s(A, B) = 0; };
template <int O, class R, class A, class B, class C> struct VT3 : Fill<O / 4> { virtual R s(A, B, C) = 0; };
template <int O, class R, class A, class B, class C, class D> struct VT4 : Fill<O / 4> { virtual R s(A, B, C, D) = 0; };
template <int O, class R, class A, class B, class C, class D, class E> struct VT5 : Fill<O / 4> { virtual R s(A, B, C, D, E) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F> struct VT6 : Fill<O / 4> { virtual R s(A, B, C, D, E, F) = 0; };
template <int O, class R> __forceinline R vcall(void *o) { return ((VT0<O, R> *)o)->s(); }
template <int O, class R, class A> __forceinline R vcall(void *o, A a) { return ((VT1<O, R, A> *)o)->s(a); }
template <int O, class R, class A, class B> __forceinline R vcall(void *o, A a, B b) { return ((VT2<O, R, A, B> *)o)->s(a, b); }
template <int O, class R, class A, class B, class C> __forceinline R vcall(void *o, A a, B b, C c) { return ((VT3<O, R, A, B, C> *)o)->s(a, b, c); }
template <int O, class R, class A, class B, class C, class D> __forceinline R vcall(void *o, A a, B b, C c, D d) { return ((VT4<O, R, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R, class A, class B, class C, class D, class E> __forceinline R vcall(void *o, A a, B b, C c, D d, E e) { return ((VT5<O, R, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R, class A, class B, class C, class D, class E, class F> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f) { return ((VT6<O, R, A, B, C, D, E, F> *)o)->s(a, b, c, d, e, f); }
struct DFlags : Fill<5> { virtual int Get(int m); virtual void Set(int m, int v); };
struct WinSub { char pad[0xd8]; char sub[4]; };
struct WinVL : Fill<0x124 / 4> { virtual int GetL(); virtual void SetL(int v); };
struct Rect { int l, t, r, b; };
void RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
void RZSTLFree(void *);   // 0x0090CF63
struct SvcB { void *p; SvcB(); ~SvcB(); };   // 0x007B2480 / 0x007B24B0
struct SvcG { void *p; SvcG(); ~SvcG(); };   // 0x00449560 / 0x004495C0
struct sStrB { sStrB(); char pad[0x14]; char *buf() { return *(char **)(pad + 4); } ~sStrB() { if (buf()) RZSTLFree(buf()); } };   // 0x00578390
struct sStrC
{
	void *vt;
	char *buf;
	char pad[0x10];
	sStrC(const char *s);   // 0x00408480
	~sStrC() { if (buf) RZSTLFree(buf); }
};
struct sLineStr { char *b, *e; void erase(unsigned pos, unsigned n); };   // 0x004425C0
struct RefHandR { void *p; void Assign(void *q); };   // 0x005447B0

struct WinN
{
	bool f99A96E();
	bool f99AC7E();
	bool f99B0EB();
	bool IsInit();   // 0x0099BC31
	void SetD(void *q);   // 0x00998EDC
	bool F99A70F(unsigned id, void *img, void *rc, void **out);   // 0x0099A70F
	bool InitBase();   // 0x0099C2C3
	void F998F1D(int *a, int *b);   // 0x00998F1D
	void *F99A67E();   // 0x0099A67E
	void FixStr();   // 0x0090E887
	void append(const char *s, unsigned n);   // 0x004D8650
};
void *newSvc(unsigned int);   // 0x005E55E0

#pragma code_seg(".text$0099A96E")
bool WinN::f99A96E()
{
	if (FLD(void *, 0xf0))
		return true;
	SvcB sv;
	void *a;
	void *b;
	if (sv.p)
		a = vcall<0x80, void *>(sv.p, 0xbb5b2ec6);
	else
		a = 0;
	if (sv.p)
		b = vcall<0x80, void *>(sv.p, 0xbb5b2ec7);
	else
		b = 0;
	void *mem = newSvc(0x11c);
	WinN *child = mem ? (WinN *)((WinN *)mem)->F99A67E() : 0;
	FLD(WinN *, 0xf0) = child;
	vcall<4, void>(child);
	vcall<0x100, void>(FLD(void *, 0xf0), 0x42b7c351);
	vcall<0xe0, void>(FLD(void *, 0xf0), (int)FLD(uint8_t, 0x114), (int)FLD(uint8_t, 0x115));
	vcall<0x110, void>(FLD(void *, 0xf0), 0x800, 0);
	DFlags *d = (DFlags *)((char *)this + 0xd8);
	d->Set(0x10, d->Get(0x10));
	d->Set(0x40, d->Get(0x40));
	d->Set(0x20, d->Get(0x20));
	d->Set(0x100, d->Get(0x100));
	d->Set(0x400, d->Get(0x400));
	d->Set(0x200, d->Get(0x200));
	vcall<0x30, void>(((WinSub *)FLD(void *, 0xf0))->sub, 0xf);
	vcall<0x48, void>(((WinSub *)FLD(void *, 0xf0))->sub, 5);
	vcall<0x1a8, void>(FLD(void *, 0xf0), a);
	vcall<0x20, void>(((WinSub *)FLD(void *, 0xf0))->sub, (int)(uint16_t)(uint32_t)b);
	if (!vcall<0x38, bool>(this, FLD(void *, 0xf0)))
	{
		vcall<8, void>(FLD(void *, 0xf0));
		FLD(void *, 0xf0) = 0;
		return false;
	}
	{ WinVL *vl = (WinVL *)this; vl->SetL(vl->GetL()); }
	int h = vcall<0xa8, int>(this);
	int ml = FLD(uint8_t, 0x114);
	h -= FLD(uint8_t, 0x115);
	int w = vcall<0xa4, int>(this);
	Rect r;
	r.t = FLD(uint8_t, 0x115);
	r.r = w - ml;
	r.l = ml;
	r.b = h;
	vcall<0x44, void>(((WinSub *)FLD(void *, 0xf0))->sub, &r);
	FLD(WinN *, 0xf0)->F998F1D(&FLD(int, 0xe8), &FLD(int, 0xec));
	FLD(int, 0xe8) += FLD(uint8_t, 0x114) << 1;
	FLD(int, 0xec) += FLD(uint8_t, 0x115) << 1;
	if (vcall<0xa4, int>(this) < FLD(int, 0xe8) || vcall<0xa8, int>(this) < FLD(int, 0xec))
		vcall<0xd4, void>(this, FLD(int, 0xe8), FLD(int, 0xec));
	void *c2 = vcall<0x88, void *>(this, 0x42b7c352);
	if (c2)
	{
		vcall<0x110, void>(c2, 0x800, 1);
		vcall<0x68, void>(this, c2);
		vcall<0x110, void>(c2, 0x800, 0);
		void *p = FLD(void *, 0xf0);
		((VT4<0xdc, void, int, int, int, int> *)c2)->s(FLD(uint8_t, 0x114), vcall<0xb8, int>(p) - 1, FLD(uint8_t, 0x114) + 8, vcall<0xa8, int>(this) - FLD(uint8_t, 0x115));
	}
	return true;
}


#pragma code_seg()


// submitted: noratheexplora
// improves: 0099A96E

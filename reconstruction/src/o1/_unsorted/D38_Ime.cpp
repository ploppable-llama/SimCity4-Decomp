// flags: o1
// NM 00996453 ImeComposition: orig 411 B; reads IME composition strings and attributes
// NM 009969DD ImeWndProc: orig 798 B; IME message switch (names inferred)
// NM 009973AA InitPalette: orig 562 B; registers 22 colour entries
// NM 00997A30 Shutdown: orig 293 B; releases four hash tables and the listener list
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define VF(t, o) (*(t *)((char *)this + (o)))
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
struct Rect { int l, t, r, b; };
void RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
void RZSTLFree(void *);   // 0x0090CF63
struct WS16
{
	unsigned short *b, *e;
	void resize(unsigned n, unsigned short c);   // 0x0090E7E6
	WS16(const WS16 &o);   // 0x00918EBA
	~WS16() { if (b) RZSTLFree(b); }
};
struct ByteBuf
{
	unsigned char *b, *e;
	void ResizeNotInline(unsigned n);   // 0x00478AA0
	void ResizeFill(unsigned n, const unsigned char &c);   // 0x004610A0
};
struct Msg { uint32_t id; void *p; int a; int b; };
struct HashIterA { void *node; void *tbl; void Increment(); };   // 0x00969127
struct HTable
{
	void begin(HashIterA *out);   // 0x0097C081
	void Clear();   // 0x0097C1A2
};
struct cAutoRefI { void Assign(void *p); };   // 0x005447B0
struct SvcG { void *p; SvcG(); ~SvcG(); };   // 0x00449560 / 0x004495C0
struct FinderPtr { void *p; FinderPtr(); ~FinderPtr(); };   // 0x004EDFD0 / 0x004EDF00
struct SvcH { void *p; SvcH(); ~SvcH(); };   // 0x00610800 / 0x00610830
struct RefTmp { void *p; RefTmp(void *q); };   // 0x004F20C0
extern "C" void *__stdcall ImmGetContext(void *hwnd);
extern "C" int __stdcall ImmGetCompositionStringW(void *himc, unsigned dw, void *buf, unsigned len);
extern "C" int __stdcall ImmReleaseContext(void *hwnd, void *himc);
extern "C" int __stdcall DefWindowProcA(void *hwnd, unsigned msg, unsigned wp, int lp);

struct Ime
{
	void f996453(void *hwnd, unsigned msg, unsigned wp, unsigned lp);
	bool CmpWS(WS16 *a, WS16 *b);   // 0x0099623C
	void Char(void *hwnd, unsigned ch, int a, int b);   // 0x009962D9
	void Cand(void *hwnd, unsigned msg, unsigned wp, int lp);   // 0x009968A6
	void Reset(void);   // 0x009952C1
	void Cand2(void);   // 0x00995D3D
	void Init994A40(void);   // 0x00994A40
};
struct ImeH
{
	bool f9969DD(void *hwnd, unsigned msg, unsigned wp, int lp, bool *handled);
	bool Shutdown();
	bool f9973AA();
};




#pragma code_seg(".text$00997A30")
bool ImeH::Shutdown()
{
	((HTable *)((char *)this + 0x2c))->Clear();
	HashIterA it;
	HTable *t = (HTable *)((char *)this + 0x40);
	t->begin(&it);
	while (it.node)
	{
		void *o = AT(void *, it.node, 8);
		if (o)
			vcall<8, void>(o);
		it.Increment();
	}
	t->Clear();
	t = (HTable *)((char *)this + 0x54);
	t->begin(&it);
	while (it.node)
	{
		void *o = AT(void *, it.node, 8);
		if (o)
			vcall<8, void>(o);
		it.Increment();
	}
	t->Clear();
	t = (HTable *)((char *)this + 0x68);
	t->begin(&it);
	while (it.node)
	{
		void *o = AT(void *, it.node, 8);
		if (o)
			vcall<8, void>(o);
		it.Increment();
	}
	t->Clear();
	t = (HTable *)((char *)this + 0x7c);
	t->begin(&it);
	while (it.node)
	{
		void *o = AT(void *, it.node, 8);
		if (o)
			vcall<8, void>(o);
		it.Increment();
	}
	t->Clear();
	while (**(void ***)((char *)this + 0x90) != FLD(void *, 0x90))
		vcall<0x64, void>((char *)this + 0x1c, AT(void *, **(void ***)((char *)this + 0x90), 8));
	((cAutoRefI *)((char *)this + 0x24))->Assign(0);
	((cAutoRefI *)((char *)this + 0x28))->Assign(0);
	FLD(uint8_t, 0x20) = 0;
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/o1/_unsorted/D38_Ime.cpp

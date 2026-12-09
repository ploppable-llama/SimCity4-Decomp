// flags: o1
// NM 00996453 ImeComposition: orig 411 B; reads IME composition strings and attributes
// NM 009969DD ImeWndProc: orig 798 B; IME message switch (names inferred)
// NM 009973AA InitPalette: orig 562 B; registers 22 colour entries
// NM 00997A30 Shutdown: orig 293 B; releases four hash tables and the listener list
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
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
	void resize(unsigned n, unsigned char c);   // 0x0090E7E6
	WS16(const WS16 &o);   // 0x00918EBA
	~WS16() { if (b) RZSTLFree(b); }
};
struct ByteBuf
{
	unsigned char *b, *e;
	void ResizeNotInline(unsigned n);   // 0x00478AA0
	void ResizeFill(unsigned n, const unsigned char &c);   // 0x004610A0
};
struct Msg { uint32_t id; void *p; W_prmw<int> a; W_prmw<int> b; };
struct HashIterA { void *node; void *tbl; short Increment(); };   // 0x00969127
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
extern "C" void *__cdecl ImmGetContext(void *hwnd);
extern "C" int __stdcall ImmGetCompositionStringW(void *himc, unsigned dw, void *buf, unsigned len);
extern "C" int __fastcall ImmReleaseContext(void *hwnd, void *himc);
extern "C" int __stdcall DefWindowProcA(void *hwnd, unsigned msg, unsigned wp, unsigned char lp);

struct Ime
{
	void f996453(void *hwnd, unsigned msg, unsigned wp, unsigned lp);
	bool CmpWS(WS16 *a, WS16 *b);   // 0x0099623C
	char Char(void *hwnd, unsigned ch, int a, int b);   // 0x009962D9
	long Cand(void *hwnd, unsigned msg, unsigned wp, int lp);   // 0x009968A6
	void Reset(void);   // 0x009952C1
	void Cand2(void);   // 0x00995D3D
	long Init994A40(void);   // 0x00994A40
};
struct ImeH
{
	bool f9969DD(void *hwnd, unsigned msg, unsigned wp, int lp, bool *handled);
	void f997A30();
	bool f9973AA();
};

struct cIRefU { virtual void qi() = 0; virtual void addref() = 0; virtual void Release() = 0; };
struct RefHold
{
    cIRefU *p;
    RefHold(void *q);   // 0x004F20C0
    ~RefHold() { if (p) p->Release(); }
};
struct cAutoRefH { void Assign(const RefHold &r); };   // 0x00997392
class cIPalette : public Fill<0x84 / 4>
{
public:
    virtual void SetColor(uint32_t id, int r, int g, int b) = 0;
};
#pragma code_seg(".text$009973AA")
bool ImeH::f9973AA()
{
    if (FLD(uint8_t, 0x20))
        return true;
    FLD(uint8_t, 0x20) = 1;
    SvcG sg;
    ((cAutoRefH *)((char *)this + 0x24))->Assign(RefHold(sg.p));
    FinderPtr fp;
    ((cAutoRefH *)((char *)this + 0x28))->Assign(RefHold(fp.p));
    cIPalette *pal = (cIPalette *)((char *)this + 0x1c);
    pal->SetColor(0x68963f7d, 0x0, 0x0, 0x0);
    pal->SetColor(0x28963fc5, 0x80, 0x0, 0x0);
    pal->SetColor(0xa8963f82, 0x0, 0x80, 0x0);
    pal->SetColor(0x48963f84, 0x80, 0x80, 0x40);
    pal->SetColor(0x68963f8a, 0x0, 0x0, 0x80);
    pal->SetColor(0xa8963f8c, 0x80, 0x0, 0x80);
    pal->SetColor(0x68963f8f, 0x0, 0x80, 0x80);
    pal->SetColor(0x08963f91, 0x80, 0x80, 0x80);
    pal->SetColor(0x28963f93, 0xc0, 0xc0, 0xc0);
    pal->SetColor(0xe8963f95, 0xff, 0x0, 0x0);
    pal->SetColor(0x28963f98, 0x0, 0xff, 0x0);
    pal->SetColor(0xe8963f9a, 0xff, 0xff, 0x0);
    pal->SetColor(0xc8963fa2, 0x0, 0x0, 0xff);
    pal->SetColor(0x08963fa5, 0x0, 0xff, 0xff);
    pal->SetColor(0x28963fa8, 0xff, 0xff, 0xff);
    pal->SetColor(0x88963fab, 0x40, 0x40, 0x40);
    pal->SetColor(0xa8963fad, 0x40, 0x40, 0x40);
    pal->SetColor(0x08963faf, 0xc0, 0xc0, 0xc0);
    pal->SetColor(0xa8963fb2, 0xff, 0xff, 0xff);
    pal->SetColor(0x88963fb4, 0xc0, 0xc0, 0xc0);
    pal->SetColor(0x08963fb9, 0xa0, 0xa0, 0xa0);
    pal->SetColor(0x28963fbc, 0xff, 0xff, 0xff);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

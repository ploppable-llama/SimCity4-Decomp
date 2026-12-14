// flags: o1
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
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> struct VT7 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> struct VT8 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> struct VT9 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g) { return ((VT7<O, R, A, B, C, D, E, F, G> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h) { return ((VT8<O, R, A, B, C, D, E, F, G, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i) { return ((VT9<O, R, A, B, C, D, E, F, G, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> struct VT10 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> struct VT11 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J, K) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j) { return ((VT10<O, R, A, B, C, D, E, F, G, H, I, J> *)o)->s(a, b, c, d, e, f, g, h, i, j); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j, K k) { return ((VT11<O, R, A, B, C, D, E, F, G, H, I, J, K> *)o)->s(a, b, c, d, e, f, g, h, i, j, k); }

struct R4
{
	int l, t, r, b;
	void MoveTo(const int *pt);   // 0x0082AE40
	void Shift(int x, int y);   // 0x00776F50
};
struct TmpStr
{
	void *vt;
	void *buf;
	unsigned a, b, c;
	TmpStr(char c, unsigned n);   // 0x004D7ED0
	~TmpStr() { if (buf) RZSTLFree(buf); }
};
struct sStrBX { void Assign(const TmpStr &s); };   // 0x00424380
struct RefHX { void Assign(void *p); };   // 0x005447B0
struct SpinTimerX { void InitMode(int m); };   // 0x00890181
struct TextEditX
{
	bool InitDefaults(unsigned flags);
	void SetFillRGB(unsigned char r, unsigned char g, unsigned char b);   // 0x0099BFAC
};
int GetCodePage();   // 0x00940DA8
void __cdecl BlinkCB(void *w);   // 0x009BD16C
void __cdecl ScrollCB(void *w);   // 0x009BCCAF

#pragma code_seg(".text$009BFF6E")
bool TextEditX::InitDefaults(unsigned flags)
{
    FLD(char, 0x104) = 0x2a;
    FLD(int, 0x12c) = GetCodePage();
    {
        TmpStr t(0x2d, 1);
        ((sStrBX *)((char *)this + 0x144))->Assign(t);
    }
    FLD(int, 0x1d0) = -1;
    FLD(int, 0x1cc) = 1;
    FLD(int, 0x158) = 5;
    FLD(int, 0x15c) = 0;
    FLD(int, 0x170) = -1;
    FLD(int, 0x160) = 0;
    FLD(int, 0x164) = 0;
    FLD(int, 0x168) = 0;
    FLD(int, 0x16c) = 0;
    FLD(int, 0x174) = 0;
    FLD(int, 0x178) = 0;
    FLD(int, 0x17c) = 0;
    FLD(char, 0x180) = 1;
    FLD(int, 0x184) = 0x4000;
    FLD(char, 0x228) = 0;
    FLD(unsigned, 0x1c0) = 0xff000000;
    FLD(unsigned, 0x1c8) = 0xff000000;
    ((RefHX *)((char *)this + 0x1a0))->Assign(0);
    FLD(int, 0x1a4) = 0;
    FLD(int, 0x1d4) = 0;
    FLD(int, 0x1d8) = 0;
    FLD(int, 0x1dc) = 0;
    FLD(int, 0x1e0) = 0;
    R4 *ra = (R4 *)((char *)this + 0x1e4);
    ra->l = 0;
    ra->t = 0;
    ra->r = 0;
    ra->b = 0;
    R4 *rb = (R4 *)((char *)this + 0x1f4);
    rb->l = 0;
    rb->t = 0;
    rb->r = 0;
    rb->b = 0;
    FLD(int, 0x124) = 0;
    FLD(int, 0x120) = 0;
    FLD(int, 0x11c) = 0;
    FLD(int, 0x118) = 0;
    FLD(int, 0x114) = 0;
    FLD(unsigned, 0x1c4) = 0xff000000;
    SetFillRGB(0xff, 0xff, 0xff);
    void *sec = (char *)this + 0xd8;
    vcall<0x44, void>(sec, 0);
    vcall<0x44, void>(sec, 1);
    vcall<0x44, void>(sec, 2);
    vcall<0x44, void>(sec, 3);
    vcall<0x44, void>(sec, 4);
    vcall<0x44, void>(sec, 5);
    ((SpinTimerX *)((char *)this + 0x208))->InitMode(4);
    FLD(int, 0x224) = 0x3e8;
    FLD(int, 0x220) = 0x1f4;
    vcall<0x24, void>((char *)this + 0x22c, BlinkCB, this);
    vcall<0x24, void>((char *)this + 0x254, ScrollCB, this);
    FLD(int, 0x28c) = 0;
    return vcall<0x134, bool>(sec, flags);
}



extern int gPanelH;   
extern R4 gPanelBlt;   
void __cdecl RZDrawBltEdgeP(void *draw, void *bmp, R4 *r0, R4 *r1, bool b);   

struct PanelX { bool GZPaint(); };
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft stores +0x28c = 0 after the return (dead code); the original stores it before the final vtable call
// improves: 009BFF6E

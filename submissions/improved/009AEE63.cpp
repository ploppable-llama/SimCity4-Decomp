// flags: o1
// NM 009AEB66 cGZWinGrid::SetCellObj(row,col,obj,mode): orig 337 B; wildcard row/col resolution then entry creation
// NM 009AECB7 cGZWinGrid::SetCellObj2(row,col,obj,fa,fb,mode): orig 428 B
// NM 009AEE63 cGZWinGrid::UpdateScrollExtents: orig 659 B; recursion-guarded visible row/col counting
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
struct Rect { int l, t, r, b; };
void RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
void RZSTLFree(void *);   // 0x0090CF63
struct Entry { int type; int row; int col; void *obj; int d[3]; Entry() { type = 0; row = 0; col = 0; obj = 0; d[0] = 0; d[1] = 0; d[2] = 0; } };
inline void *operator new(unsigned int, void *p) { return p; }
struct Pool { void *Allocate(); };   // 0x005A6290
extern Pool g_entryPool;   // 0x00B17C0C
extern int g_gridDepth;   // 0x00BAC064
#include <math.h>
struct Mat
{
	int Method9A9225(int *p);   // 0x009A9225
	bool F9A9A89(int key, int *outMin, int *outMax);   // 0x009A9A89
	bool F9A9ADA(int key, int *outMin, int *outMax);   // 0x009A9ADA
	void F9AC157(int r, int c, Entry **e, int x);   // 0x009AC157
};

struct Grid
{
	bool f9AEB66(int row, int col, void *obj, int mode);
	bool f9AECB7(int row, int col, void *obj, uint8_t fa, uint8_t fb, int mode);
	bool f9AEE63();
	void Method9ADE44(int r, int c, int a, int b);   // 0x009ADE44
	void F9AA91A(int r, int c, void *o, int a, int b);   // 0x009AA91A
	void RequestRedraw();   // 0x009A5FAA
	int Method9AD684(int i);   // 0x009AD684
	int Method9AE387(int i);   // 0x009AE387
	void F9A82C6();   // 0x009A82C6
	void F9AA991();   // 0x009AA991
	bool IsInit();   // 0x0099BC31
};

__forceinline float FAbsF(float x) { return (float)fabs((double)x); }

#pragma code_seg(".text$009AEE63")
bool Grid::f9AEE63()
{
    if (g_gridDepth >= 2)
        return true;
    g_gridDepth++;
    if (FLD(int, 0xe8) <= 0 && ((Grid *)((char *)this + 4))->IsInit())
    {
        Rect r1, r2;
        vcall<0x20, void>(this, &r1);
        vcall<0x24, void>(this, &r2);
        int i, lim, acc, prev, v;
        float part;
        FLD(float, 0x130) = 0;
        acc = 0;
        FLD(int, 0x118) = r1.r - r1.l;
        FLD(int, 0x11c) = r1.b - r1.t;
        FLD(int, 0x120) = r2.r - r2.l;
        FLD(int, 0x124) = r2.b - r2.t;
        i = FLD(int, 0x128);
        v = FLD(int, 0x138);
        if (v == -1 || v == 0)
            lim = 0x7fffffff;
        else
            lim = v;
        if (!(FLD(uint8_t, 0xdd) & 0x80))
        {
            Rect cr;
            cr.l = 0;
            cr.t = 0;
            cr.r = 0;
            cr.b = 0;
            vcall<0xc8, void>(this, &cr);
            if (cr.r <= lim)
                lim = cr.r + 1;
        }
        for (; i < lim; i++)
        {
            prev = acc;
            acc += Method9AD684(i);
            if (acc > FLD(int, 0x120))
            {
                part = ((float)FLD(int, 0x120) - prev) / ((float)acc - prev);
                if (fabs(part) > 0.05f)
                    FLD(float, 0x130) += part;
                break;
            }
            FLD(float, 0x130) += 1.0f;
        }
        FLD(float, 0x134) = 0;
        acc = 0;
        i = FLD(int, 0x12c);
        v = FLD(int, 0x13c);
        if (v == -1 || v == 0)
            lim = 0x7fffffff;
        else
            lim = v;
        if (!(FLD(uint8_t, 0xde) & 1))
        {
            Rect cr;
            cr.l = 0;
            cr.t = 0;
            cr.r = 0;
            cr.b = 0;
            vcall<0xc8, void>(this, &cr);
            if (cr.b <= lim)
                lim = cr.b + 1;
        }
        for (; i < lim; i++)
        {
            prev = acc;
            acc += Method9AE387(i);
            if (acc > FLD(int, 0x124))
            {
                part = ((float)FLD(int, 0x124) - prev) / ((float)acc - prev);
                if (fabs(part) > 0.05f)
                    FLD(float, 0x134) += part;
                break;
            }
            FLD(float, 0x134) += 1.0f;
        }
        int before = (FLD(int, 0x26c) != 0 ? 2 : 0) | (FLD(int, 0x270) != 0);
        F9A82C6();
        int after = (FLD(int, 0x26c) != 0 ? 2 : 0) | (FLD(int, 0x270) != 0);
        if (before != after)
            f9AEE63();
        if (g_gridDepth == 1)
            F9AA991();
    }
    g_gridDepth--;
    FLD(uint8_t, 0xe4) = 0;
    return true;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 009AEE63

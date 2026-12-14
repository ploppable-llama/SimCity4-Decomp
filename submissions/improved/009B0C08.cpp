// flags: o1
// NM 009B0C08 cGZWinBtn::on_layout: orig 918 B; positions icon/label per layout mode, computes the hit rect (goto-shaped to follow the original blocks)
typedef short int16_t;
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
unsigned RZSTLFree(void *);   // 0x0090CF63
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> struct VT7 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> struct VT8 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> struct VT9 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g) { return ((VT7<O, R, A, B, C, D, E, F, G> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h) { return ((VT8<O, R, A, B, C, D, E, F, G, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i) { return ((VT9<O, R, A, B, C, D, E, F, G, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
struct Btn
{
	bool f9B0C08(int w, int h);
	void F9B09B7();   // 0x009B09B7
	bool F9B0B87(Rect *r);   // 0x009B0B87
};
struct Org { int x, y; };
// register-argument helper in the original (eax = org, edx = dst surface, ecx = src rect); stack: canvas, angle
extern "C" int __cdecl RotBlit(Rect *srcRect, void *dstSurf, Org *org, void *canvas, unsigned angle);

struct BtnSub_009B0C08 : Fill<41> {
    virtual int Right();    // 0xa4
    virtual int Bottom();   // 0xa8
};
struct Btn2
{
	bool Layout(int w, int h);
	void F9B09B7();   // 0x009B09B7
	void F9B0B87(Rect *r);   // 0x009B0B87
};
#pragma code_seg(".text$009B0C08")
bool Btn2::Layout(int w, int h)
{
    void *sub = (char *)this + 4;
    vcall<0x170, void>(sub);
    F9B09B7();
    int ih = FLD(int, 0x148) - FLD(int, 0x140);
    int iw = FLD(int, 0x144) - FLD(int, 0x13c);
    uint8_t b1 = FLD(uint8_t, 0x188) & 1;
    Rect pr;
    switch (FLD(int, 0x138))
    {
    case 4:
        FLD(int, 0x14c) = FLD(int, 0x13c);
        if (vcall<0x10c, bool>(sub, 2)) {
            unsigned fl = FLD(uint32_t, 0xdc);
            if (fl & 0x1000) FLD(int, 0x14c) += iw * 2;
            else if (fl & 1) FLD(int, 0x14c) += iw * 3;
            else FLD(int, 0x14c) += iw;
        }
        switch (FLD(int, 0xfc)) {
        case 0: case 2:
            FLD(int, 0x150) = 0;
            FLD(int, 0x154) = (h - ih) / 2;
            if (FLD(uint32_t, 0xdc) & 4) {
                pr.l = FLD(uint8_t, 0x102) + iw;
                pr.r = FLD(int16_t, 0xf8) + pr.l;
                pr.t = FLD(uint8_t, 0x103);
                pr.b = FLD(int16_t, 0xfa) + pr.t;
                F9B0B87(&pr);
            }
            return true;
        case 1:
            FLD(int, 0x150) = w - iw;
            FLD(int, 0x154) = (h - ih) / 2;
            if (FLD(uint32_t, 0xdc) & 4) {
                pr.l = FLD(uint8_t, 0x102);
                pr.r = FLD(int16_t, 0xf8) + pr.l;
                pr.t = FLD(uint8_t, 0x103);
                pr.b = FLD(int16_t, 0xfa) + pr.t;
                F9B0B87(&pr);
            }
            return true;
        default:
            return false;
        }
    case 3:
        FLD(int, 0x14c) = FLD(int, 0x13c);
        if (vcall<0x10c, bool>(sub, 2)) {
            unsigned fl3 = FLD(uint32_t, 0xdc);
            if (!b1 && (fl3 & 0x1000)) FLD(int, 0x14c) += iw * 2;
            else FLD(int, 0x14c) += iw;
        }
        FLD(int, 0x150) = 0;
        FLD(int, 0x154) = (h - ih) / 2;
        // fall through
    case 0:
        if (FLD(uint32_t, 0xdc) & 4) {
            int b = ((BtnSub_009B0C08 *)sub)->Bottom() - FLD(uint8_t, 0x105);
            int r = ((BtnSub_009B0C08 *)sub)->Right() - FLD(uint8_t, 0x104);
            pr.l = FLD(uint8_t, 0x102);
            pr.t = FLD(uint8_t, 0x103);
            pr.r = r;
            pr.b = b;
            F9B0B87(&pr);
        }
        return true;
    case 2:
    {
        FLD(int, 0x14c) = FLD(int, 0x13c);
        bool ok = vcall<0x10c, bool>(sub, 2);
        unsigned fl = FLD(uint32_t, 0xdc);
        if (!ok) FLD(int, 0x14c) += (fl & 1) ? iw * 6 : iw * 7;
        else if (b1 || (!(fl & 0x1000) && (fl & 0x2000))) FLD(int, 0x14c) += (fl & 1) ? iw * 2 : iw * 3;
        else if (fl & 0x1000) FLD(int, 0x14c) += (fl & 1) ? iw * 4 : iw * 5;
        else if (!(fl & 1)) FLD(int, 0x14c) += iw;
        switch (FLD(int, 0xfc)) {
        case 0: case 2:
            FLD(int, 0x150) = 0;
            FLD(int, 0x154) = (h - ih) / 2;
            if (fl & 4) {
                pr.l = FLD(uint8_t, 0x102) + iw;
                pr.r = FLD(int16_t, 0xf8) + pr.l;
                pr.t = FLD(uint8_t, 0x103);
                pr.b = FLD(int16_t, 0xfa) + pr.t;
                F9B0B87(&pr);
            }
            return true;
        case 1:
            FLD(int, 0x150) = w - iw;
            FLD(int, 0x154) = (h - ih) / 2;
            if (fl & 4) {
                pr.l = FLD(uint8_t, 0x102);
                pr.r = FLD(int16_t, 0xf8) + pr.l;
                pr.t = FLD(uint8_t, 0x103);
                pr.b = FLD(int16_t, 0xfa) + pr.t;
                F9B0B87(&pr);
            }
            return true;
        default:
            return false;
        }
    }
    case 1:
    {
        bool two = FLD(int, 0x134) == 2;
        FLD(int, 0x14c) = FLD(int, 0x13c);
        if (vcall<0x10c, bool>(sub, 2)) {
            if (b1) FLD(int, 0x14c) += iw * 3;
            else {
                unsigned fl = FLD(uint32_t, 0xdc);
                if ((fl & 0x1000) || (!two && (fl & 1))) FLD(int, 0x14c) += iw * 2;
                else if (fl & 0x2000) FLD(int, 0x14c) += iw * 3;
                else FLD(int, 0x14c) += iw;
            }
        }
        FLD(int, 0x150) = 0;
        FLD(int, 0x154) = 0;
        if (FLD(uint32_t, 0xdc) & 4) {
            pr.l = FLD(uint8_t, 0x102);
            pr.t = FLD(uint8_t, 0x103);
            pr.r = w - FLD(uint8_t, 0x104);
            pr.b = h - FLD(uint8_t, 0x105);
            F9B0B87(&pr);
        }
        return true;
    }
    default:
        return false;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft uses volatile, returns before F9B0B87 on the case-4/2 left-aligned rect path (dead call after return) and calls it before setting pr.b on the other; clean switch rewrite of cGZWinBtn layout
// improves: 009B0C08

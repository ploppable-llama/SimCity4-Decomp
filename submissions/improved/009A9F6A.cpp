// flags: o1
// NM 009A9F6A cGZWinGrid::GZOnMouseDownL (sub-object at +4): orig 1143 B; hit test, selection logic for shift/ctrl, double-click timer, change messages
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
struct Msg { uint32_t id; void *p; void *q; int r; };
struct Pt { int a, b; };
struct Timer
{
	bool IsRunning();   // 0x0088FEFB
	unsigned GetElapsed();   // 0x00890198
	void Reset();   // 0x0088FF0A
	void Start();   // 0x0089058F
};
struct SelList { void *head; void clear(); void push_back(const Pt &p); };   // 0x009A841F / 0x0089408D
struct RectU { unsigned l, t, r, b; };

// sub-object at +4 of the grid window
struct GridSub
{
	bool f9A9F6A(int x, int y, unsigned flags);
	bool HasCapture();   // 0x0099BE0A
	bool CaptureMouse();   // 0x0099BDFE
	void RequestRedraw();   // 0x009A5FAA
	void Normalize(RectU *r);   // 0x009A5FC4
};

#pragma code_seg(".text$009A9F6A")
bool GridSub::f9A9F6A(int x, int y, unsigned flags)
{
    bool shift = flags & 1;
    bool ctrl = (flags >> 2) & 1;
    bool bl = (flags >> 1) & 1;
    Msg m, m2;
    if (!vcall<0x10c, bool>(this, 2))
    {
        return true;
    }
    if (HasCapture() && vcall<0x34, bool>(((char *)this - 4), 0x40000))
    {
        if (!vcall<0x1e4, bool>(this, x, y))
        {
            m.q = 0;
            m.r = 0;
            m.id = 0x9a1552d7;
            (m.p) = ((char *)this - 4);
            vcall<0x244, void>(this, FLD(int, 0x4c), &m);
            return true;
        }
        if (FLD(void *, 0x268))
        {
            int px = x, py = y;
            void *obj = vcall<0xc, void *>(FLD(void *, 0x268));
            vcall<0xf4, void>(this, obj, &px, &py);
            if (px >= 0 && py >= 0 && px < vcall<0xa4, int>(obj) && py < vcall<0xa8, int>(obj))
            {
                vcall<0x74, void>(FLD(void *, 4), obj);
                m.p = (void *)px;
                m.q = (void *)py;
                m.r = flags;
                m.id = 7;
                bool r = vcall<0xc, bool>(obj, &m);
                CaptureMouse();
                return r;
            }
        }
        bool r_141;
        if (FLD(void *, 0x26c))
        {
            int px = x, py = y;
            void *obj = vcall<0xc, void *>(FLD(void *, 0x26c));
            vcall<0xf4, void>(this, obj, &px, &py);
            if (0 > px || py < 0 || px >= vcall<0xa4, int>(obj) || py >= vcall<0xa8, int>(obj))
            {
                return true;
            }
            vcall<0x74, void>(FLD(void *, 4), obj);
            m2.p = (void *)px;
            m2.q = (void *)py;
            m2.id = 7;
            m2.r = flags;
            bool r = vcall<0xc, bool>(obj, &m2);
            CaptureMouse();
            r_141 = r;
        }
        else
        {
            r_141 = true;
        }
        return r_141;
    }
    bool dbl = false;
    Timer *t = (Timer *)((char *)this + 0x16c);
    if (!(t->IsRunning()) || t->GetElapsed() >= 500)
    {
        t->Start();
    }
    else
    {
        dbl = true;
        t->Reset();
    }
    Pt pos;
    int type;
    vcall<0x1b8, void>(((char *)this - 4), x, y, &type, &pos);
    if (type != 1)
    {
        if (type == 2)
        {
            ((SelList *)((char *)this + 0x190))->clear();
            RectU r;
            r.l = r.t = r.r = r.b = 0;
            vcall<0xc8, void>(((char *)this - 4), &r);
            for (unsigned i = r.l; i <= r.r; i++)
            {
                vcall<0xb0, void>(((char *)this - 4), i, pos.b, 1);
            }
        }
        else
        {
            if (3 == type)
            {
                ((SelList *)((char *)this + 0x190))->clear();
                RectU r;
                r.l = r.t = r.r = r.b = 0;
                vcall<0xc8, void>(((char *)this - 4), &r);
                unsigned i = r.t;
                if (i <= r.b)
                {
                    do
                    {
                        vcall<0xb0, void>(((char *)this - 4), pos.a, i, 1);
                        i++;
                    }
                    while (r.b >= i);
                }
            }
            else
            {
                if (5 == type)
                {
                    if (shift && !ctrl)
                    {
                        if (!bl)
                        {
                            SelList *sl = (SelList *)((char *)this + 0x190);
                            if (*(void **)sl == **(void ***)sl)
                            {
                                sl->push_back(pos);
                            }
                            else
                            {
                                RectU r;
                                r.l = pos.a;
                                void *last = AT(void *, **(void ***)sl, 4);
                                r.t = pos.b;
                                r.r = AT(unsigned, last, 8);
                                r.b = AT(unsigned, last, 0xc);
                                Normalize(&r);
                                unsigned rr = r.l;
                                if (rr <= r.r)
                                {
                                    do
                                    {
                                        for (unsigned cc = r.t; (int)cc <= (int)r.b; cc++)
                                        {
                                            vcall<0xb0, void>(((char *)this - 4), rr, cc, 1);
                                        }
                                        rr++;
                                    }
                                    while (rr <= r.r);
                                }
                            }
                        }
                        else
                        {
                            if (shift == 0 && !ctrl)
                            {
                                bool sel = vcall<0xb4, bool>(((char *)this - 4), pos.a, pos.b);
                                vcall<0xb0, void>(((char *)this - 4), pos.a, pos.b, !sel);
                            }
                        }
                    }
                    else
                    {
                        if (bl)
                        {
                            if (!shift && !ctrl)
                            {
                                bool sel = vcall<0xb4, bool>(((char *)this - 4), pos.a, pos.b);
                                vcall<0xb0, void>(((char *)this - 4), pos.a, pos.b, !sel);
                            }
                        }
                        else
                        {
                            if (!shift && !ctrl)
                            {
                                vcall<0xb8, void>(((char *)this - 4));
                                vcall<0xb0, void>(((char *)this - 4), pos.a, pos.b, 1);
                            }
                        }
                    }
                }
            }
        }
    }
    bool changed;
    if (FLD(int, 0x234) == type && FLD(int, 0x238) == pos.a && pos.b == FLD(int, 0x23c))
    {
        changed = false;
    }
    else
    {
        dbl = false;
        changed = true;
    }
    FLD(int, 0x234) = type;
    FLD(int, 0x238) = pos.a;
    FLD(int, 0x23c) = pos.b;
    if (dbl)
    {
        m2.r = 0;
        m2.p = ((char *)this - 4);
        m2.q = &FLD(int, 0x234);
        (m2.id) = 0x9a1552d4;
        vcall<0x244, void>(this, FLD(int, 0x4c), &m2);
        return true;
    }
    vcall<0x240, void>(this, FLD(int, 0x4c), 0x9a1552d3, ((char *)this - 4), &FLD(int, 0x234), 0);
    if (changed)
    {
        m2.r = 0;
        m2.q = &pos;
        m2.id = 0x9a1552d2;
        m2.p = ((char *)this - 4);
        vcall<0x244, void>(this, FLD(int, 0x4c), &m2);
        ((GridSub *)((char *)this - 4))->RequestRedraw();
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft uses volatile; first hit-object path returns before setting m.id = 7 and calling CaptureMouse (dead code), double-click path returns before sending 0x9a1552d4; now main window is this-4 inline, two Msg locals and block-scoped px/py
// improves: 009A9F6A

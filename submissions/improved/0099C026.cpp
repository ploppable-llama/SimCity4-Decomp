// flags: o1
// NM 0099B285 WinN::LayoutButtons: orig 512 B; centres three child buttons and refits the label
// NM 0099C026 cGZWin::FadeStep: orig 443 B; time-based alpha ramp sent to the window draw sink
// NM 0099C498 cGZWin::PlotPresent: orig 608 B; draws the window image through the draw object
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
struct SvcG { void *p; SvcG(); ~SvcG(); };   // 0x00449560 / 0x004495C0
extern "C" int __cdecl clock(void);   // 0x009F361F
extern void *g_bac058;   // 0x00BAC058

struct WinN
{
	bool f99B285();
	void f99C026();
	bool f99C498();
	void B0eb();   // 0x0099B0EB
};

#define LAYOUT_CHILD(F) \
	{ \
		void *p = FLD(void *, F); \
		if (p) \
		{ \
			esi = vcall<0xc, void *>(p); \
			if (esi && vcall<0x10c, bool>(esi, 1)) \
			{ \
				void *w = esi; \
				int cw = vcall<0xa8, int>(w); \
				int x = (vcall<0xa8, int>(this) - cw) / 2; \
				vcall<0xe0, void>(w, h - vcall<0xa4, int>(w), x); \
				vcall<0x110, void>(w, 0x800, 1); \
				vcall<0x6c, void>(this, w); \
				vcall<0x110, void>(w, 0x800, 0); \
				h = vcall<0xac, int>(w); \
				esi = 0; \
			} \
		} \
	}

#pragma code_seg(".text$0099C026")
void WinN::f99C026()
{
    if ((FLD(uint32_t, 0xc8) & 0x20) && (FLD(uint32_t, 0xc8) & 0x10000))
    {
        void *r = 0;
        if (vcall<0x1c4, bool>(this, 0xe6e998fd, &r))
        {
            int dur = *vcall<0x12c, int *>(r);
            vcall<8, void>(r);
            r = 0;
            if (dur)
            {
                if (vcall<0x1c4, bool>(this, 0xe6e998fb, &r))
                {
                    unsigned char base = *vcall<0x104, unsigned char *>(r);
                    vcall<8, void>(r);
                    r = 0;
                    if (vcall<0x1c4, bool>(this, 0xe6e998fc, &r))
                    {
                        long start = *vcall<0x124, int *>(r);
                        vcall<8, void>(r);
                        r = 0;
                        unsigned now = clock() - start;
                        double v = (double)now * 255.0 / dur + base;
                        unsigned char a;
                        if (v >= 0 && v < 256.0)
                        {
                            a = (unsigned char)(int)v;
                        }
                        else
                        {
                            vcall<0x1c4, bool>(this, 0xe6e998fd, &r);
                            vcall<0x74, void>(r, 0);
                            vcall<8, void>(r);
                            a = 0xff;
                            if (!(v >= 0))
                            {
                                a = 0;
                            }
                        }
                        if ((FLD(uint32_t, 0xc8) & 0x20) && (FLD(uint32_t, 0xc8) & 0x10000) && FLD(void *, 0x64))
                        {
                            void *sink = FLD(void *, 0x64);
                            void *s = 0;
                            if (vcall<0, bool>(sink, 0x86d72b57, &s))
                            {
                                vcall<0xc, void>(s, 0xff, 0xff, 0xff, a);
                                vcall<8, void>(s);
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0099C026

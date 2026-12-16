// flags: o1
// NM 009C55F3 cGZWinSpinner::GZPaint: orig 848 B, ours 785 B, 30 diff lines; frame lines, background, label text, auto-repeat step (final repeat branch approximate)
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
};
struct SpinX
{
	bool GZPaint();
	void Fn9C4E36(int xoff);   // 0x009C4E36
	void DrawThumb(int xoff);   // 0x009C4ED7
};
struct SpinTimerY { unsigned GetElapsedTime(); void Start(); };   // 0x00890198, 0x0089058F

#pragma code_seg(".text$009C55F3")
bool SpinX::GZPaint()
{
	R4 a, b;
	int xoff;
	bool frame;
	bool lo, hi;
	int mode = FLD(int, 0xe0);
	int hh;
	if (mode == 1)
	{
		int W = vcall<0xa4, int>(this);
		xoff = W - FLD(int, 0x14c);
		int k = FLD(unsigned char, 0x154);
		a.t = FLD(int, 0x28);
		a.l = FLD(int, 0x24);
		a.r = a.l - k + xoff;
		a.b = FLD(int, 0x30);
		b.l = a.l + k;
		hh = FLD(short, 0x124);
		b.t = (vcall<0xa8, int>(this) - hh) / 2 + FLD(int, 0x28);
		b.r = a.r - k;
		b.b = hh + b.t;
	}
	else if (mode == 2)
	{
		xoff = 0;
		int k = FLD(unsigned char, 0x154);
		a.l = FLD(int, 0x14c) + FLD(int, 0x24) + k;
		a.t = FLD(int, 0x28);
		a.r = FLD(int, 0x2c);
		a.b = FLD(int, 0x30);
		b.l = a.l + k;
		hh = FLD(short, 0x124);
		b.t = (vcall<0xa8, int>(this) - hh) / 2 + FLD(int, 0x28);
		b.r = FLD(int, 0x2c) - k;
		b.b = hh + b.t;
	}
	else
	{
		xoff = 0;
		frame = false;
		lo = false;
		hi = false;
		goto nofill;
	}
	frame = FLD(int, 0x11c) != 0;
	lo = (FLD(unsigned, 0xdc) & 1) != 0;
	hi = ((FLD(unsigned, 0xdc) >> 1) & 1) != 0;
nofill:
	if (lo)
	{
		int top = a.t;
		int rr = a.r - 1;
		int bb = a.b - 1;
		int x0 = a.l;
		vcall<0x54, void>(FLD(void *, 0x6c), FLD(unsigned, 0x158));
		vcall<0x88, void>(FLD(void *, 0x6c), x0, top, x0, bb);
		vcall<0x54, void>(FLD(void *, 0x6c), FLD(unsigned, 0x15c));
		vcall<0x88, void>(FLD(void *, 0x6c), x0, top, rr, top);
		vcall<0x54, void>(FLD(void *, 0x6c), FLD(unsigned, 0x160));
		vcall<0x88, void>(FLD(void *, 0x6c), rr, top, rr, bb);
		vcall<0x54, void>(FLD(void *, 0x6c), FLD(unsigned, 0x164));
		vcall<0x88, void>(FLD(void *, 0x6c), x0, bb, rr, bb);
		a.l++;
		a.r--;
		a.t++;
		a.b--;
	}
	if (hi)
	{
		vcall<0x54, void>(FLD(void *, 0x6c), vcall<0x1f8, unsigned>(this));
		vcall<0x8c, void>(FLD(void *, 0x6c), &a);
	}
	if (FLD(int, 0x134) == 0)
		Fn9C4E36(xoff);
	else
		DrawThumb(xoff);
	if (frame)
	{
		unsigned col;
		if (vcall<0x10c, bool>(this, 2))
		{
			if (FLD(int, 0x108) == 0)
				col = FLD(unsigned, 0x128);
			else
				col = FLD(unsigned, 0x12c);
		}
		else
			col = FLD(unsigned, 0x130);
		if (col == 0xdeadbeef)
		{
			void *font = FLD(void *, 0x11c);
			if (font)
				vcall<0xd0, void>(font, FLD(void *, 0x68), &b, FLD(int, 0x54), FLD(int, 0x58) - FLD(int, 0x54), FLD(unsigned char, 0x126), 0x8000000, 0x8000000, 0, 0);
		}
		else
		{
			void *font = FLD(void *, 0x11c);
			if (font)
			{
				int len = FLD(int, 0x58) - FLD(int, 0x54);
				int begin = FLD(int, 0x54);
				unsigned c2 = vcall<0x1fc, unsigned>(this, col);
				vcall<0xd0, void>(font, FLD(void *, 0x68), &b, begin, len, FLD(unsigned char, 0x126), c2, 0x8000000, 0, 0);
			}
		}
	}
	{
		int st = FLD(int, 0x104);
		int dir;
		if (st == 2 && FLD(int, 0x108) == 2)
			dir = -1;
		else
			dir = 1;
		if (st == dir && FLD(int, 0x108) == dir)
		{
			SpinTimerY *tm = (SpinTimerY *)((char *)this + 0xe8);
			if (tm->GetElapsedTime() > FLD(unsigned, 0x100) && dir != 0)
			{
				void *sec = (char *)this + 0xd8;
				int v;
				if (dir > 0)
					v = FLD(int, 0x118) + FLD(int, 0x114);
				else
					v = FLD(int, 0x114) - FLD(int, 0x118);
				vcall<0x24, void>(sec, v);
				if (FLD(unsigned, 0x100) > 0x32)
					FLD(unsigned, 0x100) -= 0x32;
				tm->Start();
			}
		}
		vcall<0x170, void>(this);
	}
	return true;
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 009C55F3

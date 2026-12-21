// flags: o1
// NM 009B6AE5 cPieWinC3::V157 (draw pie): orig 2304 B; ROUGH: flat pie (mode 0) with radial lines, slice fill, outline and percentage labels; mode 1 (3D) loop is approximate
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
struct sStrB
{
	void *vt;
	char *b;
	char *e;
	char pad[8];
	sStrB();   // 0x00578390
	void Sprintf(const char *fmt, ...);   // 0x0090F574
	~sStrB() { if (b) RZSTLFree(b); }
	int len() { return e - b; }
};
struct sz { int w, h; bool Eq(const sz *o); };   // 0x00798070
extern const float gFloatEmpty94;   // 0x00A80AA0

struct PieC3
{
	void f9B6AE5(void *canvas);
};
void F932670(void *canvas, Rect rc, unsigned color);   // 0x00932670
void F8DA370(void *canvas, int x, int y, int color);   // 0x008DA370
void F8D6CF0(void *canvas, Rect rc, int a, int b);   // 0x008D6CF0
void F9B58DE(void *canvas, void *a, void *b, int c);   // 0x009B58DE

#pragma code_seg(".text$009B6AE5")
void PieC3::f9B6AE5(void *canvas)
{
	float *vb = 0, *ve = 0, *vc = 0;
	void *calc = (char *)this + 0x22c;
	vcall<0x28, void>(calc, (char *)this + 0x238, &vb);
	float acc;
	int i;
	unsigned n;
	int p2[2] = {0, 0};
	int firstx, firsty;
	if (FLD(int, 0x230) == 0)
	{
		Rect *pr = &FLD(Rect, 0x268);
		*pr = FLD(Rect, 0xe0);
		pr->l++;
		pr->r--;
		pr->t++;
		pr->b--;
		int w = pr->r - pr->l;
		int h = pr->b - pr->t;
		if (w > h)
			FLD(int, 0x270) = h + pr->l;
		else if (h > w)
			FLD(int, 0x274) = pr->r + FLD(int, 0x26c) - pr->l;
		if (vcall<0x18, bool>(canvas, 0x8100))
		{
			F932670(canvas, *pr, 0xeeeeeeee);
			vcall<0x1c, void>(canvas, 0x8100);
		}
		acc = 0;
		n = ve - vb;
		for (i = 0; (unsigned)i < n; i++)
		{
			int color = AT(int, FLD(char *, 0x248), i * 0x1c);
			if (vcall<0x18, bool>(canvas, 0x8004))
			{
				int a[2], b[2];
				vcall<0x1c, void>(calc, acc, a, b);
				if (i == 0)
				{
					firstx = b[0];
					firsty = b[1];
				}
				vcall<0xac, void>((char *)this + 0xd8, canvas, a[0], a[1], b[0], b[1], color, 1);
				vcall<0x1c, void>(calc, acc + vb[i], a, b);
				if ((unsigned)i == n - 1)
				{
					b[0] = firstx;
					b[1] = firsty;
				}
				vcall<0xac, void>((char *)this + 0xd8, canvas, a[0], a[1], b[0], b[1], color, 1);
				vcall<0x1c, void>(canvas, 0x8004);
			}
			sz mid;
			vcall<0x20, void>(calc, acc, acc + vb[i], &mid);
			if (!mid.Eq((sz *)p2) && vcall<0x18, bool>(canvas, 0x8400))
			{
				F8DA370(canvas, mid.w, mid.h, color);
				vcall<0x1c, void>(canvas, 0x8400);
			}
			acc += vb[i];
		}
		if (vcall<0x18, bool>(canvas, 0x8200))
		{
			F8D6CF0(canvas, *pr, 0, 1);
			vcall<0x1c, void>(canvas, 0x8200);
		}
		acc = 0;
		n = ve - vb;
		for (i = 0; (unsigned)i < n; i++)
		{
			if (vcall<0x18, bool>(canvas, 0x8004))
			{
				int a[2], b[2];
				vcall<0x1c, void>(calc, acc, a, b);
				if (i == 0)
				{
					firstx = b[0];
					firsty = b[1];
				}
				vcall<0xac, void>((char *)this + 0xd8, canvas, a[0], a[1], b[0], b[1], 0, 1);
				vcall<0x1c, void>(calc, acc + vb[i], a, b);
				if ((unsigned)i == n - 1)
				{
					b[0] = firstx;
					b[1] = firsty;
				}
				vcall<0xac, void>((char *)this + 0xd8, canvas, a[0], a[1], b[0], b[1], 0, 1);
				vcall<0x1c, void>(canvas, 0x8004);
			}
			sz mid;
			vcall<0x20, void>(calc, acc, acc + vb[i], &mid);
			if (FLD(uint8_t, 0x234) && FLD(void *, 0x258) && vb[i] >= FLD(float, 0x254))
			{
				sStrB s;
				char fmt[8] = "%.0f%%";
				fmt[2] = FLD(uint8_t, 0x244) + '0';
				s.Sprintf(fmt, (double)(vb[i] * gFloatEmpty94));
				int th = vcall<0x94, int>(FLD(void *, 0x258), 0, 0);
				int ascent;
				int tw = vcall<0xc4, int>(FLD(void *, 0x258), s.b, s.len(), &ascent);
				int col = AT(int, FLD(char *, 0x248), i * 0x1c + 4);
				void *font = FLD(void *, 0x258);
				if (col == (int)0x80000000)
					vcall<0xcc, void>(font, canvas, mid.w - tw / 2, mid.h - th / 2, s.b, ascent, 0x8000000, 0x8000000, 0, 0);
				else
					vcall<0xcc, void>(font, canvas, mid.w - tw / 2, mid.h - th / 2, s.b, ascent, col, 0x8000000, 0, 0);
			}
			acc += vb[i];
		}
	}
	else if (FLD(int, 0x230) == 1)
	{
		if (vcall<0x18, bool>(canvas, 0x8010))
		{
			unsigned depth = FLD(unsigned, 0x288) + 1;
			Rect r = FLD(Rect, 0x268);
			unsigned k = 0;
			while (k < depth)
			{
				void *obj = FLD(void *, 0x264);
				vcall<0xb8, void>((char *)this + 0xd8, obj, canvas, vcall<0x30, int>(obj, &r));
				k++;
				r.t++;
				r.b++;
			}
			vcall<0x1c, void>(canvas, 0x8010);
		}
		acc = 0;
		n = ve - vb;
		for (i = 0; (unsigned)i < n; i++)
		{
			int color = AT(int, FLD(char *, 0x248), i * 0x1c);
			if (vcall<0x18, bool>(canvas, 0x8004))
			{
				int a[2], b[2];
				vcall<0x1c, void>(calc, acc, a, b);
				if (i == 0)
				{
					firstx = b[0];
					firsty = b[1];
				}
				vcall<0xac, void>((char *)this + 0xd8, canvas, a[0], a[1], b[0], b[1], color, 1);
				if (b[1] > a[1])
					vcall<0x70, void>(canvas, b[0], b[1], b[0], b[1] + FLD(int, 0x288), color, 1);
				vcall<0x1c, void>(calc, acc + vb[i], a, b);
				if ((unsigned)i == n - 1)
				{
					b[0] = firstx;
					b[1] = firsty;
				}
				vcall<0xac, void>((char *)this + 0xd8, canvas, a[0], a[1], b[0], b[1], color, 1);
				if (b[1] > a[1])
					vcall<0xac, void>((char *)this + 0xd8, canvas, b[0], b[1], b[0], b[1] + FLD(int, 0x288), color, 1);
				vcall<0x1c, void>(canvas, 0x8004);
			}
			sz mid;
			vcall<0x20, void>(calc, acc, acc + vb[i], &mid);
			if (!mid.Eq((sz *)p2) && vcall<0x18, bool>(canvas, 0x8400))
			{
				F8DA370(canvas, mid.w, mid.h, color);
				vcall<0x1c, void>(canvas, 0x8400);
			}
			acc += vb[i];
		}
		void *obj = FLD(void *, 0x260);
		F9B58DE(canvas, obj, (void *)vcall<0x30, int>(obj, &FLD(Rect, 0xe0), 0), 0);
		acc = 0;
		n = ve - vb;
		for (i = 0; (unsigned)i < n; i++)
		{
			vcall<0x20, void>(calc, acc, acc + vb[i], p2);
			if (FLD(uint8_t, 0x234) && FLD(void *, 0x258))
			{
				sStrB s;
				char fmt[8] = "%.0f%%";
				fmt[2] = FLD(uint8_t, 0x244) + '0';
				s.Sprintf(fmt, (double)(vb[i] * gFloatEmpty94));
				int th = vcall<0x94, int>(FLD(void *, 0x258), 0, 0);
				int ascent;
				int tw = vcall<0xc4, int>(FLD(void *, 0x258), s.b, s.len(), &ascent);
				int col = AT(int, FLD(char *, 0x248), i * 0x1c + 4);
				void *font = FLD(void *, 0x258);
				if (col == (int)0x80000000)
					vcall<0xcc, void>(font, canvas, p2[0] - tw / 2, p2[1] - th / 2, s.b, ascent, 0x8000000, 0x8000000, 0, 0);
				else
					vcall<0xcc, void>(font, canvas, p2[0] - tw / 2, p2[1] - th / 2, s.b, ascent, col, 0x8000000, 0, 0);
			}
			acc += vb[i];
		}
	}
	if (vb)
		RZSTLFree(vb);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: 3-D mode second side line called slot 0xAC on the canvas without the canvas argument; the original calls the window interface at +0xD8 with (canvas, x, y, x, y + depth, colour, 1)
// improves: 009B6AE5

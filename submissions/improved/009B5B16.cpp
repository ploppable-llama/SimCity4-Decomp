// flags: o1
// NM 009B31E1 RotBlit: orig 854 B; static register-argument helper (eax org, ecx rect, edx dst), 8/16-bit rotating copy with optional colour key
// NM 009B5B16 cGZWinPie::V159: orig 885 B; draws three text labels, the second optionally rotated through a temp surface (the caller of RotBlit)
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
struct Org { int x, y; };
struct tFmt { int a, b; tFmt(int k); };   // 0x0044A490
void *GetColorTable();   // 0x00913C1A

// Rotating blit between two locked surfaces for 8 and 16 bit pixels (register-argument static
// helper in the original: eax = org, ecx = src rect, edx = dst surface; stack: src surface, angle).
#define ROT_BLIT(T, SH) \
	{ \
		int w = rc->r - rc->l; \
		int h = rc->b - rc->t; \
		int pitchS = vcall<0x8c, int>(canvas); \
		int pitchD = vcall<0x8c, int>(dst); \
		char *base = vcall<0x88, char *>(canvas); \
		char *p = base + rc->t * pitchS + (rc->l << SH); \
		char *rowAdv = (char *)(pitchS - (w << SH)); \
		char *rowEnd = p + (w << SH); \
		char *endAll = p + pitchS * h; \
		char *dbase = vcall<0x88, char *>(dst); \
		int step, adj; \
		char *d; \
		if (angle >= 0x168) \
			angle %= 0x168; \
		if (angle == 0x5a) \
		{ \
			d = dbase + (org->y + w - 1) * pitchD + (org->x << SH); \
			adj = pitchD * w + (1 << SH); \
			step = -pitchD; \
		} \
		else if (angle == 0xb4) \
		{ \
			d = dbase + (org->y + h - 1) * pitchD + ((org->x + w) << SH) - (1 << SH); \
			adj = (w << SH) - pitchD; \
			step = -(1 << SH); \
		} \
		else if (angle == 0x10e) \
		{ \
			d = dbase + org->y * pitchD + ((org->x + h) << SH) - (1 << SH); \
			step = pitchD; \
			adj = -(1 << SH) - pitchD * w; \
		} \
		else \
		{ \
			d = dbase + org->y * pitchD + (org->x << SH); \
			adj = pitchD - (w << SH); \
			step = 1 << SH; \
		} \
		if (!vcall<0x60, bool>(canvas)) \
		{ \
			while (p < endAll) \
			{ \
				for (; p < rowEnd; p += sizeof(T)) \
				{ \
					*(T *)d = *(T *)p; \
					d += step; \
				} \
				p += (int)rowAdv; \
				d += adj; \
				rowEnd += pitchS; \
			} \
		} \
		else \
		{ \
			T key; \
			vcall<0x68, void>(canvas, &key); \
			while (p < endAll) \
			{ \
				for (; p < rowEnd; p += sizeof(T)) \
				{ \
					if (*(T *)p != key) \
						*(T *)d = *(T *)p; \
					d += step; \
				} \
				p += (int)rowAdv; \
				d += adj; \
				rowEnd += pitchS; \
			} \
		} \
	}

#define DRAW_TEXT(FONT, CV, RC, BEG, LEN, AL, COL) \
	if ((COL) == (int)0x80000000) \
		vcall<0xd0, void>(FONT, CV, RC, BEG, LEN, AL, 0x8000000, 0x8000000, 0, 0); \
	else \
		vcall<0xd0, void>(FONT, CV, RC, BEG, LEN, AL, COL, 0x8000000, 0, 0);

struct PieW
{
	void f9B5B16(void *canvas);
};

#pragma code_seg(".text$009B31E1")
static int RotBlit(Rect *rc, void *dst, Org *org, void *canvas, unsigned angle)
{
	if (!vcall<0x18, bool>(canvas, 0x8040))
		return 0;
	int bpp = vcall<0x44, int>(dst);
	if (bpp == 0x10)
		ROT_BLIT(unsigned short, 1)
	else if (bpp == 8)
		ROT_BLIT(unsigned char, 0)
	vcall<0x1c, void>(canvas, 0x8040);
	return 1;
}

#pragma code_seg(".text$009B5B16")
void PieW::f9B5B16(void *canvas)
{
	if (FLD(int, 0x1ac) != FLD(int, 0x1a8) && FLD(void *, 0x1f4))
	{
		DRAW_TEXT(FLD(void *, 0x1f4), canvas, (char *)this + 0x1cc, FLD(int, 0x1a8), FLD(int, 0x1ac) - FLD(int, 0x1a8), FLD(int, 0x1ec), FLD(int, 0x1fc))
	}
	if (FLD(int, 0x1c0) != FLD(int, 0x1bc) && FLD(void *, 0x1f8))
	{
		if (FLD(int, 0x218) == 0)
		{
			DRAW_TEXT(FLD(void *, 0x1f8), canvas, (char *)this + 0x1dc, FLD(int, 0x1bc), FLD(int, 0x1c0) - FLD(int, 0x1bc), FLD(int, 0x1f0), FLD(int, 0x200))
		}
		else
		{
			Rect r;
			r.l = r.t = r.r = r.b = 0;
			void *surf = 0;
			vcall<0xc, void>(GetColorTable(), &surf);
			int mode = FLD(int, 0x218);
			int w, h;
			if (mode == 0 || mode == 2)
			{
				w = FLD(int, 0x1e4) - FLD(int, 0x1dc);
				h = FLD(int, 0x1e8) - FLD(int, 0x1e0);
			}
			else
			{
				w = FLD(int, 0x1e8) - FLD(int, 0x1e0);
				h = FLD(int, 0x1e4) - FLD(int, 0x1dc);
			}
			r.b = h + 4;
			r.r = w + 4;
			vcall<0xc, void>(surf, r.r - r.l, r.b - r.t, tFmt(3));
			if (vcall<0x18, bool>(surf, 0x8001))
			{
				vcall<0x50, void>(surf, FLD(int, 0x21c), &r, 0);
				vcall<0x1c, void>(surf, 0x8001);
			}
			if (FLD(void *, 0x1f8))
			{
				DRAW_TEXT(FLD(void *, 0x1f8), surf, &r, FLD(int, 0x1bc), FLD(int, 0x1c0) - FLD(int, 0x1bc), FLD(int, 0x1f0), FLD(int, 0x200))
			}
			vcall<0x5c, void>(surf, FLD(int, 0x21c));
			if (vcall<0x18, bool>(canvas, 0x8020))
			{
				unsigned angle;
				if (FLD(int, 0x218) == 1)
					angle = 0x5a;
				else
					angle = ((FLD(int, 0x218) != 2) - 1 & 0xffffffa6) + 0x10e;
				Org org;
				org.x = FLD(int, 0x1dc);
				org.y = FLD(int, 0x1e0);
				RotBlit(&r, canvas, &org, surf, angle);
				vcall<0x1c, void>(canvas, 0x8020);
			}
			vcall<8, void>(surf);
		}
	}
	if (FLD(int, 0xfc) != FLD(int, 0xf8) && FLD(void *, 0x118))
	{
		DRAW_TEXT(FLD(void *, 0x118), canvas, (char *)this + 0x108, FLD(int, 0xf8), FLD(int, 0xfc) - FLD(int, 0xf8), FLD(int, 0x124), FLD(int, 0x11c))
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009B5B16

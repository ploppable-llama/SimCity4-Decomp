// flags: o1
// NM 009D4A81 cGZWinItems::HitTest: orig 431 B, ours 393 B, 29 diff lines; radial menu hit test (rect items, then ring sector via atan2; sector wrap approximate)
// NM 009D14BF cGZWinF2::GZOnKeyDown: orig 497 B, ours 491 B, 28 diff lines; Esc, Enter toggles selected, arrows/Home/End/Page move selection
// NM 009D4C69 cGZWinItems::S51: orig 563 B, ours 546 B, 17 diff lines; places the popup inside its parent, positions child windows, forwards the cursor position
// NM 009D1031 cGZWinF2::GZOnMouseDownL: orig 809 B, ours 720 B, 33 diff lines; item click: double-click timing via statics, sub-rect hit tests, toggle or select, notifications (branch layout approximate, static init guards omitted)
// NM 009D549D cGZWinItems::GZPaint: orig 834 B, ours 764 B, 24 diff lines; background blit, owner-draw callbacks around default text drawing per item, then child paint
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

#include <math.h>
struct ItemsX { int HitTest(int x, int z); };
float __cdecl Atan2X(float a, float b);   // 0x0046B4F0
struct F2X { bool GZOnKeyDown(unsigned key, unsigned flags); void Fn9D0F85(void *item, int a, int b); };

#pragma code_seg(".text$009D4A81")
int ItemsX::HitTest(int x, int z)
{
	int n = (FLD(int, 0xb8) - FLD(int, 0xb4)) / 0x30;
	if (n == 0)
		return -1;
	int dx = FLD(int, 0x60) - FLD(int, 0x50) + x;
	int dy = FLD(int, 0x64) - FLD(int, 0x54) + z;
	int d2 = dx * dx + dy * dy;
	float dist = (float)sqrt((double)d2);
	FLD(float, 0x88) = dist;
	if (dist < 1.0f)
		return -1;
	float ang = Atan2X((float)dx, (float)-dy);
	FLD(float, 0x8c) = ang;
	int i;
	for (i = 0; i < n; i++)
	{
		char *it = FLD(char *, 0xb4) + i * 0x30;
		if (it[0x18] && x >= *(int *)(it + 0x20) && x < *(int *)(it + 0x20) + *(int *)(it + 0x28) && z >= *(int *)(it + 0x24) && z < *(int *)(it + 0x24) + *(int *)(it + 0x2c))
			return i;
	}
	if (!((float)FLD(int, 0x84) < dist))
	{
		FLD(float, 0x8c) = 0.0f;
		return -1;
	}
	if (FLD(unsigned, 0x98) != 0 && (float)FLD(unsigned, 0x98) < dist)
		return -1;
	float a = (float)FLD(int, 0x7c);
	double v = (ang - (float)FLD(int, 0x80) * 0.7853982f) * a * 0.1591549f + 0.5;
	if (!(v < a))
		v = v - a;
	int idx = (int)v;
	if (idx >= n)
		idx = -1;
	if (idx != -1 && FLD(char *, 0xb4)[idx * 0x30 + 0x18] == 0)
		idx = -1;
	return idx;
}

#pragma code_seg(".text$009D14BF")
bool F2X::GZOnKeyDown(unsigned key, unsigned flags)
{
	void *prim = (char *)this - 4;
	if (key == 0x1b)
	{
		vcall<0xe8, void>(prim);
	}
	else if (key == 0xd)
	{
		int *vb = &FLD(int, 0x100);
		if (vb[0] != vb[1])
		{
			int *it;
			for (it = (int *)vb[0]; it != (int *)FLD(int, 0x104); it++)
			{
				char *item = (char *)*it;
				vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13b, vcall<0xfc, int>(this, *(int *)item, 0));
				if (item[0x48] == 0 && item[0x45] != 0)
				{
					item[0x44] = (item[0x44] == 0);
					if (item[0x44] == 0)
						Fn9D0F85(item, 0, 1);
					FLD(char, 0x11a) = 1;
					FLD(char, 0x119) = 1;
					vcall<0x170, void>(this);
					if (item[0x44] == 0)
						vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13d, vcall<0xfc, int>(this, *(int *)item, 0));
					else
						vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13c, vcall<0xfc, int>(this, *(int *)item, 0));
				}
			}
		}
	}
	else
	{
		int n = (FLD(int, 0x104) - FLD(int, 0x100)) >> 2;
		int idx;
		if (n == 0)
			idx = 0;
		else
		{
			char *last = n == 1 ? *(char **)FLD(int, 0x100) : *(char **)(FLD(int, 0x100) + n * 4 - 4);
			idx = *(int *)(last + 0x7c);
		}
		switch (key)
		{
		case 0x21:
			idx -= FLD(int, 0x164);
			break;
		case 0x22:
			idx += FLD(int, 0x164);
			break;
		case 0x23:
			idx = FLD(int, 0x15c) - 1;
			break;
		case 0x24:
			idx = 0;
			break;
		case 0x25:
			if (n)
			{
				char *item = ((char **)FLD(int, 0xf4))[idx];
				if (item[0x44])
					vcall<0xb4, void>(prim, *(int *)item, 0);
				else if (*(char **)(item + 0x80))
					idx = *(int *)(*(char **)(item + 0x80) + 0x7c);
			}
			break;
		case 0x26:
			idx--;
			break;
		case 0x27:
			if (n)
			{
				char *item = ((char **)FLD(int, 0xf4))[idx];
				if (item[0x44] == 0)
				{
					vcall<0xb4, void>(prim, *(int *)item, 1);
					break;
				}
				idx++;
			}
			break;
		case 0x28:
			idx++;
			break;
		default:
			return true;
		}
		if (idx < 0)
			idx = 0;
		if ((unsigned)idx >= FLD(unsigned, 0x15c))
			idx = FLD(int, 0x15c) - 1;
		vcall<0xe0, void>(prim, *(int *)((char **)FLD(int, 0xf4))[idx], 1);
	}
	return true;
}

struct ItemsS { void S51(int x, int z, int flag, int param); };
#pragma code_seg(".text$009D4C69")
void ItemsS::S51(int x, int z, int flag, int param)
{
	FLD(int, 0x50) = x;
	FLD(int, 0x54) = z;
	FLD(char, 0x72) = flag != 0;
	FLD(int, 0xa0) = param;
	FLD(char, 0x79) = flag != 0;
	FLD(char, 0x70) = 1;
	FLD(char, 0x71) = 1;
	FLD(char, 0x78) = 0;
	vcall<0x24, void>(this);
	void *prim = (char *)this - 0xd8;
	vcall<0x110, void>(prim, 1, 1);
	void *parent = vcall<0x2c, void *>(prim);
	int W = vcall<0xa4, int>(parent);
	int H = vcall<0xa8, int>(parent);
	int cx = FLD(int, 0x50) - FLD(int, 0x58);
	int cy = FLD(int, 0x54) - FLD(int, 0x5c);
	FLD(int, 0x60) = cx;
	FLD(int, 0x64) = cy;
	if (cx < 0)
		FLD(int, 0x60) = 0;
	else if (cx + FLD(int, 0x68) >= W)
	{
		FLD(int, 0x60) = W - FLD(int, 0x68);
		FLD(char, 0x78) = 1;
	}
	if (cy < 0)
		FLD(int, 0x64) = 0;
	else if (cy + FLD(int, 0x6c) >= H)
	{
		FLD(int, 0x64) = H - FLD(int, 0x6c);
		FLD(char, 0x78) = 1;
	}
	if (FLD(char, 0x78))
	{
		FLD(int, 0x50) = FLD(int, 0x60) + FLD(int, 0x58);
		FLD(int, 0x54) = FLD(int, 0x64) + FLD(int, 0x5c);
	}
	vcall<0xdc, void>(prim, FLD(int, 0x60), FLD(int, 0x64), FLD(int, 0x68) + FLD(int, 0x60), FLD(int, 0x6c) + FLD(int, 0x64));
	unsigned i;
	unsigned n = (FLD(int, 0xb8) - FLD(int, 0xb4)) / 0x30;
	int off = 0;
	for (i = 0; i < n; i++)
	{
		char *it = FLD(char *, 0xb4) + off;
		void *w = *(void **)(it + 0x14);
		if (w)
		{
			int ax = *(int *)(it + 0x20) + FLD(int, 0x60);
			int ay = *(int *)(it + 0x24) + FLD(int, 0x64);
			int r = vcall<0xa4, int>(vcall<0xc, void *>(w)) + ax;
			int b = vcall<0xa8, int>(vcall<0xc, void *>(w)) + ay;
			vcall<0xdc, void>(vcall<0xc, void *>(w), ax, ay, r, b);
			vcall<0x110, void>(vcall<0xc, void *>(w), 2, (unsigned)(unsigned char)it[0x18]);
			vcall<0x38, void>(parent, vcall<0xc, void *>(w));
			n = (FLD(int, 0xb8) - FLD(int, 0xb4)) / 0x30;
		}
		off += 0x30;
	}
	FLD(int, 4) = -1;
	int pt[2];
	pt[0] = 0;
	pt[1] = 0;
	vcall<0x84, void>(*(void **)((char *)prim + 4), &pt[0], &pt[1]);
	vcall<0x228, void>(prim, pt[0] - FLD(int, 0x60), pt[1] - FLD(int, 0x64), 0);
}

struct RcZ
{
	int l, t, r, b;
	char ContainsInclusive(int x, int z) const;   // 0x0043FDE0
	bool Equals(const RcZ *o);   // 0x005DC950
};
struct SpinT { unsigned GetElapsedTime(); void Start(); };   // 0x00890198, 0x0089058F
extern SpinT gClickTimer;   // 0x00BAC0B8
extern unsigned gLastItem;   // 0x00BAC0B0
extern unsigned gLastTime;   // 0x00BAC0B4
extern RcZ gLastRect;   // 0x00BAC0A0
char __cdecl KeyDownX(int vk);   // 0x00891AE4
void *GetNameTableF2();   // 0x00913C72
struct F2D
{
	bool GZOnMouseDownL(int x, int z, unsigned flags);
	void *ItemAtPoint(int x, int z);   // 0x009D0626
	void Fn9D0F85(void *item, int a, int b);   // 0x009D0F85
};
#pragma code_seg(".text$009D1031")
bool F2D::GZOnMouseDownL(int x, int z, unsigned flags)
{
	char ctrl = KeyDownX(0x11);
	bool dbl = false;
	F2D *prim = (F2D *)((char *)this - 4);
	char *item = (char *)prim->ItemAtPoint(x, z);
	if (!item)
		return false;
	vcall<0xbc, void>(prim, *(unsigned *)item);
	if (gLastTime == 0)
	{
		gClickTimer.Start();
		gLastTime = 1;
		gLastItem = *(unsigned *)item;
	}
	else
	{
		if (gLastItem == *(unsigned *)item)
		{
			void *nt = GetNameTableF2();
			unsigned el = gClickTimer.GetElapsedTime() - gLastTime;
			if (el < vcall<0xa0, unsigned>(nt))
				dbl = true;
		}
		gLastItem = *(unsigned *)item;
		gLastTime = gClickTimer.GetElapsedTime();
	}
	x += FLD(int, 0x13c) - FLD(int, 0x134);
	int zz = z - FLD(int, 0x138);
	if (item[0x48] && ((RcZ *)(item + 0x4c))->ContainsInclusive(x, zz))
	{
		gLastRect = *(RcZ *)(item + 0x4c);
		item[0x44] = (item[0x44] == 0);
		if (item[0x44] == 0)
			prim->Fn9D0F85(item, 0, 1);
		FLD(char, 0x11a) = 1;
		FLD(char, 0x119) = 1;
		vcall<0x170, void>(this);
		if (item[0x44] == 0)
			vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13d, vcall<0xfc, int>(this, *(int *)item, 0));
		else
			vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13c, vcall<0xfc, int>(this, *(int *)item, 0));
		vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13f, *(int *)item, 0, 0);
		return true;
	}
	RcZ *sub = 0;
	if (item[0x4a] && ((RcZ *)(item + 0x6c))->ContainsInclusive(x, zz))
		sub = (RcZ *)(item + 0x6c);
	else if (item[0x49] && ((RcZ *)(item + 0x5c))->ContainsInclusive(x, zz))
		sub = (RcZ *)(item + 0x5c);
	else
	{
		vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13f, *(int *)item, 0, 0);
		return true;
	}
	if (!(dbl && gLastRect.Equals(sub)))
		gLastRect = *sub;
	vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13b, vcall<0xfc, int>(this, *(int *)item, 0));
	if (item[0x48] || item[0x45])
	{
		item[0x44] = (item[0x44] == 0);
		if (item[0x44] == 0)
			prim->Fn9D0F85(item, 0, 1);
		FLD(char, 0x11a) = 1;
		FLD(char, 0x119) = 1;
		vcall<0x170, void>(this);
		if (item[0x44] == 0)
			vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13d, vcall<0xfc, int>(this, *(int *)item, 0));
		else
			vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13c, vcall<0xfc, int>(this, *(int *)item, 0));
	}
	else if (ctrl && vcall<0x10, bool>(prim, 0x10))
	{
		if (item[0x46])
			vcall<0xe4, void>(prim, *(int *)item);
		else
			vcall<0xe0, void>(prim, *(int *)item, 0);
	}
	else
		vcall<0xe0, void>(prim, *(int *)item, 1);
	vcall<0x240, void>(this, FLD(int, 0x4c), 0x1af5a13f, *(int *)item, 0, 0);
	return true;
}

struct RcY
{
	int l, t, r, b;
	RcY *Unk798090(RcY *out, const RcY *origin) const;   // 0x00798090
};
struct ItemsP { bool GZPaint(); };
#pragma code_seg(".text$009D549D")
bool ItemsP::GZPaint()
{
	void *bg = FLD(void *, 0xf0);
	if (bg)
	{
		RcY r;
		RcY tmp;
		r.l = FLD(int, 0x108);
		r.t = FLD(int, 0x10c);
		r.r = FLD(int, 0x110) + r.l;
		r.b = FLD(int, 0x114) + r.t;
		void *draw = FLD(void *, 0x6c);
		RcY *dst = r.Unk798090(&tmp, (RcY *)((char *)this + 0x24));
		vcall<0x98, void>(draw, bg, vcall<0x30, void *>(bg), dst);
	}
	void *od = FLD(void *, 0x188);
	if (!od || !vcall<0x20, bool>(od, (char *)this + 0xd8, (char *)this + 0xf4, FLD(int, 0x118), FLD(int, 0x11c), FLD(int, 0x120), FLD(int, 0x124), FLD(int, 0xe8), vcall<0x19c, int>(this)))
	{
		int *vb = &FLD(int, 0xf8);
		if (vb[1] != vb[0])
		{
			int len = vb[1] - vb[0];
			int begin = vb[0];
			vcall<0x260, void>(this, begin, -1, len, FLD(int, 0xec), FLD(int, 0xe8), vcall<0x1f8, int>(this), FLD(int, 0x118), FLD(int, 0x11c), FLD(int, 0x120), FLD(int, 0x124));
		}
	}
	od = FLD(void *, 0x188);
	if (od)
		vcall<0x28, void>(od, (char *)this + 0xd8, (char *)this + 0xf4, FLD(int, 0x118), FLD(int, 0x11c), FLD(int, 0x120), FLD(int, 0x124), FLD(int, 0xe8), vcall<0x19c, int>(this));
	int i;
	int off = 0;
	for (i = 0; i < (FLD(int, 0x190) - FLD(int, 0x18c)) / 0x30; i++)
	{
		char *it = FLD(char *, 0x18c) + off;
		if (*(int *)(it + 0x14) == 0 && it[0x18] != 0)
		{
			int col;
			if (FLD(int, 0xdc) == i)
				col = FLD(char, 0x151) ? FLD(int, 0xe8) : FLD(int, 0xe4);
			else
				col = FLD(int, 0xe0);
			od = FLD(void *, 0x188);
			if (!od || !vcall<0x14, bool>(od, (char *)this + 0xd8, i, (char *)this + 0xf4, *(int *)(it + 0x20), *(int *)(it + 0x24), *(int *)(it + 0x28), *(int *)(it + 0x2c), col, vcall<0x19c, int>(this)))
			{
				int b = *(int *)(it + 4);
				int len = *(int *)(it + 8) - *(int *)(it + 4);
				vcall<0x260, void>(this, b, i, len, FLD(int, 0xec), col, vcall<0x1f8, int>(this), *(int *)(it + 0x20), *(int *)(it + 0x24), *(int *)(it + 0x28), *(int *)(it + 0x2c));
			}
			od = FLD(void *, 0x188);
			if (od)
				vcall<0x1c, void>(od, (char *)this + 0xd8, i, (char *)this + 0xf4, *(int *)(it + 0x20), *(int *)(it + 0x24), *(int *)(it + 0x28), *(int *)(it + 0x2c), col, vcall<0x19c, int>(this));
		}
		off += 0x30;
	}
	int j;
	off = 0;
	for (j = 0; j < (FLD(int, 0x190) - FLD(int, 0x18c)) / 0x30; j++)
	{
		void *w = *(void **)(FLD(char *, 0x18c) + off + 0x14);
		if (w)
			vcall<0x16c, void>(vcall<0xc, void *>(w));
		off += 0x30;
	}
	return true;
}

#pragma code_seg()
// submitted: noratheexplora
// improves: 009D549D

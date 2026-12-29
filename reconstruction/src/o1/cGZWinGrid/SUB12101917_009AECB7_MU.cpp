// flags: o1
// NM 009AEB66 cGZWinGrid::SetCellObj(row,col,obj,mode): orig 337 B; wildcard row/col resolution then entry creation
// NM 009AECB7 cGZWinGrid::SetCellObj2(row,col,obj,fa,fb,mode): orig 428 B
// NM 009AEE63 cGZWinGrid::UpdateScrollExtents: orig 659 B; recursion-guarded visible row/col counting
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <int N> struct Idx_009AECB7 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_009AECB7<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R_009AECB7> struct VT0_009AECB7 : Fill<O / 4> { virtual R_009AECB7 s() = 0; };
template <int O, class R_009AECB7, class A> struct VT1_009AECB7 : Fill<O / 4> { virtual R_009AECB7 s(A) = 0; };
template <int O, class R_009AECB7, class A, class B> struct VT2_009AECB7 : Fill<O / 4> { virtual R_009AECB7 s(A, B) = 0; };
template <int O, class R_009AECB7, class A, class B, class C> struct VT3_009AECB7 : Fill<O / 4> { virtual R_009AECB7 s(A, B, C) = 0; };
template <int O, class R_009AECB7, class A, class B, class C, class D> struct VT4_009AECB7 : Fill<O / 4> { virtual R_009AECB7 s(A, B, C, D) = 0; };
template <int O, class R_009AECB7, class A, class B, class C, class D, class E> struct VT5_009AECB7 : Fill<O / 4> { virtual R_009AECB7 s(A, B, C, D, E) = 0; };
template <int O, class R_009AECB7, class A, class B, class C, class D, class E, class F_009AECB7> struct VT6_009AECB7 : Fill<O / 4> { virtual R_009AECB7 s(A, B, C, D, E, F_009AECB7) = 0; };
template <int O, class R_009AECB7> __forceinline R_009AECB7 vcall_009AECB7(void *o) { return ((VT0_009AECB7<O, R_009AECB7> *)o)->s(); }
template <int O, class R_009AECB7, class A> __forceinline R_009AECB7 vcall_009AECB7(void *o, A a) { return ((VT1_009AECB7<O, R_009AECB7, A> *)o)->s(a); }
template <int O, class R_009AECB7, class A, class B> __forceinline R_009AECB7 vcall_009AECB7(void *o, A a, B b) { return ((VT2_009AECB7<O, R_009AECB7, A, B> *)o)->s(a, b); }
template <int O, class R_009AECB7, class A, class B, class C> __forceinline R_009AECB7 vcall_009AECB7(void *o, A a, B b, C c) { return ((VT3_009AECB7<O, R_009AECB7, A, B, C> *)o)->s(a, b, c); }
template <int O, class R_009AECB7, class A, class B, class C, class D> __forceinline R_009AECB7 vcall_009AECB7(void *o, A a, B b, C c, D d) { return ((VT4_009AECB7<O, R_009AECB7, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R_009AECB7, class A, class B, class C, class D, class E> __forceinline R_009AECB7 vcall_009AECB7(void *o, A a, B b, C c, D d, E e) { return ((VT5_009AECB7<O, R_009AECB7, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R_009AECB7, class A, class B, class C, class D, class E, class F_009AECB7> __forceinline R_009AECB7 vcall_009AECB7(void *o, A a, B b, C c, D d, E e, F_009AECB7 f) { return ((VT6_009AECB7<O, R_009AECB7, A, B, C, D, E, F_009AECB7> *)o)->s(a, b, c, d, e, f); }
struct Rect_009AECB7 { int l, t, r, b; };
void RZFree_009AECB7(void *);   // 0x005E5620
void *RZSTLAlloc_009AECB7(unsigned int);   // 0x0090CF54
void RZSTLFree_009AECB7(void *);   // 0x0090CF63
struct Pool_009AECB7 { void *Allocate(); };
inline void *operator new(unsigned int, Pool_009AECB7 &p) { return p.Allocate(); }
inline void operator delete(void *, Pool_009AECB7 &) {}
struct Entry_009AECB7 { int type; int row; int col; void *obj; int d0_009AECB7, d1_009AECB7; int flags; Entry_009AECB7() : type(0), row(0), col(0), obj(0), d0_009AECB7(0), d1_009AECB7(0), flags(0) {} };   // 0x005A6290
extern Pool_009AECB7 g_entryPool_009AECB7;   // 0x00B17C0C
extern int g_gridDepth_009AECB7;   // 0x00BAC064
extern "C" double __cdecl fabs(double);   // 0x009F4D3B
struct Mat
{
	int Method9A9225(void *const &p);   // 0x009A9225
	bool F9A9A89(int key, int *outMin, int *outMax);   // 0x009A9A89
	bool F9A9ADA(int key, int *outMin, int *outMax);   // 0x009A9ADA
	void F9AC157(int r, int c, Entry_009AECB7 **e, int x);   // 0x009AC157
};

struct Grid_009AECB7
{ char pad_0x0[0xe4]; bool f_0xe4; char pad_0xe5[0x77]; int f_0x15c; int f_0x160; 
	bool f9AEB66_009AECB7(int row, int col, void *obj, int mode);
	bool SetCellWindow(int row, int col, void *obj, bool fa, bool fb, int mode);
	bool f9AEE63_009AECB7();
	void Method9ADE44_009AECB7(int r, int c, int a, int b);   // 0x009ADE44
	void F9AA91A_009AECB7(int r, int c, void *o, bool a, bool b);   // 0x009AA91A
	void RequestRedraw_009AECB7();   // 0x009A5FAA
	int Method9AD684_009AECB7(int i);   // 0x009AD684
	int Method9AE387_009AECB7(int i);   // 0x009AE387
	void F9A82C6_009AECB7();   // 0x009A82C6
	void F9AA991_009AECB7();   // 0x009AA991
	bool IsInit_009AECB7();   // 0x0099BC31
};

#pragma code_seg(".text$009AECB7")
#define MAT ((Mat *)((char *)this + 0x1e4))
bool Grid_009AECB7::SetCellWindow(int row, int col, void *obj, bool fa, bool fb, int mode)
{
	if (mode == 0)
		mode = 1;
	void *o = obj;
	if (!vcall_009AECB7<0x1d4, bool>(this, o, 0, 0, 0))
	{
		int r = row;
		if (r == 0x7fffffff)
		{
			if (col == 0x7fffffff)
			{
				r = MAT->Method9A9225(obj);
				if (r == (int)0x80000000)
					r = 0;
			}
			if (r == 0x7fffffff)
			{
				if (!MAT->F9A9A89(col, &row, (int *)&obj))
					r = 0;
				else
					r = (int)obj + 1;
			}
		}
		if (col == 0x7fffffff)
		{
			int hi;
			if (!MAT->F9A9ADA(r, (int *)&obj, &hi))
				col = 0;
			else
				col = hi + 1;
		}
		if (vcall_009AECB7<0xd8, bool>(this, r, col))
		{
			if (o)
			{
				vcall_009AECB7<4, void>(o);
				Method9ADE44_009AECB7(r, col, 1, mode);
				Entry_009AECB7 *p = new (g_entryPool_009AECB7) Entry_009AECB7;
				p->type = 1;
				p->row = r;
				p->col = col;
				{
					Entry_009AECB7 *e = p;
					p->obj = o;
					if (fa)
						p->flags |= 1;
					if (fb)
						p->flags |= 2;
					MAT->F9AC157(r, col, &e, 0);
				}
				F9AA91A_009AECB7(r, col, o, fa, fb);
				vcall_009AECB7<8, void>(o);
				f_0xe4 = 1;
				RequestRedraw_009AECB7();
			}
			else
			{
				vcall_009AECB7<0x180, void>(this, r, col);
			}
			f_0x160 = col;
			f_0x15c = r;
			return true;
		}
		else
		{
			vcall_009AECB7<0x180, void>(this, r, col);
			return false;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: f1-d; model claude-fable-5-2

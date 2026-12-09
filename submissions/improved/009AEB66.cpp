// flags: o1
// NM 009AEB66 cGZWinGrid::SetCellObj(row,col,obj,mode): orig 337 B; wildcard row/col resolution then entry creation
// NM 009AECB7 cGZWinGrid::SetCellObj2(row,col,obj,fa,fb,mode): orig 428 B
// NM 009AEE63 cGZWinGrid::UpdateScrollExtents: orig 659 B; recursion-guarded visible row/col counting
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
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
struct Entry { W_prmw<int> type; int row; int col; void *obj; int d[3]; Entry() { type = 0; row = 0; col = 0; obj = 0; d[0] = 0; d[1] = 0; d[2] = 0; } };
inline void *operator new(unsigned int, void *p) { return p; }
struct Pool { void *Allocate(); };   // 0x005A6290
extern Pool g_entryPool;   // 0x00B17C0C
extern int g_gridDepth;   // 0x00BAC064
extern "C" double __cdecl fabs(double);   // 0x009F4D3B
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
	unsigned Method9AE387(int i);   // 0x009AE387
	void F9A82C6();   // 0x009A82C6
	void F9AA991();   // 0x009AA991
	bool IsInit();   // 0x0099BC31
};

static Entry *NewEntry()
{
	void *mem = g_entryPool.Allocate();
	if (!mem)
		return 0;
	Entry *e = (Entry *)mem;
	e->type = e->row = e->col = 0;
	e->obj = 0;
	e->d[0] = e->d[1] = e->d[2] = 0;
	return e;
}

#pragma code_seg(".text$009AEB66")
bool Grid::f9AEB66(int row, int col, void *obj, int mode)
{
    int c;
    {
        void *c_870;
        Entry *c_911;
        if (!mode)
        {
            mode = 1;
        }
        {
            long r;
            r = row;
            c = col;
            if (0x7fffffff == row)
            {
                if (col != 0x7fffffff)
                {
                    goto L1;
                }
                int * a_1019 = &row;
                r = ((Mat *)((char *)this + 0x1e4))->Method9A9225(a_1019);
                if (r == (int)0x80000000)
                {
                    r = 0;
                }
                if (r != 0x7fffffff)
                {
                    goto cols;
                }
                L1:
                {
                    int * a_1018 = &row;
                    if (!((Mat *)((char *)this + 0x1e4))->F9A9A89(c, &col, a_1018))
                    {
                        r = 0;
                    }
                    else
                    {
                        r = row + 1;
                    }
                }
            }
            if (c == 0x7fffffff)
            {
                cols:
                int * a_977 = (&row);
                if (((Mat *)((char *)this + 0x1e4))->F9A9ADA(r, &col, a_977) == 0)
                {
                    c = 0;
                }
                else
                {
                    c = row + 1;
                }
            }
            if (vcall<0xd8, bool>(this, r, c))
            {
                if (obj)
                {
                    vcall<4, void>(obj);
                    Method9ADE44(r, c, 1, mode);
                    Entry *t = new (g_entryPool.Allocate()) Entry;
                    t->type = 4;
                    t->row = r;
                    t->col = c;
                    t->obj = obj;
                    ((Mat *)((char *)this + 0x1e4))->F9AC157(r, c, (Entry **)&(mode = (int)t), 0);
                    FLD(uint8_t, 0xe4) = 1;
                    RequestRedraw();
                }
                else
                {
                    vcall<0x180, void>(this, r, c);
                }
                FLD(int, 0x15c) = r;
                FLD(int, 0x160) = c;
                return true;
            }
            vcall<0x180, void>(this, r, c);
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: wrote through an uninitialised c_911
// improves: 009AEB66

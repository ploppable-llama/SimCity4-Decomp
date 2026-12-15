// flags: o1
// NM 009AD512 cGZWinGrid::MoveCell: orig 370 B; moves or copies one cell entry
// NM 009AD9DB cGZWinGrid::MoveRows: orig 407 B; overlapping-range move of rows (cells, row map, headings)
// NM 009ADB72 cGZWinGrid::MoveCols: orig 407 B; same for columns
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
__forceinline int InRange(int x, int lo, int hi) { return (x >= lo) & (x <= hi); }
void RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
void RZSTLFree(void *);   // 0x0090CF63
struct Entry { int type; int row; int col; int d[4]; };
struct Pool { void *Allocate(); };   // 0x005A6290
extern Pool g_entryPool;   // 0x00B17C0C
struct sStrB { sStrB &operator=(const sStrB &o); };   // 0x00424380
struct Mat
{
	bool Lookup(int r, int c, Entry ***out);   // 0x009A9BD7
	void F9AC157(int r, int c, Entry ***e, int x);   // 0x009AC157
	bool Method9AB6B4(int r, int c, Entry **out);   // 0x009AB6B4
	bool F9A9ADA(int key, int *outMin, int *outMax);   // 0x009A9ADA
	bool F9A9A89(int key, int *outMin, int *outMax);   // 0x009A9A89
};
struct RbMap
{
	void *header;
	void *find(const int &k);   // 0x0098129C
	void erase(const int &k);   // 0x009A99C0
	unsigned &operator[](const int &k);   // 0x0096A7B0
};
struct HeadMap { sStrB *Lookup(int *k); void Erase(int *k); };   // 0x00671F80 / 0x009AB66B

struct Grid
{
	bool f9AD512(int r1, int c1, int r2, int c2, bool flag);
	bool f9AD9DB(int from, int to, int count, bool extra);
	bool f9ADB72(int from, int to, int count, bool extra);
	void F9AB46A(int r1, int c1, Entry *s, int r2, int c2, Entry *d);   // 0x009AB46A
	bool Method9AAB01(int r, int c, Entry *e, bool b);   // 0x009AAB01
	void F9A8F7A(Entry *e);   // 0x009A8F7A
	void Method9ACC5A(int a, int b, int c);   // 0x009ACC5A
	void Method9ACD43(int a, int b, int c);   // 0x009ACD43
};
void F9A5C9F(Entry *e);   // 0x009A5C9F


#pragma code_seg(".text$009AD9DB")
bool Grid::f9AD9DB(int from, int to, int count, bool extra)
{
    if (from == to)
    {
        return true;
    }
    int lastFrom = from + count - 1;
    int lastTo = to + count - 1;
    int first, last, step;
    if (lastFrom >= to && from <= lastTo)
    {
        if (lastTo <= lastFrom && lastTo >= from)
        {
            step = 1;
            last = to;
            first = from;
        }
        else
        {
            if (lastFrom > lastTo)
            {
                first = last = extra;
            }
            else
            {
                first = lastFrom;
                last = lastTo;
                step = -1;
            }
        }
    }
    else
    {
        last = to;
        first = from;
        step = 1;
    }
    int fin = first + (count - 1) * step;
    int delta = last - first;
    while (true)
    {
        int i, lo, hi;
        if (((Mat *)((char *)this + 0x1e4))->F9A9ADA(first, &lo, &hi))
        {
            for (i = lo; i <= hi; ++i)
            {
                Method9ACC5A(i, 1, -1);
                f9AD512(first, i, first + delta, i, extra == 0);
            }
        }
        RbMap *rm = (RbMap *)((char *)this + 0x25c);
        i = first;
        void *n = rm->find(i);
        if (n != rm->header)
        {
            i = first + delta;
            (*rm)[i] = AT(unsigned, n, 0x14);
            if (extra == 1)
            {
                i = first;
                rm->erase(i);
            }
        }
        HeadMap *hm = (HeadMap *)((char *)this + 0x2a8);
        int b = first + delta;
        i = first;
        *hm->Lookup(&b) = *hm->Lookup(&i);
        if (extra == 1)
        {
            i = first;
            hm->Erase(&i);
        }
        if (first == fin)
            break;
        first += step;
    }
    FLD(uint8_t, 0xe4) = 1;
    return true;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 009AD9DB

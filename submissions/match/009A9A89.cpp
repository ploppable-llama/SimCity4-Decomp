// flags: o1
// NM 009A85B6 cGZWinGrid::KeyNav: orig 550 B; arrow-key cell navigation with scroll update
// NM 009A9A89 LangSet lookup A: orig 81 B; map find returning min/max keys
// NM 009A9ADA LangSet lookup B: orig 163 B; iterates outer tree, inner find (control flow approximate)
typedef unsigned unsigned uint32_t;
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
struct Msg { uint32_t id; void *p; void *q; int r; };
struct ListNode { ListNode *next; ListNode *prev; void *val; };
struct RbNode { char pad[8]; RbNode *left; char pad2[0xc]; int key; };

struct Grid
{
	void f9A85B6(int key, bool keep);
	void ListClear();   // 0x009A841F
	void F9A71FD();   // 0x009A71FD
	void RequestRedraw();   // 0x009A5FAA
};
struct LangSet
{
	RbNode *header;
	RbNode *find(const unsigned &k);   // 0x0094C8F5
	bool f9A9A89(unsigned key, int *outMin, int *outMax);
	bool f9A9ADA(unsigned key, int *outMin, int *outMax);
};
RbNode *TreeBack(RbNode *n);   // 0x0040D500
void *RbIncrement(void *n);   // 0x0040D4C0

struct SetNode { int color; SetNode *parent; SetNode *left; SetNode *right; int first; int key; };   // STLport rb node; header->left is the leftmost (min)
SetNode *SetBack(SetNode *n);   // 0x0040D500
#pragma code_seg(".text$009A9A89")
bool LangSet::f9A9A89(unsigned key, int *outMin, int *outMax)
{
    bool r = false;
    *outMin = 0x7fffffff;
    *outMax = 0x80000000;
    RbNode *n = find(key);
    if (n != header)
    {
        SetNode *s = *(SetNode **)((char *)n + 0x18);
        SetNode *last = SetBack(s);
        *outMin = s->left->key;
        *outMax = last->key;
        r = true;
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5

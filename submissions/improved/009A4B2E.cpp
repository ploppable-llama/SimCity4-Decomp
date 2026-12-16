// flags: o1
// NM 009A4B2E cGZWinFileBrowser::Slot97 (rebuild path breadcrumb items): orig 908 B; ROUGH: purges items, matches the current path, creates one item per path component (string temporaries only approximated)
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
struct ListNode { ListNode *next; ListNode *prev; struct FBItem *val; };
struct StdStr { char *b, *e, *c; bool eq(const StdStr &o); };
struct sStrB
{
	void *vt;
	StdStr s;
	char pad[8];
	~sStrB() { if (s.b) RZSTLFree(s.b); }
};
struct sStrC
{
	void *vt;
	StdStr s;
	char pad[8];
	sStrC(const char *p);   // 0x00408480
	void resize(unsigned n, char c);   // 0x00442E90
	~sStrC() { if (s.b) RZSTLFree(s.b); }
};
struct FBItem
{
	char pad[0x14];
	int kind;
	int image;
	unsigned depth;
	FBItem();   // 0x009A1F25 (size 0x20)
	sStrB &name();
	~FBItem();   // 0x00414250 (StrBuf dtor)
};
struct cF172Str { cF172Str(const sStrB &s, unsigned pos, unsigned n); };   // 0x00408BE0

struct FileBrowser
{
	bool f9A4B2E();
	void ListErase(ListNode **out, ListNode *n);   // 0x00949259
	void ListInsert(ListNode **out, ListNode *pos, FBItem *const &v);   // 0x00897C8D
	void F9A3B67(cF172Str *s, int w, int c);   // 0x009A3B67
};
void *Substr(sStrB *out, unsigned a, unsigned b, unsigned c);   // 0x0090F45F
void RZSplitPath(const char *path, char (*parts)[0x104], int *count);   // 0x00917D1A
bool RZIsPathSeparator(int ch);   // 0x005F8FE0
void *newSvc(unsigned int);   // 0x005E55E0

#pragma code_seg(".text$009A4B2E")
bool FileBrowser::f9A4B2E()
{
	ListNode *head = FLD(ListNode *, 0x158);
	ListNode *n = head->next;
	while (n != head)
	{
		FBItem *it = n->val;
		if (it->depth > 0)
		{
			ListNode *cur = n;
			n = n->next;
			if (it)
			{
				it->~FBItem();
				RZFree(it);
			}
			ListNode *out;
			ListErase(&out, cur);
		}
		else
			n = n->next;
	}
	FLD(int, 0x19c) = 0;
	FLD(int, 0x234) = 2;
	n = FLD(ListNode *, 0x158)->next;
	ListNode *endn = FLD(ListNode *, 0x158);
	FBItem *created = 0;
	while (n != endn)
	{
		sStrB an, bn;
		if (!an.s.eq(bn.s))
		{
			n = n->next;
			FLD(int, 0x19c)++;
			continue;
		}
		ListNode *nxt = n->next;
		int cnt = 0x30;
		char (*parts)[0x104] = (char (*)[0x104])newSvc(0x30c0);
		RZSplitPath(FLD(char *, 0x174), parts, &cnt);
		int k = cnt - 2;
		for (; k >= 0; k--)
		{
			sStrC part(parts[k]);
			if (part.s.b != part.s.e && RZIsPathSeparator(part.s.e[-1]))
				part.resize(part.s.e - part.s.b - 1, 0);
			void *mem = newSvc(0x20);
			FBItem *ni = mem ? (FBItem *)mem : 0;
			created = ni;
			ni->kind = 5;
			ni->image = FLD(int, 0x2d0);
			ni->depth = cnt - k - 1;
			ListNode *out;
			ListInsert(&out, nxt, ni);
			FLD(int, 0x234)++;
			FLD(int, 0x19c)++;
		}
		RZFree(parts);
		break;
	}
	if (!created)
		return true;
	vcall<0xb8, void>(FLD(void *, 0xe8));
	if (created->image)
		vcall<0x1c8, void>(FLD(void *, 0xe8), 0, 0, created->image, 1);
	vcall<0x154, void>(FLD(void *, 0xe8), 0, 0, (char *)this + 0x280);
	if (created->image)
	{
		int w = vcall<0x24, int>((void *)created->image);
		vcall<0x104, void>(FLD(void *, 0xe8), 0, 1, w + 2);
	}
	sStrB sub;
	Substr(&sub, 0, 0, 0xffffffff);
	cF172Str cs(sub, 0, 0xffffffff);
	void *t = vcall<0x14, void *>(FLD(void *, 0xe8));
	int w = vcall<0xa4, int>(t) - 3 - FLD(int, 0x1e4);
	F9A3B67(&cs, w, FLD(int, 0x2a4) ? FLD(int, 0x2a4) : FLD(int, 0x2c8));
	vcall<0x1c0, void>(FLD(void *, 0xe8), 1, 0, 0, 0, 1, 0);
	vcall<0x154, void>(FLD(void *, 0xe8), 1, 0, (char *)this + 0x2a4);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009A4B2E

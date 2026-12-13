// flags: o1
// NM 0090A24D cLineLayout::Flush: orig 258 B, ours 258 B, 16 diff lines; register allocation (same size)
// NM 0090C443 cGimexLoad::LoadWith: orig 300 B, ours 293 B, 29 diff lines; register allocation / cdq-idiv shape
// NM 0091479D SetCmdLineModulePath: orig 659 B, ours 664 B, 25 diff lines; string temp lifetimes and tail merging
// NM 00908B04 FindFont: orig 418 B, ours 465 B, 28 diff lines; original tail-merges the three fallback paths, ours duplicates them (11% big)
// NM 00910BD3 SpecSplit: orig 581 B, ours 548 B, 23 diff lines; loop shape differs (6% short)
// NM 00914C70 Tokenize: orig 420 B, ours 430 B, 29 diff lines; register allocation
// NM 00908CA6 cHtmlItem58::cHtmlItem58: orig 599 B, ours 575 B, 19 diff lines; entity loop temp lifetimes (4% short)
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper();   // 0x0090EB8E
	void Trim();   // 0x0090E8A6
	bool BeginsWith(const char *p, uint32_t n);   // 0x0090E443
	cRZString SplitToken(const char *delim);   // 0x0090E98C
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

// string temporary whose destructor drops the vptr store (ctor 0x00408480)
struct sStrCD5 { virtual void V0(); std::string s; uint32_t rc; sStrCD5(const char *p); };

// ---- cHtmlParserView model (names inferred) ----
#define FLD(t, o) (*(t *)((char *)this + (o)))
struct sTagSetD4 { char pad[12]; };
extern sTagSetD4 gTS_B624A4, gTS_B624B8, gTS_B624C4, gTS_B624D0, gTS_B624DC, gTS_B624E8, gTS_B624F4, gTS_B62500, gTS_B6250C, gTS_B62518;
bool IsInTagSet(int tag, const sTagSetD4 &set);   // 0x008FEE4A (cdecl)

class cHtmlItem
{
public:
	virtual ~cHtmlItem();
	char body[0x24];
};
class cHtmlSink
{
public:
	virtual ~cHtmlSink();
	virtual void Add(cHtmlItem *item);
};
struct cHtmlItemBlk : public cHtmlItem { cHtmlItemBlk(int kind, int idx); char pad[4]; };   // 0x908704, size 0x2c
struct cHtmlItemY : public cHtmlItem { cHtmlItemY(); };   // 0x8FED34, size 0x28
struct cHtmlItemZ : public cHtmlItem { cHtmlItemZ(); void SetStr(cRZString *s); char pad[0x14]; };   // SetStr 0x8FE68F   // 0x8FEE14, size 0x3c
struct cTagEntry { char pad[0x18]; int id; };
struct cTagMap { cTagEntry *Find(const sStrCD5 *key); };   // 0x8FEAD9
extern cTagMap gTagMap;   // 0xB624A4

template <int N> struct Idx4 {};
template <int N> struct Fill4 : Fill4<N - 1> { virtual void f(Idx4<N>) = 0; };
template <> struct Fill4<0> {};
template <int O> struct VCall0b : Fill4<O / 4> { virtual bool s() = 0; };
struct cColorSvc : Fill4<0x88 / 4> { virtual unsigned MakeColor(long r, long g, long b) = 0; };
cColorSvc *GetColorSvc();   // 0x913C1A
struct cHtmlItemTd : public cHtmlItem { cHtmlItemTd(); void F9083C5(cRZString *s); void F8FE64E(cRZString *s); char pad[0x6c]; };   // ctor 0x908723, size 0x94
struct cURL2
{
	cURL2();   // 0x8216E0
	~cURL2();   // 0x8128A0
	void Resolve(cRZString *rel, void *base);   // 0x823A90
	cRZString *Get();   // 0x8216C0
	char pad[0xbc];
};
struct cDocBg { char pad[0x40]; char flag; void F8FE5D1(unsigned *c); void F9081D2(cRZString *s); void F90820F(cRZString *s); short F90824C(cRZString *s); };
class cHtmlParserView : public Fill4<0x40 / 4>
{
public:
	virtual void M40(cHtmlItem *q, cRZString *bg);
	bool BodyTag();   // 0x907E42
	bool F906ACD();
	bool F905EA7(cHtmlItem *i);
	bool F906C26(cHtmlItem *i);
	bool F906BE1(cHtmlItem *i);
	bool F906B90(cHtmlItem *i);
	void EndTagX(const void *a, const void *b);   // 0x8FF7FD
	void Step(bool flag);
	bool Token(int c);
	bool TokenEx(cHtmlSink *sink, int endTok, int val);
	bool AddChild(cHtmlItem *item);
	bool AddChild2(cHtmlItem *item);
	bool StateB(cHtmlSink *sink);
	bool StateC(cHtmlSink *sink);
	bool Process(cHtmlSink *sink);
	bool FontLike(cHtmlItem *item);   // 0x90727D
	bool F906985(cHtmlItem *item);
	bool F907C3E(cHtmlItem *item);
	bool F906E59(cHtmlItem *item);
	bool F905FED(cHtmlItem *item, int n);
	bool F9063E6(cHtmlItem *item);
	bool F9061DC(cHtmlItem *item);
	bool F906D9B(cHtmlItem *item);
	bool F906C6B(cHtmlItem *item);
	bool F906D32(cHtmlItem *item);
	bool F9066A3(cHtmlItem *item);
	bool F906A5D(cHtmlItem *item);
	bool F90614F(cHtmlItem *item);
	bool F90097A(cHtmlItem *item);
	bool F906754(cHtmlItem *item);
	bool F906F1D(cHtmlItem *item);
	bool F906D22(cHtmlItem *item);
	bool F906F3C(cHtmlItem *item);
	bool F8FFAC2();   // M8FFAC2
	bool F8FFF91();
	cHtmlItem *Lookup(int key);
	void F8FEEFA(cHtmlItem *item);
	void Reset();     // 0x902D28
	void Update();    // 0x900E5F
	void F9056DA();
	bool TryAttr(const void *name, cRZString *out, int flag);   // 0x90072C
};
void __stdcall HtmlAssign(void *dst, cHtmlItem *item);   // 0x8FE6E2
struct sIntVec { int *b; int *e; void PushBack(const int *p); };   // 0x8FF7B6
struct sItemVec { void PushBack(cHtmlItem *const *p); };   // 0x8FF785

// ---- vcall helpers (work/d7/prelude.txt) ----
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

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


#define AT(t, p, o) (*(t *)((char *)(p) + (o)))
struct cSvcPtr673960 { cSvcPtr673960(); ~cSvcPtr673960(); void *p; };   // 0x5D4920 / 0x5D4950
struct sFontSpec { W_prmw<int> pad0; std::string names; int f14; unsigned f18; W_prmw<int> f1c; int f20; };


struct cFmt { cFmt(int k); char b[8]; };   // 0x44A490
struct sRectD4 { int l, t, r, b; };
struct cHtmlCtxD4 { void ToScreen(const sRectD4 *in, sRectD4 *out); };   // 0x8FDF8C
struct cHtmlItemM { void Merge(const sRectD4 *r); };   // 0x9084A0
struct sLineRec { sRectD4 rc; int start; int len; };
struct sLineVec { void Push(const sLineRec *r); };   // 0x90A216
int F90A8F5(void *strobj, int n);   // cdecl

struct cLineLayout
{
	bool Flush(cHtmlCtxD4 *ctx);
	char pad[0x40];
};

#pragma code_seg(".text$0090A24D")
bool cLineLayout::Flush(cHtmlCtxD4 *ctx)
{
    {
        int w2;
        {
            unsigned total = FLD(int, 0xc) - FLD(int, 8);
            int a = vcall<0x98, int>(FLD(void *, 0x18));
            int oy = AT(int, ctx, 0x30) - a;
            int ox = AT(int, ctx, 0x34);
            char *text = (char *)(FLD(int, 0x28) + FLD(int, 8));
            int n = FLD(int, 0x2c);
            {
                sLineRec rec;
                int p;
                uint32_t c_107;
                while (n > 0)
                {
                    void * a_257 = &FLD(char, 4);
                    p = F90A8F5(a_257, n);
                    if (text[p] != 0x20)
                    {
                        break;
                    }
                    uint32_t c_273 = n;
                    c_107 = c_273;
                    n = p;
                }
                int w1 = vcall<0xc0, int>(FLD(void *, 0x18), text, n);
                {
                    if (n == FLD(int, 0x2c))
                    {
                        w2 = w1;
                    }
                    else
                    {
                        char * c_218 = text;
                        w2 = vcall<0xc0, int>(FLD(void *, 0x18), c_218, FLD(int, 0x2c));
                    }
                    cHtmlCtxD4 * c_17 = ctx;
                    AT(int, c_17, 0x34) += w2;
                }
                int top = AT(int, ctx, 0x38);
                sRectD4 r1;
                r1.l = ox;
                r1.t = oy + top;
                r1.r = w1 + ox;
                r1.b = AT(int, ctx, 0x2c) + top;
                sRectD4 r2;
                sRectD4 c_65 = r2;
                sRectD4 * a_81 = &r2;
                ctx->ToScreen(&r1, a_81);
                sRectD4 c_2 = r2;
                {
                    const sRectD4 * a_183 = &r2;
                    ((cHtmlItemM *)((char *)this - 0x1c))->Merge(a_183);
                }
                {
                    rec.rc = r2;
                    rec.start = FLD(int, 0x28);
                    rec.len = FLD(int, 0x2c);
                    sLineRec c_274 = rec;
                    const sLineRec * a_286 = &rec;
                    ((sLineVec *)&FLD(char, 0x30))->Push(a_286);
                }
            }
            FLD(int, 0x28) += FLD(int, 0x2c);
            if (FLD(unsigned, 0x28) >= total)
            {
                FLD(char, -0x13) = 1;
                return true;
            }
        }
    }
    return false;
}



struct sWBuf { void Resize(unsigned n); };   
struct cLoaderD4 { };
bool F90C1D4(void *self, void *img, void *data, void *surf);

struct cGimexLoadD4
{
	bool LoadWith(void *ld, int idx, void *surf, unsigned fmt);
	char pad[0x20];
	sWBuf buf;
	void *data;
	bool F90C1D4(void *img, void *dat, void *surf);
};

#pragma code_seg()
// submitted: noratheexplora

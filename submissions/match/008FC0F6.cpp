// flags: o1
// NM 008FBC38 cHWTop::cHWTop: orig 361 B, ours 361 B, 4 diff lines; one vptr store scheduled before lea ecx (same size)
// NM 008FB3F5 cHWTop::Draw: orig 496 B, ours 500 B, 26 diff lines; register allocation
// NM 008FB168 cHWTop::LoadURL: orig 434 B, ours 412 B, 25 diff lines; branch layout, 5% short
// NM 008FBDE4 cHWTop::CreateView: orig 399 B, ours 395 B, 21 diff lines; register allocation
// NM 008FBFE5 cHWTop::OnMsg: orig 224 B, ours 215 B, 19 diff lines; branch layout, 4% short
// NM 008FFBFC cPVQ::SaveTempFile: orig 305 B, ours 283 B, 31 diff lines; 7% short; temp/holder lifetimes
// NM 008FC0F6 cHWTop::Init: orig 455 B, ours 464 B, 15 diff lines; early vptr load into esi and ctor-return use of the service ref
// NM 008FDB0D ParseCacheLine: orig 556 B, ours 466 B, 29 diff lines; 16% short: the original builds the cache path and key differently (semantics partly guessed)
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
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
	char pad[0xc0];
};
struct cDocBg { char pad[0x40]; char flag; void F8FE5D1(unsigned *c); void F9081D2(cRZString *s); void F90820F(cRZString *s); void F90824C(cRZString *s); };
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

struct sStrRaw { char b[0x14]; void Ctor(); };   // 0x578390
struct cSInitr { char b[8]; void Ctor(); };      // 0x930B91
struct cFaderr { char b[0x44]; void Ctor(); };   // 0x932C23
struct cURL2r { char b[0xc0]; void Ctor(); };    // 0x8216E0
struct sSub8FE2C6 { void Ctor(); };              // 0x8FE2C6

struct cHWTop
{
	cHWTop();
	void CtorWin();     // 0x99D938 (Obj::ctorWin)
	void F8FA62A(int a, int b, int c);   // thiscall, 3 args
	char pad[0x468];
};


struct cHtmlViewD { cHtmlViewD(); void F9007CA(void *top, int a, int b); void Release900357(); char pad[0x1c4]; };   // ctor 0x905AC5 (see d4_html_nm.cpp)
struct sStrR1 { void *vt; std::string s; unsigned rc; sStrR1(const std::string &x); };   // 0x408B90
struct sRectN { int l, t, r, b; void Offset(int dx, int dy) { l += dx; r += dx; t += dy; b += dy; } };
void F8FA31D();   // callback (0x8FA31D)
struct cURLn { cRZString *Get(); };   // 0x8216C0
struct cObj148n { void F821E20(void *url); };   // 0x821E20

struct sEvN { unsigned id; void *top; int st; int one; };
struct cHWTop2
{
	bool CreateView(const std::string &name, int flag);
	bool OnMsg(void *msg);   // this = top + 0xdc
	void F8FA6F3(bool a, bool b);
	char pad[0x468];
};



struct sStrR2 { void *vt; std::string s; unsigned rc; sStrR2(); };   // 0x578390 (dtor: free only)
struct sStrKey { void *vt; std::string s; unsigned rc; sStrKey(const std::string &x); ~sStrKey(); };   // 0x408B90, dtor with vptr store (cRZString)
struct cCSH { void *vt; void *cs; cCSH(void *cs); ~cCSH() { vcall<8, void>(cs); } };   // 0x48C9F0
struct sMapNode { char pad[0x24]; };
struct sMapT { char *header; sMapNode *Find(const void *key); };   // 0x8FEB1E (_M_find)
struct sSwapStr { void swap(std::string &o); };   // 0x96EDF7 (vector<void*>::swap on the string body)
struct cRZFileLocalN { cRZFileLocalN(const void *name); ~cRZFileLocalN(); bool Open(unsigned a, unsigned b, unsigned c); bool Write(const void *p, unsigned n); bool Close(); char pad[0x38]; };
bool MakeTempPathName(void *name, const void *dir);   // 0x91A497 (static, cdecl)
bool RZFileRemove(void *name);                        // 0x91A1A6 (static, cdecl)
struct sBytes { char *b; char *e; char *eos; char *erase(char *f, char *l); };   // 0x9A1ADD

struct cPVQ
{
	void F8FFBFC(void *p);
	void F8FE71C(void *key, void *val);
	char pad[0x1a0];
};


struct cURL2n { cRZString *Get(); char pad[0xc0]; };   // 0x8216C0
struct cObj148m { void F821E20(void *url); void F823ED0(cRZString *s, void *out); };   // 0x821E20, 0x823ED0
struct cTEOuter { bool IsInit(); };   // 0x99BC31

struct cHWTop3
{
	bool LoadURL(cURL2n *url, bool force);
	char pad[0x400];
};


struct cIGZCOMn { };
cIGZCOMn *GZCOM();   // 0x90DDF1
struct sSvcRef { sSvcRef(); ~sSvcRef(); void *p; };   // 0x8FA948, 0x8FA96D
extern int gStrACD340[], gStrACD334[];

struct cHWTop4
{
	bool Init();
	bool BaseInit();    // 0x99C2C3 (cGZWin::Init)
	void F8FAC01();
	char pad[0x470];
};

#pragma code_seg(".text$008FC0F6")
bool cHWTop4::Init()
{
	if (((cTEOuter *)this)->IsInit()) return true;
	bool ok = BaseInit();
	void *w = vcall<0x80, void *>(vcall<0x18, void *>(this));
	FLD(void *, 0x164) = vcall<0x24, void *>(w, 0x12);
	if (!FLD(void *, 0x164)) FLD(void *, 0x164) = vcall<0x24, void *>(w, 0x11);
	if (!FLD(void *, 0x164)) FLD(void *, 0x164) = vcall<0x24, void *>(w, 1);
	if (FLD(void *, 0x164)) vcall<4, void>(FLD(void *, 0x164));
	FLD(void *, 0x168) = vcall<0x24, void *>(w, 1);
	if (FLD(void *, 0x168)) vcall<4, void>(FLD(void *, 0x168));
	{
		sStrCD5 t((const char *)gStrACD340);
		sStrR2 *dst = (sStrR2 *)&FLD(char, 0x16c);
		*(cRZString *)dst = *(cRZString *)&t;
	}
	void **cf = &FLD(void *, 0x1d8);
	if (!*cf) vcall<0xc, void>(GZCOM(), 0xa2ffb5d3u, 0x2ffbb60u, cf);
	((VT1<0x128, void, const cRZString &> *)this)->s(cRZString((const char *)gStrACD334));
	void **svc = &FLD(void *, 0x460);
	if (!*svc) {
		*svc = sSvcRef().p;
		if (*svc) vcall<4, void>(*svc);
		else vcall<0xc, void>(GZCOM(), 0x849b190au, 0x449b1912u, svc);
	}
	FLD(void *, 0xe0) = this;
	FLD(int, 0xe8) = FLD(int, 0x68);
	F8FAC01();
	cURL2n *u = (cURL2n *)&FLD(char, 0x2e0);
	if (u->Get()->size() != 0 && vcall<0x44, bool>(&FLD(char, 0xd8), u, 0)) {
		FLD(sRectN, 0xfc) = FLD(sRectN, 0xec);
		FLD(sRectN, 0xfc).Offset(-FLD(sRectN, 0xec).l, -FLD(sRectN, 0xec).t);
	}
	return ok;
}

struct cHtmlCtxn { void Op62(); };   // 0x8FDE62
void DrawBg8D8BC0(void *canvas, void *img, int a, const void *rc, int b, int c, int d);   // cdecl 0x8D8BC0
void Frame931180(void *canvas, const void *rc, int a, int b);   // cdecl 0x931180

struct cHWTop5
{
	bool Draw();
	bool F8FAC01();
	void F8FB31A();
	void SetFillColorCall(unsigned c);   // 0x99BF5E
	char pad[0x470];
};


struct sStrB6 { virtual void V0(); std::string s; unsigned rc; sStrB6(); };   // ctor 0x578390
struct sStrF172 { virtual void V0(); std::string s; unsigned rc; sStrF172(const cRZString &src, unsigned pos, unsigned cnt); };   // 0x408BE0
struct sStrBuf48 { void *vt; std::string s; unsigned rc; sStrBuf48(); ~sStrBuf48(); };   // 0x578390 / 0x414250
struct sEntryD4 { sStrB6 name; int e30, e2c, e28, e24, e20, e1c, e18; };
extern "C" int __cdecl atoi(const char *);
extern "C" long __cdecl time(long *);
bool RZFileExists(const void *name);   // 0x919E96 (cdecl)
struct cNetCacheD4
{
	char pad[0x34];
	void RemoveFile(const void *entry);   // 0x8FC669
	void F8FD705(void *key, void *v);     // 0x8FD705
};
void *F8FCB5D(void *tmp, void *a, void *b);   // thiscall-style helper returning a string key (0x8FCB5D)
std::string operator_plus8FDB(const std::string &a, const std::string &b);

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008FC0F6

// submitted: noratheexplora; model Claude Opus 5.5

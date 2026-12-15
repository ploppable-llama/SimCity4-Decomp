// flags: o1
// NM 00905CF0 cHtmlParserView::Step: orig 439 B, ours 431 B, 19 diff lines; S.size()/string refs reloaded vs cached; 8 B short
// NM 009056DA cHtmlParserView::ParseAttrs: orig 683 B, ours 660 B, 22 diff lines; name/value cRZString slot layout and null-checked string conversions
// NM 00907CCA cHtmlParserView::AddChild: orig 161 B, ours 161 B, 2 diff lines; only add esi,0x100 where the original has lea eax,[esi+0x100] (this must stay live after the call)
// NM 008FFAC2 cHtmlParserView::NextText: orig 314 B, ours 280 B, 28 diff lines; size cached in ebx where original reloads; 11% short
// NM 008FFF91 cHtmlParserView::ParseHttpHeader: orig 423 B, ours 384 B, 29 diff lines; loop/branch layout, 9% short
// NM 008FF8AB cHtmlParserView::Lookup: orig 454 B, ours 456 B, 16 diff lines; frame 0x40 vs 0x3c and ecx/edx swap in the tag-cache scan
// NM 00905AC5 cHtmlParserView::cHtmlParserView: orig 555 B, ours 557 B, 13 diff lines; member-init store order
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
#define HAS(i) ((unsigned)(AT(int *, i, 0x20) - AT(int *, i, 0x1c)) > 0)
extern int gStrACE038[], gStrACDF70[], gStrACE080[], gStrACE094[], gStrACE08C[], gStrACD9DC[];
size_t Skip90A947(cRZString *t, size_t pos);   // 0x90A947 (cdecl)
void Parse900138(void *a, void *b);            // cdecl

#pragma code_seg(".text$00905CF0")
void cHtmlParserView::Step(bool flag)
{
	if (FLD(bool, 0x28)) {
		FLD(bool, 0x28) = false;
		if (!flag) return;
		if (FLD(int, 0xe8) != 3) return;
	}
	FLD(int, 0xe8) = 0;
	cRZString &text = FLD(cRZString, 0x180);
#define S FLD(std::string, 0x184)
	for (;;) {
		if (F8FFAC2()) {
			if (!flag) { FLD(int, 0xe8) = 3; return; }
		} else {
			if (FLD(unsigned, 0x194) >= S.size()) { FLD(int, 0xe8) = 1; return; }
		}
		unsigned pos = FLD(unsigned, 0x194);
		if (S.size() - pos >= 4 && S[pos + 1] == '!' && S[pos + 2] == '-' && S[pos + 3] == '-') {
			pos += 4;
			FLD(unsigned, 0x194) = pos;
			unsigned idx = S.find("-->", pos);
			if (idx < S.size()) pos = idx + 3;
			else pos = S.size();
			FLD(unsigned, 0x194) = pos;
			continue;
		}
		if (S[pos] != '<') continue;
		FLD(unsigned, 0x194)++;
		size_t size = S.size();
		size_t p = FLD(unsigned, 0x194);
		if (p >= size) return;
		while (S[p] != '>') {
			p = Skip90A947(&text, p);
			if (p >= size) break;
		}
		if (p >= size) return;
		std::string &tag = FLD(std::string, 0xd8);
		tag.assign(*(std::string *)&text, FLD(unsigned, 0x194), p - FLD(unsigned, 0x194));
		FLD(unsigned, 0x194) = p + 1;
		Parse900138(&FLD(int, 0xd4), &FLD(int, 0xec));
		cTagEntry *e;
		{
			sStrCD5 key(tag.c_str());
			e = gTagMap.Find(&key);
		}
		if (e) FLD(int, 0xe8) = e->id;
		F9056DA();
		return;
	}
}





#pragma code_seg(".text$00907CCA")
bool cHtmlParserView::AddChild(cHtmlItem *item)
{
	int *d = &FLD(int, 0x100);
	int t = FLD(int, 0xe8);
	bool r;
	if (t == 3) {
		HtmlAssign(d, item);
		r = true;
	} else if (IsInTagSet(t, gTS_B624B8)) r = FontLike(item);
	else if (IsInTagSet(t, gTS_B624C4)) r = F906985(item);
	else if (IsInTagSet(t, gTS_B624D0)) r = F907C3E(item);
	else if (IsInTagSet(t, gTS_B624DC)) r = F906E59(item);
	else r = false;
	return r;
}


extern int gStrACE078[], gStrACD9D4[], gStrACE06C[], gStrACE060[], gStrACE054[], gStrACDD3C[];
extern int gStrACE14C[], gStrABFC6C[], gStrACE144[], gStrACE13C[], gStrACE134[], gStrACE124[], gStrACE118[], gStrACDFE8[];
extern int gStrACE14C[];
void Str90A915(cRZString *s, void *dst);   // cdecl
void Str90A9EE(cRZString *s, void *dst);   // cdecl
bool Str90A9AA(cRZString *s, char c);      // cdecl
int Atoi90FE93(const char *s);             // cdecl
void ParseColor90AA54(cRZString *s, unsigned *col);   // cdecl




bool IsSpace90A929(cRZString *t, unsigned i);   // cdecl
unsigned Next90A947(cRZString *t, unsigned i);  // cdecl (shadow of Skip90A947)
bool IsNameChar8FE5B5(unsigned c);              // cdecl
void Trim8FEB74(cRZString *s);                  // cdecl
struct sStrOol { void *vt; std::string s; unsigned rc; ~sStrOol(); };   // dtor 0x414250
struct sPairSS { cRZString a; sStrOol b; sPairSS(const cRZString &x, const cRZString &y); };   // ctor 0x6004B0
struct sAttrMap { void Clear(); void Insert(void *out, const sPairSS *p); };   // 0x8FFDC8, 0x901149

#pragma code_seg(".text$009056DA")
void cHtmlParserView::F9056DA()
{
	cRZString name;
	cRZString value;
	if (FLD(int, 0xe8) != 2) {
		sAttrMap *attrs = &FLD(sAttrMap, 0x114);
		attrs->Clear();
		cRZString *tb = &FLD(cRZString, 0xec);
		Trim8FEB74(tb);
		std::string &ts = FLD(std::string, 0xf0);
		if (!ts.empty()) {
			unsigned i = 0;
			unsigned start, end, vstart, vend;
			while (i < ts.size()) {
				if (IsSpace90A929(tb, i)) {
					i = Next90A947(tb, i);
					continue;
				}
				start = i;
				i = Next90A947(tb, i);
				do {
					unsigned c = (unsigned char)ts[i];
					if (!IsNameChar8FE5B5(c) && c != '-' && c != '/') break;
					i = Next90A947(tb, i);
				} while (i < ts.size());
				end = i - 1;
				while (i < ts.size()) {
					if (!IsSpace90A929(tb, i)) break;
					i = Next90A947(tb, i);
				}
				std::string &ns = name;
				std::string &vs = value;
				if (i < ts.size() && ts[i] == '=') {
					i++;
					char c = ts[i];
					if (c == '"') {
						i++;
						vstart = i;
						do {
							vend = i;
							i = Next90A947(tb, i);
						} while (i < ts.size() && ts[i] != '"');
						i++;
					} else if (c == 0x27) {
						i++;
						vstart = i;
						do {
							vend = i;
							i = Next90A947(tb, i);
						} while (i < ts.size() && ts[i] != 0x27);
						i++;
					} else {
						vstart = i;
						do {
							vend = i;
							i = Next90A947(tb, i);
							if (i >= ts.size()) break;
						} while (!IsSpace90A929(tb, i));
					}
					ns.assign(ts, start, end - start + 1);
					vs.assign(ts, vstart, vend - vstart + 1);
				} else {
					ns.assign(ts, start, end - start + 1);
					vs.erase(0, (size_t)-1);
				}
				if (ns[0] == '"' && ns[ns.size() - 1] == '"') {
					ns.erase(0, 1);
					ns.erase(ns.size() - 1, 1);
				}
				name.MakeUpper();
				if (!ns.empty()) {
					sPairSS pr(name, value);
					char out[12];
					attrs->Insert(out, &pr);
				}
			}
		}
		ts.erase(0, (size_t)-1);
	}
}

struct sBuf104 { void Append(const std::string *s, unsigned pos, unsigned n); };   // 0x600450

#pragma code_seg(".text$008FFAC2")
bool cHtmlParserView::F8FFAC2()
{
	std::string &buf = FLD(std::string, 0x104);
	buf.erase(0, (size_t)-1);
	std::string &s = FLD(std::string, 0x184);
	if (FLD(unsigned, 0x194) < s.size()) {
		do {
			unsigned idx = s.find('<', FLD(unsigned, 0x194));
			unsigned pos = FLD(unsigned, 0x194);
			if (idx >= s.size()) {
				((sBuf104 &)buf).Append((std::string *)&FLD(cRZString, 0x180), pos, s.size() - pos);
				FLD(unsigned, 0x194) = s.size();
				break;
			}
			if (idx == pos) {
				if (s.size() - idx < 4 || s[idx + 1] != '!' || s[idx + 2] != '-' || s[idx + 3] != '-')
					break;
				pos += 4;
				FLD(unsigned, 0x194) = pos;
				if (pos < s.size()) {
					unsigned e = s.find("-->", pos);
					if (e < s.size()) FLD(unsigned, 0x194) = e + 3;
					else FLD(unsigned, 0x194) = s.size();
				}
			} else if (idx > pos) {
				((sBuf104 &)buf).Append((std::string *)&FLD(cRZString, 0x180), pos, idx - pos);
				FLD(unsigned, 0x194) = idx;
			}
		} while (FLD(unsigned, 0x194) < s.size());
	}
	return buf.size() != 0;
}

struct sIter { void *node; void *ht; void Next(); };   // 0x8FF7E7
struct sAttrMapIt { void Begin(sIter *out); };   // 0x97C081
cRZString *F90F45F(cRZString *self, cRZString *out, unsigned n, unsigned pos, unsigned cnt);   // thiscall-like helper (0x90F45F)
extern int gStrACD920[], gStrACD914[];

#pragma code_seg(".text$008FFF91")
bool cHtmlParserView::F8FFF91()
{
	bool r;
	cRZString head((const cRZString &)*F90F45F(&FLD(cRZString, 0xec), 0, 0, 4, 0), 0, (unsigned)-1);
	head.MakeUpper();
	if ((const std::string &)head == (const char *)gStrACD920) {
		sIter it;
		FLD(sAttrMapIt, 0x114).Begin(&it);
		while (it.node) {
			cRZString nm(*(cRZString *)((char *)it.node + 4), 0, (unsigned)-1);
			nm.MakeUpper();
			unsigned idx = ((std::string &)nm).find((const char *)gStrACD914, 0);
			if (idx < ((std::string &)nm).size()) {
				idx++;
				while (idx < ((std::string &)nm).size() && IsSpace90A929(&nm, idx)) idx++;
				unsigned n = ((std::string &)nm).size();
				unsigned e = idx;
				while (e < n) {
					char c = ((std::string &)nm)[e];
					if ((unsigned)(c - '0') >= 10 && c != '.') break;
					e++;
				}
				FLD(std::string, 0x74).assign((std::string &)nm, idx, e - idx);
				std::string &t = (std::string &)nm;
				if (t[t.size() - 4] == '/' && t[t.size() - 3] == '/')
					FLD(std::string, 0x88).assign(t, t.size() - 2, 2);
				break;
			}
			it.Next();
		}
		r = ((VCall0b<0x28> *)this)->s();
	} else r = false;
	return r;
}

struct sTag16 { int w; int key; int col; void *surf; };
struct sTagVec { sTag16 *b; sTag16 *e; sTag16 *eos; void PushBack(const sTag16 *r); };   // 0x9214A4
extern sTagVec gTags;   // 0xB62524
struct sStrB4 { void *vt; std::string s; unsigned rc; sStrB4(); };   // ctor 0x578390, dtor inline (vptr store 0xA80810)
struct cFmt { cFmt(int k); char b[8]; };   // 0x44A490
struct cHtmlImageItem : public cHtmlItem { cHtmlImageItem(); char pad[0x14]; };   // 0x90850E, size 0x3c
void RefSet(void *r, void *s);
void ColorBox8D6CF0(void *surf, int a, int b, int c, int d, int col, int e);   // cdecl 0x8D6CF0

#pragma code_seg(".text$008FF8AB")
cHtmlItem *cHtmlParserView::Lookup(int key)
{
	void *surf = 0;
	int col = FLD(int, 0x14c);
	cHtmlParserView *self = this;
	int w = (unsigned)FLD(int, 0x148) >> 1;
	if (w <= 0) w = 1;
	sTag16 *p;
	for (p = gTags.b; p != gTags.e; p++) {
		int k = p->key;
		if (k == key && p->w == w && p->col == col) {
			surf = p->surf;
			break;
		}
	}
	if (!surf) {
		sStrB4 tmp;
		void *ct = GetColorSvc();
		if (!vcall<0xc, bool>(ct, &surf)) return 0;
		vcall<0xc, void>(surf, w + 2, w + 1, cFmt(3));
		unsigned c;
		char *d = FLD(char *, 0x14);
		char *rgb = d ? AT(char *, d, 0x2c) : 0;
		if (rgb) {
			unsigned char c0 = rgb[0], c1 = rgb[1], c2 = rgb[2];
			c = vcall<0x78, unsigned>(surf, c2, c1, c0);
		} else {
			c = vcall<0x78, unsigned>(surf, 0xc0u, 0xc0u, 0xc0u);
		}
		if (vcall<0x18, bool>(surf, 0x8001)) {
			vcall<0x48, void>(surf, c, 0);
			vcall<0x1c, void>(surf, 0x8001);
		}
		if (key == 0) {
			if (vcall<0x18, bool>(surf, 0x8100)) {
				ColorBox8D6CF0(surf, 0, 0, w - 1, w - 1, col, 1);
				vcall<0x1c, void>(surf, 0x8100);
			}
		}
		sTag16 rec;
		rec.w = w; rec.key = key; rec.col = col; rec.surf = surf;
		gTags.PushBack(&rec);
	}
	cHtmlImageItem *item = new cHtmlImageItem;
	if (!item) return 0;
	AT(int, item, 0x38) = AT(int, self, 0x158);
	vcall<0, void>(&AT(char, item, 0x20), surf);
	return item;
}

struct sStrRaw { char b[0x14]; void Ctor(); void Assign(const sStrCD5 &o); };   // 0x578390, 0x424380
struct sM34r { char b[0xc]; void Ctor(); };        // 0x671890
struct cSInitr { char b[8]; void Ctor(); };        // 0x930B91
struct sCVTr { char b[0x14]; void Ctor(); };       // 0x969AD5
struct sBlkr { char b[0xc]; void Ctor(); };        // 0x87B904
extern char gHtmlInit6249A0;
extern int gHtml62494, gHtml62498, gHtml62490, gHtml6249c;
void F902D4F();
void F8FF1B9();
extern int gStrACD4A0[], gStrACE018[], gStrACE00C[];
struct sV3 { int a, b, c; void Z() { a = 0; b = 0; c = 0; } };
struct cHtmlParserViewC
{
	cHtmlParserViewC();
	void F8FEEB8(const void *p, int n);
	void *vt0, *vt1;
	sM34r m8;
	int f14; char f18; int f1c; int f20; int f24; char f28, f29, f2a; int f2c, f30;
	cSInitr s34; void *f3c;
	sStrRaw s40; int f54; sStrRaw s58; int f6c; sStrRaw s70; sStrRaw s84; sStrRaw s98;
	sV3 va; int fb8; sV3 vb; sV3 vc;
	sStrRaw sd4; int fe8; sStrRaw sec; sStrRaw s100; sCVTr s114; int f128, f12c;
	sStrRaw s130; int f144, f148, f14c, f150, f154; int f158; sV3 vd; sV3 ve; sV3 vf;
	sStrRaw s180; int f194; sBlkr s198; int f1a4; int f1a8, f1ac, f1b0, f1b4;
};

#pragma code_seg(".text$00905AC5")
cHtmlParserViewC::cHtmlParserViewC()
{
	vt1 = (void *)0xa81174;
	vt0 = (void *)0xacd938;
	vt1 = (void *)0xacd928;
	m8.Ctor();
	f14 = 0; f18 = 0; f1c = 0; f20 = 1; f24 = 0; f28 = 0; f29 = 0; f2a = 0; f2c = 0; f30 = 0;
	s34.Ctor();
	f3c = GetColorSvc();
	s40.Ctor();
	s58.Ctor();
	s70.Ctor();
	s84.Ctor();
	s98.Ctor();
	va.Z();
	fb8 = 0;
	vb.Z();
	vc.Z();
	sd4.Ctor();
	sec.Ctor();
	s100.Ctor();
	s114.Ctor();
	f128 = 0; f12c = 0;
	s130.Ctor();
	f158 = 0;
	vd.Z();
	ve.Z();
	vf.Z();
	s180.Ctor();
	s198.Ctor();
	f1a4 = 0;
	if (!gHtmlInit6249A0) {
		gHtmlInit6249A0 = 1;
		gHtml62494 = vcall<0x88, int>(f3c, 0, 0, 0);
		gHtml62498 = vcall<0x88, int>(f3c, 0x64, 0x20, 0xa4);
		gHtml62490 = vcall<0x88, int>(f3c, 0, 0, 0xff);
		gHtml6249c = vcall<0x88, int>(f3c, 0xc0, 0, 0xff);
		F902D4F();
		F8FF1B9();
	}
	F8FEEB8(gStrACD4A0, 7);
	{
		sStrCD5 t((const char *)gStrACE018);
		s40.Assign(t);
	}
	{
		sStrCD5 t((const char *)gStrACE00C);
		s58.Assign(t);
	}
	f54 = f1b4;
	f6c = f1b4;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00905AC5

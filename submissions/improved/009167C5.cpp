// flags: o1
// NM 009167C5 cRZVariant::ConvertFromString: orig 1746 B, ours 1783 B, 27 diff lines; switch/jump-table layout, 2% big
// NM 00916EAA cRZVariant::ConvertToString: orig 1015 B, ours 977 B, 32 diff lines; jump-table layout; PtrToStr helper takes its argument in eax in the original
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
extern const char gFmtAA657C[], gFmtA8281C[], gFmtACEED8[], gFmtACEED0[];
struct sTmpTE { virtual void V0(); std::string s; unsigned rc; sTmpTE(char c, unsigned n); };   // cTETmpStr ctor 0x4D7ED0
void FmtDouble91052A(double v, char *buf, int size, int prec);   // cdecl 0x91052A
void PtrToStr916E97(cRZString *dest, void *p);   // 0x916E97 (register-arg original)
void WideToStr916798(void *out, const void *p, unsigned n, bool *flag);   // thiscall 0x916798
void StrAssign90E901(void *out, cRZString *dest);   // cdecl 0x90E901
struct cVarD4 { void *vt; char data[8]; char b12[2]; unsigned short tag; unsigned count; };

#define SETTMP(c, n) { sTmpTE t((c), (n)); dest = *(cRZString *)&t; }
#define SETSTR(p) { sStrCD5 t(p); dest = *(cRZString *)&t; }

#pragma code_seg(".text$00916EAA")
bool ConvertToString916EAA(const cVarD4 &src, cRZString &dest)
{
	const cVarD4 *v = &src;
	unsigned tag = v->tag;
	if (tag > 0x8001) {
		unsigned idx = tag - 0x8002;
		if (idx > 14) { dest.Resize(0); return true; }
		char *ptr = AT(char *, v, 4);
		unsigned n = v->count;
		switch (idx) {
		case 0:
			if (n > 0) dest.Sprintf(gFmtAA657C, (unsigned)*(unsigned char *)ptr);
			else SETTMP('0', 1);
			break;
		case 1:
			if (n > 0) dest.Sprintf(gFmtA8281C, (int)*(signed char *)ptr);
			else SETTMP('0', 1);
			break;
		case 2:
			if (n > 0) dest.Sprintf(gFmtAA657C, (unsigned)*(unsigned short *)ptr);
			else SETTMP('0', 1);
			break;
		case 3:
			if (n > 0) dest.Sprintf(gFmtA8281C, (int)*(short *)ptr);
			else SETTMP('0', 1);
			break;
		case 4:
			if (n > 0) dest.Sprintf(gFmtAA657C, *(unsigned *)ptr);
			else SETTMP('0', 1);
			break;
		case 5:
			if (n > 0) dest.Sprintf(gFmtA8281C, *(int *)ptr);
			else SETTMP('0', 1);
			break;
		case 6:
			if (n > 0) dest.Sprintf(gFmtACEED8, *(unsigned __int64 *)ptr);
			else SETTMP('0', 1);
			break;
		case 7:
			if (n > 0) dest.Sprintf(gFmtACEED0, *(__int64 *)ptr);
			else SETTMP('0', 1);
			break;
		case 8:
			if (n > 0) {
				char buf[0x40];
				FmtDouble91052A(*(float *)ptr, buf, 0x40, 0x18);
				SETSTR(buf);
			} else SETTMP('0', 1);
			break;
		case 9:
			if (n > 0) {
				char buf[0x40];
				FmtDouble91052A(*(double *)ptr, buf, 0x40, 0x18);
				SETSTR(buf);
			} else SETTMP('0', 1);
			break;
		case 10:
		case 12:
			if (ptr) {
				std::string &d = dest;
				d.assign(ptr, ptr + n);
			} else {
				std::string &d = dest;
				if (d.begin() != d.end()) d.erase(d.begin(), d.end());
			}
			break;
		case 11:
			if (ptr) {
				char out[12];
				bool f;
				WideToStr916798(out, ptr, n, &f);
				StrAssign90E901(out, &dest);
			} else {
				std::string &d = dest;
				if (d.begin() != d.end()) d.erase(d.begin(), d.end());
			}
			break;
		case 13:
			((std::string &)dest).resize(0, 0);
			break;
		case 14:
		{
			void **p = (void **)ptr;
			if (p && n > 0) {
				void *obj = *p;
				void *out = 0;
				if (obj && vcall<0, bool>(obj, 0x89b7dc8u, &out)) {
					vcall<0x34, void>(&dest, out);
				} else PtrToStr916E97(&dest, *p);
				if (out) vcall<8, void>(out);
			} else PtrToStr916E97(&dest, (void *)p);
		}
			break;
		}
		return true;
	}
	if (tag == 0x8001) {
		if (v->count > 0 && *AT(char *, v, 4) != 0) SETTMP('1', 1)
		else SETTMP('0', 1)
		return true;
	}
	if (tag > 0x10) { dest.Resize(0); return true; }
	switch (tag) {
	case 0:
	{
		char *p = AT(char *, v, 4);
		if (p) {
			std::string &d = dest;
			d.assign(p, p + v->count);
		} else {
			std::string &d = dest;
			if (d.begin() != d.end()) d.erase(d.begin(), d.end());
		}
	}
		break;
	case 1:
		if (AT(char, v, 4)) SETTMP('1', 1)
		else SETTMP('0', 1)
		break;
	case 2: dest.Sprintf(gFmtAA657C, (unsigned)AT(unsigned char, v, 4)); break;
	case 3: dest.Sprintf(gFmtA8281C, (int)AT(signed char, v, 4)); break;
	case 4: dest.Sprintf(gFmtAA657C, (unsigned)AT(unsigned short, v, 4)); break;
	case 5: dest.Sprintf(gFmtA8281C, (int)AT(short, v, 4)); break;
	case 6: dest.Sprintf(gFmtAA657C, AT(unsigned, v, 4)); break;
	case 7: dest.Sprintf(gFmtA8281C, AT(int, v, 4)); break;
	case 8: dest.Sprintf(gFmtACEED8, AT(unsigned __int64, v, 4)); break;
	case 9: dest.Sprintf(gFmtACEED0, AT(__int64, v, 4)); break;
	case 10:
	{
		char buf[0x40];
		FmtDouble91052A(AT(float, v, 4), buf, 0x40, 0x18);
		SETSTR(buf);
	}
		break;
	case 11:
	{
		char buf[0x40];
		FmtDouble91052A(AT(double, v, 4), buf, 0x40, 0x18);
		SETSTR(buf);
	}
		break;
	case 12:
	case 14:
		SETTMP(AT(char, v, 4), 1);
		break;
	case 13:
	{
		unsigned short w = AT(unsigned short, v, 4);
		SETTMP(w > 0xff ? 0x3f : (char)w, 1);
	}
		break;
	case 15:
		PtrToStr916E97(&dest, AT(void *, v, 4));
		break;
	case 16:
	{
		void *obj = AT(void *, v, 4);
		void *out = 0;
		if (obj && vcall<0, bool>(obj, 0x89b7dc8u, &out)) {
			vcall<0x34, void>(&dest, out);
		} else {
			PtrToStr916E97(&dest, AT(void *, v, 4));
			break;
		}
		if (out) vcall<8, void>(out);
	}
		break;
	}
	return true;
}
#pragma code_seg()

extern "C" int __cdecl isxdigit(int);
extern "C" int __cdecl isdigit(int);
extern const char gStrAC6F54[], gStrA86E7C[], gStrAAEDD4[], gStrA86DE0[], gStrAA1C60[];
__int64 Parse90FD90(const char *s);    // cdecl (hex)
__int64 Parse90FC6F(const char *s);    // cdecl (decimal)
double Parse910991(const char *s);     // cdecl
unsigned SpecParseFlags(const char *s);   // 0x90FCEF
void ToNarrow90F31B(const cRZString &src, std::string *out);   // cdecl
void ToWide90E953(const cRZString &src, void *out);            // cdecl

#define SRC_CMP(str) vcall<0x60, int>((void *)&src, (str), 0u, 1u)

#pragma code_seg(".text$009167C5")
bool ConvertFromString9167C5(const cRZString &src, cVarD4 &dest)
{
	double dbl = 0.0;
	__int64 i2 = 0, i1 = 0;
	int kind;
	std::string &s = (std::string &)src;
	if (s.size() == 1 && SRC_CMP(gStrAC6F54) == 0) goto isTrue;
	if (s.size() == 1 && SRC_CMP(gStrA86E7C) == 0) goto isFalse;
	if (s.size() == 4 && SRC_CMP(gStrAAEDD4) == 0) {
isTrue:
		i2 = 1;
		kind = 2;
	} else if (s.size() == 5 && SRC_CMP(gStrA86DE0) == 0) {
isFalse:
		i2 = 0;
		kind = 2;
	} else if (s.size() >= 3 && isxdigit(s[2]) && SRC_CMP(gStrAA1C60) == 0) {
		i2 = Parse90FD90(s.c_str());
		kind = 2;
	} else {
		int n = (int)s.size();
		bool digit = false, eSeen = false, minusB = false, minusA = false, dotB = false, dotA = false;
		int i = 0;
		bool isDouble = false;
		for (; i < n; i++) {
			if (isdigit(s[i])) digit = true;
			char c = s[i];
			if (c == '.') {
				if (eSeen) {
					if (dotA) break;
					dotA = true;
				} else {
					if (dotB) { isDouble = true; break; }
					dotB = true;
				}
			}
			if (c == '-') {
				if (eSeen) {
					if (minusA) break;
					minusA = true;
				} else {
					if (minusB) break;
					minusB = true;
				}
			}
			if (c == 'e' || c == 'E') {
				if (!digit || eSeen) break;
				eSeen = true;
			}
		}
		if (!isDouble && (n <= 0 || (!dotB && !eSeen))) {
			if (n > 0 && minusB) {
				kind = 1;
				i1 = Parse90FC6F(s.c_str());
			} else {
				kind = 2;
				i2 = Parse90FC6F(s.c_str());
			}
		} else {
			kind = 3;
			dbl = Parse910991(s.c_str());
		}
	}
	void *d = &dest;
	unsigned tag = dest.tag;
	if (tag > 0x8001) {
		unsigned idx = tag - 0x8002;
		if (idx > 14) { vcall<0x74, void>(d, 0); return false; }
		switch (idx) {
		case 0: vcall<0x38, void>(d, 0); break;
		case 1: vcall<0x44, void>(d, 0); break;
		case 2: vcall<0x50, void>(d, 0); break;
		case 3: vcall<0x5c, void>(d, 0); break;
		case 4: vcall<0x68, void>(d, 0); break;
		case 5: vcall<0x74, void>(d, 0); break;
		case 6: vcall<0x80, void>(d, (__int64)0); break;
		case 7: vcall<0x8c, void>(d, (__int64)0); break;
		case 8: vcall<0x98, void>(d, 0.0f); break;
		case 9: vcall<0xa4, void>(d, 0.0); break;
		case 10:
		{
			std::string tmp;
			ToNarrow90F31B(src, &tmp);
			vcall<0x1c8, void>(d, tmp.c_str(), (unsigned)tmp.size());
		}
			break;
		case 11:
		{
			std::basic_string<unsigned short> tmp;
			ToWide90E953(src, &tmp);
			vcall<0x1d0, void>(d, tmp.c_str(), (unsigned)tmp.size());
		}
			break;
		case 12: vcall<0x1d8, void>(d, s.c_str(), (unsigned)s.size()); break;
		case 13: vcall<0xd4, void>(d, 0); break;
		case 14: vcall<0xf4, void>(d, 0); break;
		}
		return true;
	}
	if (tag == 0x8001) {
		vcall<0x2c, void>(d, 0);
		return true;
	}
	if (tag - 1 > 15) { vcall<0x74, void>(d, 0); return false; }
	switch (tag) {
	case 1:
	{
		bool b;
		if (kind == 2) b = (i2 != 0);
		else if (kind == 1) b = (i1 != 0);
		else b = (dbl != 0.0);
		vcall<0x2c, void>(d, b);
	}
		break;
#define INTCASE(TAG, OFF) 	case TAG: 		if (kind == 2) vcall<OFF, void>(d, (int)i2); 		else if (kind == 1) vcall<OFF, void>(d, (int)i1); 		else vcall<OFF, void>(d, (int)dbl); 		break;
	INTCASE(2, 0x38)
	INTCASE(3, 0x44)
	INTCASE(4, 0x50)
	INTCASE(5, 0x5c)
	INTCASE(6, 0x68)
	INTCASE(7, 0x74)
	case 8:
		if (kind == 2) vcall<0x80, void>(d, i2);
		else if (kind == 1) vcall<0x80, void>(d, i1);
		else vcall<0x80, void>(d, (__int64)dbl);
		break;
	case 9:
		if (kind == 2) vcall<0x8c, void>(d, i2);
		else if (kind == 1) vcall<0x8c, void>(d, i1);
		else vcall<0x8c, void>(d, (__int64)dbl);
		break;
	case 10:
		if (kind == 2) vcall<0x98, void>(d, (float)(unsigned __int64)i2);
		else if (kind == 1) vcall<0x98, void>(d, (float)i1);
		else vcall<0x98, void>(d, (float)dbl);
		break;
	case 11:
		if (kind == 2) vcall<0xa4, void>(d, (double)(unsigned __int64)i2);
		else if (kind == 1) vcall<0xa4, void>(d, (double)i1);
		else vcall<0xa4, void>(d, dbl);
		break;
	case 12: vcall<0xb0, void>(d, 0); break;
	case 13: vcall<0xbc, void>(d, 0); break;
	case 14: vcall<0xc8, void>(d, 0); break;
	case 15:
		AT(unsigned, d, 4) = SpecParseFlags(s.c_str());
		break;
	case 16:
	{
		void *obj = AT(void *, d, 4);
		void *out = 0;
		if (obj && vcall<0, bool>(obj, 0x89b7dc8u, &out)) vcall<0x34, void>(out, (void *)&src);
		else AT(unsigned, d, 4) = SpecParseFlags(s.c_str());
		if (out) vcall<8, void>(out);
	}
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009167C5

// flags: o1
// f197: GZWinPropDump1.cpp plus DumpGen 0x960D07 (stack convention, but it calls the register-convention GetVec3, so it lives here).
// f154: m148_dump.cpp plus DumpWinBase 0x962FC2 and DumpEdit 0x95CC7B (value temp = vptr-less cStrCopy, named, in its own block). Near misses in f154_dump_nm.cpp.
// GZWin window property dump family (names inferred): dumpers, helpers and the real dispatcher in one file.
// Real callers instead of a dummy: the dispatcher DumpWindow (0x965F73) calls the register-convention dumpers; it needs every callee matched.
// Check against the integrated predecessor: tools/dec.sh dec/f105_dump.cpp --src src/o1/GZWinPropDump1.cpp (this file supersedes GZWinPropDump1.cpp).
// DumpNumber 0x96017E and DumpTree 0x963688 added (the font map must be cRZString to int: its find is 0x94CA22).
// STLport set-up: containers go through the allocator proxy, the allocator calls RZSTLAlloc and RZSTLFree directly (inferred from the number of expanded destructors).
#define _STLP_DONT_USE_NESTED_TCLASS_THROUGHT_TPARAM 1
#include <stl/_new.h>
#define __stl_new RZSTLAlloc
#define __stl_delete RZSTLFree
#include <string.h>
#include <string>
#include <map>
#include <utility>
#include "gzcom.h"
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
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();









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

struct cBrowserString
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	void Destroy() { reinterpret_cast<cRZString *>(this)->cRZString::~cRZString(); }
	std::string &Str() { return *reinterpret_cast<std::string *>(data + 4); }
};
struct cTextBuf { void *vptr; std::string text; };
// a cRZString copy whose destructor stores no vptr (layout copy; constructors are the original's out-of-line ones)
struct cStrCopy { void *vt; std::string s; uint32_t rc; cStrCopy(const cIGZString &src); cStrCopy(const char *src); ~cStrCopy() {} const char *c_str() const { return s.c_str(); } };


struct cPad_base {};
template<int N> struct Idx {};
template<int N, class B> struct Pad : Pad<N - 1, B> { virtual void f(Idx<N>, B *) = 0; };
template<class B> struct Pad<0, B> : B {};

struct cPV_A { virtual void s0() = 0; virtual void s1() = 0; virtual void Release() = 0; virtual uint32_t GetType() = 0; virtual uint32_t GetKind() = 0; };   // 0-4
struct cPV_B : Pad<50, cPV_A> { virtual void GetText(cRZString *out) = 0; };   // 55 (0xdc)
struct cPV_C : Pad<1, cPV_B> { virtual void GetData(void *out, uint32_t *size) = 0; };   // 57
struct cPV_D : Pad<5, cPV_C> { virtual bool *GetBool() = 0; };   // 63 (0xfc)
struct cPV_E : Pad<9, cPV_D> { virtual uint32_t *GetIdPtr() = 0; };   // 73 (0x124)
struct cPropVal : Pad<29, cPV_E> { virtual int *GetPair() = 0; };   // 103 (0x19c)

struct cDumpProps : Pad<108, cPV_A> { virtual bool GetProp(uint32_t id, cPropVal **out) = 0; };   // 113

struct cNamed { virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual const char *GetName() = 0; };   // 5
struct cNameTable : Pad<31, cNamed> { virtual cNamed *Lookup(uint32_t id) = 0; };   // 37 (0x94)
cNameTable *GetNameTable();   // 0x00913C72 (name for ids)
struct cColorTable : Pad<30, cNamed> { virtual void GetRGB(uint32_t id, int *r, int *g, int *b) = 0; };   // 36 (0x90)
cColorTable *GetColorTable();   // 0x00913C1A

struct cWin_A { virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual cDumpProps *GetProps() = 0; };   // 3
// image window
struct cDumpWin : cWin_A
{
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void GetAlpha(bool *ok, float *value) = 0;   // 7
	virtual void s8() = 0;
	virtual void GetRect(int *rect) = 0;   // 9
	virtual bool IsFlag(uint32_t flag) = 0;   // 10
	virtual void GetColor(int idx, uint32_t *r, uint32_t *g, uint32_t *b) = 0;   // 11
	virtual void s12() = 0;
	virtual uint32_t GetStyle() = 0;   // 13
};
// text window
struct cTW_A : cWin_A { virtual void s4() = 0; virtual void s5() = 0; virtual bool IsFlag(int flag) = 0; };   // 6
struct cTW_B : Pad<5, cTW_A> { virtual bool GetColorId(int idx, uint32_t *id) = 0; };   // 12 (0x30)
struct cTW_C : Pad<7, cTW_B> { virtual bool GetFontId(uint32_t *id) = 0; };   // 20 (0x50)
struct cDumpTextWin : cTW_C
{
	virtual void s21() = 0;
	virtual bool GetAlign(uint32_t *a) = 0;   // 22 (0x58)
	virtual void s23() = 0;
	virtual bool GetGutters(int8_t *a, int8_t *b) = 0;   // 24 (0x60)
	virtual void s25() = 0;
	virtual bool GetTextOffsets(int8_t *a, int8_t *b) = 0;   // 26 (0x68)
};

void WP3(cTextBuf *dst, const cRZString &name, int a, int b, int c);   // 0x0095BC92
void WPStr(cTextBuf *dst, const cRZString &name, const cRZString &value);       // 0x0095BF79
void WPInt(cTextBuf *dst, const cRZString &name, int v);                         // 0x0095BDDF
void WPHex(cTextBuf *dst, const cRZString &name, uint32_t v);                    // 0x0095BE2E
void WPHex2(cTextBuf *dst, const cRZString &name, uint32_t a, uint32_t b);       // 0x0095BE7D
void WPInt2(cTextBuf *dst, const cRZString &name, int a, int b);                 // 0x0095BECF
void WPInt4(cTextBuf *dst, const cRZString &name, int a, int b, int c, int d);   // 0x0095BF21
void WPBool(cTextBuf *dst, const cRZString &name, bool v);                       // 0x0095BFCB
void WPQuoted(cTextBuf *dst, const cRZString &name, const cRZString &value);     // 0x0095C028
void WPQuotedC(cTextBuf *dst, const cRZString &name, const cStrCopy &value);   // 0x0095C028 (same function as WPQuoted)
void WPUInt2(cTextBuf *dst, const cRZString &name, uint32_t a, int b, int c);    // 0x0095C130

struct cRect4 { int l, t, r, b; };
struct cDP2_A : Pad<47, cPad_base> { virtual void GetRect(cRect4 *r) = 0; };   // 47 (0xbc)
struct cDumpProps2 : Pad<65, cDP2_A> { virtual bool GetProp(uint32_t id, cPropVal **out) = 0; };   // 113
extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);   // 0x0090F574
#pragma code_seg(".text$0095BAD7")
static __declspec(noinline) bool GetVec3(cDumpProps *props, uint32_t id, int *out)
{
	bool ok = false;
	if (props)
	{
		cPropVal *val;
		if (props->GetProp(id, &val))
		{
			if (val->GetKind() == 12)
			{
				uint32_t size = 12;
				val->GetData(out, &size);
				ok = true;
			}
			val->Release();
		}
	}
	return ok;
}

#pragma code_seg(".text$0095BB29")
static __declspec(noinline) bool GetPair(cDumpProps *props, int *a, int *b, uint32_t idx)
{
	bool ok = false;
	cPropVal *val = 0;
	if (props->GetProp(idx + 0xDAA3B860, &val))
	{
		if (val->GetType() & 0x8000)
		{
			int *p = val->GetPair();
			*a = p[0];
			*b = p[1];
			ok = true;
		}
		val->Release();
	}
	return ok;
}

#pragma code_seg(".text$0095BB82")
static __declspec(noinline) bool GetText(cDumpProps *props, uint32_t idx, cRZString *out)
{
	bool ok = false;
	cPropVal *val = 0;
	uint32_t id;
	cNamed *n;
	if (props->GetProp(idx + 0xFAA3BE85, &val))
	{
		if (val->GetType() == 6)
		{
			id = *val->GetIdPtr();
			n = GetNameTable()->Lookup(id);
			if (n)
				out->Sprintf("%s", n->GetName());
			else
			{
				out->Sprintf("%d", id);
				ok = true;
				goto fin;
			}
			goto good;
		}
		if (val->GetType() == 0x800E)
		{
			val->GetText(out);
good:
			ok = true;
		}
fin:
		val->Release();
	}
	return ok;
}

#pragma code_seg(".text$0095BC21")
static __declspec(noinline) bool GetIdName(cRZString *out, uint32_t id)
{
	cNamed *n = GetNameTable()->Lookup(id);
	if (n)
		out->Sprintf("%s", n->GetName());
	else
	{
		if (id == 0x68963C4C)
			return false;
		out->Sprintf("0x%08x", id);
	}
	return true;
}

#pragma code_seg(".text$0095C07A")
static __declspec(noinline) void AppendName(const cRZString &s, cTextBuf *dst)
{
	dst->text.append(*(const std::string *)&s);
	dst->text.append(" ");
}

#pragma code_seg(".text$0095C185")
struct FlagEntry { uint32_t mask; const char *name; bool always; };
static __declspec(noinline) void DumpFlags(const FlagEntry *t, cTextBuf *dst, uint32_t flags, uint32_t other)
{
	uint32_t diff = flags ^ other;
	for (; t->name; ++t)
	{
		if ((diff & t->mask) || t->always)
			WPStr(dst, cRZString(t->name), cRZString((flags & t->mask) ? "yes" : "no"));
	}
}

#pragma pack(push,1)
struct cPackedRGB { uint8_t pad[3]; uint32_t a, b, c; uint8_t flags; };   // 16 bytes: the frame has 3 spare bytes below the colors
#pragma pack(pop)
#pragma code_seg(".text$0095C211")
static __declspec(noinline) void DumpBevel(cDumpWin *win, cTextBuf *dst)
{
	cPackedRGB l;
	win->GetColor(0, &l.a, &l.b, &l.c);
	WP3(dst, cRZString("colorleft"), l.a, l.b, l.c);
	win->GetColor(1, &l.a, &l.b, &l.c);
	WP3(dst, cRZString("colortop"), l.a, l.b, l.c);
	win->GetColor(2, &l.a, &l.b, &l.c);
	WP3(dst, cRZString("colorright"), l.a, l.b, l.c);
	win->GetColor(3, &l.a, &l.b, &l.c);
	WP3(dst, cRZString("colorbottom"), l.a, l.b, l.c);
	l.flags = (uint8_t)win->GetStyle();
	if (l.flags & 1) WPStr(dst, cRZString("style"), cRZString("left"));
	if (l.flags & 2) WPStr(dst, cRZString("style"), cRZString("top"));
	if (l.flags & 4) WPStr(dst, cRZString("style"), cRZString("right"));
	if (l.flags & 8) WPStr(dst, cRZString("style"), cRZString("bottom"));
	if (l.flags & 0x10) WPStr(dst, cRZString("style"), cRZString("raised"));
	if (l.flags & 0x20) WPStr(dst, cRZString("style"), cRZString("sunken"));
	if (l.flags & 0x40) WPStr(dst, cRZString("style"), cRZString("nofill"));
}
struct cEditWin_0 : Pad<5, cPad_base> { virtual cDumpProps *GetProps() = 0; };   // 5 (0x14)
struct cEditWin_1 : Pad<5, cEditWin_0> { virtual bool GetFontId(uint32_t *id) = 0; };   // 11 (0x2c)
struct cEditWin_2 : Pad<2, cEditWin_1> { virtual bool GetColorId(int idx, uint32_t *id) = 0; };   // 14 (0x38)
struct cEditWin_3 : Pad<4, cEditWin_2> { virtual bool GetCaretColorId(uint32_t *id) = 0; };   // 19 (0x4c)
struct cEditWin_4 : Pad<2, cEditWin_3> { virtual uint32_t GetHiliteColorId() = 0; };   // 22 (0x58)
struct cEditWin_5 : Pad<9, cEditWin_4> { virtual int GetMaxText() = 0; };   // 32 (0x80)
struct cEditWin_6 : Pad<5, cEditWin_5> { virtual void GetOutline(bool *has, uint32_t *id) = 0; };   // 38 (0x98)
struct cEditWin_7 : cEditWin_6 { virtual int GetGutterA() = 0; };   // 39 (0x9c)
struct cEditWin_8 : Pad<1, cEditWin_7> { virtual int GetGutterB() = 0; };   // 41 (0xa4)
struct cEditWin_9 : Pad<4, cEditWin_8> { virtual const char *GetInitValue() = 0; };   // 46 (0xb8)
struct cEditWin_10 : Pad<18, cEditWin_9> { virtual bool GetOverwrite() = 0; };   // 65 (0x104)
struct cEditWin_11 : Pad<1, cEditWin_10> { virtual bool GetInsertIndex(int *v) = 0; };   // 67 (0x10c)
struct cEditWin_12 : Pad<1, cEditWin_11> { virtual bool GetInsertPos(int *a, int *b) = 0; };   // 69 (0x114)
struct cEditWin_13 : Pad<3, cEditWin_12> { virtual bool GetCaretPeriod(int *v) = 0; };   // 73 (0x124)
struct cEditWin_14 : Pad<6, cEditWin_13> { virtual uint32_t GetFlags() = 0; };   // 80 (0x140)
struct cEditWin_15 : Pad<1, cEditWin_14> { virtual int GetMaxUndo() = 0; };   // 82 (0x148)
struct cEditWin_16 : Pad<2, cEditWin_15> { virtual bool GetVScrollRect(uint32_t *a, int *rect) = 0; };   // 85 (0x154)
struct cEditWin_17 : cEditWin_16 { virtual bool GetHScrollRect(uint32_t *a, int *rect) = 0; };   // 86 (0x158)
typedef cEditWin_17 cEditWin;

// (kEditFlags, the edit-window flag table at 0xAD6D10, belongs with DumpEdit, not matched yet)  // b'.rdata\x00\x00' ends AD6DD0 pad {b'\x00\x00\x00'}
__forceinline const char *NoYes(bool b) { return b ? "no" : "yes"; }
#define COLOR(idx, nm) if (win->GetColorId(idx, &colorId)) { GetColorTable()->GetRGB(colorId, &r, &g, &b); WP3(dst, cRZString(nm), r, g, b); }
struct cAnimWin_0 : Pad<10, cPad_base> { virtual int GetSpeed() = 0; };   // 10 (0x28)
struct cAnimWin_1 : cAnimWin_0 { virtual int GetFreq() = 0; };   // 11 (0x2c)
struct cAnimWin_2 : cAnimWin_1 { virtual cDumpProps *GetProps() = 0; };   // 12 (0x30)
typedef cAnimWin_2 cAnimWin;
struct cListWin_0 : Pad<3, cPad_base> { virtual cDumpProps *GetProps() = 0; };   // 3 (0xc)
struct cListWin_1 : Pad<10, cListWin_0> { virtual bool GetElement(int i, cRZString *out) = 0; };   // 14 (0x38)
typedef cListWin_1 cListWin;
struct cSliderWin_0 : Pad<3, cPad_base> { virtual cDumpProps *GetProps() = 0; };   // 3 (0xc)
struct cSliderWin_1 : cSliderWin_0 { virtual int GetInit() = 0; };   // 4 (0x10)
struct cSliderWin_2 : Pad<2, cSliderWin_1> { virtual int GetMin() = 0; };   // 7 (0x1c)
struct cSliderWin_3 : Pad<1, cSliderWin_2> { virtual int GetMax() = 0; };   // 9 (0x24)
struct cSliderWin_4 : Pad<1, cSliderWin_3> { virtual void GetDir(int *d) = 0; };   // 11 (0x2c)
typedef cSliderWin_4 cSliderWin;

#pragma code_seg(".text$00960C31")
static __declspec(noinline) void DumpAnim(cAnimWin *win, cTextBuf *dst)
{
	cBrowserString fontName;
	fontName.Construct();
	if (GetText(win->GetProps(), 0, (cRZString *)&fontName))
		WPStr(dst, cRZString("font"), *(cRZString *)&fontName);
	WPInt(dst, cRZString("speed"), win->GetSpeed());
	WPInt(dst, cRZString("frequency"), win->GetFreq());
	fontName.Destroy();
}

#pragma code_seg(".text$00962E9F")
static __declspec(noinline) void DumpList(cListWin *win, cTextBuf *dst)
{
	cBrowserString fontName;
	int a, b;
	fontName.Construct();
	if (GetText(win->GetProps(), 0, (cRZString *)&fontName))
		WPStr(dst, cRZString("font"), *(cRZString *)&fontName);
	if (GetPair(win->GetProps(), &a, &b, 0))
		WPHex2(dst, cRZString("image"), a, b);
	cBrowserString elem;
	elem.Construct();
	int i = 0;
	while (win->GetElement(i, (cRZString *)&elem))
	{
		i++;
		WPQuoted(dst, cRZString("listelement"), *(cRZString *)&elem);
	}
	elem.Destroy();
	fontName.Destroy();
}

#pragma code_seg(".text$0095F4EC")
static __declspec(noinline) void DumpSlider(cSliderWin *win, cTextBuf *dst)
{
	int dir;
	int v[3];
	int mn = win->GetMin();
	WPInt2(dst, cRZString("minmaxvalue"), mn, win->GetMax());
	win->GetDir(&dir);
	if (dir == 2)
		WPStr(dst, cRZString("direction"), cRZString("vertical"));
	else if (dir == 1)
		WPStr(dst, cRZString("direction"), cRZString("horizontal"));
	v[0] = 0;
	v[1] = 0;
	v[2] = 0;
	if (GetVec3(win->GetProps(), 0x6B4BCBD4, v))
		WPHex2(dst, cRZString("image"), v[1], v[2]);
	WPInt(dst, cRZString("initvalue"), win->GetInit());
}
#pragma code_seg()
struct cScrollWin_0 : Pad<3, cPad_base> { virtual cDumpProps *GetProps() = 0; };   // 3 (0xc)
struct cScrollWin_1 : Pad<2, cScrollWin_0> { virtual int GetInit() = 0; };   // 6 (0x18)
struct cScrollWin_2 : Pad<1, cScrollWin_1> { virtual bool GetMinMax(int *a, int *b) = 0; };   // 8 (0x20)
struct cScrollWin_3 : Pad<1, cScrollWin_2> { virtual int GetDir() = 0; };   // 10 (0x28)
struct cScrollWin_4 : Pad<1, cScrollWin_3> { virtual int GetPage() = 0; };   // 12 (0x30)
struct cScrollWin_5 : Pad<1, cScrollWin_4> { virtual int GetLine() = 0; };   // 14 (0x38)
struct cScrollWin_6 : Pad<1, cScrollWin_5> { virtual void GetLinePage(int *a, int *b) = 0; };   // 16 (0x40)
typedef cScrollWin_6 cScrollWin;

#pragma code_seg(".text$0095F663")
static __declspec(noinline) void DumpScroll(cScrollWin *win, cTextBuf *dst)
{
	int mn, mx, lp0, lp1;
	int v[3];
	if (win->GetMinMax(&mn, &mx))
		WPInt2(dst, cRZString("minmaxvalue"), mn, mx);
	int d = win->GetDir();
	if (d == 2)
		WPStr(dst, cRZString("direction"), cRZString("vertical"));
	else if (d == 1)
		WPStr(dst, cRZString("direction"), cRZString("horizontal"));
	WPInt(dst, cRZString("pagesize"), win->GetPage());
	WPInt(dst, cRZString("linesize"), win->GetLine());
	win->GetLinePage(&lp0, &lp1);
	WPInt2(dst, cRZString("linepagecount"), lp0, lp1);
	v[0] = 0;
	v[1] = 0;
	v[2] = 0;
	if (GetVec3(win->GetProps(), 0x6B4BCBD4, v))
		WPHex2(dst, cRZString("image"), v[1], v[2]);
	WPInt(dst, cRZString("initvalue"), win->GetInit());
}
#pragma code_seg()
struct cOptWin_0 : Pad<3, cPad_base> { virtual cDumpProps2 *GetProps() = 0; };   // 3 (0xc)
struct cOptWin_1 : Pad<12, cOptWin_0> { virtual void GetRect(cRect4 *r) = 0; };   // 16 (0x40)
struct cOptWin_2 : Pad<33, cOptWin_1> { virtual cIGZString *GetName() = 0; };   // 50 (0xc8)
typedef cOptWin_2 cOptWin;

#pragma code_seg()
#pragma code_seg(".text$0095C55A")
void DumpText(cDumpTextWin *win, cTextBuf *dst)
{
	cBrowserString fontName;
	uint32_t colorIdx;
	cPropVal *val;
	uint32_t font, align;
	int b, g, r;
	int8_t o1, o2;

	fontName.Construct();
	if (win->GetFontId(&font) && GetIdName((cRZString *)&fontName, font))
		WPStr(dst, cRZString("font"), *(cRZString *)&fontName);
	if (win->GetAlign(&align))
	{
		switch (align)
		{
		case 0: WPStr(dst, cRZString("align"), cRZString("lefttop")); break;
		case 1: WPStr(dst, cRZString("align"), cRZString("leftcenter")); break;
		case 2: WPStr(dst, cRZString("align"), cRZString("leftbottom")); break;
		case 3: WPStr(dst, cRZString("align"), cRZString("centertop")); break;
		case 4: WPStr(dst, cRZString("align"), cRZString("center")); break;
		case 5: WPStr(dst, cRZString("align"), cRZString("centerbottom")); break;
		case 6: WPStr(dst, cRZString("align"), cRZString("righttop")); break;
		case 7: WPStr(dst, cRZString("align"), cRZString("rightcenter")); break;
		case 8: WPStr(dst, cRZString("align"), cRZString("rightbottom")); break;
		default: WPHex(dst, cRZString("align"), align); break;
		}
	}
	if (win->IsFlag(1))
		WPStr(dst, cRZString("notify"), cRZString("yes"));
	else
		WPStr(dst, cRZString("notify"), cRZString("no"));
	if (win->IsFlag(2))
		WPStr(dst, cRZString("wrapped"), cRZString("yes"));
	else
		WPStr(dst, cRZString("wrapped"), cRZString("no"));
	if (win->IsFlag(4))
		WPStr(dst, cRZString("opaque"), cRZString("yes"));
	else
		WPStr(dst, cRZString("opaque"), cRZString("no"));

	if (win->GetColorId(0, &colorIdx))
	{
		GetColorTable()->GetRGB(colorIdx, &r, &g, &b);
		WP3(dst, cRZString("forecolor"), r, g, b);
	}
	if (win->GetColorId(1, &colorIdx))
	{
		GetColorTable()->GetRGB(colorIdx, &r, &g, &b);
		WP3(dst, cRZString("bkgcolor"), r, g, b);
	}
	if (win->GetGutters(&o1, &o2))
		WPInt2(dst, cRZString("gutters"), o1, o2);
	if (win->GetTextOffsets(&o1, &o2))
		WPInt2(dst, cRZString("textoffsets"), o1, o2);
	val = 0;
	if (win->GetProps()->GetProp(0xDACF8F9C, &val))
	{
		if (*val->GetBool())
			AppendName(cRZString("autofit"), dst);
		val->Release();
	}
	fontName.Destroy();
}
#pragma code_seg()
#pragma code_seg(".text$0095F2CA")
void DumpImage(cDumpWin *win, cTextBuf *dst)
{
	bool hasAlpha;
	float alpha;
	int v[3];
	v[0] = 0;
	v[1] = 0;
	v[2] = 0;
	if (GetVec3(win->GetProps(), 0xAB428C5D, v))
		WPHex2(dst, cRZString("image"), v[1], v[2]);
	if (win->IsFlag(0x10))
	{
		int r[4];
		win->GetRect(r);
		WPInt4(dst, cRZString("imagerect"), r[0], r[1], r[2], r[3]);
	}
	if (win->IsFlag(1))
		WPStr(dst, cRZString("notify"), cRZString("yes"));
	else
		WPStr(dst, cRZString("notify"), cRZString("no"));
	if (win->IsFlag(2))
		WPStr(dst, cRZString("transparentbkg"), cRZString("yes"));
	else
		WPStr(dst, cRZString("transparentbkg"), cRZString("no"));
	if (win->IsFlag(8))
		WPStr(dst, cRZString("edgeimage"), cRZString("yes"));
	else
		WPStr(dst, cRZString("edgeimage"), cRZString("no"));
	win->GetAlpha(&hasAlpha, &alpha);
	if (hasAlpha)
		WPInt(dst, cRZString("alpha"), ((int)(alpha * 255.0f)) & 0xFF);
}
#pragma code_seg()
// list box window (slot numbers from the vtable offsets)
struct cLB_0 : Pad<3, cPad_base> { virtual cDumpProps *GetProps() = 0; };   // 3 (0xc)
struct cLB_1 : Pad<9, cLB_0> { virtual bool GetColorId(int idx, uint32_t *id) = 0; };   // 13 (0x34)
struct cLB_2 : Pad<3, cLB_1> { virtual bool GetHiliteColorId(uint32_t *id) = 0; };   // 17 (0x44)
struct cLB_3 : Pad<2, cLB_2> { virtual bool IsEditable() = 0; };   // 20 (0x50)
struct cLB_4 : Pad<2, cLB_3> { virtual bool GetOutlineColorId(uint32_t *id) = 0; };   // 23 (0x5c)
struct cLB_5 : Pad<6, cLB_4> { virtual int GetInitSelection() = 0; };   // 30 (0x78)
struct cLB_6 : cLB_5 { virtual bool GetElement(int i, cRZString *out) = 0; };   // 31 (0x7c)
struct cLB_7 : Pad<2, cLB_6> { virtual bool GetArrowRect(int *flag, int *rect) = 0; };   // 34 (0x88)
struct cLB_8 : Pad<1, cLB_7> { virtual bool GetDownColorId(uint32_t *id) = 0; };   // 36 (0x90)
struct cLB_9 : Pad<1, cLB_8> { virtual bool GetButtonGutter(int8_t *v) = 0; };   // 38 (0x98)
struct cLB_10 : Pad<1, cLB_9> { virtual bool GetGutters(int8_t *a, int8_t *b) = 0; };   // 40 (0xa0)
typedef cLB_10 cListBoxWin;

#pragma code_seg(".text$0095E1E2")
static __declspec(noinline) void DumpListBox(cListBoxWin *win, cTextBuf *dst)
{
	cBrowserString fontName;
	uint32_t colorId;
	int r, g, b;
	int a1, a2;
	int rect[4];
	int flag;
	int8_t c1, c2, c3;
	int i;
	fontName.Construct();
	if (GetText(win->GetProps(), 0, (cRZString *)&fontName))
		WPStr(dst, cRZString("font"), *(cRZString *)&fontName);
	if (win->GetColorId(0, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("colorfontnormal"), r, g, b);
	}
	if (win->GetColorId(1, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("colorfontdisabled"), r, g, b);
	}
	if (win->GetColorId(2, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("colorfonthilited"), r, g, b);
	}
	if (win->GetHiliteColorId(&colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("highlightcolor"), r, g, b);
	}
	if (win->IsEditable())
		WPStr(dst, cRZString("editable"), cRZString("yes"));
	else
		WPStr(dst, cRZString("editable"), cRZString("no"));
	if (win->GetOutlineColorId(&colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("outlinecolor"), r, g, b);
	}
	WPInt(dst, cRZString("initselection"), win->GetInitSelection());
	if (GetPair(win->GetProps(), &a1, &a2, 0))
		WPHex2(dst, cRZString("combodownarrowimage"), a1, a2);
	flag = 0;
	if (win->GetArrowRect(&flag, rect))
		WPInt4(dst, cRZString("combodownarrowrect"), rect[0], rect[1], rect[2], rect[3]);
	if (win->GetDownColorId(&colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("combodowncolor"), r, g, b);
	}
	if (win->GetButtonGutter(&c1))
		WPInt(dst, cRZString("buttongutter"), c1);
	if (win->GetGutters(&c2, &c3))
		WPInt2(dst, cRZString("gutters"), c2, c3);
	i = 0;
	cBrowserString element;
	element.Construct();
	while (win->GetElement(i, (cRZString *)&element))
	{
		i++;
		WPQuoted(dst, cRZString("listelement"), *(cRZString *)&element);
	}
	element.Destroy();
	fontName.Destroy();
}
#pragma code_seg()
void WP6(cTextBuf *dst, const cRZString &name, int a, int b, int c, int d, int e, int f);   // 0x0095BCED

// combo/tree style window (slot numbers from the vtable offsets)
struct cCB_0 : Pad<3, cPad_base> { virtual cDumpProps *GetProps() = 0; };   // 3 (0xc)
struct cCB_1 : Pad<8, cCB_0> { virtual int GetInitSelectionA() = 0; };   // 12 (0x30)
struct cCB_2 : Pad<2, cCB_1> { virtual bool IsSort() = 0; };   // 15 (0x3c)
struct cCB_3 : Pad<2, cCB_2> { virtual bool IsDrop() = 0; };   // 18 (0x48)
struct cCB_4 : Pad<11, cCB_3> { virtual int GetCount() = 0; };   // 30 (0x78)
struct cCB_5 : Pad<5, cCB_4> { virtual bool GetScrollbars(bool *v, bool *h) = 0; };   // 36 (0x90)
struct cCB_6 : Pad<3, cCB_5> { virtual bool GetColorId(int idx, uint32_t *id) = 0; };   // 40 (0xa0)
struct cCB_7 : Pad<2, cCB_6> { virtual bool GetHiliteColorId(uint32_t *id) = 0; };   // 43 (0xac)
struct cCB_8 : Pad<5, cCB_7> { virtual bool GetItem(int i, cRZString *out) = 0; };   // 49 (0xc4)
struct cCB_9 : Pad<2, cCB_8> { virtual bool IsOutline() = 0; };   // 52 (0xd0)
struct cCB_10 : Pad<1, cCB_9> { virtual bool IsSunken() = 0; };   // 54 (0xd8)
struct cCB_11 : Pad<1, cCB_10> { virtual bool GetOutlineColorIds(uint32_t *a, uint32_t *b) = 0; };   // 56 (0xe0)
struct cCB_12 : Pad<1, cCB_11> { virtual bool GetScrollGutters(int8_t *a, int8_t *b) = 0; };   // 58 (0xe8)
struct cCB_13 : Pad<1, cCB_12> { virtual bool GetGutters(int8_t *a, int8_t *b) = 0; };   // 60 (0xf0)
typedef cCB_13 cComboWin;

#define COLOR93(idx, nm) if (win->GetColorId(idx, &colorId)) { GetColorTable()->GetRGB(colorId, &r, &g, &b); WP3(dst, cRZString(nm), r, g, b); }
#pragma code_seg(".text$0095D439")
static __declspec(noinline) void DumpCombo(cComboWin *win, cTextBuf *dst)
{
	bool v, h;
	uint32_t colorId, id2;
	int r, g, b;
	int r2, g2, b2;
	int8_t c1, c2;
	cBrowserString fontName;
	int i, count;
	if (win->GetScrollbars(&v, &h))
	{
		if (v)
			WPStr(dst, cRZString("vscrollbar"), cRZString("yes"));
		else
			WPStr(dst, cRZString("vscrollbar"), cRZString("no"));
		if (h)
			WPStr(dst, cRZString("hscrollbar"), cRZString("yes"));
		else
			WPStr(dst, cRZString("hscrollbar"), cRZString("no"));
	}
	fontName.Construct();
	if (GetText(win->GetProps(), 0, (cRZString *)&fontName))
		WPStr(dst, cRZString("font"), *(cRZString *)&fontName);
	COLOR93(0, "colorfontnormal")
	COLOR93(1, "colorfontdisabled")
	COLOR93(2, "colorfonthilited")
	if (win->GetHiliteColorId(&colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("highlightcolor"), r, g, b);
	}
	if (win->GetOutlineColorIds(&colorId, &id2))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		GetColorTable()->GetRGB(id2, &r2, &g2, &b2);
		WP6(dst, cRZString("outlinecolor"), r, g, b, r2, g2, b2);
	}
	if (win->IsSunken())
		WPStr(dst, cRZString("sunken"), cRZString("yes"));
	else
		WPStr(dst, cRZString("sunken"), cRZString("no"));
	if (win->IsOutline())
		WPStr(dst, cRZString("outline"), cRZString("yes"));
	else
		WPStr(dst, cRZString("outline"), cRZString("no"));
	if (win->GetScrollGutters(&c1, &c2))
		WPInt2(dst, cRZString("scrollbargutters"), c1, c2);
	if (win->GetGutters(&c1, &c2))
		WPInt2(dst, cRZString("gutters"), c1, c2);
	if (win->IsSort())
		WPStr(dst, cRZString("sort"), cRZString("yes"));
	else
		WPStr(dst, cRZString("sort"), cRZString("no"));
	if (win->IsDrop())
		WPStr(dst, cRZString("drop"), cRZString("yes"));
	else
		WPStr(dst, cRZString("drop"), cRZString("no"));
	WPInt(dst, cRZString("initselection"), win->GetInitSelectionA());
	i = 0;
	count = win->GetCount();
	if (count > 0)
	{
		do
		{
			cBrowserString item;
			item.Construct();
			if (win->GetItem(i, (cRZString *)&item))
				WPQuoted(dst, cRZString("listelement"), *(cRZString *)&item);
			item.Destroy();
			i++;
		} while (i < count);
	}
	cPropVal *val = 0;
	if (win->GetProps()->GetProp(0xDACF8F9C, &val))
	{
		if (*val->GetBool())
			AppendName(cRZString("autofit"), dst);
		val->Release();
	}
	fontName.Destroy();
}
#pragma code_seg()
#define COLOR93(idx, nm) if (win->GetColorId(idx, &colorId)) { GetColorTable()->GetRGB(colorId, &r, &g, &b); WP3(dst, cRZString(nm), r, g, b); }

// text input window with a flat/bevelled fill (slot numbers from the vtable offsets)
struct cTE_0 : Pad<3, cPad_base> { virtual cDumpProps *GetProps() = 0; };   // 3 (0xc)
struct cTE_1 : Pad<3, cTE_0> { virtual bool GetColorId(int idx, uint32_t *id) = 0; };   // 7 (0x1c)
struct cTE_2 : Pad<2, cTE_1> { virtual bool IsFilled() = 0; };   // 10 (0x28)
struct cTE_3 : Pad<1, cTE_2> { virtual void GetStyle(int *style) = 0; };   // 12 (0x30)
struct cTE_4 : Pad<2, cTE_3> { virtual bool GetBevelColorId(int idx, uint32_t *id) = 0; };   // 15 (0x3c)
struct cTE_5 : Pad<2, cTE_4> { virtual bool GetFillHiliteColorId(uint32_t *id) = 0; };   // 18 (0x48)
struct cTE_6 : Pad<1, cTE_5> { virtual void GetFillAlpha(float *a) = 0; };   // 20 (0x50)
struct cTE_7 : Pad<5, cTE_6> { virtual bool GetCaretPos(int *v) = 0; };   // 26 (0x68)
struct cTE_8 : cTE_7 { virtual bool IsEditable() = 0; };   // 27 (0x6c)
struct cTE_9 : Pad<2, cTE_8> { virtual bool GetCharLimit(int *v) = 0; };   // 30 (0x78)
struct cTE_10 : Pad<1, cTE_9> { virtual bool GetSelection(int *start, int *len) = 0; };   // 32 (0x80)
struct cTE_11 : Pad<1, cTE_10> { virtual void GetInsets(int8_t *a, int8_t *b, int8_t *c, int8_t *d) = 0; };   // 34 (0x88)
typedef cTE_11 cTextInWin;

#pragma code_seg()
__forceinline cRZString MakeStr133(const char *s) { return cRZString(s); }
#pragma code_seg()
struct cNW_0 : Pad<3, cPad_base> { virtual cDumpProps *GetProps() = 0; };   // 3
struct cNW_1 : Pad<1, cNW_0> { virtual bool GetDigitsAlign(int *v) = 0; };   // 5 (0x14)
struct cNW_2 : Pad<1, cNW_1> { virtual bool IsFlag(int flag) = 0; };   // 7 (0x1c)
struct cNW_3 : cNW_2 { virtual int GetInit() = 0; };   // 8 (0x20)
struct cNW_4 : Pad<2, cNW_3> { virtual void GetMinMax(int *a, int *b) = 0; };   // 11 (0x2c)
struct cNW_5 : Pad<1, cNW_4> { virtual void GetStep(int *v) = 0; };   // 13 (0x34)
struct cNW_6 : Pad<11, cNW_5> { virtual bool GetFontColor(int idx, uint32_t *id) = 0; };   // 25 (0x64)
struct cNW_7 : Pad<2, cNW_6> { virtual bool GetAlign(int *v) = 0; };   // 28 (0x70)
struct cNW_8 : Pad<1, cNW_7> { virtual void GetGutters(uint8_t *a, uint8_t *b) = 0; };   // 30 (0x78)
struct cNW_9 : Pad<1, cNW_8> { virtual void GetOutlineColors(int *l, int *t, int *r, int *b) = 0; };   // 32 (0x80)
typedef cNW_9 cNumWin;

#pragma code_seg()
struct cPropVal2 : Pad<55, cPV_A> { virtual bool GetSub(int kind, struct cSubHolder **out) = 0; };
struct cCommentSet { cRZString c[8]; };
typedef char chk_cRZString_size[sizeof(cRZString) == 0x14 ? 1 : -1];
struct cSubHolder { virtual void s0() = 0; virtual void s1() = 0; virtual void Release() = 0; cCommentSet *set; };

struct cBW_0 : Pad<43, cPad_base> { virtual uint32_t GetX0() = 0; virtual uint32_t GetX1() = 0; virtual uint32_t GetX2() = 0; virtual uint32_t GetX3() = 0; };   // 43-46
struct cBW_1 : Pad<16, cBW_0> { virtual uint32_t GetId() = 0; };   // 63 (0xfc)
struct cBW_2 : Pad<3, cBW_1> { virtual bool IsFlag(uint32_t flag) = 0; };   // 67 (0x10c)
struct cBW_3 : Pad<5, cBW_2> { virtual cIGZString *GetCaption() = 0; };   // 73 (0x124)
struct cBW_4 : Pad<30, cBW_3> { virtual void GetFillColor(int *a, int *b, int *c) = 0; };   // 104 (0x1a0)
struct cBW_5 : Pad<8, cBW_4> { virtual bool GetProp2(uint32_t id, cPropVal2 **out) = 0; };   // 113 (0x1c4)
typedef cBW_5 cBaseWin;

#pragma code_seg()

// bevel/border window (0x9609C1): two colors, style flags and a list of node points
struct cNode2 { int a, b; cNode2() {} };
struct cBd_0 : Pad<4, cPad_base> { virtual uint32_t GetStyle() = 0; };   // 4 (0x10)
struct cBd_1 : Pad<1, cBd_0> { virtual void GetColor(int idx, int *a, int *b, int *c) = 0; };   // 6 (0x18)
struct cBd_2 : Pad<9, cBd_1> { virtual uint32_t GetNodeCount() = 0; };   // 16 (0x40)
struct cBd_3 : cBd_2 { virtual bool GetNodes(cNode2 *out) = 0; };   // 17 (0x44)
typedef cBd_3 cBorderWin;

#pragma code_seg(".text$009609C1")
static __declspec(noinline) void DumpBorder(cBorderWin *win, cTextBuf *dst)
{
	int c0, c1, c2;
	uint32_t style, count;
	cNode2 *nodes;
	win->GetColor(1, &c0, &c1, &c2);
	WP3(dst, cRZString("colordark"), c0, c1, c2);
	win->GetColor(2, &c0, &c1, &c2);
	WP3(dst, cRZString("colorlight"), c0, c1, c2);
	style = win->GetStyle();
	if (style & 1)
		WPStr(dst, cRZString("style"), cRZString("flat"));
	if (style & 2)
		WPStr(dst, cRZString("style"), cRZString("sunken"));
	if (style & 4)
		WPStr(dst, cRZString("style"), cRZString("raised"));
	if (style & 0x20)
		WPStr(dst, cRZString("style"), cRZString("fill"));
	count = win->GetNodeCount();
	nodes = new cNode2[count];
	if (nodes && win->GetNodes(nodes))
	{
		for (uint32_t i = 0; i < count; i++)
			WPInt2(dst, cRZString("node"), nodes[i].a, nodes[i].b);
	}
	delete [] nodes;
}
#pragma code_seg()

// ---- window object and the class lookup / dump dispatcher --------------------------------
struct cUnkW { virtual bool QI(uint32_t iid, void **pp) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct cWinObj : Pad<110, cUnkW> { virtual bool GetProp(uint32_t id, cPropVal **out) = 0; };   // 113 (0x1c4)

struct cClassEnt { uint32_t clsid; uint32_t iid; const char *name; };
extern cClassEnt g_classTable[21];   // 0x00B16FA8

__forceinline void ReadIdProp(cWinObj *win, uint32_t pid, cPropVal **val, uint32_t *out)
{
	if (win->GetProp(pid, (cPropVal **)val))
	{
		if (*(*val)->GetIdPtr())
			*out = *(*val)->GetIdPtr();
		(*val)->Release();
		*val = 0;
	}
}

#pragma code_seg(".text$00965D01")
static __declspec(noinline) uint32_t LookupClass(cWinObj *win, cTextBuf *dst)
{
	uint32_t clsid;
	uint32_t iid;
	cPropVal *val;
	void *qi;
	clsid = 0;
	iid = 0;
	val = 0;
	ReadIdProp(win, 0xE85EEBDE, &val, &clsid);
	ReadIdProp(win, 0x08D6E462, &val, &iid);
	qi = 0;
	if (!clsid || !iid)
	{
		for (unsigned i = 0; i < 21; i++)
		{
			if (win->QI(g_classTable[i].iid, &qi))
			{
				win->Release();
				if (!iid)
					iid = g_classTable[i].iid;
				if (!clsid)
					clsid = g_classTable[i].clsid;
			}
		}
		if (!iid)
			iid = 0x22BA0121;
	}
	if (!clsid)
		clsid = 0xE2BA00EE;
	cBrowserString iidStr, clsStr;
	iidStr.Construct();
	clsStr.Construct();
	RZStringSprintf((cRZString *)&iidStr, "0x%08lx", iid);
	RZStringSprintf((cRZString *)&clsStr, "0x%08lx", clsid);
	for (unsigned i = 0; i < 21; i++)
	{
		if (g_classTable[i].clsid == clsid)
		{
			cRZString t(g_classTable[i].name);
			(cRZString &)clsStr = t;
		}
		if (g_classTable[i].iid == iid)
			(cRZString &)iidStr = cRZString("I") + g_classTable[i].name;
	}
	std::string &out = dst->text;
	out.append("clsid=");
	out.append(clsStr.Str());
	out.push_back(32);
	if (iid)
	{
		out.append("iid=");
		out.append(iidStr.Str());
		out.push_back(32);
	}
	clsStr.Destroy();
	iidStr.Destroy();
	return iid;
}
#pragma code_seg()


#define DISPATCH(ID, TYPE, CALL) case ID: { TYPE p = 0; if (obj->QI(ID, (void **)&p)) { CALL; ((cUnkW *)p)->Release(); } break; }

#pragma code_seg()


#pragma code_seg(".text$0095C0A1")
static __declspec(noinline) void Fmt10(cTextBuf *dst, const cRZString *name, const cRZString *str, uint32_t a, uint32_t b, uint32_t x, uint32_t y, cRect4 r)
{
	cBrowserString tmp;
	tmp.Construct();
	if (x && y)
		RZStringSprintf((cRZString *)&tmp, "%s=\"%u:%s:%u:{%08x,%08x}:(%d,%d,%d,%d)\" ", name->c_str(), a, str->c_str(), b, x, y, r.l, r.t, r.r, r.b);
	else
		RZStringSprintf((cRZString *)&tmp, "%s=\"%u:%s:%u::\" ", name->c_str(), a, str->c_str(), b);
	dst->text.append(tmp.Str());
	tmp.Destroy();
}
#pragma code_seg()

// a cRZString copy whose destructor stores no vptr (layout copy, original's copy constructor 0x40AE00)
#pragma code_seg(".text$0095F87B")
bool DumpOption(int unused, uint32_t a, cOptWin *win, cTextBuf *dst)
{
	if (!win)
		return true;
	cStrCopy str(*win->GetName());
	int x = 0, y = 0;
	GetPair((cDumpProps *)win->GetProps(), &x, &y, 0);
	cRect4 r;
	win->GetRect(&r);
	cRect4 r2;
	win->GetProps()->GetRect(&r2);
	Fmt10(dst, &cRZString("option"), (const cRZString *)&str, a, 0, x, y, r);
	WPUInt2(dst, cRZString("optionmoveto"), a, r2.l, r2.t);
	WPUInt2(dst, cRZString("optionsetsize"), a, r2.r - r2.l, r2.b - r2.t);
	return true;
}
#pragma code_seg()


// tab/option-group window dumper (0x95F9B0): caption flags, fonts, colors, outline, auto fill and the option list
void WP12(cTextBuf *dst, const cRZString &name, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, int l);   // 0x0095BD57
struct cDP3_A : Pad<27, cPV_A> { virtual void EnumOptions(uint32_t id, bool (*cb)(int, uint32_t, cOptWin *, cTextBuf *), cTextBuf *arg) = 0; };   // 32 (0x80)
struct cDumpProps3 : Pad<80, cDP3_A> { virtual bool GetProp(uint32_t id, cPropVal **out) = 0; };   // 113
struct cTab_0 : Pad<3, cPad_base> { virtual cDumpProps3 *GetProps() = 0; };   // 3 (0xc)
struct cTab_1 : cTab_0 { virtual bool IsFlag(int f) = 0; };   // 4 (0x10)
struct cTab_2 : Pad<2, cTab_1> { virtual void GetGutters(int *a, int *b) = 0; };   // 7 (0x1c)
struct cTab_3 : Pad<3, cTab_2> { virtual bool GetColorId(int idx, uint32_t *id) = 0; };   // 11 (0x2c)
struct cTab_4 : Pad<1, cTab_3> { virtual int GetInitSelection() = 0; };   // 13 (0x34)
struct cTab_5 : Pad<8, cTab_4> { virtual bool GetOutlineColors(uint32_t *a, uint32_t *b, uint32_t *c, uint32_t *d) = 0; };   // 22 (0x58)
struct cTab_6 : Pad<6, cTab_5> { virtual bool GetAutoFill(int *a, int *b) = 0; };   // 29 (0x74)
typedef cTab_6 cTabWin;

#pragma code_seg(".text$0095F9B0")
void DumpTab(cTabWin *win, cTextBuf *dst)
{
	uint32_t colorId, id2, id3, id4;
	int r, g, b, r2, g2, b2, r3, g3, b3, r4, g4, b4;
	int ga, gb;
	int x, y;
	int af0, af1;
	cPropVal *val;
	cBrowserString font;
	if (win->IsFlag(1))
		WPStr(dst, cRZString("maincaption"), cRZString("yes"));
	else
		WPStr(dst, cRZString("maincaption"), cRZString("no"));
	if (win->IsFlag(2))
		WPStr(dst, cRZString("itemcaption"), cRZString("yes"));
	else
		WPStr(dst, cRZString("itemcaption"), cRZString("no"));
	if (win->IsFlag(4))
		WPStr(dst, cRZString("drawfill"), cRZString("yes"));
	else
		WPStr(dst, cRZString("drawfill"), cRZString("no"));
	if (win->IsFlag(8))
		WPStr(dst, cRZString("outline"), cRZString("yes"));
	else
		WPStr(dst, cRZString("outline"), cRZString("no"));
	win->GetGutters(&ga, &gb);
	WPInt2(dst, cRZString("gutters"), ga, gb);
	font.Construct();
	if (GetText((cDumpProps *)win->GetProps(), 0, (cRZString *)&font))
		WPStr(dst, cRZString("labelfont"), *(cRZString *)&font);
	if (GetText((cDumpProps *)win->GetProps(), 1, (cRZString *)&font))
		WPStr(dst, cRZString("buttonfont"), *(cRZString *)&font);
	val = 0;
	if (win->GetProps()->GetProp(0x4A4AF4AC, &val))
	{
		if (val->GetType() & 0x8000)
		{
			int *p = val->GetPair();
			if (p[0] || p[1])
				WPHex2(dst, cRZString("captiontextresid"), p[0], p[1]);
		}
		val->Release();
		val = 0;
	}
	if (GetPair((cDumpProps *)win->GetProps(), &x, &y, 0))
		WPHex2(dst, cRZString("backimage"), x, y);
	if (win->GetColorId(0, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("labelfontcolornormal"), r, g, b);
	}
	if (win->GetColorId(1, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("labelfontcolordisabled"), r, g, b);
	}
	if (win->GetColorId(2, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("buttonfontcolornormal"), r, g, b);
	}
	if (win->GetColorId(3, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("buttonfontcolorhilited"), r, g, b);
	}
	if (win->GetColorId(4, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("buttonfontcolordisabled"), r, g, b);
	}
	if (win->GetOutlineColors(&colorId, &id2, &id3, &id4))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		GetColorTable()->GetRGB(id2, &r2, &g2, &b2);
		GetColorTable()->GetRGB(id3, &r3, &g3, &b3);
		GetColorTable()->GetRGB(id4, &r4, &g4, &b4);
		WP12(dst, cRZString("outlinecolor"), r, g, b, r2, g2, b2, r3, g3, b3, r4, g4, b4);
	}
	WPInt(dst, cRZString("initselection"), win->GetInitSelection());
	if (win->GetAutoFill(&af0, &af1))
	{
		if (af0 == 0)
		{
			WPStr(dst, cRZString("autofilltype"), cRZString("automatic"));
			WPInt(dst, cRZString("autofillsize"), af1);
		}
		else
			WPStr(dst, cRZString("autofilltype"), cRZString("manual"));
	}
	val = 0;
	if (win->GetProps()->GetProp(0xDACF8F9C, &val))
	{
		if (*val->GetBool())
			AppendName(cRZString("autofit"), dst);
		val->Release();
	}
	win->GetProps()->EnumOptions(0x8810, DumpOption, dst);
	font.Destroy();
}
#pragma code_seg()

/// button window (0x95E6F0): image, font, six colors, flag list, style, gutters, tip data, align, sound properties
struct cBt_0 : Pad<3, cPad_base> { virtual cDumpProps *GetProps() = 0; };   // 3 (0xc)
struct cBt_1 : cBt_0 { virtual bool IsFlag(uint32_t flag) = 0; };   // 4 (0x10)
struct cBt_2 : Pad<6, cBt_1> { virtual int GetStyle() = 0; };   // 11 (0x2c)
struct cBt_3 : Pad<9, cBt_2> { virtual bool GetFontId(uint32_t *id) = 0; };   // 21 (0x54)
struct cBt_4 : Pad<3, cBt_3> { virtual bool GetColorId(int idx, uint32_t *id) = 0; };   // 25 (0x64)
struct cBt_5 : Pad<2, cBt_4> { virtual bool GetAlign(int *a) = 0; };   // 28 (0x70)
struct cBt_6 : Pad<2, cBt_5> { virtual void GetRect4(int *a, int *b, int *c, int *d) = 0; };   // 31 (0x7c)
struct cBt_7 : Pad<4, cBt_6> { virtual bool GetTipText(cRZString *out) = 0; };   // 36 (0x90)
struct cBt_8 : Pad<2, cBt_7> { virtual bool GetTipFlag(uint32_t *f) = 0; };   // 39 (0x9c)
struct cBt_9 : Pad<1, cBt_8> { virtual bool GetTipOffsets(int *a, int *b) = 0; };   // 41 (0xa4)
typedef cBt_9 cBtnWin;

#pragma code_seg(".text$0095E6F0")
static __declspec(noinline) void DumpButton(cBtnWin *win, cTextBuf *dst)
{
	int v[3];
	cBrowserString fontName;
	uint32_t fontId, colorId;
	int r, g, b;
	int a0, a1, a2, a3;
	int align;
	uint32_t tipFlag;
	cPropVal *val;
	v[0] = 0;
	v[1] = 0;
	v[2] = 0;
	if (GetVec3(win->GetProps(), 0x2B343BEC, v))
		WPHex2(dst, cRZString("image"), v[1], v[2]);
	fontName.Construct();
	if (win->GetFontId(&fontId) && GetIdName((cRZString *)&fontName, fontId))
		WPStr(dst, cRZString("font"), *(cRZString *)&fontName);
	COLOR(0, "colorfontnormal")
	COLOR(4, "colorfontdisabled")
	COLOR(2, "colorfonthilited")
	COLOR(1, "colorfontnormalbkg")
	COLOR(5, "colorfontdisabledbkg")
	COLOR(3, "colorfonthilitedbkg")
	if (win->IsFlag(1))
		WPStr(dst, cRZString("toggle"), cRZString("on"));
	else
		WPStr(dst, cRZString("toggle"), cRZString("off"));
	if (win->IsFlag(2))
		WPStr(dst, cRZString("triggerondown"), cRZString("on"));
	else
		WPStr(dst, cRZString("triggerondown"), cRZString("off"));
	if (win->IsFlag(4))
		WPStr(dst, cRZString("showcaption"), cRZString("yes"));
	else
		WPStr(dst, cRZString("showcaption"), cRZString("no"));
	if (win->IsFlag(0x10))
		WPStr(dst, cRZString("fill"), cRZString("no"));
	else
		WPStr(dst, cRZString("fill"), cRZString("yes"));
	if (win->IsFlag(0x20))
		WPStr(dst, cRZString("autosize"), cRZString("yes"));
	else
		WPStr(dst, cRZString("autosize"), cRZString("no"));
	if (win->IsFlag(0x40))
		WPStr(dst, cRZString("wrapcaption"), cRZString("yes"));
	else
		WPStr(dst, cRZString("wrapcaption"), cRZString("no"));
	if (win->IsFlag(0x80))
		WPStr(dst, cRZString("shiftcaption"), cRZString("yes"));
	else
		WPStr(dst, cRZString("shiftcaption"), cRZString("no"));
	if (win->IsFlag(0x100))
		WPStr(dst, cRZString("tips"), cRZString("yes"));
	else
		WPStr(dst, cRZString("tips"), cRZString("no"));
	if (win->IsFlag(0x200))
		WPStr(dst, cRZString("tipsdelay"), cRZString("no"));
	else
		WPStr(dst, cRZString("tipsdelay"), cRZString("yes"));
	if (win->IsFlag(0x400))
		WPStr(dst, cRZString("tipstimeout"), cRZString("no"));
	else
		WPStr(dst, cRZString("tipstimeout"), cRZString("yes"));
	switch (win->GetStyle())
	{
	case 1: WPStr(dst, cRZString("style"), cRZString("label")); break;
	case 2: WPStr(dst, cRZString("style"), cRZString("standard")); break;
	case 3: WPStr(dst, cRZString("style"), cRZString("toggle")); break;
	case 4: WPStr(dst, cRZString("style"), cRZString("radiocheck")); break;
	}
	win->GetRect4(&a0, &a1, &a2, &a3);
	WPInt4(dst, cRZString("gutters"), a0, a1, a2, a3);
	cBrowserString tipText;
	tipText.Construct();
	if (win->GetTipText((cRZString *)&tipText))
		WPQuoted(dst, cRZString("tiptext"), *(cRZString *)&tipText);
	if (GetVec3(win->GetProps(), 0x2B340FFE, v))
	{
		if (v[2] || v[1])
			WPHex2(dst, cRZString("tipres"), v[1], v[2]);
	}
	if (win->GetTipOffsets(&a0, &a1))
		WPInt2(dst, cRZString("tipoffsets"), a0, a1);
	if (win->GetTipFlag(&tipFlag))
		WPHex(dst, cRZString("tipflag"), tipFlag);
	if (win->GetAlign(&align))
	{
		switch (align)
		{
		case 0: WPStr(dst, cRZString("align"), cRZString("center")); break;
		case 1: WPStr(dst, cRZString("align"), cRZString("left")); break;
		case 2: WPStr(dst, cRZString("align"), cRZString("right")); break;
		}
	}
	val = 0;
	if (win->GetProps()->GetProp(0x0A5BE39D, &val))
	{
		if (val->GetType() & 0x8000)
		{
			int *p = val->GetPair();
			if (p[0] || p[1])
				WPHex2(dst, cRZString("btnclicksnd"), p[0], p[1]);
		}
		val->Release();
		val = 0;
	}
	if (win->GetProps()->GetProp(0x4A5BE2F8, &val))
	{
		if (val->GetType() & 0x8000)
		{
			int *p = val->GetPair();
			if (p[0] || p[1])
				WPHex2(dst, cRZString("btnupsnd"), p[0], p[1]);
		}
		val->Release();
		val = 0;
	}
	tipText.Destroy();
	fontName.Destroy();
}
#pragma code_seg()


#pragma code_seg(".text$00962FC2")
static __declspec(noinline) void DumpWinBase(cBaseWin *win, cTextBuf *dst)
{
	int c0, c1, c2;
	int v[3];
	cPropVal2 *p;
	cSubHolder *q;
	cCommentSet **pq;
	if (win->GetId())
		WPHex(dst, cRZString("id"), win->GetId());
	WPInt4(dst, cRZString("area"), win->GetX0(), win->GetX1(), win->GetX2(), win->GetX3());
	win->GetFillColor(&c0, &c1, &c2);
	WP3(dst, cRZString("fillcolor"), c0, c1, c2);
	if (win->GetCaption()->Strlen() > 0)
	{
		cStrCopy cap(*win->GetCaption());
		WPQuotedC(dst, cRZString("caption"), cap);
	}
	v[0] = 0;
	v[1] = 0;
	v[2] = 0;
	if (GetVec3((cDumpProps *)win, 0x0B31771A, v) && (v[2] || v[1]))
		WPHex2(dst, cRZString("captionres"), v[1], v[2]);
	p = 0;
	if (win->GetProp2(0xBACA6879, &p))
	{
		if (p->GetType() & 0x10)
		{
			q = 0;
			if (p->GetSub(1, &q))
			{
				pq = &q->set;
				if ((*pq)->c[0].size())
					WPQuoted(dst, cRZString("comments"), (*pq)->c[0]);
				if ((*pq)->c[1].size())
					WPQuoted(dst, cRZString("commentslmd"), (*pq)->c[1]);
				if ((*pq)->c[2].size())
					WPQuoted(dst, cRZString("commentsrmd"), (*pq)->c[2]);
				if ((*pq)->c[3].size())
					WPQuoted(dst, cRZString("commentslmu"), (*pq)->c[3]);
				if ((*pq)->c[4].size())
					WPQuoted(dst, cRZString("commentsrmu"), (*pq)->c[4]);
				if ((*pq)->c[5].size())
					WPQuoted(dst, cRZString("commentsmm"), (*pq)->c[5]);
				if ((*pq)->c[6].size())
					WPQuoted(dst, cRZString("commentsku"), (*pq)->c[6]);
				if ((*pq)->c[7].size())
					WPQuoted(dst, cRZString("commentskd"), (*pq)->c[7]);
				q->Release();
			}
		}
		p->Release();
		p = 0;
	}
	WPBool(dst, cRZString("winflag_visible"), win->IsFlag(1));
	WPBool(dst, cRZString("winflag_enabled"), win->IsFlag(2));
	WPBool(dst, cRZString("winflag_moveable"), win->IsFlag(0x100));
	WPBool(dst, cRZString("winflag_sizeable"), win->IsFlag(0x200));
	WPBool(dst, cRZString("winflag_sortable"), win->IsFlag(0x800));
	WPBool(dst, cRZString("winflag_pbuff"), win->IsFlag(0x10000));
	WPBool(dst, cRZString("winflag_pbufftrans"), win->IsFlag(0x20000));
	WPBool(dst, cRZString("winflag_pbufferase"), win->IsFlag(0x40000));
	WPBool(dst, cRZString("winflag_pbuffvid"), win->IsFlag(0x100000));
	WPBool(dst, cRZString("winflag_alphablend"), win->IsFlag(4));
	WPBool(dst, cRZString("winflag_acceptfocus"), win->IsFlag(0x8000));
	WPBool(dst, cRZString("winflag_mousetrans"), win->IsFlag(0x80000));
	WPBool(dst, cRZString("winflag_ignoremouse"), win->IsFlag(0x200000));
}
#pragma code_seg()


__declspec(selectany) extern const FlagEntry kEditFlags[] = {
	{0x1, "editable", 1},
	{0x2, "wrapped", 1},
	{0x4, "hscrollbar", 1},
	{0x8, "vscrollbar", 1},
	{0x10, "outline", 1},
	{0x20, "opaque", 1},
	{0x40, "caretvisible", 1},
	{0x80, "allowinsert", 1},
	{0x100, "allowundo", 1},
	{0x200, "singleline", 1},
	{0x400, "notifyonreturn", 0},
	{0x800, "notifyonchange", 0},
	{0x8000, "notifyonlostfocus", 0},
	{0x1000, "enableclipboard", 0},
	{0x2000, "passwordmode", 0},
	{0x0, 0, 0}
};
#pragma code_seg(".text$0095CC7B")
static __declspec(noinline) void DumpEdit(cEditWin *win, cTextBuf *dst)
{
	cBrowserString fontName;
	uint32_t font, colorId;
	int r, g, b;
	DumpFlags(kEditFlags, dst, win->GetFlags(), 0x11FF);
	fontName.Construct();
	if (win->GetFontId(&font) && GetIdName((cRZString *)&fontName, font))
		WPStr(dst, cRZString("font"), *(cRZString *)&fontName);
	{ cStrCopy iv(win->GetInitValue()); WPQuotedC(dst, cRZString("initvalue"), iv); }
	COLOR(0, "colorfontnormal")
	COLOR(2, "colorfontdisabled")
	COLOR(4, "colorfonthilited")
	COLOR(1, "colorfontnormalbkg")
	COLOR(3, "colorfontdisabledbkg")
	COLOR(5, "colorfonthilitedbkg")
	if (win->GetCaretColorId(&colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("caretcolor"), r, g, b);
	}
	colorId = win->GetHiliteColorId();
	GetColorTable()->GetRGB(colorId, &r, &g, &b);
	WP3(dst, cRZString("highlightcolor"), r, g, b);
	bool outline;
	win->GetOutline(&outline, &colorId);
	if (outline)
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("outlinecolor"), r, g, b);
	}
	WPInt(dst, cRZString("maxtext"), win->GetMaxText());
	int gx = win->GetGutterA();
	WPInt2(dst, cRZString("gutters"), gx, win->GetGutterB());
	if (win->GetOverwrite())
		WPStr(dst, cRZString("overwrite"), cRZString("no"));
	else
		WPStr(dst, cRZString("overwrite"), cRZString("yes"));
	int insIdx;
	if (win->GetInsertIndex(&insIdx))
		WPInt(dst, cRZString("insertindex"), insIdx);
	int ip0, ip1;
	if (win->GetInsertPos(&ip0, &ip1))
		WPInt2(dst, cRZString("insertpos"), ip0, ip1);
	int period;
	if (win->GetCaretPeriod(&period))
		WPInt(dst, cRZString("caretperiod"), period);
	WPInt(dst, cRZString("maxundo"), win->GetMaxUndo());
	int vec[3];
	vec[0] = 0;
	vec[1] = 0;
	vec[2] = 0;
	if (GetVec3(win->GetProps(), 0x8B4BFEFC, vec))
		WPHex2(dst, cRZString("hscrollimage"), vec[1], vec[2]);
	if (GetVec3(win->GetProps(), 0x8B4BFEFD, vec))
		WPHex2(dst, cRZString("vscrollimage"), vec[1], vec[2]);
	uint32_t sid;
	int rect[4];
	if (win->GetHScrollRect(&sid, rect))
		WPInt4(dst, cRZString("hscrollimageRect"), rect[0], rect[1], rect[2], rect[3]);
	if (win->GetVScrollRect(&sid, rect))
		WPInt4(dst, cRZString("vscrollimageRect"), rect[0], rect[1], rect[2], rect[3]);
	cPropVal *val = 0;
	if (win->GetProps()->GetProp(0xDACF8F9C, &val))
	{
		if (*val->GetBool())
			AppendName(cRZString("autofit"), dst);
		val->Release();
	}
	fontName.Destroy();
}
#pragma code_seg()

// generic window (cIGZWinGen, 0x960D07): image, blt type, userdata, flags, gutters
struct cGen_0 : Pad<3, cPad_base> { virtual cDumpProps *GetProps() = 0; };   // 3 (0xc)
struct cGen_1 : Pad<1, cGen_0> { virtual bool IsFlag(uint32_t flag) = 0; };   // 5 (0x14)
struct cGen_2 : Pad<9, cGen_1> { virtual bool GetBltType(int *type, int *aux) = 0; };   // 15 (0x3c)
struct cGen_3 : Pad<6, cGen_2> { virtual int GetUserData() = 0; };   // 22 (0x58)
struct cGen_4 : Pad<5, cGen_3> { virtual void GetGutters(int *a, int *b) = 0; };   // 28 (0x70)
typedef cGen_4 cGenWin;

#define GFLAG(f, nm) if (win->IsFlag(f)) WPStr(dst, cRZString(nm), cRZString("yes")); else WPStr(dst, cRZString(nm), cRZString("no"));
#define GFLAGN(f, nm) if (win->IsFlag(f)) WPStr(dst, cRZString(nm), cRZString("no")); else WPStr(dst, cRZString(nm), cRZString("yes"));
#pragma code_seg(".text$00960D07")
void Dump960D07(void *pwin, cTextBuf *dst)
{
	cGenWin *win = (cGenWin *)pwin;
	int v[3];
	int type, aux;
	int ga, gb;
	v[0] = 0;
	v[1] = 0;
	v[2] = 0;
	if (GetVec3(win->GetProps(), 0xAB428C5D, v))
		WPHex2(dst, cRZString("image"), v[1], v[2]);
	aux = 0;
	if (win->GetBltType(&type, &aux))
	{
		aux = 0;
		switch (type)
		{
		case 0: WPStr(dst, cRZString("blttype"), cRZString("tiled")); break;
		case 1: WPStr(dst, cRZString("blttype"), cRZString("normal")); break;
		case 2: WPStr(dst, cRZString("blttype"), cRZString("edge")); break;
		}
	}
	int ud = win->GetUserData();   // (a named local: keeps win in edi and the zero in ebx)
	WPInt(dst, cRZString("userdata"), ud);
	GFLAG(1, "moveable")
	GFLAG(2, "sizeable")
	GFLAG(4, "defaultkeys")
	GFLAG(0x10, "closevisible")
	GFLAG(0x20, "gobackvisible")
	GFLAG(0x40, "minmaxvisible")
	GFLAG(0x100, "closedisabled")
	GFLAG(0x200, "gobackdisabled")
	GFLAG(0x400, "minmaxdisabled")
	GFLAGN(0x1000, "titlebar")
	GFLAGN(0x2000, "fill")
	GFLAGN(0x4000, "outline")
	GFLAGN(0x8000, "paint")
	GFLAG(0x10000, "sidebar")
	win->GetGutters(&ga, &gb);
	WPInt2(dst, cRZString("gutters"), ga, gb);
}
#pragma code_seg()

// (dumps the properties of a text input window)
#pragma code_seg(".text$0095DB1A")
static __declspec(noinline) void DumpTextIn(cTextInWin *win, cTextBuf *dst)
{
	cRZString fontName;
	uint32_t colorId;
	int r, g, b;
	int8_t left, top, right, bottom;
	int style;
	float alpha;
	int v, len;
	if (GetText(win->GetProps(), 0, &fontName))
		WPStr(dst, cRZString("font"), fontName);
	if (win->GetColorId(0, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("colorfontnormal"), r, g, b);
	}
	if (win->GetColorId(1, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("colorfontdisabled"), r, g, b);
	}
	if (win->GetColorId(2, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("colorfonthilited"), r, g, b);
	}
	if (win->GetBevelColorId(0, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("colorLT"), r, g, b);
	}
	if (win->GetBevelColorId(1, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("colorRB"), r, g, b);
	}
	if (win->GetBevelColorId(2, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("colorLTinside"), r, g, b);
	}
	if (win->GetBevelColorId(3, &colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("colorRBinside"), r, g, b);
	}
	if (win->GetFillHiliteColorId(&colorId))
	{
		GetColorTable()->GetRGB(colorId, &r, &g, &b);
		WP3(dst, cRZString("fillcolorhighlite"), r, g, b);
	}
	win->GetInsets(&left, &top, &right, &bottom);
	WPInt4(dst, cRZString("gutters"), left, top, right, bottom);
	if (win->IsFilled())
		WPStr(dst, cRZString("filled"), cRZString("yes"));
	else
		WPStr(dst, cRZString("filled"), cRZString("no"));
	if (win->IsEditable())
		WPStr(dst, cRZString("editable"), cRZString("yes"));
	else
		WPStr(dst, cRZString("editable"), cRZString("no"));
	win->GetStyle(&style);
	switch (style)
	{
	case 1:
		WPStr(dst, cRZString("style"), cRZString("normal"));
		break;
	case 2:
		WPStr(dst, cRZString("style"), cRZString("outline3d"));
		break;
	case 3:
		WPStr(dst, cRZString("style"), cRZString("outline3dEx"));
		break;
	}
	win->GetFillAlpha(&alpha);
	WPInt(dst, cRZString("fillalphahilite"), (int)(alpha * 255.0f));
	if (win->GetCaretPos(&v))
		WPInt(dst, cRZString("caretpos"), v);
	if (win->GetCharLimit(&v))
		WPInt(dst, cRZString("charlimit"), v);
	if (win->GetSelection(&v, &len))
		WPInt2(dst, cRZString("selection"), v, v + len);
}
#pragma code_seg()

#pragma code_seg(".text$0096017E")
static __declspec(noinline) void DumpNumber(cTextBuf *dst0, cNumWin *win0)
{
	cNumWin *win = win0;
	cTextBuf *dst = dst0;
	int v[3];
	cBrowserString fontName;
	int step, mn, mx;
	int cl, ct, cr, cb;
	int digits, align;
	uint32_t fid;
	int b, g, r;
	uint8_t o1, o2;
	v[0] = 0;
	v[1] = 0;
	v[2] = 0;
	if (GetVec3(win->GetProps(), 0x8BD1333A, v))
		WPHex2(dst, cRZString("image"), v[1], v[2]);
	fontName.Construct();
	if (GetText(win->GetProps(), 0, (cRZString *)&fontName))
		WPStr(dst, cRZString("font"), *(cRZString *)&fontName);
	if (win->IsFlag(1))
		WPStr(dst, cRZString("outline"), cRZString("yes"));
	else
		WPStr(dst, cRZString("outline"), cRZString("no"));
	if (win->IsFlag(2))
		WPStr(dst, cRZString("fill"), cRZString("yes"));
	else
		WPStr(dst, cRZString("fill"), cRZString("no"));
	if (win->IsFlag(0x1000))
		WPStr(dst, cRZString("autonumber"), cRZString("yes"));
	else
		WPStr(dst, cRZString("autonumber"), cRZString("no"));
	if (win->IsFlag(0x2000))
		WPStr(dst, cRZString("autonumbercomma"), cRZString("yes"));
	else
		WPStr(dst, cRZString("autonumbercomma"), cRZString("no"));
	if (win->IsFlag(0x4000))
		WPStr(dst, cRZString("autonumbercurrency"), cRZString("yes"));
	else
		WPStr(dst, cRZString("autonumbercurrency"), cRZString("yes"));
	step = win->GetInit();
	WPInt(dst, cRZString("initvalue"), step);
	win->GetMinMax(&mn, &mx);
	WPInt2(dst, cRZString("minmax"), mn, mx);
	win->GetStep(&step);
	WPInt(dst, cRZString("stepsize"), step);
	win->GetOutlineColors(&cl, &ct, &cr, &cb);
	GetColorTable()->GetRGB(cl, &r, &g, &b);
	WP3(dst, cRZString("coloroutlinel"), r, g, b);
	GetColorTable()->GetRGB(ct, &r, &g, &b);
	WP3(dst, cRZString("coloroutlinet"), r, g, b);
	GetColorTable()->GetRGB(cr, &r, &g, &b);
	WP3(dst, cRZString("coloroutliner"), r, g, b);
	GetColorTable()->GetRGB(cb, &r, &g, &b);
	WP3(dst, cRZString("coloroutlineb"), r, g, b);
	if (win->GetDigitsAlign(&digits))
	{
		switch (digits)
		{
		case 0: WPStr(dst, cRZString("digits"), cRZString("no")); break;
		case 1: WPStr(dst, cRZString("digits"), cRZString("left")); break;
		case 2: WPStr(dst, cRZString("digits"), cRZString("right")); break;
		}
	}
	if (win->GetAlign(&align))
	{
		switch (align)
		{
		case 0: WPStr(dst, cRZString("align"), cRZString("left")); break;
		case 1: WPStr(dst, cRZString("align"), cRZString("center")); break;
		case 2: WPStr(dst, cRZString("align"), cRZString("right")); break;
		}
	}
	if (win->GetFontColor(0, &fid))
	{
		GetColorTable()->GetRGB(fid, &r, &g, &b);
		WP3(dst, cRZString("colorfontnormal"), r, g, b);
	}
	if (win->GetFontColor(2, &fid))
	{
		GetColorTable()->GetRGB(fid, &r, &g, &b);
		WP3(dst, cRZString("colorfontdisabled"), r, g, b);
	}
	if (win->GetFontColor(1, &fid))
	{
		GetColorTable()->GetRGB(fid, &r, &g, &b);
		WP3(dst, cRZString("colorfonthilited"), r, g, b);
	}
	win->GetGutters(&o1, &o2);
	WPInt2(dst, cRZString("gutters"), o1, o2);
	fontName.Destroy();
}
#pragma code_seg()

struct cGZRect { int left, top, right, bottom; };

// the value the property reader stored: here the address of one of its maps
class cPointerProperty
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual bool GetValue(uint32_t *value);   // +0x64
};

class cPropertyWindow
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C();
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19C();
	virtual void vfn_0x1A0(); virtual void vfn_0x1A4(); virtual void vfn_0x1A8(); virtual void vfn_0x1AC();
	virtual void vfn_0x1B0(); virtual void vfn_0x1B4(); virtual void vfn_0x1B8(); virtual void vfn_0x1BC();
	virtual void vfn_0x1C0();
	virtual bool GetProperty(uint32_t id, cPointerProperty **property);   // +0x1C4
};

// interface 0x3AE8BAD2 of the tree list window (names inferred from the property names)
class cTreeWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();   // +0x08
	virtual void vfn_0x0C();
	virtual bool IsFlag(uint32_t mask);   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual int GetIconGutter();   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual int GetRowHeight();   // +0x30
	virtual void vfn_0x34();
	virtual int GetMinMaxBoxSize();   // +0x38
	virtual void vfn_0x3C();
	virtual uint32_t GetBackgroundColor();   // +0x40
	virtual void vfn_0x44();
	virtual uint32_t GetHighlightColor();   // +0x48
	virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual bool GetImage(int imageId, void **image, cGZRect *area);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual const cIGZString *GetItemText(int itemId);   // +0x7C
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual int GetItemImage(int itemId, int state);   // +0x8C
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual uint32_t GetItemColor(int itemId, int state);   // +0xA8
	virtual void vfn_0xAC();
	virtual bool IsItemExpanded(int itemId);   // +0xB0
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual void vfn_0xC4();
	virtual bool IsItemSelected(int itemId);   // +0xC8
	virtual int GetItemParent(int itemId);   // +0xCC
	virtual int GetItemPosition(int itemId);   // +0xD0
	virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual cPropertyWindow *GetWindow();   // +0xEC
};

class cRGBTable
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void GetRGB(uint32_t color, uint8_t *red, uint8_t *green, uint8_t *blue);   // +0x90
};
cRGBTable *GetRGBTable();   // 0x00913C1A (same function as GetColorTable, colours as bytes)
void WP3Bytes(cTextBuf *dst, const cRZString &name, uint8_t a, uint8_t b, uint8_t c);   // 0x0095BC92 (same function as WP3)

typedef std::pair<uint32_t, uint32_t> cImageKey;   // group, instance
typedef std::map<cRZString, int> cNameToIdMap;
typedef std::map<int, cRZString> cIdToNameMap;
typedef std::map<cRZString, int> cNameToFontMap;
typedef std::map<cRZString, cImageKey> cNameToImageKeyMap;

// (dumps the properties, images and items of a tree list window)
#pragma code_seg(".text$00963688")
static __declspec(noinline) void DumpTree(cTreeWin *tree, cTextBuf *dst)
{
	WPStr(dst, cRZString("displayroot"), tree->IsFlag(2) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("displaynodeicons"), tree->IsFlag(4) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("displaytreelines"), tree->IsFlag(8) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("multiselect"), tree->IsFlag(0x10) ? cRZString("yes") : cRZString("no"));
	WPInt(dst, cRZString("icongutter"), tree->GetIconGutter());
	WPInt(dst, cRZString("rowheight"), tree->GetRowHeight());
	WPInt(dst, cRZString("minmaxboxsize"), tree->GetMinMaxBoxSize());
	uint8_t red, green, blue;
	GetRGBTable()->GetRGB(tree->GetBackgroundColor(), &red, &green, &blue);
	WP3Bytes(dst, cRZString("backgroundcolor"), red, green, blue);
	GetRGBTable()->GetRGB(tree->GetHighlightColor(), &red, &green, &blue);
	WP3Bytes(dst, cRZString("highlightcolor"), red, green, blue);

	cNameToIdMap *imageIds = 0;
	cIdToNameMap *imageNames = 0;
	cNameToImageKeyMap *imageKeys = 0;
	cPointerProperty *property = 0;
	uint32_t address;
	if (tree->GetWindow()->GetProperty(0x46C207A5, &property))
	{
		if (property->GetValue(&address))
			imageIds = reinterpret_cast<cNameToIdMap *>(address);
		property->Release();
		property = 0;
	}
	if (tree->GetWindow()->GetProperty(0xC6C207C8, &property))
	{
		if (property->GetValue(&address))
			imageNames = reinterpret_cast<cIdToNameMap *>(address);
		property->Release();
		property = 0;
	}
	if (tree->GetWindow()->GetProperty(0x66C20802, &property))
	{
		if (property->GetValue(&address))
			imageKeys = reinterpret_cast<cNameToImageKeyMap *>(address);
		property->Release();
		property = 0;
	}
	if (imageIds)
	{
		cNameToIdMap::iterator it = imageIds->begin();
		while (it != imageIds->end())
		{
			cRZString name(it->first);
			uint32_t group = 0;
			uint32_t instance = 0;
			cNameToImageKeyMap::iterator key = imageKeys->find(name);
			if (key != imageKeys->end())
			{
				group = key->second.first;
				instance = key->second.second;
			}
			void *image;
			cGZRect area = { 0, 0, 0, 0 };
			tree->GetImage(it->second, &image, &area);
			cRZString text;
			RZStringSprintf(&text, "%s:{%08x,%08x}:(%d,%d,%d,%d)", name.c_str(), group, instance,
			                area.left, area.top, area.right, area.bottom);
			WPQuoted(dst, cRZString("image"), text);
			++it;
		}
	}

	// item 0 is the root
	// (this text is a cStrCopy as in DumpOption and DumpEdit: its destructor frees the buffer but stores no vptr,
	// while every cRZString here stores one)
	WPQuotedC(dst, cRZString("roottext"), *tree->GetItemText(0));
	if (imageNames)
	{
		cIdToNameMap::iterator found = imageNames->find(tree->GetItemImage(0, 0));
		if (found != imageNames->end())
			WPQuoted(dst, cRZString("rooticon"), found->second);
		found = imageNames->find(tree->GetItemImage(0, 1));
		if (found != imageNames->end())
			WPQuoted(dst, cRZString("rooticonselected"), found->second);
		found = imageNames->find(tree->GetItemImage(0, 2));
		if (found != imageNames->end())
			WPQuoted(dst, cRZString("rooticonexpanded"), found->second);
		found = imageNames->find(tree->GetItemImage(0, 3));
		if (found != imageNames->end())
			WPQuoted(dst, cRZString("rooticonexpandedselected"), found->second);
	}
	GetRGBTable()->GetRGB(tree->GetItemColor(0, 0), &red, &green, &blue);
	WP3Bytes(dst, cRZString("rootcolorforeground"), red, green, blue);
	GetRGBTable()->GetRGB(tree->GetItemColor(0, 1), &red, &green, &blue);
	WP3Bytes(dst, cRZString("rootcolorbackground"), red, green, blue);
	GetRGBTable()->GetRGB(tree->GetItemColor(0, 2), &red, &green, &blue);
	WP3Bytes(dst, cRZString("rootcolorforegroundhilited"), red, green, blue);
	GetRGBTable()->GetRGB(tree->GetItemColor(0, 3), &red, &green, &blue);
	WP3Bytes(dst, cRZString("rootcolorbackgroundhilited"), red, green, blue);
	cRZString rootFont;
	if (GetText(reinterpret_cast<cDumpProps *>(tree->GetWindow()), 0, &rootFont))
		WPStr(dst, cRZString("rootfont"), rootFont);
	WPStr(dst, cRZString("rootexpanded"), tree->IsItemExpanded(0) == 1 ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("rootselected"), tree->IsItemSelected(0) == 1 ? cRZString("yes") : cRZString("no"));

	cNameToFontMap *itemFonts = 0;
	cNameToIdMap *itemIds = 0;
	cIdToNameMap *itemNames = 0;
	if (tree->GetWindow()->GetProperty(0x86C21DA0, &property))
	{
		if (property->GetValue(&address))
			itemFonts = reinterpret_cast<cNameToFontMap *>(address);
		property->Release();
		property = 0;
	}
	if (tree->GetWindow()->GetProperty(0xE6C21D83, &property))
	{
		if (property->GetValue(&address))
			itemIds = reinterpret_cast<cNameToIdMap *>(address);
		property->Release();
		property = 0;
	}
	if (tree->GetWindow()->GetProperty(0x26C21E35, &property))
	{
		if (property->GetValue(&address))
			itemNames = reinterpret_cast<cIdToNameMap *>(address);
		property->Release();
		property = 0;
	}
	if (itemIds)
	{
		cNameToIdMap::iterator it = itemIds->begin();
		while (it != itemIds->end())
		{
			int itemId = it->second;
			cRZString name(it->first);
			cRZString text(*tree->GetItemText(itemId));
			cRZString parentName(cRZString("Root"));
			cIdToNameMap::iterator parent = itemNames->find(tree->GetItemParent(itemId));
			if (parent != itemNames->end())
				parentName = parent->second;
			cRZString icon("Default");
			cRZString iconSelected("Default");
			cRZString iconExpanded("Default");
			cRZString iconExpandedSelected("Default");
			if (imageNames)
			{
				cIdToNameMap::iterator found = imageNames->find(tree->GetItemImage(itemId, 0));
				if (found != imageNames->end())
					icon = found->second;
				found = imageNames->find(tree->GetItemImage(itemId, 1));
				if (found != imageNames->end())
					iconSelected = found->second;
				found = imageNames->find(tree->GetItemImage(itemId, 2));
				if (found != imageNames->end())
					iconExpanded = found->second;
				found = imageNames->find(tree->GetItemImage(itemId, 3));
				if (found != imageNames->end())
					iconExpandedSelected = found->second;
			}
			uint8_t foreRed, foreGreen, foreBlue, backRed, backGreen, backBlue;
			uint8_t foreHiliteRed, foreHiliteGreen, foreHiliteBlue, backHiliteRed, backHiliteGreen, backHiliteBlue;
			GetRGBTable()->GetRGB(tree->GetItemColor(itemId, 0), &foreRed, &foreGreen, &foreBlue);
			GetRGBTable()->GetRGB(tree->GetItemColor(itemId, 1), &backRed, &backGreen, &backBlue);
			GetRGBTable()->GetRGB(tree->GetItemColor(itemId, 2), &foreHiliteRed, &foreHiliteGreen, &foreHiliteBlue);
			GetRGBTable()->GetRGB(tree->GetItemColor(itemId, 3), &backHiliteRed, &backHiliteGreen, &backHiliteBlue);
			cRZString fontName("main9");
			if (itemFonts)
			{
				cNameToFontMap::iterator fontId = itemFonts->find(name);
				if (fontId != itemFonts->end())
				{
					cNamed *font = GetNameTable()->Lookup(fontId->second);
					if (font)
					{
						fontName.clear();
						RZStringSprintf(&fontName, "%s", font->GetName());
					}
				}
			}
			cRZString expanded(tree->IsItemExpanded(itemId) == 1 ? cRZString("yes") : cRZString("no"));
			cRZString selected(tree->IsItemSelected(itemId) == 1 ? cRZString("yes") : cRZString("no"));
			cRZString position("Last");
			switch (tree->GetItemPosition(itemId))
			{
			case -2: position = cRZString("first"); break;
			case -3: position = cRZString("last"); break;
			case -4: position = cRZString("sorted"); break;
			}
			cRZString line;
			RZStringSprintf(&line, "%s:%s:%s:%s:%s:%s:%s:%s:(%d,%d,%d):(%d,%d,%d):(%d,%d,%d):(%d,%d,%d):%s:%s:%s",
			                name.c_str(), text.c_str(), parentName.c_str(), position.c_str(), icon.c_str(),
			                iconSelected.c_str(), iconExpanded.c_str(), iconExpandedSelected.c_str(),
			                foreRed, foreGreen, foreBlue, backRed, backGreen, backBlue,
			                foreHiliteRed, foreHiliteGreen, foreHiliteBlue, backHiliteRed, backHiliteGreen, backHiliteBlue,
			                fontName.c_str(), expanded.c_str(), selected.c_str());
			WPQuoted(dst, cRZString("node"), line);
			++it;
		}
	}
}
#pragma code_seg()

// interface 0x3AA52E64 of the file list window (names inferred from the property names)
class cFileWindow
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();   // +0x08
	virtual cDumpProps *GetProps();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetDefaultPath(cRZString *path);   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual bool GetFilter(int index, cRZString *pattern, int *unreadValue, int *value, int flags);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void GetDefaultSelection(int *type, cRZString *name, cRZString *extension);   // +0x6C
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void GetFileSort(int *primary, int *secondary);   // +0x88
	virtual void vfn_0x8C();
	virtual void GetDirectorySort(int *order);   // +0x90
	virtual void vfn_0x94();
	virtual void GetColumnData(int *column1, int *column2, int *column3);   // +0x98
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual uint32_t GetFileNameColor(int index);   // +0xAC
	virtual int GetFileNameAlignment();   // +0xB0
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual uint32_t GetFileExtensionColor(int index);   // +0xC4
	virtual int GetFileExtensionAlignment();   // +0xC8
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual uint32_t GetDriveNameColor(int index);   // +0xDC
	virtual int GetDriveNameAlignment();   // +0xE0
	virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual int GetIconColumnWidth();   // +0xF0
	virtual void vfn_0xF4();
	virtual int GetExtensionColumnWidth();   // +0xF8
	virtual void vfn_0xFC();
	virtual int GetRowHeight();   // +0x100
	virtual void vfn_0x104();
	virtual void GetLineGrid(bool *enabled, uint32_t *color);   // +0x108
	virtual void vfn_0x10C();
	virtual void GetColumnGrid(bool *enabled, uint32_t *color);   // +0x110
	virtual void vfn_0x114();
	virtual void GetHighlightColors(uint32_t *foreground, uint32_t *background);   // +0x118
	virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12C();
	virtual void GetBackDirText(cRZString *text);   // +0x130
	virtual void vfn_0x134();
	virtual bool HasOutline();   // +0x138
	virtual void vfn_0x13C();
	virtual int GetDriveListSize();   // +0x140
	virtual void vfn_0x144();
	virtual uint32_t GetBackgroundColor();   // +0x148
	virtual void vfn_0x14C(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual bool IsBackgroundTransparent();   // +0x158
};

// (dumps the properties of a file list window)
#pragma code_seg(".text$009613EE")
static __declspec(noinline) void DumpFile(cFileWindow *win, cTextBuf *dst)
{
	cRZString path;
	int selectionType;
	int primarySort, secondarySort, directorySort;
	int column1, column2, column3;
	int red, green, blue;
	bool gridEnabled;
	uint32_t gridColor;
	uint32_t foreground, background;
	int unreadValue, filterValue;
	win->GetDefaultPath(&path);
	WPQuoted(dst, cRZString("defaultpath"), path);

	cRZString selectionName;
	cRZString selectionExtension;
	win->GetDefaultSelection(&selectionType, &selectionName, &selectionExtension);
	switch (selectionType)
	{
	case 0: WPStr(dst, cRZString("defaultselectiontype"), cRZString("backdir")); break;
	case 1: WPStr(dst, cRZString("defaultselectiontype"), cRZString("dir")); break;
	case 2: WPStr(dst, cRZString("defaultselectiontype"), cRZString("file")); break;
	}
	WPQuoted(dst, cRZString("defaultselectionname"), selectionName);
	WPQuoted(dst, cRZString("defaultselectionextension"), selectionExtension);

	win->GetFileSort(&primarySort, &secondarySort);
	switch (primarySort)
	{
	case 0: WPStr(dst, cRZString("filesortprimary"), cRZString("bynameascending")); break;
	case 1: WPStr(dst, cRZString("filesortprimary"), cRZString("bynamedescending")); break;
	case 2: WPStr(dst, cRZString("filesortprimary"), cRZString("byextensionascending")); break;
	case 3: WPStr(dst, cRZString("filesortprimary"), cRZString("byextensiondescending")); break;
	}
	switch (secondarySort)
	{
	case 0: WPStr(dst, cRZString("filesortsecondary"), cRZString("bynameascending")); break;
	case 1: WPStr(dst, cRZString("filesortsecondary"), cRZString("bynamedescending")); break;
	case 2: WPStr(dst, cRZString("filesortsecondary"), cRZString("byextensionascending")); break;
	case 3: WPStr(dst, cRZString("filesortsecondary"), cRZString("byextensiondescending")); break;
	}
	win->GetDirectorySort(&directorySort);
	switch (directorySort)
	{
	case 0: WPStr(dst, cRZString("directorysort"), cRZString("topascending")); break;
	case 1: WPStr(dst, cRZString("directorysort"), cRZString("topdescending")); break;
	case 2: WPStr(dst, cRZString("directorysort"), cRZString("bottomascending")); break;
	case 3: WPStr(dst, cRZString("directorysort"), cRZString("bottomdescending")); break;
	}

	win->GetColumnData(&column1, &column2, &column3);
	switch (column1)
	{
	case 0: WPStr(dst, cRZString("column1data"), cRZString("icon")); break;
	case 1: WPStr(dst, cRZString("column1data"), cRZString("name")); break;
	case 2: WPStr(dst, cRZString("column1data"), cRZString("extension")); break;
	case 5: WPStr(dst, cRZString("column1data"), cRZString("empty")); break;
	}
	switch (column2)
	{
	case 0: WPStr(dst, cRZString("column2data"), cRZString("icon")); break;
	case 1: WPStr(dst, cRZString("column2data"), cRZString("name")); break;
	case 2: WPStr(dst, cRZString("column2data"), cRZString("extension")); break;
	case 5: WPStr(dst, cRZString("column2data"), cRZString("empty")); break;
	}
	switch (column3)
	{
	case 0: WPStr(dst, cRZString("column3data"), cRZString("icon")); break;
	case 1: WPStr(dst, cRZString("column3data"), cRZString("name")); break;
	case 2: WPStr(dst, cRZString("column3data"), cRZString("extension")); break;
	case 5: WPStr(dst, cRZString("column3data"), cRZString("empty")); break;
	}

	cRZString fontName;
	if (GetText(win->GetProps(), 0, &fontName))
		WPStr(dst, cRZString("filenamefont"), fontName);
	GetColorTable()->GetRGB(win->GetFileNameColor(0), &red, &green, &blue);
	WP3(dst, cRZString("filenameforegroundcolor"), red, green, blue);
	GetColorTable()->GetRGB(win->GetFileNameColor(1), &red, &green, &blue);
	WP3(dst, cRZString("filenamebackgroundcolor"), red, green, blue);
	GetColorTable()->GetRGB(win->GetFileNameColor(2), &red, &green, &blue);
	WP3(dst, cRZString("filenameforegroundcolordisabled"), red, green, blue);
	GetColorTable()->GetRGB(win->GetFileNameColor(3), &red, &green, &blue);
	WP3(dst, cRZString("filenamebackgroundcolordisabled"), red, green, blue);
	GetColorTable()->GetRGB(win->GetFileNameColor(4), &red, &green, &blue);
	WP3(dst, cRZString("filenameforegroundcolorhilited"), red, green, blue);
	GetColorTable()->GetRGB(win->GetFileNameColor(5), &red, &green, &blue);
	WP3(dst, cRZString("filenamebackgroundcolorhilited"), red, green, blue);
	switch (win->GetFileNameAlignment())
	{
	case 0: WPStr(dst, cRZString("filenamealignment"), cRZString("unused")); break;
	case 1: WPStr(dst, cRZString("filenamealignment"), cRZString("default")); break;
	case 2: WPStr(dst, cRZString("filenamealignment"), cRZString("left")); break;
	case 3: WPStr(dst, cRZString("filenamealignment"), cRZString("center")); break;
	case 4: WPStr(dst, cRZString("filenamealignment"), cRZString("right")); break;
	}

	if (GetText(win->GetProps(), 1, &fontName))
		WPStr(dst, cRZString("fileextensionfont"), fontName);
	GetColorTable()->GetRGB(win->GetFileExtensionColor(0), &red, &green, &blue);
	WP3(dst, cRZString("fileextensionforegroundcolor"), red, green, blue);
	GetColorTable()->GetRGB(win->GetFileExtensionColor(1), &red, &green, &blue);
	WP3(dst, cRZString("fileextensionbackgroundcolor"), red, green, blue);
	GetColorTable()->GetRGB(win->GetFileExtensionColor(2), &red, &green, &blue);
	WP3(dst, cRZString("fileextensionforegroundcolordisabled"), red, green, blue);
	GetColorTable()->GetRGB(win->GetFileExtensionColor(3), &red, &green, &blue);
	WP3(dst, cRZString("fileextensionbackgroundcolordisabled"), red, green, blue);
	GetColorTable()->GetRGB(win->GetFileExtensionColor(4), &red, &green, &blue);
	WP3(dst, cRZString("fileextensionforegroundcolorhilited"), red, green, blue);
	GetColorTable()->GetRGB(win->GetFileExtensionColor(5), &red, &green, &blue);
	WP3(dst, cRZString("fileextensionbackgroundcolorhilited"), red, green, blue);
	switch (win->GetFileExtensionAlignment())
	{
	case 0: WPStr(dst, cRZString("fileextensionalignment"), cRZString("unused")); break;
	case 1: WPStr(dst, cRZString("fileextensionalignment"), cRZString("default")); break;
	case 2: WPStr(dst, cRZString("fileextensionalignment"), cRZString("left")); break;
	case 3: WPStr(dst, cRZString("fileextensionalignment"), cRZString("center")); break;
	case 4: WPStr(dst, cRZString("fileextensionalignment"), cRZString("right")); break;
	}

	if (GetText(win->GetProps(), 2, &fontName))
		WPStr(dst, cRZString("drivenamefont"), fontName);
	GetColorTable()->GetRGB(win->GetDriveNameColor(0), &red, &green, &blue);
	WP3(dst, cRZString("drivenameforegroundcolor"), red, green, blue);
	GetColorTable()->GetRGB(win->GetDriveNameColor(1), &red, &green, &blue);
	WP3(dst, cRZString("drivenamebackgroundcolor"), red, green, blue);
	GetColorTable()->GetRGB(win->GetDriveNameColor(2), &red, &green, &blue);
	WP3(dst, cRZString("drivenameforegroundcolordisabled"), red, green, blue);
	GetColorTable()->GetRGB(win->GetDriveNameColor(3), &red, &green, &blue);
	WP3(dst, cRZString("drivenamebackgroundcolordisabled"), red, green, blue);
	GetColorTable()->GetRGB(win->GetDriveNameColor(4), &red, &green, &blue);
	WP3(dst, cRZString("drivenameforegroundcolorhilited"), red, green, blue);
	GetColorTable()->GetRGB(win->GetDriveNameColor(5), &red, &green, &blue);
	WP3(dst, cRZString("drivenamebackgroundcolorhilited"), red, green, blue);
	switch (win->GetDriveNameAlignment())
	{
	case 0: WPStr(dst, cRZString("drivenamealignment"), cRZString("unused")); break;
	case 1: WPStr(dst, cRZString("drivenamealignment"), cRZString("default")); break;
	case 2: WPStr(dst, cRZString("drivenamealignment"), cRZString("left")); break;
	case 3: WPStr(dst, cRZString("drivenamealignment"), cRZString("center")); break;
	case 4: WPStr(dst, cRZString("drivenamealignment"), cRZString("right")); break;
	}

	WPInt(dst, cRZString("iconcolumnwidth"), win->GetIconColumnWidth());
	WPInt(dst, cRZString("extensioncolumnwidth"), win->GetExtensionColumnWidth());
	WPInt(dst, cRZString("rowheight"), win->GetRowHeight());

	win->GetLineGrid(&gridEnabled, &gridColor);
	WPStr(dst, cRZString("linegridenabled"), gridEnabled == 1 ? cRZString("yes") : cRZString("no"));
	GetColorTable()->GetRGB(gridColor, &red, &green, &blue);
	WP3(dst, cRZString("linegridcolor"), red, green, blue);

	win->GetColumnGrid(&gridEnabled, &gridColor);
	WPStr(dst, cRZString("columngridenabled"), gridEnabled == 1 ? cRZString("yes") : cRZString("no"));
	GetColorTable()->GetRGB(gridColor, &red, &green, &blue);
	WP3(dst, cRZString("columngridcolor"), red, green, blue);

	win->GetHighlightColors(&foreground, &background);
	GetColorTable()->GetRGB(foreground, &red, &green, &blue);
	WP3(dst, cRZString("highlightcolorforeground"), red, green, blue);
	GetColorTable()->GetRGB(background, &red, &green, &blue);
	WP3(dst, cRZString("highlightcolorbackground"), red, green, blue);

	cRZString backDirText;
	win->GetBackDirText(&backDirText);
	WPQuoted(dst, cRZString("backdirtext"), backDirText);
	WPInt(dst, cRZString("drivelistsize"), win->GetDriveListSize());
	GetColorTable()->GetRGB(win->GetBackgroundColor(), &red, &green, &blue);
	WP3(dst, cRZString("backgroundcolor"), red, green, blue);
	WPStr(dst, cRZString("backgroundtransparent"), win->IsBackgroundTransparent() == 1 ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("outline"), win->HasOutline() == 1 ? cRZString("yes") : cRZString("no"));

	int group, instance;
	if (GetPair(win->GetProps(), &group, &instance, 0))
		WPHex2(dst, cRZString("backgroundimage"), group, instance);

	// (image 0 is the background, image n + 1 belongs to filter n)
	cRZString pattern;
	for (int index = 0; win->GetFilter(index, &pattern, &unreadValue, &filterValue, 0); ++index)
	{
		group = instance = 0;
		GetPair(win->GetProps(), &group, &instance, index + 1);
		cRZString filter;
		RZStringSprintf(&filter, "%s:%d:{%08x,%08x}", pattern.c_str(), filterValue, group, instance);
		WPQuoted(dst, cRZString("filter"), filter);
	}
}
#pragma code_seg()

struct cGridCell   // what the grid stores per cell, column and row (names inferred)
{
	uint32_t group;
	uint32_t instance;   // (the size of a column or row)
	uint32_t flags;      // (0x40000: the cell shows a text, 0x1000: it has a style)
	cRZString text;
	uint32_t nameId;
	int style[5];
};

// cRZSparseMatrix<T> (name from the Mac version): a map from row to a row record, each holding a map from column to a cell record
template <class T> class cRZSparseMatrix
{
public:
	struct Cell { int column; T value; int Column() const { return column; } };
	struct Row { int row; std::map<int, Cell> cells; };
	typedef std::map<int, Row> RowMap;
	typedef std::map<int, Cell> CellMap;
	struct Iterator
	{
		cRZSparseMatrix *matrix;
		typename RowMap::iterator row;
		typename CellMap::iterator cell;
		Iterator() {}
		Iterator(cRZSparseMatrix *m, typename RowMap::iterator r, typename CellMap::iterator c) : matrix(m), row(r), cell(c) {}
		int RowIndex() const { return row->second.row; }
		Iterator &operator++();                      // 0x009A903E
		bool operator==(const Iterator &o) const;    // 0x0095BC74
	};
	Iterator begin();   // 0x009A935D
	Iterator end() { return Iterator(this, rows.end(), typename CellMap::iterator()); }

	RowMap rows;
};
typedef cRZSparseMatrix<cGridCell> cGridMatrix;

class cGridMatrixHolder
{
public:
	virtual void vfn_0x00() = 0; virtual void vfn_0x04() = 0;
	virtual void Release() = 0;   // +0x08
	cGridMatrix *matrix;          // +0x04
};

// the windows' stored lists hang off these parameter objects
class cGridParameter
{
public:
	virtual void vfn_0x00() = 0;   // +0x0
	virtual void vfn_0x04() = 0;   // +0x4
	virtual void Release() = 0;   // +0x8
	virtual uint32_t GetKind() = 0;   // +0xC
	virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0; virtual void vfn_0x1C() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0; virtual void vfn_0x2C() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0; virtual void vfn_0x3C() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0; virtual void vfn_0x4C() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0; virtual void vfn_0x5C() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0; virtual void vfn_0x6C() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0; virtual void vfn_0x78() = 0; virtual void vfn_0x7C() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0; virtual void vfn_0x8C() = 0; virtual void vfn_0x90() = 0; virtual void vfn_0x94() = 0; virtual void vfn_0x98() = 0; virtual void vfn_0x9C() = 0; virtual void vfn_0xA0() = 0; virtual void vfn_0xA4() = 0; virtual void vfn_0xA8() = 0; virtual void vfn_0xAC() = 0; virtual void vfn_0xB0() = 0; virtual void vfn_0xB4() = 0; virtual void vfn_0xB8() = 0; virtual void vfn_0xBC() = 0; virtual void vfn_0xC0() = 0; virtual void vfn_0xC4() = 0; virtual void vfn_0xC8() = 0; virtual void vfn_0xCC() = 0; virtual void vfn_0xD0() = 0; virtual void vfn_0xD4() = 0; virtual void vfn_0xD8() = 0; virtual void vfn_0xDC() = 0; virtual void vfn_0xE0() = 0; virtual void vfn_0xE4() = 0; virtual void vfn_0xE8() = 0; virtual void vfn_0xEC() = 0;
	virtual bool GetHolder(int which, cGridMatrixHolder **out) = 0;   // +0xF0
};
class cGridProps
{
public:
	virtual void vfn_0x00() = 0;   // +0x0
	virtual void vfn_0x04() = 0;   // +0x4
	virtual void Release() = 0;   // +0x8
	virtual void vfn_0x0C() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0; virtual void vfn_0x1C() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0; virtual void vfn_0x2C() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0; virtual void vfn_0x3C() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0; virtual void vfn_0x4C() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0; virtual void vfn_0x5C() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0; virtual void vfn_0x6C() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0; virtual void vfn_0x78() = 0; virtual void vfn_0x7C() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0; virtual void vfn_0x8C() = 0; virtual void vfn_0x90() = 0; virtual void vfn_0x94() = 0; virtual void vfn_0x98() = 0; virtual void vfn_0x9C() = 0; virtual void vfn_0xA0() = 0; virtual void vfn_0xA4() = 0; virtual void vfn_0xA8() = 0; virtual void vfn_0xAC() = 0; virtual void vfn_0xB0() = 0; virtual void vfn_0xB4() = 0; virtual void vfn_0xB8() = 0; virtual void vfn_0xBC() = 0; virtual void vfn_0xC0() = 0; virtual void vfn_0xC4() = 0; virtual void vfn_0xC8() = 0; virtual void vfn_0xCC() = 0; virtual void vfn_0xD0() = 0; virtual void vfn_0xD4() = 0; virtual void vfn_0xD8() = 0; virtual void vfn_0xDC() = 0; virtual void vfn_0xE0() = 0; virtual void vfn_0xE4() = 0; virtual void vfn_0xE8() = 0; virtual void vfn_0xEC() = 0; virtual void vfn_0xF0() = 0; virtual void vfn_0xF4() = 0; virtual void vfn_0xF8() = 0; virtual void vfn_0xFC() = 0; virtual void vfn_0x100() = 0; virtual void vfn_0x104() = 0; virtual void vfn_0x108() = 0; virtual void vfn_0x10C() = 0; virtual void vfn_0x110() = 0; virtual void vfn_0x114() = 0; virtual void vfn_0x118() = 0; virtual void vfn_0x11C() = 0; virtual void vfn_0x120() = 0; virtual void vfn_0x124() = 0; virtual void vfn_0x128() = 0; virtual void vfn_0x12C() = 0; virtual void vfn_0x130() = 0; virtual void vfn_0x134() = 0; virtual void vfn_0x138() = 0; virtual void vfn_0x13C() = 0; virtual void vfn_0x140() = 0; virtual void vfn_0x144() = 0; virtual void vfn_0x148() = 0; virtual void vfn_0x14C() = 0; virtual void vfn_0x150() = 0; virtual void vfn_0x154() = 0; virtual void vfn_0x158() = 0; virtual void vfn_0x15C() = 0; virtual void vfn_0x160() = 0; virtual void vfn_0x164() = 0; virtual void vfn_0x168() = 0; virtual void vfn_0x16C() = 0; virtual void vfn_0x170() = 0; virtual void vfn_0x174() = 0; virtual void vfn_0x178() = 0; virtual void vfn_0x17C() = 0; virtual void vfn_0x180() = 0; virtual void vfn_0x184() = 0; virtual void vfn_0x188() = 0; virtual void vfn_0x18C() = 0; virtual void vfn_0x190() = 0; virtual void vfn_0x194() = 0; virtual void vfn_0x198() = 0; virtual void vfn_0x19C() = 0; virtual void vfn_0x1A0() = 0; virtual void vfn_0x1A4() = 0; virtual void vfn_0x1A8() = 0; virtual void vfn_0x1AC() = 0; virtual void vfn_0x1B0() = 0; virtual void vfn_0x1B4() = 0; virtual void vfn_0x1B8() = 0; virtual void vfn_0x1BC() = 0; virtual void vfn_0x1C0() = 0;
	virtual bool GetProp(uint32_t id, cGridParameter **out) = 0;   // +0x1C4
};
class cGridDumpWin
{
public:
	virtual void vfn_0x00() = 0;   // +0x0
	virtual void vfn_0x04() = 0;   // +0x4
	virtual void Release() = 0;   // +0x8
	virtual void vfn_0x0C() = 0; virtual void vfn_0x10() = 0;
	virtual cGridProps *GetProps() = 0;   // +0x14
	virtual void vfn_0x18() = 0; virtual void vfn_0x1C() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0; virtual void vfn_0x2C() = 0; virtual void vfn_0x30() = 0;
	virtual bool IsFlag(uint32_t mask) = 0;   // +0x34
	virtual void vfn_0x38() = 0; virtual void vfn_0x3C() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0;
	virtual void GetFontColorId(uint32_t *id, int idx) = 0;   // +0x48
	virtual void vfn_0x4C() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0;
	virtual bool GetTextWrap() = 0;   // +0x58
	virtual void GetGutters(int *a, int *b, int *c, int *d) = 0;   // +0x5C
	virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0; virtual void vfn_0x6C() = 0;
	virtual uint32_t GetOutlineColorId() = 0;   // +0x70
	virtual void vfn_0x74() = 0; virtual void vfn_0x78() = 0; virtual void vfn_0x7C() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0; virtual void vfn_0x8C() = 0; virtual void vfn_0x90() = 0; virtual void vfn_0x94() = 0;
	virtual void GetSelRule(int *rule, int *maxCount) = 0;   // +0x98
	virtual void vfn_0x9C() = 0; virtual void vfn_0xA0() = 0; virtual void vfn_0xA4() = 0; virtual void vfn_0xA8() = 0; virtual void vfn_0xAC() = 0; virtual void vfn_0xB0() = 0; virtual void vfn_0xB4() = 0; virtual void vfn_0xB8() = 0; virtual void vfn_0xBC() = 0; virtual void vfn_0xC0() = 0; virtual void vfn_0xC4() = 0; virtual void vfn_0xC8() = 0; virtual void vfn_0xCC() = 0; virtual void vfn_0xD0() = 0; virtual void vfn_0xD4() = 0; virtual void vfn_0xD8() = 0; virtual void vfn_0xDC() = 0; virtual void vfn_0xE0() = 0; virtual void vfn_0xE4() = 0; virtual void vfn_0xE8() = 0;
	virtual void GetGridColorIds(uint32_t *colId, uint32_t *rowId) = 0;   // +0xEC
	virtual void vfn_0xF0() = 0; virtual void vfn_0xF4() = 0; virtual void vfn_0xF8() = 0;
	virtual int GetTextAlign() = 0;   // +0xFC
	virtual void vfn_0x100() = 0; virtual void vfn_0x104() = 0; virtual void vfn_0x108() = 0; virtual void vfn_0x10C() = 0;
	virtual int GetDefColWidth() = 0;   // +0x110
	virtual int GetDefRowHeight() = 0;   // +0x114
	virtual void vfn_0x118() = 0; virtual void vfn_0x11C() = 0; virtual void vfn_0x120() = 0; virtual void vfn_0x124() = 0; virtual void vfn_0x128() = 0;
	virtual void GetHdrSizes(int *col, int *row) = 0;   // +0x12C
};
class cButtonService
{
public:
	virtual void vfn_0x00() = 0; virtual void vfn_0x04() = 0; virtual void vfn_0x08() = 0; virtual void vfn_0x0C() = 0; virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0; virtual void vfn_0x1C() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0; virtual void vfn_0x2C() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3C() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0; virtual void vfn_0x4C() = 0;
	virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0; virtual void vfn_0x5C() = 0; virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0; virtual void vfn_0x6C() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0; virtual void vfn_0x7C() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0;
	virtual void vfn_0x8C() = 0; virtual void vfn_0x90() = 0;
	virtual cIGZString *GetNamed(uint32_t id) = 0;   // +0x94
};
cButtonService *GetButtonService();   // 0x00913C72

// static: the dispatcher below is its only caller
// (dumps a grid window: its texts, colours, sizes and flags, then the stored cells, columns and rows)
#pragma code_seg(".text$009647FB")
static __declspec(noinline) void DumpGrid(cGridDumpWin *win, cTextBuf *dst)
{
	cRZString fontName;
	if (GetText((cDumpProps *)win->GetProps(), 0, &fontName))
		WPStr(dst, cRZString("font"), fontName);
	{
		uint32_t color;
		int red, green, blue;
		win->GetFontColorId(&color, 0);
		GetColorTable()->GetRGB(color, &red, &green, &blue);
		WP3(dst, cRZString("fontcolor"), red, green, blue);
	}
	WPInt(dst, cRZString("textalign"), win->GetTextAlign());
	WPInt(dst, cRZString("textwrapping"), win->GetTextWrap() != 0);
	int left, top, right, bottom;
	win->GetGutters(&left, &top, &right, &bottom);
	WPInt4(dst, cRZString("gutters"), left, top, right, bottom);
	int selectionRule, maxSelectionCount;
	win->GetSelRule(&selectionRule, &maxSelectionCount);
	WPInt(dst, cRZString("selrule"), selectionRule);
	WPInt(dst, cRZString("maxselcount"), maxSelectionCount);
	{
		uint32_t color = win->GetOutlineColorId();
		int red, green, blue;
		GetColorTable()->GetRGB(color, &red, &green, &blue);
		WP3(dst, cRZString("olinecolor"), red, green, blue);
	}
	WPInt(dst, cRZString("dcolwidth"), win->GetDefColWidth());
	WPInt(dst, cRZString("drowheight"), win->GetDefRowHeight());
	win->IsFlag(8);
	win->IsFlag(0x10);
	int columnHeaderSize = 0, rowHeaderSize = 0;
	win->GetHdrSizes(&columnHeaderSize, &rowHeaderSize);
	WPInt(dst, cRZString("colhdrsz"), columnHeaderSize);
	WPInt(dst, cRZString("rowhdrsz"), rowHeaderSize);

	WPStr(dst, cRZString("fnone"), win->IsFlag(0) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fedit"), win->IsFlag(1) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fhscroll"), win->IsFlag(2) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fvscroll"), win->IsFlag(4) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fcolheading"), win->IsFlag(8) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("frowheading"), win->IsFlag(0x10) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fcolgrid"), win->IsFlag(0x20) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("frowgrid"), win->IsFlag(0x40) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("finsmode"), win->IsFlag(0x80) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fopqbkgnd"), win->IsFlag(0x100) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fdoutline"), win->IsFlag(0x200) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fdgridoutline"), win->IsFlag(0x400) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fcellwrap"), win->IsFlag(0x800) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fallownosel"), win->IsFlag(0x1000) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("ffixcolcnt"), win->IsFlag(0x2000) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("ffixrowcnt"), win->IsFlag(0x4000) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fdpastlastcol"), win->IsFlag(0x8000) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fdpastlastrow"), win->IsFlag(0x10000) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fcelloverlap"), win->IsFlag(0x20000) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fdrpdnmenu"), win->IsFlag(0x40000) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fhlcelldata"), win->IsFlag(0x80000) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fdefault"), win->IsFlag(0x19BFF) ? cRZString("yes") : cRZString("no"));
	WPStr(dst, cRZString("fall"), win->IsFlag(-1) ? cRZString("yes") : cRZString("no"));

	{
		uint32_t columnGridColor, rowGridColor;
		int red, green, blue;
		win->GetGridColorIds(&columnGridColor, &rowGridColor);
		GetColorTable()->GetRGB(columnGridColor, &red, &green, &blue);
		WP3(dst, cRZString("colgridclr"), red, green, blue);
		GetColorTable()->GetRGB(rowGridColor, &red, &green, &blue);
		WP3(dst, cRZString("rowgridclr"), red, green, blue);
	}

	cGridParameter *parameter = 0;
	if (win->GetProps()->GetProp(0x287A7136, &parameter))
	{
		if (parameter->GetKind() & 0x10)
		{
			cGridMatrixHolder *holder = 0;
			if (parameter->GetHolder(1, &holder))
			{
				cGridMatrix *matrix = holder->matrix;
				cGridMatrix::Iterator it = matrix->begin();
				cGridMatrix::Iterator end = matrix->end();
				while (!(it == end))
				{
					cGridMatrix::CellMap::iterator cell = it.cell;
					cRZString content;
					if (!(cell->second.value.flags & 0x40000))
						RZStringSprintf(&content, "%08x,%08x", cell->second.value.group, cell->second.value.instance);
					else
						RZStringSprintf(&content, "%s", cell->second.value.text.c_str());
					cIGZString *name = GetButtonService()->GetNamed(cell->second.value.nameId);
					cRZString noName;
					if (!name)
					{
						{
							cRZString defaultName("NONAME");
							noName = defaultName;
						}
						name = &noName;
					}
					cRZString line;
					if (cell->second.value.flags & 0x1000)
						RZStringSprintf(&line, "%d,%d,%08x,%s,%s,%08x,%08x,%08x,%08x,%08x", cell->second.Column(), it.RowIndex(), cell->second.value.flags, content.c_str(), name->ToChar(), cell->second.value.style[0], cell->second.value.style[1], cell->second.value.style[2], cell->second.value.style[3], cell->second.value.style[4]);
					else
						RZStringSprintf(&line, "%d,%d,%08x,%s", cell->second.Column(), it.RowIndex(), cell->second.value.flags, content.c_str());
					WPQuoted(dst, cRZString("wingridcell"), line);
					++it;
				}
				holder->Release();
			}
		}
		parameter->Release();
		parameter = 0;
	}
	if (win->GetProps()->GetProp(0xC88CCB6D, &parameter))
	{
		if (parameter->GetKind() & 0x10)
		{
			cGridMatrixHolder *holder = 0;
			if (parameter->GetHolder(1, &holder))
			{
				cGridMatrix *matrix = holder->matrix;
				cGridMatrix::Iterator it = matrix->begin();
				cGridMatrix::Iterator end = matrix->end();
				while (!(it == end))
				{
					cGridMatrix::CellMap::iterator cell = it.cell;
					cRZString content;
					cRZString line;
					RZStringSprintf(&line, "%d,%d,%d ", cell->second.Column(), cell->second.value.instance, cell->second.value.flags);
					WPQuoted(dst, cRZString("wingridcol"), line);
					++it;
				}
				holder->Release();
			}
		}
		parameter->Release();
		parameter = 0;
	}
	if (win->GetProps()->GetProp(0xC88CCB6E, &parameter))
	{
		if (parameter->GetKind() & 0x10)
		{
			cGridMatrixHolder *holder = 0;
			if (parameter->GetHolder(1, &holder))
			{
				cGridMatrix *matrix = holder->matrix;
				cGridMatrix::Iterator it = matrix->begin();
				cGridMatrix::Iterator end = matrix->end();
				while (!(it == end))
				{
					cGridMatrix::CellMap::iterator cell = it.cell;
					cRZString content;
					cRZString line;
					RZStringSprintf(&line, "%d,%d,%d ", it.RowIndex(), cell->second.value.instance, cell->second.value.flags);
					WPQuoted(dst, cRZString("wingridrow"), line);
					++it;
				}
				holder->Release();
			}
		}
		parameter->Release();
		parameter = 0;
	}
}
#pragma code_seg()

// (dumps one window: its class line, the common properties and those of its own interface)
#pragma code_seg(".text$00965F73")
static __declspec(noinline) bool DumpWindow(cWinObj *obj, cTextBuf *dst)
{
	dst->text.append(cRZString("<LEGACY "));
	uint32_t iid = LookupClass(obj, dst);
	DumpWinBase((cBaseWin *)obj, dst);
	switch (iid)
	{
	DISPATCH(0xC12CEA13, cDumpWin *, DumpImage(p, dst))
	DISPATCH(0xC2AFA76F, cDumpWin *, DumpBevel(p, dst))
	DISPATCH(0xDAA6B9BE, cGridDumpWin *, DumpGrid(p, dst))
	DISPATCH(0xE303E5AE, cBorderWin *, DumpBorder(p, dst))
	DISPATCH(0xA1336CC0, cTabWin *, DumpTab(p, dst))
	DISPATCH(0x5386D516, void *, Dump960D07(p, dst))
	DISPATCH(0x612CE0C3, cNumWin *, DumpNumber(dst, p))
	DISPATCH(0x61325A2D, cScrollWin *, DumpScroll(p, dst))
	DISPATCH(0xA13351B8, cListWin *, DumpList(p, dst))
	DISPATCH(0x4132242B, cComboWin *, DumpCombo(p, dst))
	DISPATCH(0x231A1C57, cEditWin *, DumpEdit(p, dst))
	DISPATCH(0x3AA52E64, cFileWindow *, DumpFile(p, dst))
	DISPATCH(0x3AE8BAD2, cTreeWin *, DumpTree(p, dst))
	DISPATCH(0x412CE496, cListBoxWin *, DumpListBox(p, dst))
	DISPATCH(0x21335C59, cTextInWin *, DumpTextIn(p, dst))
	DISPATCH(0x8810, cBtnWin *, DumpButton(p, dst))
	DISPATCH(0x032F0B3C, cAnimWin *, DumpAnim(p, dst))
	DISPATCH(0x212CDC1F, cDumpTextWin *, DumpText(p, dst))
	DISPATCH(0x21325207, cSliderWin *, DumpSlider(p, dst))
	}
	dst->text.append(cRZString(">\n"));
	return true;
}
#pragma code_seg()

struct cDumpHost { virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual cWinObj *GetWindow() = 0; bool CreateDump(cRZString **out); };
#pragma code_seg(".text$0096638D")
bool cDumpHost::CreateDump(cRZString **out)
{
	cWinObj *win = GetWindow();
	if (win)
	{
		cRZString *s = new cRZString;
		s->AddRef();
		if (DumpWindow(win, (cTextBuf *)s))
		{
			*out = s;
			return true;
		}
		s->Release();
	}
	return false;
}
#pragma code_seg()
// needs-merge-with: src/o1/cNode2/GZWinPropDump1.cpp
// submitted: alfrothull; model claude-opus-5-6
// merge-into: src/o1/cNode2/GZWinPropDump1.cpp
// merge-vas: 009613EE 009647FB

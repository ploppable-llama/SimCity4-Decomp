// flags: o1
// GZWin script-property readers (names inferred): one per window class, each applies a property bag (id -> value) to the window; they share file-static helpers that take the bag in edi and the output string in ebx (register arguments).
#include <string.h>
#include <string>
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

#include <stdio.h>
#include "cRZAutoRefCount.h"
struct cResKey3 { uint32_t type; uint32_t group; uint32_t instance; };
class cPropVal;
class cWinObj;
class cIGZBtnSvc;
class cIGZGfxSys;
class cImgObj;
class cImgHolder;
class cIGZImgCache;
class cIGZImgSvc;
class cIGZResMan3;
class cTgtA;
class cTgtB;
class cTgtD;
class cTgtE;
class cTgtF;
class cTgtG;
class cTgtH;
class cTgtI;
class cTgtJ;
class cTgtC;
class cPropVal
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual void Release() = 0;   // 2
	virtual uint32_t GetType() = 0;   // 3
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0;
	virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0;
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0;
	virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0;
	virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0; virtual void s38() = 0;
	virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0;
	virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0;
	virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0; virtual void s53() = 0;
	virtual void s54() = 0;
	virtual bool GetString(cRZString *out) = 0;   // 55
	virtual void s56() = 0; virtual void s57() = 0; virtual void s58() = 0; virtual void s59() = 0; virtual void s60() = 0;
	virtual void s61() = 0; virtual void s62() = 0; virtual void s63() = 0; virtual void s64() = 0; virtual void s65() = 0;
	virtual void s66() = 0; virtual void s67() = 0; virtual void s68() = 0; virtual void s69() = 0; virtual void s70() = 0;
	virtual void s71() = 0; virtual void s72() = 0;
	virtual uint32_t *GetUIntPtr() = 0;   // 73
	virtual void s74() = 0;
	virtual int *GetSIntPtr() = 0;   // 75
};

class cWinObj
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;   // 0
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0;
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0;
	virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0;
	virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0;
	virtual void s38() = 0; virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0;
	virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0;
	virtual void s48() = 0; virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0;
	virtual void SetSize(uint32_t w, uint32_t h) = 0;   // 53
	virtual void SetRect(int *r) = 0; virtual void s55() = 0; virtual void SetPos(int a, int b) = 0; virtual void s57() = 0; virtual void s58() = 0;
	virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0; virtual void s63() = 0;
	virtual void SetXX(uint32_t v) = 0; virtual void s65() = 0; virtual void s66() = 0; virtual void s67() = 0;
	virtual void SetFlagBit(uint32_t mask, bool v) = 0;   // 68
	virtual void s69() = 0; virtual void s70() = 0; virtual void s71() = 0; virtual void s72() = 0; virtual void s73() = 0;
	virtual void SetName(cRZString *s) = 0; virtual void s75() = 0; virtual void s76() = 0; virtual void s77() = 0; virtual void s78() = 0;
	virtual void s79() = 0; virtual void s80() = 0; virtual void s81() = 0; virtual void s82() = 0; virtual void s83() = 0;
	virtual void s84() = 0; virtual void s85() = 0; virtual void s86() = 0; virtual void s87() = 0; virtual void s88() = 0;
	virtual void s89() = 0; virtual void s90() = 0; virtual void s91() = 0; virtual void s92() = 0; virtual void s93() = 0;
	virtual void s94() = 0; virtual void s95() = 0; virtual void s96() = 0; virtual void s97() = 0; virtual void s98() = 0;
	virtual void s99() = 0; virtual void s100() = 0; virtual void s101() = 0; virtual void s102() = 0; virtual void s103() = 0;
	virtual void s104() = 0; virtual void s105() = 0; virtual void s106() = 0; virtual void SetRGB(uint32_t r, uint32_t g, uint32_t b) = 0; virtual void s108() = 0;
	virtual void s109() = 0; virtual void s110() = 0; virtual void s111() = 0; virtual void s112() = 0;
	virtual bool GetParam(uint32_t key, void **variant) = 0;   // 113
	virtual bool SetParam(uint32_t key, void *variant) = 0;   // 114
};

class cIGZBtnSvc
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual void *GetText(uint32_t id) = 0;   // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;
	virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0;
	virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0;
	virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0;
	virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0;
	virtual void s36() = 0;
	virtual void *GetItem(uint32_t id) = 0;   // 37
	virtual uint32_t FindId(const cRZString &name) = 0;   // 38
};

class cIGZGfxSys
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0;
	virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0;
	virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0;
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0;
	virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0;
	virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0;
	virtual uint32_t MakeColor(uint32_t r, uint32_t g, uint32_t b) = 0;   // 34
};

class cImgObj
{
public:
	virtual void s0() = 0; virtual void s1() = 0;
	virtual void Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0;
	virtual uint32_t GetW() = 0;   // 9
	virtual uint32_t GetH() = 0;   // 10
	virtual void s11() = 0;
	virtual int *GetDefaultRect() = 0;   // 12
};

class cImgHolder
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual cImgObj *Get() = 0;   // 3
};

class cIGZImgCache
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual cImgObj *Find(const cResKey3 *key) = 0;   // 3
};

class cIGZImgSvc
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual cIGZImgCache *GetCache() = 0;   // 9
};

class cIGZResMan3
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual bool GetResource(const cResKey3 *key, uint32_t iid, void **out, uint32_t a, uint32_t b) = 0;   // 3
};

class cTgtA
{
public:
	virtual void s0() = 0; virtual void s1() = 0;
	virtual void Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void SetCaption(void *text) = 0;   // 7
	virtual void SetX(uint32_t v) = 0;   // 8
	virtual void SetY(uint32_t v) = 0;   // 9
	virtual void SetText(void *t) = 0;   // 10
};

class cTgtB
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void SetBitmap(cRZString *path, uint32_t b, uint32_t a, uint32_t c, uint32_t d) = 0;   // 3
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void SetCaption(void *text) = 0;   // 7
	virtual void SetX(uint32_t v) = 0;   // 8
	virtual void SetY(uint32_t v) = 0;   // 9
};

class cTgtD
{
public:
	virtual void s0() = 0; virtual void s1() = 0;
	virtual void Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0;
	virtual void SetColor(uint32_t which, uint32_t r, uint32_t g, uint32_t b) = 0;   // 10
	virtual void s11() = 0;
	virtual void SetMask(uint32_t mask) = 0;   // 12
};

class cTgtE
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0;
	virtual void Reset(uint32_t a, uint32_t b) = 0;   // 5
	virtual void s6() = 0;
	virtual void SetFlag(uint32_t which, bool v) = 0;   // 7
	virtual void s8() = 0;
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 9
	virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0;
	virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0;
	virtual void SetTextId(uint32_t id) = 0;   // 19
	virtual void s20() = 0;
	virtual void SetMode(uint32_t m) = 0;   // 21
	virtual void s22() = 0;
	virtual void SetRange(int a, int b) = 0;   // 23
	virtual void s24() = 0;
	virtual void SetRange2(int a, int b) = 0;   // 25
};

class cTgtF
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void SetMask(uint32_t m) = 0;   // 3
	virtual void s4() = 0;
	virtual void SetColor(uint32_t which, uint32_t r, uint32_t g, uint32_t b) = 0;   // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11() = 0; virtual void s12() = 0;
	virtual void SetPairs(uint32_t n, int *p, uint32_t a, uint32_t b) = 0;   // 13
};

class cTgtG
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0;
	virtual void SetImage(cImgObj *img) = 0;   // 4
	virtual void s5() = 0;
	virtual void SetAlpha(uint32_t which, float a) = 0;   // 6
	virtual void s7() = 0;
	virtual void SetRect(int *r) = 0;   // 8
	virtual void s9() = 0; virtual void s10() = 0;
	virtual void SetFlag(uint32_t which, bool v) = 0;   // 11
};

class cTgtH
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0;
	virtual void SetPage(int v) = 0;   // 5
	virtual void SetMin(int v) = 0;   // 6
	virtual void s7() = 0;
	virtual void SetMax(int v) = 0;   // 8
	virtual void s9() = 0;
	virtual void SetOrientation(uint32_t v) = 0;   // 10
	virtual void s11() = 0;
	virtual void SetImage(cImgObj *img, int *rect) = 0;   // 12
};

class cTgtI
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0;
	virtual void SetMode(int v) = 0;   // 5
	virtual void s6() = 0;
	virtual void SetRange(int lo, int hi) = 0;   // 7
	virtual void s8() = 0;
	virtual void SetOrientation(uint32_t v) = 0;   // 9
	virtual void s10() = 0;
	virtual void SetLine(uint32_t v) = 0;   // 11
	virtual void s12() = 0;
	virtual void SetPage(uint32_t v) = 0;   // 13
	virtual void s14() = 0;
	virtual void SetThumb(int a, int b) = 0;   // 15
	virtual void s16() = 0;
	virtual void SetImage(int *rect, cImgObj *img, uint32_t flags) = 0;   // 17
};

class cTgtJ
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0;
	virtual void SetText(void *text) = 0;   // 4
	virtual void SetColorA(uint32_t which, uint32_t color) = 0;   // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual void SetFlagA(bool v) = 0;   // 9
	virtual void s10() = 0;
	virtual void SetStyle(uint32_t v) = 0;   // 11
	virtual void s12() = 0; virtual void s13() = 0;
	virtual void SetColorB(uint32_t which, uint32_t color) = 0;   // 14
	virtual void s15() = 0; virtual void s16() = 0;
	virtual void SetColorC(uint32_t color) = 0;   // 17
	virtual void s18() = 0;
	virtual void SetAlpha(float a) = 0;   // 19
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0;
	virtual void SetX(uint32_t v) = 0;   // 25
	virtual void s26() = 0; virtual void s27() = 0;
	virtual void SetFlagB(bool v) = 0;   // 28
	virtual void SetY(uint32_t v) = 0;   // 29
	virtual void s30() = 0;
	virtual void SetSpan(int a, int b) = 0;   // 31
	virtual void s32() = 0;
	virtual void SetInsets(int a, int b, int c, int d) = 0;   // 33
};

class cTgtC
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0;
	virtual void AddText(cRZString *text, uint32_t flags) = 0;   // 4
	virtual void s5() = 0; virtual void s6() = 0;
	virtual void Clear() = 0;   // 7
	virtual void s8() = 0; virtual void s9() = 0;
	virtual void SetText(void *t) = 0;   // 10
	virtual void SetImage(cImgObj *img) = 0;   // 11
};


struct PropEntry { uint32_t id; cPropVal *value; };
struct PropBag { PropEntry *begin; PropEntry *end; };
// (variant objects of 0x14 bytes, by what they hold; constructors only called)
struct cVarUInt { uint8_t data[0x14]; cVarUInt(uint32_t value); };                                  // 0x00915D6D
struct cVarBool { uint8_t data[0x14]; cVarBool(bool value); };   // 0x00915E8E
struct cVarString { uint8_t data[0x14]; cVarString(const cRZString *text); };                        // 0x00915CDE
struct cVarData { uint8_t data[0x14]; cVarData(const void *data, uint32_t size, uint32_t flags); };  // 0x00915E53
cIGZBtnSvc *RZGetBtnSvc();   // 0x00913C72
cIGZGfxSys *RZGetGfxSys();   // 0x00913C1A
class cImgSvcPtr { public: cImgSvcPtr(); ~cImgSvcPtr(); operator cIGZImgSvc *() const { return p; } private: cIGZImgSvc *p; };   // 0x00449750
class cResMan3Ptr { public: cResMan3Ptr(); ~cResMan3Ptr(); cIGZResMan3 *operator->() const { return p; } private: cIGZResMan3 *p; };   // 0x004496C0
struct cBrowserStringN { uint8_t data[0x14]; cBrowserStringN(); };   // 0x00578390


#pragma code_seg(".text$0094C222")
static __declspec(noinline) bool SetCaptionId(cWinObj *win, uint32_t id, uint32_t index)
{
	win->SetParam(index + 0xFAA3BE85, new cVarUInt(id));
	return true;
}
#pragma code_seg(".text$0094C255")
static __declspec(noinline) bool SetCaptionString(cWinObj *win, const cRZString *text, uint32_t index)
{
	win->SetParam(index + 0xFAA3BE85, new cVarString(text));
	return true;
}
#pragma code_seg(".text$0094C4E0")
static __declspec(noinline) cImgObj *LoadImg(uint32_t group, uint32_t instance)
{
	cResKey3 key;
	key.type = 0x856DDBAC;
	key.group = group;
	key.instance = instance;
	cImgSvcPtr svcPtr;
	cIGZImgSvc *svc = svcPtr;
	cIGZImgCache *cache = svc ? svc->GetCache() : 0;
	if (cache)
		return cache->Find(&key);
	cRZAutoRefCount<cImgHolder> holder;
	cResMan3Ptr resMan;
	cImgObj *result = 0;
	if (resMan->GetResource(&key, 0x06F1568E, holder.AsPPVoid(), 0, 0))
		result = holder->Get();
	return result;
}
#pragma code_seg()

#pragma code_seg(".text$0094C675")
static __declspec(noinline) bool GetPropUInt(PropBag *bag, uint32_t id, uint32_t *out)
{
	for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
	{
		if (bag->begin[i].id == id)
		{
			cPropVal *value = bag->begin[i].value;
			if (value && value->GetType() == 6)
			{
				*out = *bag->begin[i].value->GetUIntPtr();
				return true;
			}
		}
	}
	return false;
}

#pragma code_seg(".text$0094CCD9")
static __declspec(noinline) bool GetPropString(PropBag *bag, cRZString *out, uint32_t id)
{
	out->clear();
	for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
	{
		if (bag->begin[i].id == id)
		{
			cPropVal *value = bag->begin[i].value;
			if (value && value->GetType() == 0x800E)
				return bag->begin[i].value->GetString(out);
		}
	}
	return false;
}

#pragma code_seg(".text$0094D4CD")
static __declspec(noinline) bool GetPropColor(PropBag *bag, uint32_t id, uint8_t *a, uint8_t *b, uint8_t *c)
{
	cBrowserString text;
	text.Construct();
	if (GetPropString(bag, (cRZString *)&text, id))
	{
		int x, y, z;
		if (sscanf(text.Str().c_str(), "(%d,%d,%d)", &x, &y, &z) == 3)
		{
			*a = (uint8_t)x;
			*b = (uint8_t)y;
			*c = (uint8_t)z;
			text.Destroy();
			return true;
		}
	}
	text.Destroy();
	return false;
}

#pragma code_seg(".text$0094D55A")
static __declspec(noinline) bool GetPropInt2(PropBag *bag, uint32_t id, int *a, int *b)
{
	cBrowserString text;
	text.Construct();
	if (GetPropString(bag, (cRZString *)&text, id))
	{
		bool ok = sscanf(text.Str().c_str(), "(%d,%d)", a, b) == 2;
		text.Destroy();
		return ok;
	}
	text.Destroy();
	return false;
}

#pragma code_seg(".text$0094D5CA")
static __declspec(noinline) bool GetPropInt4(PropBag *bag, uint32_t id, int *out)
{
	cBrowserString text;
	text.Construct();
	if (GetPropString(bag, (cRZString *)&text, id))
	{
		bool ok = sscanf(text.Str().c_str(), "(%d,%d,%d,%d)", out, out + 1, out + 2, out + 3) == 4;
		text.Destroy();
		return ok;
	}
	text.Destroy();
	return false;
}
#pragma code_seg()


#pragma code_seg(".text$0094C64E")
static __declspec(noinline) bool HasProp(PropBag *bag, uint32_t id)
{
	PropEntry *p = bag->begin;
	uint32_t i = 0;
	uint32_t count = bag->end - p;
	for (; i < count; i++, p++)
	{
		if (p->id == id)
			return true;
	}
	return false;
}
#pragma code_seg()



inline uint32_t ClampU32(uint32_t a, uint32_t b) { return a <= b ? a : b; }

#pragma code_seg(".text$0094C1A4")
static __declspec(noinline) void SetParamKey(cWinObj *win, uint32_t key, const cResKey3 *data)
{
	if (win)
		win->SetParam(key, new cVarData(data, 12, 0x8000));
}
#pragma code_seg(".text$0094C1DA")
static __declspec(noinline) bool SetParamPair(cWinObj *win, uint32_t a, uint32_t b, uint32_t index)
{
	uint32_t pair[2];
	pair[0] = a;
	pair[1] = b;
	win->SetParam(index + 0xDAA3B860, new cVarData(pair, 8, 0x8000));
	return true;
}

#pragma code_seg(".text$0094C6C7")
static __declspec(noinline) bool GetPropSInt(PropBag *bag, uint32_t id, int *out)
{
	for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
	{
		if (bag->begin[i].id == id)
		{
			cPropVal *value = bag->begin[i].value;
			if (value && value->GetType() == 6)
			{
				*out = *bag->begin[i].value->GetSIntPtr();
				return true;
			}
		}
	}
	return false;
}

struct cRZRect
{
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int left, top, right, bottom;
};

class cTgtK
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0;
	virtual void SetTextId(uint32_t id) = 0;   // 10
	virtual void s11() = 0;
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 12
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
	virtual void SetA(uint32_t v) = 0;   // 18
	virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual void SetB(uint32_t v) = 0;   // 23
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0;
	virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0;
	virtual void SetC(uint32_t v) = 0;   // 33
	virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0;
	virtual void SetD(bool f, uint32_t color) = 0;   // 37
	virtual void s38() = 0; virtual void s39() = 0;
	virtual void SetE(int v) = 0;   // 40
	virtual void s41() = 0;
	virtual void SetF(int v) = 0;   // 42
	virtual void Reset() = 0;   // 43
	virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0;
	virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0; virtual void s53() = 0;
	virtual void s54() = 0; virtual void s55() = 0; virtual void s56() = 0; virtual void s57() = 0; virtual void s58() = 0;
	virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0; virtual void s63() = 0;
	virtual void SetG(bool v) = 0;   // 64
	virtual void s65() = 0;
	virtual void SetH(uint32_t v) = 0;   // 66
	virtual void s67() = 0;
	virtual void SetI(int a, int b) = 0;   // 68
	virtual void s69() = 0; virtual void s70() = 0; virtual void s71() = 0;
	virtual void SetJ(uint32_t v) = 0;   // 72
	virtual void s73() = 0; virtual void s74() = 0; virtual void s75() = 0; virtual void s76() = 0;
	virtual void SetFlags(uint32_t v) = 0;   // 77
	virtual void s78() = 0; virtual void s79() = 0;
	virtual uint32_t GetFlags() = 0;   // 80
	virtual void SetK(uint32_t v) = 0;   // 81
	virtual void s82() = 0; virtual void s83() = 0; virtual void s84() = 0; virtual void s85() = 0; virtual void s86() = 0;
	virtual void SetImage2(cImgObj *img, const cRZRect *rect) = 0;   // 87
	virtual void SetImage1(cImgObj *img, const cRZRect *rect) = 0;   // 88
};

class cTgtL
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void AddText(cRZString *text, int a, int b) = 0;   // 7
	virtual void s8() = 0;
	virtual void Fn9() = 0;   // 9
	virtual void SetA(uint32_t v, bool f) = 0;   // 10
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual void Fn14() = 0;   // 14
	virtual void s15() = 0;
	virtual void Fn16() = 0;   // 16
	virtual void SetB(bool v) = 0;   // 17
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void SetC(uint32_t v) = 0;   // 27
	virtual void s28() = 0;
	virtual void SetD(uint32_t v) = 0;   // 29
	virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0;
	virtual void SetE(bool a, bool b) = 0;   // 35
	virtual void s36() = 0; virtual void s37() = 0;
	virtual void SetCaption(void *text) = 0;   // 38
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 39
	virtual void s40() = 0; virtual void s41() = 0;
	virtual void SetF(uint32_t color) = 0;   // 42
	virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0;
	virtual void Fn47() = 0;   // 47
	virtual void Fn48() = 0;   // 48
	virtual void s49() = 0; virtual void s50() = 0;
	virtual void SetG(bool v) = 0;   // 51
	virtual void s52() = 0;
	virtual void SetH(bool v) = 0;   // 53
	virtual void s54() = 0;
	virtual void SetColors(uint32_t c1, uint32_t c2) = 0;   // 55
	virtual void s56() = 0;
	virtual void SetI(int a, int b) = 0;   // 57
	virtual void s58() = 0;
	virtual void SetJ(int a, int b) = 0;   // 59
};

class cTgtM
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void SetCaption(void *text) = 0;   // 11
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 12
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;
	virtual void SetA(uint32_t color) = 0;   // 16
	virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0;
	virtual void SetB(bool v) = 0;   // 21
	virtual void SetC(uint32_t color) = 0;   // 22
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void AddText(cRZString *text, int a) = 0;   // 27
	virtual void SetD(uint32_t v, int a) = 0;   // 28
	virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0;
	virtual void SetImage(cImgObj *img, const int *rect) = 0;   // 33
	virtual void s34() = 0;
	virtual void SetE(uint32_t color) = 0;   // 35
	virtual void s36() = 0;
	virtual void SetF(uint32_t v) = 0;   // 37
	virtual void s38() = 0;
	virtual void SetG(int a, int b) = 0;   // 39
};
#pragma code_seg()

struct FlagEnt { uint32_t id; uint32_t mask; };
extern const FlagEnt gFlagTblK[];   // 0x00AD56C8
#pragma code_seg(".text$0094C719")
static __declspec(noinline) uint32_t ApplyFlagTable(const FlagEnt *tbl, PropBag *bag, uint32_t flags)
{
	for (; tbl->id; tbl++)
	{
		uint32_t v = 0;
		if (GetPropUInt(bag, tbl->id, &v))
		{
			flags &= ~tbl->mask;
			if (v == 1)
				flags |= tbl->mask;
		}
	}
	return flags;
}
#pragma code_seg()

// cClassFA450242 slot 3 (inferred: create a window object from a property bag), from dec/f133_create.cpp
template <int N> struct Idx {};
template <class B, int N> struct FillB : FillB<B, N - 1> { virtual void f(Idx<N>) = 0; };
template <class B> struct FillB<B, 0> : B {};
#define SLOTU(name, off, ret, args) struct name : FillB<cIGZUnknown, (off) / 4 - 3> { virtual ret m args = 0; };
struct cICOMLib : public cIGZUnknown
{
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out);
};
cICOMLib *GZCOM();   // 0x0090DDF1
SLOTU(cWSetParam, 0x1c8, bool, (uint32_t key, void *var))
SLOTU(cWSlot4, 0x10, void, ())
SLOTU(cWSlot23, 0x5c, void, ())
SLOTU(cAttachTo, 0x38, void, (cIGZUnknown *w))
class cBtnMgr : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetSub() = 0;   // 3
};
cBtnMgr *RZGetBtnWinMgr();   // 0x00913C46

struct MapNode { uint32_t color; MapNode *parent; MapNode *left; MapNode *right; uint32_t key; uint32_t value; };
struct IdMap
{
	MapNode *header;
	uint32_t size;
	MapNode *Find(const uint32_t *key);   // game-code find
};
MapNode *MapNext(MapNode *n);   // 0x0040D4C0 (cdecl)
struct FactoryMap
{
	MapNode *header;
	uint32_t size;
	MapNode *Find(const uint32_t *key);   // 0x0098129C
};
extern FactoryMap gFactoryMap;   // 0x00B6358C
extern IdMap gIdMap;        // 0x00B63598
typedef void (__cdecl *tApplyFn)(cIGZUnknown *w, PropBag *bag, bool apply);

struct cHostF72
{
	void *vp0; void *vp4; void *vp8;
	uint32_t refs;
	cIGZUnknown *p10;
	cIGZUnknown *p14;
	cIGZUnknown *p18;
	bool flag1c;
	bool Create(PropBag *bag);   // 0x00957A9B
	void ReleaseRequest(cIGZUnknown *obj, bool request);   // 0x0094C77D
};
class cIGZImgCacheB { public: virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
	virtual bool GetName(const cResKey3 *key, cRZString *out) = 0; };   // 4
class cIGZImgSvcB { public: virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual cIGZImgCacheB *GetCache() = 0; };   // 9
class cIGZResManB { public: virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
	virtual bool GetResource(const cResKey3 *key, uint32_t iid, void **out, uint32_t a, uint32_t b) = 0; };   // 4
class cStrHolder { public: virtual void s0() = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class cImgSvcPtrB { public: cImgSvcPtrB(); ~cImgSvcPtrB(); operator cIGZImgSvcB *() const { return p; } private: cIGZImgSvcB *p; };   // 0x00449750
class cResManPtrB { public: cResManPtrB(); ~cResManPtrB(); cIGZResManB *operator->() const { return p; } private: cIGZResManB *p; };   // 0x004496C0

// reference-counted vector of strings held by a variant (vtable 0x00AD5420; QI/AddRef shared, Release at 0x0095407A)
struct VecStr133
{
	void *a, *b, *c;
	void push_back(const cRZString &s);   // 0x004522F0
};
class VecHolder93 : public cIGZUnknown
{
public:
	VecHolder93() { vec.a = 0; vec.b = 0; vec.c = 0; refCount = 0; }
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	VecStr133 vec;
	uint32_t refCount;
};
template<int N> struct Idx133 {};
template<int N, class B> struct Pad133 : Pad133<N - 1, B> { virtual void f(Idx133<N>, B *) = 0; };
template<class B> struct Pad133<0, B> : B {};
struct cVarBase133 { virtual void s0() = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct cVarObj133 : Pad133<58, cVarBase133> { virtual void SetUnknown(cIGZUnknown *u) = 0; };   // 61 (0xf4)
struct cVarEmpty { uint8_t data[0x14]; cVarEmpty(); };   // 0x009166D4

#pragma code_seg(".text$0094C58D")
static __declspec(noinline) bool NameOfImage(uint32_t group, uint32_t instance, cRZString *out)
{
	cResKey3 key;
	key.type = 0x2026960B;
	key.group = group;
	key.instance = instance;
	cImgSvcPtrB svcPtr;
	cIGZImgSvcB *svc = svcPtr;
	cIGZImgCacheB *cache = svc ? svc->GetCache() : 0;
	if (cache)
		return cache->GetName(&key, out);
	cRZAutoRefCount<cIGZString> holder;
	cResManPtrB resMan;
	if (resMan->GetResource(&key, 0x089B7DC8, holder.AsPPVoid(), 0, 0))
	{
		*out = *holder.p;
		return true;
	}
	return false;
}

#pragma code_seg()

#pragma code_seg()

// ---- f168 additions ----
class cSndHookF62
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0094C813
	virtual uint32_t AddRef();   // 0x0094C7CE
	virtual uint32_t Release();   // 0x0094C7E5
	virtual bool Slot3(uint32_t a, uint32_t b);   // 0x0062C980
	virtual bool Slot4(uint32_t a, uint32_t message, uint32_t c, uint32_t d, uint32_t e);   // 0x0094C835
	virtual bool Slot5(uint32_t a);   // 0x0094C851
	cSndHookF62() : refCount(0) {}
	uint32_t refCount;
};

struct cRect4F62 { int a, b, c, d; cRect4F62(int a_, int b_, int c_, int d_) : a(a_), b(b_), c(c_), d(d_) {} };
class cTgtN
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0;
	virtual void SetFlag(uint32_t mask, bool value) = 0;   // 6
	virtual void SetHook(cSndHookF62 *hook) = 0;   // 7
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0;
	virtual void SetImage(uint32_t mode, cImgObj *img) = 0;   // 13
	virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0;
	virtual void SetValue(uint32_t v) = 0;   // 19
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0;
	virtual void s25() = 0;
	virtual void SetPair(int a, int b) = 0;   // 26
	virtual void s27() = 0; virtual void s28() = 0;
	virtual void SetRect(uint32_t a, uint32_t b, uint32_t c, const cRect4F62 *rect) = 0;   // 29
	virtual void SetPair2(int a, int b) = 0;   // 30
};


class cTgtO
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0;
	virtual void SetKind(uint32_t v) = 0;   // 4
	virtual void s5() = 0;
	virtual void SetFlag(uint32_t which, bool v) = 0;   // 6
	virtual void s7() = 0; virtual void s8() = 0;
	virtual void SetS9(int v) = 0;   // 9
	virtual void SetPair10(int a, int b) = 0;   // 10
	virtual void s11() = 0;
	virtual void SetS12(int v) = 0;   // 12
	virtual void s13() = 0;
	virtual void SetImage(cImgObj *img, uint32_t flags) = 0;   // 14
	virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0;
	virtual void SetText(void *text) = 0;   // 19
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 23
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void SetMode(uint32_t v) = 0;   // 27
	virtual void s28() = 0;
	virtual void SetPair(int a, int b) = 0;   // 29
	virtual void s30() = 0;
	virtual void SetColors(uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 31
};



class cTgtQ
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0;
	virtual void SetFlag(uint32_t mask, bool v) = 0;   // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void SetImage(uint32_t mode, cImgObj *img, const int *rect) = 0;   // 12
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void SetText(void *text) = 0;   // 19
	virtual void SetTextId(uint32_t id) = 0;   // 20
	virtual void s21() = 0; virtual void s22() = 0;
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 23
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void SetMode(uint32_t v) = 0;   // 27
	virtual void s28() = 0;
	virtual void SetInsets(int a, int b, int c, int d) = 0;   // 29
	virtual void SetSpan(int a, int b) = 0;   // 30
	virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0;
	virtual void SetName(cRZString *name) = 0;   // 35
	virtual void s36() = 0; virtual void s37() = 0;
	virtual void SetColorX(uint32_t color) = 0;   // 38
	virtual void s39() = 0;
	virtual void SetPairC(int a, int b) = 0;   // 40
	virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0; virtual void s44() = 0;
	virtual void SetInstance(uint32_t a, uint32_t b) = 0;   // 45
};
struct cRect16 { int v[4]; };




#pragma code_seg(".text$0094E7C8")
void ApplyKProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtK> t;
	if (win->QueryInterface(0x231A1C57, t.AsPPVoid()))
	{
		if (apply)
		{
			t->SetFlags(ApplyFlagTable(gFlagTblK, bag, t->GetFlags()));
			int p, q;
			cBrowserString text;
			text.Construct();
			{
				uint32_t u;
				if (GetPropUInt(bag, 0xF000, &u))
				{
					t->SetTextId(u);
					SetCaptionId(win, u, 0);
				}
				else if (GetPropString(bag, (cRZString *)&text, 0xF000))
					SetCaptionString(win, (cRZString *)&text, 0);
			}
			{
				uint32_t r, g, b;
				if (GetPropColor(bag, 0xF00F, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
					t->SetColor(0, RZGetGfxSys()->MakeColor(r, g, b));
				if (GetPropColor(bag, 0xF010, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
					t->SetColor(2, RZGetGfxSys()->MakeColor(r, g, b));
				if (GetPropColor(bag, 0xF011, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
					t->SetColor(4, RZGetGfxSys()->MakeColor(r, g, b));
				if (GetPropColor(bag, 0xF012, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
					t->SetColor(1, RZGetGfxSys()->MakeColor(r, g, b));
				if (GetPropColor(bag, 0xF013, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
					t->SetColor(3, RZGetGfxSys()->MakeColor(r, g, b));
				if (GetPropColor(bag, 0xF014, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
					t->SetColor(5, RZGetGfxSys()->MakeColor(r, g, b));
				if (GetPropColor(bag, 0x407, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
					t->SetA(RZGetGfxSys()->MakeColor(r, g, b));
				if (GetPropColor(bag, 0x408, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
					t->SetB(RZGetGfxSys()->MakeColor(r, g, b));
				if (GetPropColor(bag, 0x40B, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
				{
					uint32_t w;
					GetPropUInt(bag, 0xF019, &w);
					t->SetD(w != 0, RZGetGfxSys()->MakeColor(r, g, b));
				}
			}
			{
			uint32_t r, g;
			{
				uint32_t w;
				if (GetPropUInt(bag, 0x409, &w))
					t->SetC(w);
			}
			if (GetPropInt2(bag, 0xF004, &p, &q))
			{
				t->SetE(p);
				t->SetF(q);
			}
			r = 0;
			if (GetPropUInt(bag, 0x40C, &r))
				t->SetG(r == 0);
			{
				uint32_t w;
				if (GetPropUInt(bag, 0x40D, &w))
					t->SetH(w);
			}
			if (GetPropInt2(bag, 0x40E, &p, &q))
				t->SetI(p, q);
			if (GetPropUInt(bag, 0x40F, &r))
				t->SetJ(r);
			if (GetPropUInt(bag, 0x410, &r))
				t->SetK(r);
			cBrowserString imageText;
			imageText.Construct();
			if (GetPropString(bag, (cRZString *)&imageText, 0x413) && sscanf(imageText.Str().c_str(), "{%x,%x}", &g, &r) == 2)
			{
				cImgObj *img = LoadImg(g, r);
				if (img)
				{
					cRZRect rect;
					if (GetPropInt4(bag, 0x414, (int *)&rect))
						t->SetImage1(img, &rect);
					else
						t->SetImage1(img, &cRZRect(0, 0, 0, 0));
				}
				{
					cResKey3 key;
					key.group = g;
					key.instance = r;
					key.type = 0x856DDBAC;
					SetParamKey(win, 0x8B4BFEFC, &key);
				}
				SetParamPair(win, g, r, 0);
				if (img)
					img->Release();
			}
			if (GetPropString(bag, (cRZString *)&imageText, 0x411) && sscanf(imageText.Str().c_str(), "{%x,%x}", &g, &r) == 2)
			{
				cImgObj *img = LoadImg(g, r);
				if (img)
				{
					cRZRect rect;
					if (GetPropInt4(bag, 0x412, (int *)&rect))
						t->SetImage2(img, &rect);
					else
						t->SetImage2(img, &cRZRect(0, 0, 0, 0));
				}
				{
					cResKey3 key;
					key.group = g;
					key.instance = r;
					key.type = 0x856DDBAC;
					SetParamKey(win, 0x8B4BFEFD, &key);
				}
				SetParamPair(win, g, r, 1);
				if (img)
					img->Release();
			}

			imageText.Destroy();
			}
			text.Destroy();
		}
		else
		{
			if (HasProp(bag, 0x304))
			{
				win->SetParam(0xDACF8F9C, new cVarBool(true));
				t->Reset();
			}
			else
				win->SetParam(0xDACF8F9C, new cVarBool(false));
		}
	}
}
#pragma code_seg()

/// Anchor: keeps the register-convention statics referenced (their real callers ApplyProps and the 0x94E7C8 reader are not matched yet).
template<int N> struct cF162Anchor
{
	static __declspec(noinline) bool Run(PropBag *bag, cRZString *s)
	{
		NameOfImage(0, 0, s);
		ApplyFlagTable((const FlagEnt *)0, bag, 0);
		return true;
	}
};
template struct cF162Anchor<0>;


// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0094E7C8
// needs-merge-with: src/o1/cGZLegacyControl/GZWinPropReaders.cpp

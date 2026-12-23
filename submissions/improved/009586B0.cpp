// flags: o1
// GZWin script-property readers (names inferred): one per window class, each applies a property bag (id -> value) to the window; they share file-static helpers that take the bag in edi and the output string in ebx (register arguments).
#include <string.h>
#include <string>
#include <list>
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
	cRZString SplitToken(const char *delimiter);                          // 0x0090E98C
	cRZString &operator=(const cRZString &src);                           // 0x00424380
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
struct cGZRect
{
	int left, top, right, bottom;
	bool IsZero() const;   // 0x0094C49A
};

// interface 0x3AE8BAD2 of the tree list window (names inferred from what the reader passes)
class cIGZWinTreeList
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void SetFlag(uint32_t mask, bool value);   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetValue_0x1C(uint32_t value);   // +0x1C
	virtual void vfn_0x20();
	virtual void SetColor_0x24(uint32_t color, uint32_t which);   // +0x24
	virtual void vfn_0x28();
	virtual void SetValue_0x2C(uint32_t value);   // +0x2C
	virtual void vfn_0x30();
	virtual void SetValue_0x34(uint32_t value);   // +0x34
	virtual void vfn_0x38();
	virtual void SetColor_0x3C(uint32_t color);   // +0x3C
	virtual void vfn_0x40();
	virtual void SetColor_0x44(uint32_t color);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual int AddImage(cImgObj *image, const cGZRect *area);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual int AddItem(int parentId, int position, cRZString *text, uint32_t flags);   // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void SetItemText(int itemId, cRZString *text);   // +0x80
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void SetItemImage(int itemId, int state, int imageId);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void SetItemFont(int itemId, void *font);   // +0x9C
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void SetItemColor(int itemId, int state, uint32_t color);   // +0xAC
	virtual void vfn_0xB0();
	virtual void SetItemFlag(int itemId, bool value);   // +0xB4
	virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4();
	virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void SetItemValue_0xE0(int itemId, uint32_t value);   // +0xE0
};

typedef std::map<cRZString, int> cNameToIdMap;
typedef std::map<int, cRZString> cIdToNameMap;
typedef std::map<cRZString, void *> cNameToFontMap;
typedef std::pair<uint32_t, uint32_t> cImageKey;   // group, instance
typedef std::map<cRZString, cImageKey> cNameToImageKeyMap;
typedef std::pair<const cRZString, int> cPendingItem;   // name and id of an item whose children are still to be added

// one item of the tree, from "name:text:parent:position:4 images:4 colors:font:flag:flag"
struct cTreeItem
{
	cRZString name;
	cRZString text;
	cRZString parentName;
	int position;   // -2 first, -3 last, -4 sorted
	int images[4];
	uint32_t colors[4];
	void *font;
	bool flag_0x64;
	bool flag_0x65;
};

#pragma code_seg(".text$009586B0")
// (reads a tree list's properties; without `apply` it reads the images, the root texts and the items)
void ApplyListTreeProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cIGZWinTreeList> list;
	if (win->QueryInterface(0x3AE8BAD2, list.AsPPVoid()))
	{
		if (apply)
		{
			uint32_t value;
			if (GetPropUInt(bag, 0x1401, &value))
				list->SetFlag(2, value != 0);
			if (GetPropUInt(bag, 0x1402, &value))
				list->SetFlag(4, value != 0);
			if (GetPropUInt(bag, 0x1403, &value))
				list->SetFlag(8, value != 0);
			if (GetPropUInt(bag, 0x1404, &value))
				list->SetFlag(0x10, value != 0);
			if (GetPropUInt(bag, 0x1405, &value))
				list->SetValue_0x1C(value);
			if (GetPropUInt(bag, 0x1336, &value))
				list->SetValue_0x2C(value);
			if (GetPropUInt(bag, 0x1406, &value))
				list->SetValue_0x34(value);
			uint32_t red, green, blue;
			if (GetPropColor(bag, 0x133F, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				list->SetColor_0x3C(RZGetGfxSys()->MakeColor(red, green, blue));
			if (GetPropColor(bag, 0x408, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				list->SetColor_0x44(RZGetGfxSys()->MakeColor(red, green, blue));
		}
		else
		{
			cRZString line;
			cNameToIdMap *imageIds = new cNameToIdMap;
			cIdToNameMap *imageNames = new cIdToNameMap;
			cNameToImageKeyMap *imageKeys = new cNameToImageKeyMap;
			for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
			{
				if (bag->begin[i].id == 0xF016 && bag->begin[i].value->GetType() == 0x800E)
				{
					// "name:{group,instance}:(left,top,right,bottom)"
					bag->begin[i].value->GetString(&line);
					cRZString name(line.SplitToken(":"));
					cRZString keyText(line.SplitToken(":"));
					cRZString areaText(line);
					uint32_t group = 0;
					uint32_t instance = 0;
					cImgObj *image = 0;
					if (sscanf(keyText.c_str(), "{%x,%x}", &group, &instance) == 2)
						image = LoadImg(group, instance);
					imageKeys->insert(cNameToImageKeyMap::value_type(name, cImageKey(group, instance)));
					cGZRect area = { 0, 0, 0, 0 };
					sscanf(areaText.c_str(), "(%d,%d,%d,%d)", &area.left, &area.top, &area.right, &area.bottom);
					if (image)
					{
						int imageId;
						if (area.IsZero())
							imageId = list->AddImage(image, (const cGZRect *)image->GetDefaultRect());
						else
							imageId = list->AddImage(image, &area);
						imageIds->insert(cNameToIdMap::value_type(name, imageId));
						imageNames->insert(cIdToNameMap::value_type(imageId, name));
						image->Release();
					}
				}
			}
			win->SetParam(0x46C207A5, new cVarUInt((uint32_t)imageIds));
			win->SetParam(0xC6C207C8, new cVarUInt((uint32_t)imageNames));
			win->SetParam(0x66C20802, new cVarUInt((uint32_t)imageKeys));

			// item 0 is the root
			if (GetPropString(bag, &line, 0x1407))
				list->SetItemText(0, &line);
			if (GetPropString(bag, &line, 0x1408))
			{
				cNameToIdMap::iterator found = imageIds->find(line);
				list->SetItemImage(0, 0, found != imageIds->end() ? found->second : 0);
			}
			if (GetPropString(bag, &line, 0x1409))
			{
				cNameToIdMap::iterator found = imageIds->find(line);
				list->SetItemImage(0, 1, found != imageIds->end() ? found->second : 1);
			}
			if (GetPropString(bag, &line, 0x140A))
			{
				cNameToIdMap::iterator found = imageIds->find(line);
				list->SetItemImage(0, 2, found != imageIds->end() ? found->second : 2);
			}
			if (GetPropString(bag, &line, 0x140B))
			{
				cNameToIdMap::iterator found = imageIds->find(line);
				list->SetItemImage(0, 3, found != imageIds->end() ? found->second : 3);
			}
			uint32_t red, green, blue;
			if (GetPropColor(bag, 0x140C, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				list->SetItemColor(0, 0, RZGetGfxSys()->MakeColor(red, green, blue));
			if (GetPropColor(bag, 0x140D, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				list->SetItemColor(0, 1, RZGetGfxSys()->MakeColor(red, green, blue));
			if (GetPropColor(bag, 0x140E, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				list->SetItemColor(0, 2, RZGetGfxSys()->MakeColor(red, green, blue));
			if (GetPropColor(bag, 0x140F, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				list->SetItemColor(0, 3, RZGetGfxSys()->MakeColor(red, green, blue));
			cRZString caption;
			uint32_t value;
			if (GetPropUInt(bag, 0x1410, &value))
			{
				list->SetItemFont(0, RZGetBtnSvc()->GetText(value));
				SetCaptionId(win, value, 0);
			}
			else if (GetPropString(bag, &caption, 0x1410))
				SetCaptionString(win, &caption, 0);
			if (GetPropUInt(bag, 0x1411, &value))
				list->SetItemFlag(0, value == 1);
			if (GetPropUInt(bag, 0x1412, &value) && value == 1)
				list->SetItemValue_0xE0(0, 0);
			list->SetColor_0x24(RZGetGfxSys()->MakeColor(0, 0, 0), 1);

			cNameToFontMap *itemFonts = new cNameToFontMap;
			std::list<cTreeItem> items;
			for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
			{
				if (bag->begin[i].id == 0x1102 && bag->begin[i].value->GetType() == 0x800E)
				{
					bag->begin[i].value->GetString(&line);
					cTreeItem item;
					item.name = line.SplitToken(":");
					item.text = line.SplitToken(":");
					item.parentName = line.SplitToken(":");
					cRZString positionText(line.SplitToken(":"));
					if (positionText == cRZString("first"))
						item.position = -2;
					if (positionText == cRZString("last"))
						item.position = -3;
					if (positionText == cRZString("sorted"))
						item.position = -4;
					cNameToIdMap::iterator found = imageIds->find(line.SplitToken(":"));
					item.images[0] = found != imageIds->end() ? found->second : 0;
					found = imageIds->find(line.SplitToken(":"));
					item.images[1] = found != imageIds->end() ? found->second : 1;
					found = imageIds->find(line.SplitToken(":"));
					item.images[2] = found != imageIds->end() ? found->second : 2;
					found = imageIds->find(line.SplitToken(":"));
					item.images[3] = found != imageIds->end() ? found->second : 3;
					cRZString colorText;
					int red, green, blue;
					red = green = blue = 0;
					colorText = line.SplitToken(":");
					sscanf(colorText.c_str(), "(%d,%d,%d)", &red, &green, &blue);
					item.colors[0] = RZGetGfxSys()->MakeColor(red, green, blue);
					red = green = blue = 0;
					colorText = line.SplitToken(":");
					sscanf(colorText.c_str(), "(%d,%d,%d)", &red, &green, &blue);
					item.colors[1] = RZGetGfxSys()->MakeColor(red, green, blue);
					red = green = blue = 0;
					colorText = line.SplitToken(":");
					sscanf(colorText.c_str(), "(%d,%d,%d)", &red, &green, &blue);
					item.colors[2] = RZGetGfxSys()->MakeColor(red, green, blue);
					red = green = blue = 0;
					colorText = line.SplitToken(":");
					sscanf(colorText.c_str(), "(%d,%d,%d)", &red, &green, &blue);
					item.colors[3] = RZGetGfxSys()->MakeColor(red, green, blue);
					cRZString fontName(line.SplitToken(":"));
					uint32_t fontId = RZGetBtnSvc()->FindId(fontName);
					item.font = RZGetBtnSvc()->GetText(fontId);
					itemFonts->insert(cNameToFontMap::value_type(item.name, (void *)fontId));
					item.flag_0x64 = line.SplitToken(":") == cRZString("yes");
					item.flag_0x65 = line == cRZString("yes");
					items.push_back(item);
				}
			}
			win->SetParam(0x86C21DA0, new cVarUInt((uint32_t)itemFonts));

			// add the items, starting with the children of "Root"
			cNameToIdMap *itemIds = new cNameToIdMap;
			cIdToNameMap *itemNames = new cIdToNameMap;
			std::list<cPendingItem> pending;
			pending.push_back(cPendingItem(cRZString("Root"), 0));
			while (!pending.empty())
			{
				cPendingItem parent(pending.back());
				// (the binary keeps the end of the list in a register across the comparisons)
				std::list<cTreeItem>::iterator it = items.begin(), last = items.end();
				for (; it != last; ++it)
				{
					if (it->parentName == parent.first)
						break;
				}
				if (it != last)
				{
					cTreeItem item(*it);
					int itemId = list->AddItem(parent.second, item.position, &item.text, 0);
					list->SetItemImage(itemId, 0, item.images[0]);
					list->SetItemImage(itemId, 1, item.images[1]);
					list->SetItemImage(itemId, 2, item.images[2]);
					list->SetItemImage(itemId, 3, item.images[3]);
					list->SetItemFont(itemId, item.font);
					list->SetItemColor(itemId, 0, item.colors[0]);
					list->SetItemColor(itemId, 1, item.colors[1]);
					list->SetItemColor(itemId, 2, item.colors[2]);
					list->SetItemColor(itemId, 3, item.colors[3]);
					list->SetItemFlag(itemId, item.flag_0x64);
					if (item.flag_0x65)
						list->SetItemValue_0xE0(itemId, 0);
					itemIds->insert(cNameToIdMap::value_type(item.name, itemId));
					itemNames->insert(cIdToNameMap::value_type(itemId, item.name));
					pending.push_back(cPendingItem(item.name, itemId));
					items.erase(it);
				}
				else
					pending.pop_back();
			}
			win->SetParam(0xE6C21D83, new cVarUInt((uint32_t)itemIds));
			win->SetParam(0x26C21E35, new cVarUInt((uint32_t)itemNames));
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009586B0
// needs-merge-with: src/o1/cGZLegacyControl/GZWinPropReaders.cpp

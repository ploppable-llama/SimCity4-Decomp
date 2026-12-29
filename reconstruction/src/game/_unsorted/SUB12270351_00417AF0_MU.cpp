// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it), plain form tested.
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // out-of-line copy at 0x00408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();
	cRZString Right(uint32_t count) const;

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


class cISC4AdviceSubject_00417AF0;

// The advice scripts' Lua state.
class cISCLua_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0();
	virtual int GetTop();   // +0x18
	virtual void SetTop(int index);   // +0x1C
	virtual void vfn_0x20_00417AF0(); virtual void vfn_0x24_00417AF0(); virtual void vfn_0x28_00417AF0(); virtual void vfn_0x2C_00417AF0();
	virtual void vfn_0x30_00417AF0(); virtual void vfn_0x34_00417AF0();
	virtual bool IsNumber(int index);   // +0x38
	virtual bool IsString(int index);   // +0x3C
	virtual void vfn_0x40_00417AF0();
	virtual int Tag(int index);   // +0x44
	virtual void vfn_0x48_00417AF0(); virtual void vfn_0x4C_00417AF0(); virtual void vfn_0x50_00417AF0(); virtual void vfn_0x54_00417AF0();
	virtual void vfn_0x58_00417AF0();
	virtual double ToNumber(int index);   // +0x5C
	virtual const char *ToString(int index);   // +0x60
	virtual void vfn_0x64_00417AF0(); virtual void vfn_0x68_00417AF0(); virtual void vfn_0x6C_00417AF0();
	virtual cIGZString *ToUserTag(int index);   // +0x70
	virtual void vfn_0x74_00417AF0(); virtual void vfn_0x78_00417AF0(); virtual void vfn_0x7C_00417AF0(); virtual void vfn_0x80_00417AF0();
	virtual void vfn_0x84_00417AF0(); virtual void vfn_0x88_00417AF0(); virtual void vfn_0x8C_00417AF0(); virtual void vfn_0x90_00417AF0();
	virtual void GetGlobal(const char *name);   // +0x94
	virtual void vfn_0x98_00417AF0(); virtual void vfn_0x9C_00417AF0(); virtual void vfn_0xA0_00417AF0(); virtual void vfn_0xA4_00417AF0();
	virtual void vfn_0xA8_00417AF0(); virtual void vfn_0xAC_00417AF0(); virtual void vfn_0xB0_00417AF0(); virtual void vfn_0xB4_00417AF0();
	virtual void vfn_0xB8_00417AF0(); virtual void vfn_0xBC_00417AF0(); virtual void vfn_0xC0_00417AF0(); virtual void vfn_0xC4_00417AF0();
	virtual void vfn_0xC8_00417AF0(); virtual void vfn_0xCC_00417AF0(); virtual void vfn_0xD0_00417AF0(); virtual void vfn_0xD4_00417AF0();
	virtual int DoString(const char *script);   // +0xD8
	virtual void vfn_0xDC_00417AF0(); virtual void vfn_0xE0_00417AF0(); virtual void vfn_0xE4_00417AF0(); virtual void vfn_0xE8_00417AF0();
	virtual void vfn_0xEC_00417AF0(); virtual void vfn_0xF0_00417AF0(); virtual void vfn_0xF4_00417AF0(); virtual void vfn_0xF8_00417AF0();
	virtual void vfn_0xFC_00417AF0(); virtual void vfn_0x100_00417AF0(); virtual void vfn_0x104_00417AF0(); virtual void vfn_0x108_00417AF0();
	virtual void vfn_0x10C_00417AF0(); virtual void vfn_0x110_00417AF0(); virtual void vfn_0x114_00417AF0(); virtual void vfn_0x118_00417AF0();
	virtual void vfn_0x11C_00417AF0(); virtual void vfn_0x120_00417AF0();
	virtual bool IsUserData(int index);   // +0x124
};

class cISC4AdviceSubject_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0(); virtual void vfn_0x18_00417AF0(); virtual void vfn_0x1C_00417AF0();
	virtual void vfn_0x20_00417AF0();
	virtual uint32_t GetData1();   // +0x24
	virtual void vfn_0x28_00417AF0();
	virtual uint32_t GetData2();   // +0x2C
};

class cISC4Advice_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0(); virtual void vfn_0x18_00417AF0(); virtual void vfn_0x1C_00417AF0();
	virtual void vfn_0x20_00417AF0(); virtual void vfn_0x24_00417AF0(); virtual void vfn_0x28_00417AF0();
	virtual uint32_t GetAdvisorID();   // +0x2C
	virtual void vfn_0x30_00417AF0();
	virtual uint32_t GetSessionID();   // +0x34
	virtual void vfn_0x38_00417AF0(); virtual void vfn_0x3C_00417AF0(); virtual void vfn_0x40_00417AF0(); virtual void vfn_0x44_00417AF0();
	virtual void vfn_0x48_00417AF0(); virtual void vfn_0x4C_00417AF0(); virtual void vfn_0x50_00417AF0(); virtual void vfn_0x54_00417AF0();
	virtual void vfn_0x58_00417AF0(); virtual void vfn_0x5C_00417AF0(); virtual void vfn_0x60_00417AF0();
	virtual cISC4AdviceSubject_00417AF0 *GetEventSubject();   // +0x64
};

class cISC4Advisor_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0(); virtual void vfn_0x18_00417AF0(); virtual void vfn_0x1C_00417AF0();
	virtual cIGZString *GetPersonalName();   // +0x20
};

class cISC4AdvisorSystem_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0(); virtual void vfn_0x18_00417AF0();
	virtual cISC4Advisor_00417AF0 *GetAdvisor(uint32_t advisorID);   // +0x1C
	virtual void vfn_0x20_00417AF0(); virtual void vfn_0x24_00417AF0();
	virtual cISCLua_00417AF0 *GetScriptingContext();   // +0x28
	virtual void vfn_0x2C_00417AF0(); virtual void vfn_0x30_00417AF0(); virtual void vfn_0x34_00417AF0(); virtual void vfn_0x38_00417AF0();
	virtual void vfn_0x3C_00417AF0(); virtual void vfn_0x40_00417AF0(); virtual void vfn_0x44_00417AF0(); virtual void vfn_0x48_00417AF0();
	virtual void vfn_0x4C_00417AF0();
	virtual cISC4Advice_00417AF0 *GetContextAdvice();   // +0x50
	virtual void vfn_0x54_00417AF0();
	virtual int GetDataTag(int type);   // +0x58
};

class cISC4CitySituation_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0(); virtual void vfn_0x18_00417AF0(); virtual void vfn_0x1C_00417AF0();
	virtual void vfn_0x20_00417AF0(); virtual void vfn_0x24_00417AF0(); virtual void vfn_0x28_00417AF0(); virtual void vfn_0x2C_00417AF0();
	virtual void vfn_0x30_00417AF0(); virtual void vfn_0x34_00417AF0(); virtual void vfn_0x38_00417AF0(); virtual void vfn_0x3C_00417AF0();
	virtual void vfn_0x40_00417AF0(); virtual void vfn_0x44_00417AF0(); virtual void vfn_0x48_00417AF0(); virtual void vfn_0x4C_00417AF0();
	virtual void vfn_0x50_00417AF0(); virtual void vfn_0x54_00417AF0(); virtual void vfn_0x58_00417AF0(); virtual void vfn_0x5C_00417AF0();
	virtual void vfn_0x60_00417AF0(); virtual void vfn_0x64_00417AF0(); virtual void vfn_0x68_00417AF0(); virtual void vfn_0x6C_00417AF0();
	virtual void vfn_0x70_00417AF0(); virtual void vfn_0x74_00417AF0(); virtual void vfn_0x78_00417AF0(); virtual void vfn_0x7C_00417AF0();
	virtual void vfn_0x80_00417AF0(); virtual void vfn_0x84_00417AF0(); virtual void vfn_0x88_00417AF0(); virtual void vfn_0x8C_00417AF0();
	virtual void vfn_0x90_00417AF0(); virtual void vfn_0x94_00417AF0(); virtual void vfn_0x98_00417AF0(); virtual void vfn_0x9C_00417AF0();
	virtual void vfn_0xA0_00417AF0(); virtual void vfn_0xA4_00417AF0(); virtual void vfn_0xA8_00417AF0(); virtual void vfn_0xAC_00417AF0();
	virtual void vfn_0xB0_00417AF0(); virtual void vfn_0xB4_00417AF0(); virtual void vfn_0xB8_00417AF0(); virtual void vfn_0xBC_00417AF0();
	virtual void vfn_0xC0_00417AF0();
	virtual void GetMayorRating(float &current, float &change);   // +0xC4
	virtual void vfn_0xC8_00417AF0();
	virtual void GetMoney(int64_t &money);   // +0xCC
};

class cISC4CitySituationManager_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0();
	virtual cISC4CitySituation_00417AF0 *GetActiveSituation();   // +0x18
	virtual void vfn_0x1C_00417AF0(); virtual void vfn_0x20_00417AF0(); virtual void vfn_0x24_00417AF0();
	virtual int GetCurrentTargetIndex();   // +0x28
	virtual int GetNumTargets();   // +0x2C
	virtual int GetNumTargetsRemaining();   // +0x30
	virtual void vfn_0x34_00417AF0(); virtual void vfn_0x38_00417AF0(); virtual void vfn_0x3C_00417AF0();
	virtual cRZString GetCurrentTargetName();   // +0x40
	virtual void GetSituationAura(float &current, float &change);   // +0x44
	virtual void GetSituationMoney(int64_t &money);   // +0x48
};

class cISC4City_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0(); virtual void vfn_0x18_00417AF0(); virtual void vfn_0x1C_00417AF0();
	virtual void vfn_0x20_00417AF0(); virtual void vfn_0x24_00417AF0(); virtual void vfn_0x28_00417AF0(); virtual void vfn_0x2C_00417AF0();
	virtual void vfn_0x30_00417AF0(); virtual void vfn_0x34_00417AF0(); virtual void vfn_0x38_00417AF0(); virtual void vfn_0x3C_00417AF0();
	virtual void vfn_0x40_00417AF0(); virtual void vfn_0x44_00417AF0(); virtual void vfn_0x48_00417AF0(); virtual void vfn_0x4C_00417AF0();
	virtual void vfn_0x50_00417AF0(); virtual void vfn_0x54_00417AF0(); virtual void vfn_0x58_00417AF0(); virtual void vfn_0x5C_00417AF0();
	virtual void vfn_0x60_00417AF0(); virtual void vfn_0x64_00417AF0(); virtual void vfn_0x68_00417AF0(); virtual void vfn_0x6C_00417AF0();
	virtual void vfn_0x70_00417AF0(); virtual void vfn_0x74_00417AF0(); virtual void vfn_0x78_00417AF0(); virtual void vfn_0x7C_00417AF0();
	virtual void vfn_0x80_00417AF0(); virtual void vfn_0x84_00417AF0(); virtual void vfn_0x88_00417AF0(); virtual void vfn_0x8C_00417AF0();
	virtual void vfn_0x90_00417AF0(); virtual void vfn_0x94_00417AF0(); virtual void vfn_0x98_00417AF0(); virtual void vfn_0x9C_00417AF0();
	virtual void vfn_0xA0_00417AF0(); virtual void vfn_0xA4_00417AF0(); virtual void vfn_0xA8_00417AF0(); virtual void vfn_0xAC_00417AF0();
	virtual void vfn_0xB0_00417AF0(); virtual void vfn_0xB4_00417AF0(); virtual void vfn_0xB8_00417AF0(); virtual void vfn_0xBC_00417AF0();
	virtual void vfn_0xC0_00417AF0();
	virtual cISC4CitySituationManager_00417AF0 *GetCitySituationManager();   // +0xC4
};

class cIGZLanguageUtility_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0(); virtual void vfn_0x18_00417AF0(); virtual void vfn_0x1C_00417AF0();
	virtual void vfn_0x20_00417AF0(); virtual void vfn_0x24_00417AF0();
	virtual bool MakeDateString(uint32_t month, uint32_t day, uint32_t year, cIGZString &out, int format);   // +0x28
	virtual void vfn_0x2C_00417AF0(); virtual void vfn_0x30_00417AF0(); virtual void vfn_0x34_00417AF0(); virtual void vfn_0x38_00417AF0();
	virtual void vfn_0x3C_00417AF0(); virtual void vfn_0x40_00417AF0(); virtual void vfn_0x44_00417AF0();
	virtual bool MakeNumberString(int64_t number, cIGZString &out);   // +0x48
};

class cIGZLanguageManager_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0(); virtual void vfn_0x18_00417AF0(); virtual void vfn_0x1C_00417AF0();
	virtual void vfn_0x20_00417AF0(); virtual void vfn_0x24_00417AF0(); virtual void vfn_0x28_00417AF0(); virtual void vfn_0x2C_00417AF0();
	virtual void vfn_0x30_00417AF0(); virtual void vfn_0x34_00417AF0(); virtual void vfn_0x38_00417AF0(); virtual void vfn_0x3C_00417AF0();
	virtual void vfn_0x40_00417AF0(); virtual void vfn_0x44_00417AF0(); virtual void vfn_0x48_00417AF0(); virtual void vfn_0x4C_00417AF0();
	virtual void vfn_0x50_00417AF0(); virtual void vfn_0x54_00417AF0(); virtual void vfn_0x58_00417AF0(); virtual void vfn_0x5C_00417AF0();
	virtual void vfn_0x60_00417AF0(); virtual void vfn_0x64_00417AF0(); virtual void vfn_0x68_00417AF0(); virtual void vfn_0x6C_00417AF0();
	virtual void vfn_0x70_00417AF0(); virtual void vfn_0x74_00417AF0(); virtual void vfn_0x78_00417AF0(); virtual void vfn_0x7C_00417AF0();
	virtual void vfn_0x80_00417AF0(); virtual void vfn_0x84_00417AF0(); virtual void vfn_0x88_00417AF0(); virtual void vfn_0x8C_00417AF0();
	virtual void vfn_0x90_00417AF0(); virtual void vfn_0x94_00417AF0();
	virtual cIGZLanguageUtility_00417AF0 *GetLanguageUtility(uint32_t language);   // +0x98
};

struct cTextArea_00417AF0
{
	int left, top, right, bottom;
	cTextArea_00417AF0(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};

class cIGZTextStyle_00417AF0
{
public:
};

class cIGZTextRenderer_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0(); virtual void vfn_0x14_00417AF0(); virtual void vfn_0x18_00417AF0(); virtual void vfn_0x1C_00417AF0();
	virtual void vfn_0x20_00417AF0(); virtual void vfn_0x24_00417AF0(); virtual void vfn_0x28_00417AF0(); virtual void vfn_0x2C_00417AF0();
	virtual void vfn_0x30_00417AF0(); virtual void vfn_0x34_00417AF0(); virtual void vfn_0x38_00417AF0(); virtual void vfn_0x3C_00417AF0();
	virtual void vfn_0x40_00417AF0(); virtual void vfn_0x44_00417AF0(); virtual void vfn_0x48_00417AF0(); virtual void vfn_0x4C_00417AF0();
	virtual void vfn_0x50_00417AF0(); virtual void vfn_0x54_00417AF0(); virtual void vfn_0x58_00417AF0(); virtual void vfn_0x5C_00417AF0();
	virtual void vfn_0x60_00417AF0(); virtual void vfn_0x64_00417AF0(); virtual void vfn_0x68_00417AF0(); virtual void vfn_0x6C_00417AF0();
	virtual void vfn_0x70_00417AF0(); virtual void vfn_0x74_00417AF0(); virtual void vfn_0x78_00417AF0(); virtual void vfn_0x7C_00417AF0();
	virtual void vfn_0x80_00417AF0(); virtual void vfn_0x84_00417AF0(); virtual void vfn_0x88_00417AF0();
	virtual int GetLineHeight();   // +0x8C
	virtual void vfn_0x90_00417AF0(); virtual void vfn_0x94_00417AF0(); virtual void vfn_0x98_00417AF0(); virtual void vfn_0x9C_00417AF0();
	virtual void vfn_0xA0_00417AF0(); virtual void vfn_0xA4_00417AF0(); virtual void vfn_0xA8_00417AF0(); virtual void vfn_0xAC_00417AF0();
	virtual void vfn_0xB0_00417AF0(); virtual void vfn_0xB4_00417AF0(); virtual void vfn_0xB8_00417AF0(); virtual void vfn_0xBC_00417AF0();
	virtual void vfn_0xC0_00417AF0(); virtual void vfn_0xC4_00417AF0();
	virtual void FitText(cRZString &text, cIGZTextStyle_00417AF0 *style, cTextArea_00417AF0 &area, int flags);   // +0xC8
};

class cIGZTextService_00417AF0
{
public:
	virtual void vfn_0x00_00417AF0(); virtual void vfn_0x04_00417AF0(); virtual void vfn_0x08_00417AF0(); virtual void vfn_0x0C_00417AF0();
	virtual void vfn_0x10_00417AF0();
	virtual cIGZTextRenderer_00417AF0 *GetRenderer(uint32_t id);   // +0x14
	virtual void vfn_0x18_00417AF0(); virtual void vfn_0x1C_00417AF0(); virtual void vfn_0x20_00417AF0(); virtual void vfn_0x24_00417AF0();
	virtual void vfn_0x28_00417AF0(); virtual void vfn_0x2C_00417AF0(); virtual void vfn_0x30_00417AF0(); virtual void vfn_0x34_00417AF0();
	virtual void vfn_0x38_00417AF0(); virtual void vfn_0x3C_00417AF0(); virtual void vfn_0x40_00417AF0(); virtual void vfn_0x44_00417AF0();
	virtual void vfn_0x48_00417AF0(); virtual void vfn_0x4C_00417AF0(); virtual void vfn_0x50_00417AF0(); virtual void vfn_0x54_00417AF0();
	virtual void vfn_0x58_00417AF0(); virtual void vfn_0x5C_00417AF0(); virtual void vfn_0x60_00417AF0(); virtual void vfn_0x64_00417AF0();
	virtual void vfn_0x68_00417AF0(); virtual void vfn_0x6C_00417AF0(); virtual void vfn_0x70_00417AF0(); virtual void vfn_0x74_00417AF0();
	virtual void vfn_0x78_00417AF0(); virtual void vfn_0x7C_00417AF0(); virtual void vfn_0x80_00417AF0(); virtual void vfn_0x84_00417AF0();
	virtual void vfn_0x88_00417AF0();
	virtual cIGZTextStyle_00417AF0 *GetStyle(uint32_t id);   // +0x8C
};

cIGZLanguageManager_00417AF0 *GetLanguageManager_00417AF0();   // 0x00913D7A
cIGZTextService_00417AF0 *GetTextService_00417AF0();           // 0x00913C72
void MakeMoneyString_00417AF0(int64_t amount, cIGZString &out);   // 0x005F9AB0

class cRZDate_00417AF0
{
public:
	cRZDate_00417AF0(uint32_t date) : dateCode_00417AF0(date) {}
	virtual void NameOfDayString_00417AF0(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString_00417AF0(cRZString &out, uint32_t format) const;
	virtual void DateString_00417AF0(cRZString &out, uint32_t format) const;
	uint32_t Month() const;        // 0x0091286F
	uint32_t DayOfMonth() const;   // 0x00912BEB
	uint32_t Year() const;         // 0x009128A3
protected:
	uint32_t dateCode_00417AF0;
};

class cRZTime_00417AF0
{
public:
	cRZTime_00417AF0(uint32_t time) : seconds(time) {}
	uint32_t Hour() const;      // 0x00417870
	uint32_t Minute() const;    // 0x004178B0
	uint32_t Second() const { return seconds % 60; }
protected:
	uint32_t seconds;
};

extern cISC4City_00417AF0 *gpCity_00417AF0;                          // 0x00B43CEC
extern const char *kLinkFormat_00417AF0;                    // 0x00B07CE0
extern const cRZString kTokenLinkID_00417AF0;               // 0x00B20860 "link_id"
extern const cRZString kTokenSitLinkID_00417AF0;            // 0x00B20874 "sit_link_id"
extern const cRZString kTokenAdvisor_00417AF0;              // 0x00B20888 "advisor"
extern const cRZString kTokenBuildingInitialCost_00417AF0;  // 0x00B2089C "building_initial_cost"
extern const cRZString kTokenBuildingMonthlyCost_00417AF0;  // 0x00B208B0 "building_monthly_cost"
extern const cRZString kTokenMissionTarget_00417AF0;        // 0x00B208C4 "mission_target"
extern const cRZString kTokenNumTargets_00417AF0;           // 0x00B208D8 "num_targets"
extern const cRZString kTokenCurTargetIndex_00417AF0;       // 0x00B208EC "cur_target_index"
extern const cRZString kTokenNumTargetsRemaining_00417AF0;  // 0x00B20900 "num_targets_remaining"
extern const cRZString kTokenMissionMayorRating_00417AF0;   // 0x00B20914 "mission_mayor_rating"
extern const cRZString kTokenMissionFailureMayorRating_00417AF0;   // 0x00B20928 "mission_failure_mayor_rating"
extern const cRZString kTokenMissionMoney_00417AF0;         // 0x00B2093C "mission_money"
extern const cRZString kTokenMissionFailureMoney_00417AF0;  // 0x00B20950 "mission_failure_money"

enum eNumberFormat_00417AF0 { kNumber, kPlainNumber, kMoney, kDate, kTime, kPercent };

// Replaces one #token# of an advice text: a fixed name, or a Lua expression with an optional "x@" format prefix.
#pragma code_seg(".text$00417AF0")
// (an untyped context: the original reuses its parameter slot for other locals while the advisor system is still in use)
bool ResolveAdviceToken_00417AF0(const cIGZString &token, cIGZString &result, void *context)
{
	cISC4AdvisorSystem_00417AF0 *advisors = static_cast<cISC4AdvisorSystem_00417AF0 *>(context);
	cIGZLanguageUtility_00417AF0 *language = GetLanguageManager_00417AF0()->GetLanguageUtility(0);
	bool resolved = false;
	cRZString name(token);
	name.Trim();
	if (name.IsEqual(&kTokenLinkID_00417AF0, false) || name.IsEqual(&kTokenSitLinkID_00417AF0, false))
	{
		cISC4Advice_00417AF0 *advice = advisors->GetContextAdvice();
		uint32_t advisorID = 0;
		uint32_t linkID = 0;
		if (advice)
		{
			advisorID = advice->GetAdvisorID();
			linkID = advice->GetSessionID();
		}
		result.Sprintf(kLinkFormat_00417AF0, advisorID, linkID);
		resolved = true;
	}
	else if (name.IsEqual(&kTokenMissionTarget_00417AF0, false))
	{
		if (gpCity_00417AF0)
		{
			if (cISC4CitySituationManager_00417AF0 *mission = gpCity_00417AF0->GetCitySituationManager())
			{
				result = mission->GetCurrentTargetName();
				resolved = true;
			}
		}
	}
	else if (name.IsEqual(&kTokenNumTargets_00417AF0, false))
	{
		if (gpCity_00417AF0)
		{
			if (cISC4CitySituationManager_00417AF0 *mission = gpCity_00417AF0->GetCitySituationManager())
			{
				result.Sprintf("%d", mission->GetNumTargets());
				resolved = true;
			}
		}
	}
	else if (name.IsEqual(&kTokenCurTargetIndex_00417AF0, false))
	{
		if (gpCity_00417AF0)
		{
			if (cISC4CitySituationManager_00417AF0 *mission = gpCity_00417AF0->GetCitySituationManager())
			{
				result.Sprintf("%d", mission->GetCurrentTargetIndex() + 1);
				resolved = true;
			}
		}
	}
	else if (name.IsEqual(&kTokenNumTargetsRemaining_00417AF0, false))
	{
		if (gpCity_00417AF0)
		{
			if (cISC4CitySituationManager_00417AF0 *mission = gpCity_00417AF0->GetCitySituationManager())
			{
				result.Sprintf("%d", mission->GetNumTargetsRemaining());
				resolved = true;
			}
		}
	}
	else if (name.IsEqual(&kTokenMissionMayorRating_00417AF0, false))
	{
		if (gpCity_00417AF0)
		{
			if (cISC4CitySituationManager_00417AF0 *mission = gpCity_00417AF0->GetCitySituationManager())
			{
				float current, change;
				mission->GetSituationAura(current, change);
				result.Sprintf("%+.0f", change);
				resolved = true;
			}
		}
	}
	else if (name.IsEqual(&kTokenMissionFailureMayorRating_00417AF0, false))
	{
		if (gpCity_00417AF0)
		{
			if (cISC4CitySituationManager_00417AF0 *mission = gpCity_00417AF0->GetCitySituationManager())
			{
				if (cISC4CitySituation_00417AF0 *failure = mission->GetActiveSituation())
				{
					float current, change;
					failure->GetMayorRating(current, change);
					result.Sprintf("%+.0f", change);
					resolved = true;
				}
			}
		}
	}
	else if (name.IsEqual(&kTokenMissionMoney_00417AF0, false))
	{
		if (gpCity_00417AF0)
		{
			if (cISC4CitySituationManager_00417AF0 *mission = gpCity_00417AF0->GetCitySituationManager())
			{
				int64_t money;
				mission->GetSituationMoney(money);
				result.Sprintf("%+d", money);
				resolved = true;
			}
		}
	}
	else if (name.IsEqual(&kTokenMissionFailureMoney_00417AF0, false))
	{
		if (gpCity_00417AF0)
		{
			if (cISC4CitySituationManager_00417AF0 *mission = gpCity_00417AF0->GetCitySituationManager())
			{
				if (cISC4CitySituation_00417AF0 *failure = mission->GetActiveSituation())
				{
					int64_t money;
					failure->GetMoney(money);
					result.Sprintf("%+d", money);
					resolved = true;
				}
			}
		}
	}
	else if (name.IsEqual(&kTokenAdvisor_00417AF0, false))
	{
		if (cISC4Advice_00417AF0 *advice = advisors->GetContextAdvice())
		{
			if (cISC4Advisor_00417AF0 *advisor = advisors->GetAdvisor(advice->GetAdvisorID()))
			{
				cIGZTextRenderer_00417AF0 *renderer = GetTextService_00417AF0()->GetRenderer(0x68963c4c);
				cTextArea_00417AF0 area(0, 0, 200, renderer->GetLineHeight());
				cRZString advisorName_00417AF0(*advisor->GetPersonalName());
				renderer->FitText(advisorName_00417AF0, GetTextService_00417AF0()->GetStyle(0x5377be31), area, 0);
				result.Copy(advisorName_00417AF0);
				resolved = true;
			}
		}
	}
	else if (name.IsEqual(&kTokenBuildingInitialCost_00417AF0, false) || name.IsEqual(&kTokenBuildingMonthlyCost_00417AF0, false))
	{
		if (cISC4Advice_00417AF0 *advice = advisors->GetContextAdvice())
		{
			if (cISC4AdviceSubject_00417AF0 *building = advice->GetEventSubject())
			{
				uint32_t cost = name.IsEqual(&kTokenBuildingInitialCost_00417AF0, false) ? building->GetData1() : building->GetData2();
				MakeMoneyString_00417AF0(cost, result);
				resolved = true;
			}
		}
	}
	else
	{
		int format = kNumber;
		uint32_t length = name.Strlen();
		if ((int)length > 1)
		{
			bool hasPrefix = false;
			switch (name[0])
			{
			case 'M':
			case 'm':
				if (name[1] == '@')
				{
					format = kMoney;
					hasPrefix = true;
				}
				break;
			case 'S':
			case 's':
				if (name[1] == '@')
				{
					format = kPlainNumber;
					hasPrefix = true;
				}
				break;
			case 'D':
			case 'd':
				if (name[1] == '@')
				{
					format = kDate;
					hasPrefix = true;
				}
				break;
			case 'T':
			case 't':
				if (name[1] == '@')
				{
					format = kTime;
					hasPrefix = true;
				}
				break;
			case 'P':
			case 'p':
				if (name[1] == '@')
				{
					format = kPercent;
					hasPrefix = true;
				}
				break;
			default:
				if (name[1] == '@')
				{
					format = kNumber;
					hasPrefix = true;
				}
				break;
			}
			if (hasPrefix)
			{
				name = name.Right(length - 2);
			}
		}
		cRZString script;
		script += cRZString("_dasd_");
		script += cRZString("=(");
		script.Append(name);
		script += cRZString(")");
		cISCLua_00417AF0 *lua = advisors->GetScriptingContext();
		if (lua->DoString(script.ToChar()) == 0)
		{
			int top = lua->GetTop();
			lua->GetGlobal("_dasd_");
			if (lua->IsNumber(-1))
			{
				int64_t number = (int64_t)lua->ToNumber(-1);
				switch (format)
				{
				case kPlainNumber:
					result.Sprintf("%i", (int)number);
					break;
				case kNumber:
					language->MakeNumberString(number, result);
					break;
				case kPercent:
					language->MakeNumberString(number, result);
					result.Append(cRZString("%"));
					break;
				case kMoney:
					MakeMoneyString_00417AF0(number, result);
					break;
				case kDate:
				{
					cRZDate_00417AF0 date((uint32_t)number);
					language->MakeDateString(date.Month(), date.DayOfMonth(), date.Year(), result, 0);
					break;
				}
				case kTime:
				{
					cRZTime_00417AF0 time((uint32_t)number);
					language->MakeDateString(time.Hour(), time.Minute(), time.Second(), result, 0);
					break;
				}
				}
				resolved = true;
			}
			else if (lua->IsUserData(-1))
			{
				if (lua->Tag(-1) == advisors->GetDataTag(1))
				{
					cIGZString *text = lua->ToUserTag(-1);
					result.Copy(*text);
					resolved = true;
				}
			}
			else if (lua->IsString(-1))
			{
				cRZString text(lua->ToString(-1));
				result = text;
				resolved = true;
			}
			lua->SetTop(top);
		}
	}
	if (!resolved)
	{
		result.Sprintf("%%UNKNOWN TOKEN --%s--%%", name.ToChar());
	}
	return resolved;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

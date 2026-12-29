// codegen-only: plain form tested (8 bytes longer: extra vtable stores, each novtable tested alone).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); plain form tested, 8 bytes longer.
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
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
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
#include "cRZAutoRefCount.h"

class cIGZNumberFormatter_00421880
{
public:
	virtual void vfn_0x00_00421880();
	virtual void vfn_0x04_00421880();
	virtual void vfn_0x08_00421880();
	virtual void vfn_0x0c_00421880();
	virtual void vfn_0x10_00421880();
	virtual void vfn_0x14_00421880();
	virtual void vfn_0x18_00421880();
	virtual void vfn_0x1c_00421880();
	virtual void vfn_0x20_00421880();
	virtual void vfn_0x24_00421880();
	virtual void vfn_0x28_00421880();
	virtual void vfn_0x2c_00421880();
	virtual void vfn_0x30_00421880();
	virtual void vfn_0x34_00421880();
	virtual void vfn_0x38_00421880();
	virtual void vfn_0x3c_00421880();
	virtual void vfn_0x40_00421880();
	virtual void vfn_0x44_00421880();
	virtual void MakeNumberString(__int64 number, cIGZString &out);   // 0x48
};
class cIGZLanguageManager_00421880
{
public:
	virtual void vfn_0x00_00421880();
	virtual void vfn_0x04_00421880();
	virtual void vfn_0x08_00421880();
	virtual void vfn_0x0c_00421880();
	virtual void vfn_0x10_00421880();
	virtual void vfn_0x14_00421880();
	virtual void vfn_0x18_00421880();
	virtual void vfn_0x1c_00421880();
	virtual void vfn_0x20_00421880();
	virtual void vfn_0x24_00421880();
	virtual void vfn_0x28_00421880();
	virtual void vfn_0x2c_00421880();
	virtual void vfn_0x30_00421880();
	virtual void vfn_0x34_00421880();
	virtual void vfn_0x38_00421880();
	virtual void vfn_0x3c_00421880();
	virtual void vfn_0x40_00421880();
	virtual void vfn_0x44_00421880();
	virtual void vfn_0x48_00421880();
	virtual void vfn_0x4c_00421880();
	virtual void vfn_0x50_00421880();
	virtual void vfn_0x54_00421880();
	virtual void vfn_0x58_00421880();
	virtual void vfn_0x5c_00421880();
	virtual void vfn_0x60_00421880();
	virtual void vfn_0x64_00421880();
	virtual void vfn_0x68_00421880();
	virtual void vfn_0x6c_00421880();
	virtual void vfn_0x70_00421880();
	virtual void vfn_0x74_00421880();
	virtual void vfn_0x78_00421880();
	virtual void vfn_0x7c_00421880();
	virtual void vfn_0x80_00421880();
	virtual void vfn_0x84_00421880();
	virtual void vfn_0x88_00421880();
	virtual void vfn_0x8c_00421880();
	virtual void vfn_0x90_00421880();
	virtual void vfn_0x94_00421880();
	virtual cIGZNumberFormatter_00421880 *GetLanguageUtility(int language);   // 0x98
};
class cISC4NeighborCity_00421880
{
public:
	virtual void vfn_0x00_00421880();
	virtual void vfn_0x04_00421880();
	virtual void vfn_0x08_00421880();
	virtual void vfn_0x0c_00421880();
	virtual void vfn_0x10_00421880();
	virtual void vfn_0x14_00421880();
	virtual void vfn_0x18_00421880();
	virtual void vfn_0x1c_00421880();
	virtual void vfn_0x20_00421880();
	virtual void vfn_0x24_00421880();
	virtual void vfn_0x28_00421880();
	virtual void vfn_0x2c_00421880();
	virtual void vfn_0x30_00421880();
	virtual void vfn_0x34_00421880();
	virtual void vfn_0x38_00421880();
	virtual void vfn_0x3c_00421880();
	virtual void vfn_0x40_00421880();
	virtual void vfn_0x44_00421880();
	virtual void vfn_0x48_00421880();
	virtual void vfn_0x4c_00421880();
	virtual void vfn_0x50_00421880();
	virtual void vfn_0x54_00421880();
	virtual void vfn_0x58_00421880();
	virtual void vfn_0x5c_00421880();
	virtual void vfn_0x60_00421880();
	virtual void vfn_0x64_00421880();
	virtual void vfn_0x68_00421880();
	virtual void vfn_0x6c_00421880();
	virtual void vfn_0x70_00421880();
	virtual void vfn_0x74_00421880();
	virtual void vfn_0x78_00421880();
	virtual void vfn_0x7c_00421880();
	virtual void vfn_0x80_00421880();
	virtual void GetName(cIGZString &out);   // 0x84
};
class cISC4NeighborDeal_00421880 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00421880();
	virtual void vfn_0x10_00421880();
	virtual void vfn_0x14_00421880();
	virtual void vfn_0x18_00421880();
	virtual cISC4NeighborCity_00421880 *GetCityOnOtherSideOfConnection();   // 0x1c
	virtual void vfn_0x20_00421880();
	virtual void vfn_0x24_00421880();
	virtual int GetAmount();   // 0x28
	virtual void vfn_0x2c_00421880();
	virtual void vfn_0x30_00421880();
	virtual void vfn_0x34_00421880();
	virtual void vfn_0x38_00421880();
	virtual void vfn_0x3c_00421880();
	virtual void vfn_0x40_00421880();
	virtual void vfn_0x44_00421880();
	virtual void vfn_0x48_00421880();
	virtual void vfn_0x4c_00421880();
	virtual void vfn_0x50_00421880();
	virtual void vfn_0x54_00421880();
	virtual __int64 GetCost();   // 0x58
};
class cISC4AdviceSubject_00421880
{
public:
	virtual void vfn_0x00_00421880();
	virtual void vfn_0x04_00421880();
	virtual void vfn_0x08_00421880();
	virtual void vfn_0x0c_00421880();
	virtual void vfn_0x10_00421880();
	virtual void vfn_0x14_00421880();
	virtual void vfn_0x18_00421880();
	virtual void vfn_0x1c_00421880();
	virtual cIGZUnknown *GetTarget();   // 0x20
};
class cISC4Advice_00421880 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00421880();
	virtual void vfn_0x10_00421880();
	virtual void vfn_0x14_00421880();
	virtual void vfn_0x18_00421880();
	virtual void vfn_0x1c_00421880();
	virtual void vfn_0x20_00421880();
	virtual void vfn_0x24_00421880();
	virtual void vfn_0x28_00421880();
	virtual void vfn_0x2c_00421880();
	virtual void vfn_0x30_00421880();
	virtual void vfn_0x34_00421880();
	virtual void vfn_0x38_00421880();
	virtual void vfn_0x3c_00421880();
	virtual void vfn_0x40_00421880();
	virtual void vfn_0x44_00421880();
	virtual void vfn_0x48_00421880();
	virtual void vfn_0x4c_00421880();
	virtual void vfn_0x50_00421880();
	virtual void vfn_0x54_00421880();
	virtual void vfn_0x58_00421880();
	virtual void vfn_0x5c_00421880();
	virtual void vfn_0x60_00421880();
	virtual cISC4AdviceSubject_00421880 *GetEventSubject();   // 0x64
};
class cISC4DetokenizerContext_00421880
{
public:
	virtual void vfn_0x00_00421880();
	virtual void vfn_0x04_00421880();
	virtual void vfn_0x08_00421880();
	virtual void vfn_0x0c_00421880();
	virtual void vfn_0x10_00421880();
	virtual void vfn_0x14_00421880();
	virtual void vfn_0x18_00421880();
	virtual void vfn_0x1c_00421880();
	virtual void vfn_0x20_00421880();
	virtual void vfn_0x24_00421880();
	virtual void vfn_0x28_00421880();
	virtual void vfn_0x2c_00421880();
	virtual void vfn_0x30_00421880();
	virtual void vfn_0x34_00421880();
	virtual void vfn_0x38_00421880();
	virtual void vfn_0x3c_00421880();
	virtual void vfn_0x40_00421880();
	virtual void vfn_0x44_00421880();
	virtual void vfn_0x48_00421880();
	virtual void vfn_0x4c_00421880();
	virtual cISC4Advice_00421880 *GetAdvice();   // 0x50
};
cIGZLanguageManager_00421880 *RZ_LM_00421880();
void SC4MakeMoneyString_00421880(__int64 amount, cIGZString &out);
extern cRZString DAT_00b20d5c_00421880;   // token of the neighbour's name
extern cRZString DAT_00b20d70_00421880;   // token of the amount
extern cRZString DAT_00b20d84_00421880;   // token of the monthly cost
#pragma code_seg(".text$00421880")
// replaces a token in the text of a neighbour deal's advice
bool gNeighborDealAdviceDetokenizerFunction_00421880(cIGZString &token, cIGZString &out, cISC4DetokenizerContext_00421880 *context)
{
	bool done = false;
	cRZString name(token);
	name.MakeLower();
	cIGZNumberFormatter_00421880 *formatter = RZ_LM_00421880()->GetLanguageUtility(0);
	cRZAutoRefCount<cIGZUnknown> dealAdvice;
	cISC4Advice_00421880 *advice = context->GetAdvice();
	if (!advice || !advice->QueryInterface(0xea3848ba, dealAdvice.AsPPVoid()))
		return false;
	cRZAutoRefCount<cISC4NeighborDeal_00421880> deal;
	cISC4AdviceSubject_00421880 *subject = advice->GetEventSubject();
	if (!subject || !subject->GetTarget() || !subject->GetTarget()->QueryInterface(0x773fef1, deal.AsPPVoid()))
		return false;
	if (name.IsEqual(&DAT_00b20d5c_00421880, false))
	{
		cISC4NeighborCity_00421880 *neighbor = deal->GetCityOnOtherSideOfConnection();
		if (neighbor)
		{
			neighbor->GetName(out);
			done = true;
		}
	}
	else if (name.IsEqual(&DAT_00b20d70_00421880, false))
	{
		formatter->MakeNumberString(deal->GetAmount(), out);
		done = true;
	}
	else if (name.IsEqual(&DAT_00b20d84_00421880, false))
	{
		SC4MakeMoneyString_00421880(deal->GetCost(), out);
		done = true;
	}
	return done;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

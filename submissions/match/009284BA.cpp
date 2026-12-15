// flags: o1
// cRZLanguageUtility::MakeTimeString (vtable 0x00AD1250 slot 9).
// Types from RZLanguageManager.cpp (integrated class file).
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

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

class cRZLanguageUtility
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool GetDayName(uint8_t dayOfWeek, cIGZString& outString);
	virtual bool GetAbbrDayName(uint8_t dayOfWeek, cIGZString& outString);
	virtual bool GetMonthName(uint8_t month, cIGZString& outString);
	virtual bool GetAbbrMonthName(uint8_t month, cIGZString& outString);
	virtual bool MakeTimeString(int32_t hour, int32_t minute, int32_t second, cIGZString& outString);
	virtual bool MakeDateString(int32_t month, int32_t day, uint32_t year, cIGZString& outString, uint32_t dateFormat);
	virtual bool GetCurrencySymbol(cIGZString& outString);
	virtual bool DoesCurrencySymbolPrecedeAmount();
	virtual bool IsSpaceBetweenCurrencySymbolAndAmount();
	virtual bool GetThousandSeparator(cIGZString& outString);
	virtual bool GetDecimalSeparator(cIGZString& outString);
	virtual bool MakeMoneyString(int64_t value, cIGZString& outString, cIGZString const* currencySymbol);
	virtual bool MakeFormattedMoneyString(double value, cIGZString& outString, cIGZString const& format, cIGZString const* currencySymbol);
	virtual bool MakeNumberString(int64_t value, cIGZString& outString);

	__forceinline void LoadCurrencySymbol(cIGZString &dst, cIGZString const *currencySymbol)
	{
		if (currencySymbol)
			dst = *currencySymbol;
		else
			GetCurrencySymbol(dst);
	}

protected:
	uint32_t refCount;      // +0x04
	uint32_t language;      // +0x08
	uint32_t country;       // +0x0C
	uint8_t initialized;    // +0x10
	cRZString space;        // +0x14 (non-breaking space between symbol and amount)
};

#pragma code_seg(".text$009284BA")
bool cRZLanguageUtility::MakeTimeString(int32_t hour, int32_t minute, int32_t second, cIGZString &outString)
{
	cRZString str;
	if (hour >= 24)
		hour %= 24;
	if (minute >= 60)
		minute %= 60;
	if (second >= 60)
		second %= 60;
	if (language == 1 || language == 42)
	{
		const char *ampm = hour < 12 ? "am" : "pm";
		if (hour == 0)
			hour = 12;
		else if (hour > 12)
			hour -= 12;
		if (second >= 0)
			str.Sprintf("%u:%.2u:%.2u %s", hour, minute, second, ampm);
		else if (minute >= 0)
			str.Sprintf("%u:%.2u %s", hour, minute, ampm);
		else
			str.Sprintf("%u %s", hour, ampm);
	}
	else switch (language) {
	case 8: case 9: case 36: case 39: case 40:
		if (second >= 0)
			str.Sprintf("%.2u.%.2u.%.2u", hour, minute, second);
		else if (minute >= 0)
			str.Sprintf("%.2u.%.2u", hour, minute);
		else
			str.Sprintf("%.2u:00", hour);
		break;
	case 5: case 28:
		if (second >= 0)
			str.Sprintf("%u.%.2u.%.2u", hour, minute, second);
		else if (minute >= 0)
			str.Sprintf("%u.%.2u", hour, minute);
		else
			str.Sprintf("%u:00", hour);
		break;
	case 2: case 3: case 4: case 10: case 16: case 29:
		if (second >= 0)
			str.Sprintf("%.2u:%.2u:%.2u", hour, minute, second);
		else if (minute >= 0)
			str.Sprintf("%.2u:%.2u", hour, minute);
		else
			str.Sprintf("%.2u:00", hour);
		break;
	case 6: case 7: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 30: case 31: case 32: case 33: case 34: case 35: case 37: case 38: case 41: case 43: case 44:
		if (second >= 0)
			str.Sprintf("%u:%.2u:%.2u", hour, minute, second);
		else if (minute >= 0)
			str.Sprintf("%u:%.2u", hour, minute);
		else
			str.Sprintf("%u:00", hour);
		break;
	default:
		if (second >= 0)
			str.Sprintf("%u:%.2u:%.2u", hour, minute, second);
		else if (minute >= 0)
			str.Sprintf("%u:%.2u", hour, minute);
		else
			str.Sprintf("%u:00", hour);
		break;
	}
	outString.FromChar(str.ToChar());
	return true;
}
#pragma code_seg()
// submitted: noratheexplora

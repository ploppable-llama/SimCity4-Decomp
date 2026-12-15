// flags: o1
// cRZLanguageUtility::MakeDateString (vtable 0x00AD1250 slot 10).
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

#pragma code_seg(".text$00928699")
bool cRZLanguageUtility::MakeDateString(int32_t month, int32_t day, uint32_t year, cIGZString &outString, uint32_t dateFormat)
{
	cRZString text;
	cRZString monthName;
	cRZString abbrMonthName;
	if (dateFormat != 0 && dateFormat != 1)
	{
		GetMonthName(month, monthName);
		GetAbbrMonthName(month, abbrMonthName);
	}
	cRZString yearText;
	if (year < 100)
		yearText.Sprintf("%02u", year);
	else if (year < 1000)
		yearText.Sprintf("%03u", year);
	else if (year < 10000)
		yearText.Sprintf("%04u", year);
	else
		yearText.Sprintf("%05u", year);
	switch (language)
	{
	case 0:
	case 1:
	default:
		switch (dateFormat)
		{
		case 0: text.Sprintf("%u/%u/%s", month, day, yearText.ToChar()); break;
		case 1: text.Sprintf("%u/%s", month, yearText.ToChar()); break;
		case 2: text.Sprintf("%s %u, %s", monthName.c_str(), day, yearText.ToChar()); break;
		case 3: text.Sprintf("%s %s", monthName.c_str(), yearText.ToChar()); break;
		case 4: text.Sprintf("%s. %u, %s", abbrMonthName.c_str(), day, yearText.ToChar()); break;
		case 5: text.Sprintf("%s. %s", abbrMonthName.c_str(), yearText.ToChar()); break;
		default: return false;
		}
		break;
	case 7: case 8: case 9: case 14:
		switch (dateFormat)
		{
		case 0: text.Sprintf("%u-%u-%s", day, month, yearText.ToChar()); break;
		case 1: text.Sprintf("%u-%s", month, yearText.ToChar()); break;
		case 2: text.Sprintf("%u %s, %s", day, monthName.c_str(), yearText.ToChar()); break;
		case 3: text.Sprintf("%s %s", monthName.c_str(), yearText.ToChar()); break;
		case 4: text.Sprintf("%u %s., %s", day, abbrMonthName.c_str(), yearText.ToChar()); break;
		case 5: text.Sprintf("%s. %s", abbrMonthName.c_str(), yearText.ToChar()); break;
		default: return false;
		}
		break;
	case 17: case 18: case 20:
		switch (dateFormat)
		{
		case 0: text.Sprintf("%s-%u-%u", yearText.ToChar(), month, day); break;
		case 1: text.Sprintf("%s-%u", yearText.ToChar(), month); break;
		case 2: text.Sprintf("%s %s %u", yearText.ToChar(), monthName.c_str(), day); break;
		case 3: text.Sprintf("%s %s", yearText.ToChar(), monthName.c_str()); break;
		case 4: text.Sprintf("%s %s %u", yearText.ToChar(), abbrMonthName.c_str(), day); break;
		case 5: text.Sprintf("%s %s", yearText.ToChar(), abbrMonthName.c_str()); break;
		default: return false;
		}
		break;
	case 4: case 10: case 11: case 16:
		switch (dateFormat)
		{
		case 0: text.Sprintf("%u.%u.%s", day, month, yearText.ToChar()); break;
		case 1: text.Sprintf("%u.%s", month, yearText.ToChar()); break;
		case 2: text.Sprintf("%u %s, %s", day, monthName.c_str(), yearText.ToChar()); break;
		case 3: text.Sprintf("%s %s", monthName.c_str(), yearText.ToChar()); break;
		case 4: text.Sprintf("%u %s., %s", day, abbrMonthName.c_str(), yearText.ToChar()); break;
		case 5: text.Sprintf("%s. %s", abbrMonthName.c_str(), yearText.ToChar()); break;
		default: return false;
		}
		break;
	case 15:
		switch (dateFormat)
		{
		case 0: text.Sprintf("%s/%u/%u", yearText.ToChar(), month, day); break;
		case 1: text.Sprintf("%s/%u", yearText.ToChar(), month); break;
		case 2: text.Sprintf("%s.%s.%u", yearText.ToChar(), monthName.c_str(), day); break;
		case 3: text.Sprintf("%s.%s", yearText.ToChar(), monthName.c_str()); break;
		case 4: text.Sprintf("%s.%s.%u", yearText.ToChar(), abbrMonthName.c_str(), day); break;
		case 5: text.Sprintf("%s.%s", yearText.ToChar(), abbrMonthName.c_str()); break;
		default: return false;
		}
		break;
	case 2: case 3: case 5: case 6: case 13: case 19: case 35:
		switch (dateFormat)
		{
		case 0: text.Sprintf("%u/%u/%s", day, month, yearText.ToChar()); break;
		case 1: text.Sprintf("%u/%s", month, yearText.ToChar()); break;
		case 2: text.Sprintf("%u %s, %s", day, monthName.c_str(), yearText.ToChar()); break;
		case 3: text.Sprintf("%s %s", monthName.c_str(), yearText.ToChar()); break;
		case 4: text.Sprintf("%u %s., %s", day, abbrMonthName.c_str(), yearText.ToChar()); break;
		case 5: text.Sprintf("%s. %s", abbrMonthName.c_str(), yearText.ToChar()); break;
		default: return false;
		}
		break;
	}
	outString.FromChar(text.ToChar());
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00928699

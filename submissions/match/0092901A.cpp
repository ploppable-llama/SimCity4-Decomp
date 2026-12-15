// flags: o1
// cRZLanguageUtility::MakeMoneyString (vtable 0x00AD1250 slot 16).
// Types from RZLanguageManager.cpp (integrated class file).
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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

#pragma code_seg(".text$0092901A")
bool cRZLanguageUtility::MakeMoneyString(int64_t value, cIGZString &outString, cIGZString const *currencySymbol)
{
	cRZString digits;
	cRZString separator(",");
	cRZString grouped;
	cRZString amount;
	cRZString symbol;
	cRZString minus("-");
	cRZString result;
	bool negative = value < 0;
	if (negative)
		value = -value;
	digits.Sprintf("%lld", value);
	GetThousandSeparator(separator);
	int total = digits.size();
	int remaining = total;
	while (remaining > 3)
	{
		int count = remaining % 3;
		if (count == 0)
			count = 3;
		grouped.append(digits.Mid(total - remaining, count));
		grouped.append(separator);
		remaining -= count;
	}
	grouped.append(digits.Right(remaining));
	if (DoesCurrencySymbolPrecedeAmount())
	{
		if (currencySymbol)
			static_cast<cIGZString &>(amount) = *currencySymbol;
		else
			GetCurrencySymbol(amount);
		if (IsSpaceBetweenCurrencySymbolAndAmount())
			amount.append(space);
		amount.append(grouped);
	}
	else
	{
		amount = grouped;
		if (IsSpaceBetweenCurrencySymbolAndAmount())
			amount.append(space);
		if (currencySymbol)
			static_cast<cIGZString &>(symbol) = *currencySymbol;
		else
			GetCurrencySymbol(symbol);
		amount.append(symbol);
	}
	if (negative)
	{
		switch (language)
		{
		case 8:
		case 12:
			if (currencySymbol)
				static_cast<cIGZString &>(result) = *currencySymbol;
			else
				GetCurrencySymbol(result);
			result.append(space);
			result.append(minus);
			result.append(grouped);
			break;
		case 10:
			if (currencySymbol)
				static_cast<cIGZString &>(result) = *currencySymbol;
			else
				GetCurrencySymbol(result);
			result.append(minus);
			result.append(grouped);
			break;
		default:
			result = minus + amount;
			break;
		}
	}
	else
		result = amount;
	outString.FromChar(result.ToChar());
	return true;
}
#pragma code_seg()
// submitted: noratheexplora

// flags: o1
// near misses of dec/f18_lang.cpp; see the report
// cRZLanguageManager (vtables 0x00AD14A0 cIGZLanguageManager, 0x00AD1468
// cIGZSystemService at +4, 0x00AD1450 cRZUnknown at +8) and
// cRZLanguageUtility (vtable 0x00AD1250). Names and slot order from the
// gzcom-dll cIGZLanguageManager / cIGZLanguageUtility headers; layout inferred.
#include <set>
#include "cRZUnknown.h"
#include "cIGZString.h"
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string>
#include <locale.h>
#include <mbctype.h>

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


class cIGZLanguageUtility;
void Fn923D58();   // 0x00923D58
class cRZString;
void Helper91152F(const cIGZString *src, cRZString *dst, int n);   // 0x0091152F
void Helper911466(cRZString *src, int n, cIGZString *dst);   // 0x00911466

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(int32_t totalTickFrames);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

class cIGZLanguageUtility : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool GetDayName(uint8_t dayOfWeek, cIGZString& outString) = 0;
	virtual bool GetAbbrDayName(uint8_t dayOfWeek, cIGZString& outString) = 0;
	virtual bool GetMonthName(uint8_t month, cIGZString& outString) = 0;
	virtual bool GetAbbrMonthName(uint8_t month, cIGZString& outString) = 0;
	virtual bool MakeTimeString(int32_t hour, int32_t minute, int32_t second, cIGZString& outString) = 0;
	virtual bool MakeDateString(int32_t month, int32_t day, uint32_t year, cIGZString& outString, uint32_t dateFormat) = 0;
	virtual bool GetCurrencySymbol(cIGZString& outString) = 0;
	virtual bool DoesCurrencySymbolPrecedeAmount() = 0;
	virtual bool IsSpaceBetweenCurrencySymbolAndAmount() = 0;
	virtual bool GetThousandSeparator(cIGZString& outString) = 0;
	virtual bool GetDecimalSeparator(cIGZString& outString) = 0;
	virtual bool MakeMoneyString(int64_t value, cIGZString& outString, cIGZString const* currencySymbol) = 0;
	virtual bool MakeFormattedMoneyString(double value, cIGZString& outString, cIGZString const& format, cIGZString const* currencySymbol) = 0;
	virtual bool MakeNumberString(int64_t value, cIGZString& outString) = 0;
	virtual bool MakeFormattedNumberString(double value, cIGZString& outString, cIGZString const& format) = 0;
	virtual void ConvertToLowerCase(cIGZString const& source, cIGZString& dest) = 0;
	virtual void ConvertToUpperCase(cIGZString const& source, cIGZString& dest) = 0;
	virtual int32_t CompareStrings(cIGZString const& s1, cIGZString const& s2, bool caseSensitive) = 0;
	virtual int32_t GetCharacterSetFromLanguage() = 0;
	virtual bool DoesLanguageUseCharacterSet(int32_t charSet) = 0;
	virtual bool GetLanguageRoadDrivingSide() = 0;
	virtual uint32_t GetMeasurementSystem() = 0;
	virtual bool AreFirstAndLastNamesReversed() = 0;
	virtual uint32_t DoesLanguageUseInputMethodEditing() = 0;
	virtual uint32_t DoesLanguageUseMultiByteCharacters() = 0;
};

class cIGZLanguageManager : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;

	virtual void AddAvailableLanguage(uint32_t languageID) = 0;
	virtual uint32_t RemoveAvailableLanguage(uint32_t languageID) = 0;

	virtual uint32_t GetCurrentLanguage() = 0;
	virtual bool SetCurrentLanguage(uint32_t languageID) = 0;
	virtual bool CanSwitchToLanguage(uint32_t languageID) = 0;

	virtual uint32_t GetCurrentSystemLanguage() = 0;
	virtual uint32_t GetSystemLanguageFromLanguage(uint32_t languageID) = 0;
	virtual uint32_t GetLanguageFromSystemLanguage(uint32_t systemLanguage) = 0;
	virtual bool GetLanguageRuntimeLibraryName(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetNextAvailableLanguage(uint32_t& languageID) = 0;

	virtual bool GetLanguageDirectoryName(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageEnglishName(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageLocalName(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageIDFromLanguageEnglishName(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetLanguageIDFromLanguageLocalName(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetLanguageIDFromEitherEnglishOrLocalName(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetLanguageEnglishNameFromLanguageID(cIGZString& name, uint32_t languageID) = 0;
	virtual bool GetLanguageLocalNameFromLanguageID(cIGZString& name, uint32_t languageID) = 0;
	virtual uint32_t GetLanguageIDAlias(uint32_t languageID) = 0;

	virtual bool GetISO639LanguageCodeFromLanguageID(cIGZString& name, uint32_t languageCode) = 0;
	virtual bool GetISO639LanguageIDFromLanguageCode(cIGZString& name, uint32_t& languageID) = 0;
	virtual bool GetISO3166CountryCodeFromCountryID(cIGZString& name, uint32_t countryID) = 0;
	virtual bool GetISO3166CountryIDFromCountryCode(cIGZString& name, uint32_t& countryCode) = 0;

	virtual uint32_t GetCurrentCountry() = 0;
	virtual bool SetCurrentCountry(uint32_t countryID) = 0;
	virtual uint32_t GetPrimaryLanguageForCountry(uint32_t countryID) = 0;
	virtual uint32_t GetDefaultCountryForLanguage(uint32_t countryID) = 0;
	virtual uint32_t GetCurrentSystemCountry() = 0;

	virtual bool CanSwitchToCountry(uint32_t countryID) = 0;

	virtual bool GetCountryEnglishName(cIGZString& name, uint32_t countryID) = 0;
	virtual bool GetCountryLocalName(cIGZString& name, uint32_t countryID) = 0;
	virtual bool GetCountryIDFromCountryEnglishName(cIGZString& name, uint32_t& countryID) = 0;
	virtual bool GetCountryIDFromCountryLocalName(cIGZString& name, uint32_t& countryID) = 0;

	virtual cIGZLanguageUtility* GetLanguageUtility(uint32_t languageID) = 0;
	virtual cIGZLanguageUtility* GetNewLanguageUtility(uint32_t languageID) = 0;

	virtual float GetExchangeRateForLocale(uint32_t locale) = 0;
	virtual bool SetExchangeRateForLocale(float exchangeRate, uint32_t locale) = 0;
	virtual bool ConvertMoneyFromBaseToLocale(int32_t unknown1, int32_t* unknown2, uint32_t unknown3) = 0;
	virtual bool ConvertMoneyFromBaseToLocale(int64_t unknown1, int64_t* unknown2, uint32_t unknown3) = 0;
	virtual bool ConvertMoneyFromLocaleToLocale(int32_t value, uint32_t from, int32_t* out, uint32_t to) = 0;
	virtual bool ConvertMoneyFromLocaleToLocale(int64_t value, uint32_t from, int64_t* out, uint32_t to) = 0;
};

class cRZLanguageUtility : public cIGZLanguageUtility
{
public:
	cRZLanguageUtility();      // 0x0092847C
	virtual ~cRZLanguageUtility();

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
	virtual bool MakeFormattedNumberString(double value, cIGZString& outString, cIGZString const& format);
	virtual void ConvertToLowerCase(cIGZString const& source, cIGZString& dest);
	virtual void ConvertToUpperCase(cIGZString const& source, cIGZString& dest);
	virtual int32_t CompareStrings(cIGZString const& s1, cIGZString const& s2, bool caseSensitive);
	virtual int32_t GetCharacterSetFromLanguage();
	virtual bool DoesLanguageUseCharacterSet(int32_t charSet);
	virtual bool GetLanguageRoadDrivingSide();
	virtual uint32_t GetMeasurementSystem();
	virtual bool AreFirstAndLastNamesReversed();
	virtual uint32_t DoesLanguageUseInputMethodEditing();
	virtual uint32_t DoesLanguageUseMultiByteCharacters();
	virtual void SetLanguage(uint32_t languageID);
	virtual void SetCountry(uint32_t countryID);

protected:
	uint32_t refCount;      // +0x04
	uint32_t language;      // +0x08
	uint32_t country;       // +0x0C
	uint8_t initialized;    // +0x10
	cRZString currencySymbol;   // +0x14
};

class cRZLanguageManager : public cIGZLanguageManager, public cRZSystemService
{
public:
	cRZLanguageManager();
	virtual ~cRZLanguageManager();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Init();
	virtual bool Shutdown();

	virtual void AddAvailableLanguage(uint32_t languageID);
	virtual uint32_t RemoveAvailableLanguage(uint32_t languageID);

	virtual uint32_t GetCurrentLanguage();
	virtual bool SetCurrentLanguage(uint32_t languageID);
	virtual bool CanSwitchToLanguage(uint32_t languageID);

	virtual uint32_t GetCurrentSystemLanguage();
	virtual uint32_t GetSystemLanguageFromLanguage(uint32_t languageID);
	virtual uint32_t GetLanguageFromSystemLanguage(uint32_t systemLanguage);
	virtual bool GetLanguageRuntimeLibraryName(cIGZString& name, uint32_t languageID);
	virtual bool GetNextAvailableLanguage(uint32_t& languageID);

	virtual bool GetLanguageDirectoryName(cIGZString& name, uint32_t languageID);
	virtual bool GetLanguageEnglishName(cIGZString& name, uint32_t languageID);
	virtual bool GetLanguageLocalName(cIGZString& name, uint32_t languageID);
	virtual bool GetLanguageIDFromLanguageEnglishName(cIGZString& name, uint32_t& languageID);
	virtual bool GetLanguageIDFromLanguageLocalName(cIGZString& name, uint32_t& languageID);
	virtual bool GetLanguageIDFromEitherEnglishOrLocalName(cIGZString& name, uint32_t& languageID);
	virtual bool GetLanguageEnglishNameFromLanguageID(cIGZString& name, uint32_t languageID);
	virtual bool GetLanguageLocalNameFromLanguageID(cIGZString& name, uint32_t languageID);
	virtual uint32_t GetLanguageIDAlias(uint32_t languageID);

	virtual bool GetISO639LanguageCodeFromLanguageID(cIGZString& name, uint32_t languageCode);
	virtual bool GetISO639LanguageIDFromLanguageCode(cIGZString& name, uint32_t& languageID);
	virtual bool GetISO3166CountryCodeFromCountryID(cIGZString& name, uint32_t countryID);
	virtual bool GetISO3166CountryIDFromCountryCode(cIGZString& name, uint32_t& countryCode);

	virtual uint32_t GetCurrentCountry();
	virtual bool SetCurrentCountry(uint32_t countryID);
	virtual uint32_t GetPrimaryLanguageForCountry(uint32_t countryID);
	virtual uint32_t GetDefaultCountryForLanguage(uint32_t countryID);
	virtual uint32_t GetCurrentSystemCountry();

	virtual bool CanSwitchToCountry(uint32_t countryID);

	virtual bool GetCountryEnglishName(cIGZString& name, uint32_t countryID);
	virtual bool GetCountryLocalName(cIGZString& name, uint32_t countryID);
	virtual bool GetCountryIDFromCountryEnglishName(cIGZString& name, uint32_t& countryID);
	virtual bool GetCountryIDFromCountryLocalName(cIGZString& name, uint32_t& countryID);

	virtual cIGZLanguageUtility* GetLanguageUtility(uint32_t languageID);
	virtual cIGZLanguageUtility* GetNewLanguageUtility(uint32_t languageID);

	virtual float GetExchangeRateForLocale(uint32_t locale);
	virtual bool SetExchangeRateForLocale(float exchangeRate, uint32_t locale);
	virtual bool ConvertMoneyFromBaseToLocale(int32_t unknown1, int32_t* unknown2, uint32_t unknown3);
	virtual bool ConvertMoneyFromBaseToLocale(int64_t unknown1, int64_t* unknown2, uint32_t unknown3);
	virtual bool ConvertMoneyFromLocaleToLocale(int32_t value, uint32_t from, int32_t* out, uint32_t to);
	virtual bool ConvertMoneyFromLocaleToLocale(int64_t value, uint32_t from, int64_t* out, uint32_t to);

protected:
	uint32_t pad20;                      // +0x20
	std::set<uint32_t> availableLanguages;   // +0x24
	uint32_t currentLanguage;            // +0x30
	uint32_t currentCountry;             // +0x34
	cRZLanguageUtility utility;          // +0x38
};

#pragma code_seg(".text$009250D5")
uint32_t cRZLanguageManager::GetPrimaryLanguageForCountry(uint32_t countryID)
{
	if (countryID == 0)
		countryID = currentCountry;
	switch (countryID) {
	case 56: return 32;
	case 55: return 44;
	case 54: return 1;
	case 53: return 2;
	case 52: return 25;
	case 50: return 19;
	case 49: return 18;
	case 48: return 1;
	case 47: return 2;
	case 46: return 9;
	case 45: return 6;
	case 44: return 1;
	case 43: return 32;
	case 42: return 17;
	case 41: return 13;
	case 40: return 30;
	case 39: return 14;
	case 38: return 16;
	case 37: return 43;
	case 36: return 10;
	case 35: return 2;
	case 34: return 7;
	case 33: return 42;
	case 32: return 20;
	case 31: return 15;
	case 30: return 5;
	case 29: return 12;
	case 28: return 2;
	case 27: return 22;
	case 26: return 22;
	case 25: return 1;
	case 24: return 29;
	case 23: return 28;
	case 22: return 18;
	case 20: return 27;
	case 19: return 4;
	case 18: return 13;
	case 16: return 11;
	case 15: return 1;
	case 14: return 8;
	case 13: return 26;
	case 12: return 6;
	case 11: return 6;
	case 10: return 17;
	case 9: return 6;
	case 8: return 1;
	case 7: return 23;
	case 6: return 35;
	case 5: return 38;
	case 4: return 4;
	case 3: return 2;
	case 2: return 6;
	default:
		return 0;
	}
}

#pragma code_seg(".text$0092525A")
uint32_t cRZLanguageManager::GetDefaultCountryForLanguage(uint32_t languageID)
{
	if (languageID == 0)
		languageID = currentLanguage;
	switch (languageID) {
	case 44: return 55;
	case 43: return 37;
	case 42: return 33;
	case 41: return 5;
	case 40: return 47;
	case 39: return 47;
	case 38: return 5;
	case 37: return 8;
	case 36: return 47;
	case 35: return 6;
	case 34: return 51;
	case 33: return 1;
	case 32: return 43;
	case 31: return 30;
	case 30: return 40;
	case 29: return 24;
	case 28: return 23;
	case 27: return 20;
	case 26: return 13;
	case 25: return 52;
	case 24: return 41;
	case 23: return 7;
	case 22: return 26;
	case 21: return 25;
	case 20: return 32;
	case 19: return 50;
	case 18: return 22;
	case 17: return 10;
	case 16: return 38;
	case 15: return 31;
	case 14: return 39;
	case 13: return 41;
	case 12: return 29;
	case 11: return 16;
	case 10: return 36;
	case 9: return 46;
	case 8: return 14;
	case 7: return 34;
	case 6: return 45;
	case 5: return 30;
	case 4: return 19;
	case 3: return 17;
	case 2: return 53;
	default:
		return 0x36;
	}
}


#pragma code_seg(".text$00928021")
bool cRZLanguageManager::SetCurrentLanguage(uint32_t languageID)
{
	cRZString name;
	if (languageID == 0)
		languageID = 1;
	if (languageID != currentLanguage) {
		if (!CanSwitchToLanguage(languageID))
			return false;
		currentLanguage = languageID;
		utility.SetLanguage(languageID);
		if (GetLanguageRuntimeLibraryName(name, languageID)) {
			if (setlocale(LC_ALL, name.c_str()))
				_setmbcp(_MB_CP_LOCALE);
		}
		else
			return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00928021

// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); as in cSC4App_0044CE40::PreFrameWorkInit (0x00452360); plain form tested: 0.023.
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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	cRZString(const char *src);   // 0x00408480
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	bool SplitTokenDelimited_0044CE40(char delimiter, cRZString &token);     // 0x0090F335
	void Trim_0044CE40();                                                    // 0x0090E8A6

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

#include <vector>
class cIGZCmdLine_0044CE40 : public cIGZUnknown
{
public:
	virtual int argc() const = 0;
	virtual const char *argv_0044CE40(int index) const = 0;
	virtual bool GetCommandLineText_0044CE40(cIGZString &out) const = 0;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual int FindSubString_0044CE40(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch_0044CE40(char option, int startIndex) const = 0;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const = 0;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch_0044CE40(const cIGZString &searchTerm, int startIndex) const = 0;
	virtual bool InsertArgument_0044CE40(const cIGZString &arg, int index) = 0;
	virtual bool EraseArgument(int index) = 0;
};
class cRZCmdLine_0044CE40 : public cIGZCmdLine_0044CE40
{
public:
	cRZCmdLine_0044CE40(const cIGZCmdLine_0044CE40 &src);   // 0x00914A30
	virtual ~cRZCmdLine_0044CE40();                // 0x00419490
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual int argc() const;
	virtual const char *argv_0044CE40(int index) const;
	virtual bool GetCommandLineText_0044CE40(cIGZString &out) const;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual int FindSubString_0044CE40(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch_0044CE40(char option, int startIndex) const;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch_0044CE40(const cIGZString &searchTerm, int startIndex) const;
	virtual bool InsertArgument_0044CE40(const cIGZString &arg, int index);
	virtual bool EraseArgument(int index);
	virtual const cRZString &operator[](int index) const;
private:
	uint32_t refCount;
	std::vector<cRZString> arguments;
	cRZString fullText;
	cRZString emptyStr;
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0044CE40(); virtual void vfn_0x10_0044CE40(); virtual void vfn_0x14_0044CE40(); virtual void vfn_0x18_0044CE40(); virtual void vfn_0x1C_0044CE40(); virtual void vfn_0x20_0044CE40();
	virtual void vfn_0x24_0044CE40(); virtual void vfn_0x28_0044CE40(); virtual void vfn_0x2C_0044CE40(); virtual void vfn_0x30_0044CE40(); virtual void vfn_0x34_0044CE40(); virtual void vfn_0x38_0044CE40();
	virtual void vfn_0x3C_0044CE40(); virtual void vfn_0x40_0044CE40(); virtual void vfn_0x44_0044CE40(); virtual void vfn_0x48_0044CE40(); virtual void vfn_0x4C_0044CE40(); virtual void vfn_0x50_0044CE40();
	virtual cIGZCmdLine_0044CE40 *CommandLine();   // +0x54
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZLanguageManager_0044CE40 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0044CE40(); virtual void vfn_0x10_0044CE40(); virtual void vfn_0x14_0044CE40(); virtual void vfn_0x18_0044CE40(); virtual void vfn_0x1C_0044CE40();
	virtual void SetCurrentLanguage(uint32_t language);   // +0x20
	virtual bool CanSwitchToLanguage(uint32_t language);   // +0x24
	virtual uint32_t GetCurrentSystemLanguage();   // +0x28
	virtual void vfn_0x2C_0044CE40(); virtual void vfn_0x30_0044CE40(); virtual void vfn_0x34_0044CE40(); virtual void vfn_0x38_0044CE40(); virtual void vfn_0x3C_0044CE40(); virtual void vfn_0x40_0044CE40();
	virtual void vfn_0x44_0044CE40();
	virtual bool GetLanguageIDFromLanguageEnglishName(const cIGZString &name, uint32_t &language);   // +0x48
	virtual bool GetLanguageIDFromLanguageLocalName(const cIGZString &name, uint32_t &language);   // +0x4C
};
cIGZLanguageManager_0044CE40 *RZGetLanguageManager_0044CE40();                       // 0x00913D7A
bool SC4GetSystemLanguage_0044CE40(uint32_t *language, uint32_t *region);   // 0x005FAEF0

class cIGZCursorTypeControl_0044CE40 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0044CE40(); virtual void vfn_0x10_0044CE40(); virtual void vfn_0x14_0044CE40(); virtual void vfn_0x18_0044CE40(); virtual void vfn_0x1C_0044CE40();
	virtual void SetCursorType(uint32_t type);   // +0x20
};
struct sDisplayMode_0044CE40
{
	uint32_t width, height, depth;
	char pad_0x0C[0x10];
	sDisplayMode_0044CE40() {}
	sDisplayMode_0044CE40(uint32_t w, uint32_t h, uint32_t d) : width(w), height(h), depth(d) {}
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0044CE40(); virtual void vfn_0x10_0044CE40(); virtual void vfn_0x14_0044CE40(); virtual void vfn_0x18_0044CE40(); virtual void vfn_0x1C_0044CE40(); virtual void vfn_0x20_0044CE40();
	virtual void vfn_0x24_0044CE40();
	virtual void GetScreenMetrics(sDisplayMode_0044CE40 &mode);   // +0x28
	virtual void vfn_0x2C_0044CE40(); virtual void vfn_0x30_0044CE40(); virtual void vfn_0x34_0044CE40(); virtual void vfn_0x38_0044CE40(); virtual void vfn_0x3C_0044CE40(); virtual void vfn_0x40_0044CE40();
	virtual void vfn_0x44_0044CE40(); virtual void vfn_0x48_0044CE40(); virtual void vfn_0x4C_0044CE40(); virtual void vfn_0x50_0044CE40(); virtual void vfn_0x54_0044CE40(); virtual void vfn_0x58_0044CE40();
	virtual void vfn_0x5C_0044CE40(); virtual void vfn_0x60_0044CE40(); virtual void vfn_0x64_0044CE40(); virtual void vfn_0x68_0044CE40(); virtual void vfn_0x6C_0044CE40(); virtual void vfn_0x70_0044CE40();
	virtual void vfn_0x74_0044CE40(); virtual void vfn_0x78_0044CE40(); virtual void vfn_0x7C_0044CE40(); virtual void vfn_0x80_0044CE40(); virtual void vfn_0x84_0044CE40(); virtual void vfn_0x88_0044CE40();
	virtual void vfn_0x8C_0044CE40(); virtual void vfn_0x90_0044CE40(); virtual void vfn_0x94_0044CE40(); virtual void vfn_0x98_0044CE40(); virtual void vfn_0x9C_0044CE40(); virtual void vfn_0xA0_0044CE40();
	virtual void vfn_0xA4_0044CE40(); virtual void vfn_0xA8_0044CE40(); virtual void vfn_0xAC_0044CE40(); virtual void vfn_0xB0_0044CE40(); virtual void vfn_0xB4_0044CE40(); virtual void vfn_0xB8_0044CE40();
	virtual void vfn_0xBC_0044CE40(); virtual void vfn_0xC0_0044CE40(); virtual void vfn_0xC4_0044CE40(); virtual void vfn_0xC8_0044CE40(); virtual void vfn_0xCC_0044CE40(); virtual void vfn_0xD0_0044CE40();
	virtual void PreInitSetDesiredGameResolution(const sDisplayMode_0044CE40 &mode);   // +0xD4
	virtual void vfn_0xD8_0044CE40();
	virtual void SetFullScreen(bool fullScreen);   // +0xDC
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

class cISC4View3D_0044CE40 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0044CE40(); virtual void vfn_0x10_0044CE40(); virtual void vfn_0x14_0044CE40(); virtual void vfn_0x18_0044CE40(); virtual void vfn_0x1C_0044CE40(); virtual void vfn_0x20_0044CE40();
	virtual void vfn_0x24_0044CE40(); virtual void vfn_0x28_0044CE40(); virtual void vfn_0x2C_0044CE40(); virtual void vfn_0x30_0044CE40(); virtual void vfn_0x34_0044CE40(); virtual void vfn_0x38_0044CE40();
	virtual void vfn_0x3C_0044CE40(); virtual void vfn_0x40_0044CE40(); virtual void vfn_0x44_0044CE40(); virtual void vfn_0x48_0044CE40(); virtual void vfn_0x4C_0044CE40(); virtual void vfn_0x50_0044CE40();
	virtual void vfn_0x54_0044CE40(); virtual void vfn_0x58_0044CE40(); virtual void vfn_0x5C_0044CE40(); virtual void vfn_0x60_0044CE40(); virtual void vfn_0x64_0044CE40(); virtual void vfn_0x68_0044CE40();
	virtual void vfn_0x6C_0044CE40(); virtual void vfn_0x70_0044CE40(); virtual void vfn_0x74_0044CE40(); virtual void vfn_0x78_0044CE40();
	virtual void SetScrollSpeed(int speed);   // +0x7C
};
class cISC4ViewWindow_0044CE40 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0044CE40(); virtual void vfn_0x10_0044CE40(); virtual void vfn_0x14_0044CE40(); virtual void vfn_0x18_0044CE40(); virtual void vfn_0x1C_0044CE40(); virtual void vfn_0x20_0044CE40();
	virtual void vfn_0x24_0044CE40(); virtual void vfn_0x28_0044CE40(); virtual void vfn_0x2C_0044CE40(); virtual void vfn_0x30_0044CE40(); virtual void vfn_0x34_0044CE40(); virtual void vfn_0x38_0044CE40();
	virtual void vfn_0x3C_0044CE40(); virtual void vfn_0x40_0044CE40(); virtual void vfn_0x44_0044CE40(); virtual void vfn_0x48_0044CE40(); virtual void vfn_0x4C_0044CE40(); virtual void vfn_0x50_0044CE40();
	virtual void vfn_0x54_0044CE40(); virtual void vfn_0x58_0044CE40(); virtual void vfn_0x5C_0044CE40(); virtual void vfn_0x60_0044CE40(); virtual void vfn_0x64_0044CE40(); virtual void vfn_0x68_0044CE40();
	virtual void vfn_0x6C_0044CE40(); virtual void vfn_0x70_0044CE40(); virtual void vfn_0x74_0044CE40(); virtual void vfn_0x78_0044CE40(); virtual void vfn_0x7C_0044CE40(); virtual void vfn_0x80_0044CE40();
	virtual void vfn_0x84_0044CE40(); virtual void vfn_0x88_0044CE40(); virtual void vfn_0x8C_0044CE40(); virtual void vfn_0x90_0044CE40(); virtual void vfn_0x94_0044CE40(); virtual void vfn_0x98_0044CE40();
	virtual void vfn_0x9C_0044CE40(); virtual void vfn_0xA0_0044CE40(); virtual void vfn_0xA4_0044CE40(); virtual void vfn_0xA8_0044CE40(); virtual void vfn_0xAC_0044CE40(); virtual void vfn_0xB0_0044CE40();
	virtual void vfn_0xB4_0044CE40(); virtual void vfn_0xB8_0044CE40(); virtual void vfn_0xBC_0044CE40(); virtual void vfn_0xC0_0044CE40(); virtual void vfn_0xC4_0044CE40();
	virtual cISC4View3D_0044CE40 *GetView3D();   // +0xC8
};
class cISC4CheatManager_0044CE40 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0044CE40(); virtual void vfn_0x10_0044CE40(); virtual void vfn_0x14_0044CE40(); virtual void vfn_0x18_0044CE40(); virtual void vfn_0x1C_0044CE40(); virtual void vfn_0x20_0044CE40();
	virtual void vfn_0x24_0044CE40(); virtual void vfn_0x28_0044CE40(); virtual void vfn_0x2C_0044CE40(); virtual void vfn_0x30_0044CE40(); virtual void vfn_0x34_0044CE40(); virtual void vfn_0x38_0044CE40();
	virtual void vfn_0x3C_0044CE40(); virtual void vfn_0x40_0044CE40(); virtual void vfn_0x44_0044CE40(); virtual void vfn_0x48_0044CE40(); virtual void vfn_0x4C_0044CE40(); virtual void vfn_0x50_0044CE40();
	virtual void vfn_0x54_0044CE40();
	virtual void RunCheat(const cIGZString &text, uint32_t &result);   // +0x58
};
class cISC4App_0044CE40 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0044CE40(); virtual void vfn_0x10_0044CE40(); virtual void vfn_0x14_0044CE40(); virtual void vfn_0x18_0044CE40(); virtual void vfn_0x1C_0044CE40(); virtual void vfn_0x20_0044CE40();
	virtual void vfn_0x24_0044CE40(); virtual void vfn_0x28_0044CE40(); virtual void vfn_0x2C_0044CE40(); virtual void vfn_0x30_0044CE40(); virtual void vfn_0x34_0044CE40(); virtual void vfn_0x38_0044CE40();
	virtual void vfn_0x3C_0044CE40(); virtual void vfn_0x40_0044CE40(); virtual void vfn_0x44_0044CE40();
	virtual void EnableFullGamePauseOnAppFocusLoss_0044CE40(bool enable);   // +0x48
	virtual void vfn_0x4C_0044CE40(); virtual void vfn_0x50_0044CE40(); virtual void vfn_0x54_0044CE40(); virtual void vfn_0x58_0044CE40(); virtual void vfn_0x5C_0044CE40(); virtual void vfn_0x60_0044CE40();
	virtual void vfn_0x64_0044CE40(); virtual void vfn_0x68_0044CE40(); virtual void vfn_0x6C_0044CE40(); virtual void vfn_0x70_0044CE40(); virtual void vfn_0x74_0044CE40(); virtual void vfn_0x78_0044CE40();
	virtual void vfn_0x7C_0044CE40(); virtual void vfn_0x80_0044CE40();
	virtual cISC4CheatManager_0044CE40 *GetCheatCodeManager_0044CE40();   // +0x84
	virtual void vfn_0x88_0044CE40(); virtual void vfn_0x8C_0044CE40(); virtual void vfn_0x90_0044CE40();
	virtual cISC4ViewWindow_0044CE40 *GetCity_0044CE40();   // +0x94
};

struct cSC4Preferences_0044CE40
{
	char pad_0x000[0x470];
	float mScrollSpeed;          // +0x470
	char pad_0x474[0x4A4 - 0x474];
	uint8_t mSoundEnabled;       // +0x4A4
	uint32_t mLanguage;          // +0x4A8
	char mLanguageName[0x3F];    // +0x4AC
	bool mFlag_0x4EB;            // +0x4EB
	char pad_0x4EC[0xF13 - 0x4EC];
	signed char mCursorMode;     // +0xF13: 0, 1, or -1 for another cursor type
	char pad_0xF14[3];
	bool mWindowed;              // +0xF17
	char pad_0xF18[4];
	uint32_t mWidth;             // +0xF1C
	uint32_t mHeight;            // +0xF20
	uint32_t mDepth;             // +0xF24
};

class cSC4AppBase00_0044CE40 { public: virtual void vfn_0x00_0044CE40(); };
class cSC4AppBase04_0044CE40 { public: virtual void vfn_0x00_0044CE40(); };
class cSC4AppBase08_0044CE40 { public: virtual void vfn_0x00_0044CE40(); };
class cSC4App_0044CE40 : public cSC4AppBase00_0044CE40, public cSC4AppBase04_0044CE40, public cSC4AppBase08_0044CE40, public cISC4App_0044CE40
{
public:
	void DoPreferencesChanged(bool applySystemSettings);
private:
	char pad_0x010[0x3B0 - 0x10];
	cSC4Preferences_0044CE40 *mpPreferences;   // +0x3B0
	char pad_0x3B4[0x65C - 0x3B4];
	uint32_t mCursorType;             // +0x65C
};

#pragma code_seg(".text$0044CE40")
void cSC4App_0044CE40::DoPreferencesChanged(bool applySystemSettings)
{
	EnableFullGamePauseOnAppFocusLoss_0044CE40(mpPreferences->mSoundEnabled != 0);
	if (applySystemSettings)
	{
		mpPreferences->mFlag_0x4EB = false;
		cIGZLanguageManager_0044CE40 *languageManager = RZGetLanguageManager_0044CE40();
		if (languageManager)
		{
			uint32_t language = 1;
			cRZString languageName_0044CE40(mpPreferences->mLanguageName);
			uint32_t region;
			// a named language that is not supported, or none at all, falls back to the system's language
			if (languageName_0044CE40.size() == 0)
				goto useSystemLanguage;
			if (languageManager->GetLanguageIDFromLanguageEnglishName(languageName_0044CE40, language))
			{
				if (!languageManager->CanSwitchToLanguage(language))
					goto useSystemLanguage;
			}
			else if (!languageManager->GetLanguageIDFromLanguageLocalName(languageName_0044CE40, language) || !languageManager->CanSwitchToLanguage(language))
			{
			useSystemLanguage:
				if (!SC4GetSystemLanguage_0044CE40(&language, &region) || !languageManager->CanSwitchToLanguage(language))
				{
					language = languageManager->GetCurrentSystemLanguage();
					if (!languageManager->CanSwitchToLanguage(language))
					{
						// (the binary tests `language`, not `candidate`)
						for (uint32_t candidate = 1; candidate < 45; candidate++)
						{
							if (languageManager->CanSwitchToLanguage(language))
							{
								language = candidate;
								break;
							}
						}
						goto languageDone;
					}
				}
			}
			languageManager->SetCurrentLanguage(language);
			mpPreferences->mLanguage = language;
		languageDone:;
		}

		cIGZGraphicSystem *graphicSystem = RZGetGraphicSystem();
		if (graphicSystem)
		{
			sDisplayMode_0044CE40 current;
			graphicSystem->GetScreenMetrics(current);
			if (current.depth != 16 && current.depth != 32)
				mpPreferences->mWindowed = true;
			if (!mpPreferences->mWindowed && (current.width < mpPreferences->mWidth || current.height < mpPreferences->mHeight))
				mpPreferences->mWindowed = true;
			sDisplayMode_0044CE40 mode(mpPreferences->mWidth, mpPreferences->mHeight, mpPreferences->mDepth);
			if ((mode.depth == 0 || !mpPreferences->mWindowed) && mode.depth != current.depth)
				mode.depth = current.depth;
			graphicSystem->PreInitSetDesiredGameResolution(mode);
			graphicSystem->SetFullScreen(!mpPreferences->mWindowed);

			cIGZCursorTypeControl_0044CE40 *cursorControl;
			if (graphicSystem->QueryInterface(0xC47B747C, reinterpret_cast<void **>(&cursorControl)))
			{
				uint32_t cursorType = 0;
				if (mCursorType != 0)
				{
					cursorType = mCursorType;
					if (cursorType == 0x7ACA35C6)
						mpPreferences->mCursorMode = 0;
					else if (cursorType == 0xBADB6906)
						mpPreferences->mCursorMode = 1;
					else
						mpPreferences->mCursorMode = -1;
				}
				else if (mpPreferences->mCursorMode == 0)
					cursorType = 0x7ACA35C6;
				else if (mpPreferences->mCursorMode == 1)
					cursorType = 0xBADB6906;
				if (cursorType != 0)
					cursorControl->SetCursorType(cursorType);
				cursorControl->Release();
			}
		}
	}

	cISC4ViewWindow_0044CE40 *viewWindow = GetCity_0044CE40();
	if (viewWindow)
	{
		cISC4View3D_0044CE40 *view = viewWindow->GetView3D();
		if (view)
		{
			int speeds[8] = { 5, 10, 15, 20, 30, 45, 60, 80 };
			int index = static_cast<int>(mpPreferences->mScrollSpeed * (8.0f / 101.0f));
			if (index < 0)
				index = 0;
			else if (index >= 8)
				index = 7;
			view->SetScrollSpeed(speeds[index]);
		}
	}

	cISC4CheatManager_0044CE40 *cheatManager = GetCheatCodeManager_0044CE40();
	if (cheatManager)
	{
		cRZCmdLine_0044CE40 commandLine_0044CE40(*RZGetFramework()->CommandLine());
		cRZString cheatSwitch_0044CE40("x", 1);
		cRZString cheatText;
		while (commandLine_0044CE40.IsSwitchPresent(cheatSwitch_0044CE40, cheatText, true))
		{
			uint32_t result;
			cheatManager->RunCheat(cheatText, result);
			// drop this switch so that the next one is found
			for (int i = 0, count = commandLine_0044CE40.argc(); i < count; i++)
			{
				if (commandLine_0044CE40[i].Find(cheatSwitch_0044CE40.c_str(), 0, true) == 1)
				{
					commandLine_0044CE40.EraseArgument(i);
					break;
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

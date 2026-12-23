// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); as in cSC4App::PreFrameWorkInit (0x00452360); plain form tested: 0.023.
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
	bool SplitTokenDelimited(char delimiter, cRZString &token);     // 0x0090F335
	void Trim();                                                    // 0x0090E8A6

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
class cIGZCmdLine : public cIGZUnknown
{
public:
	virtual int argc() const = 0;
	virtual const char *argv(int index) const = 0;
	virtual bool GetCommandLineText(cIGZString &out) const = 0;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual int FindSubString(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch(char option, int startIndex) const = 0;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const = 0;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch(const cIGZString &searchTerm, int startIndex) const = 0;
	virtual bool InsertArgument(const cIGZString &arg, int index) = 0;
	virtual bool EraseArgument(int index) = 0;
};
class cRZCmdLine : public cIGZCmdLine
{
public:
	cRZCmdLine(const cIGZCmdLine &src);   // 0x00914A30
	virtual ~cRZCmdLine();                // 0x00419490
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual int argc() const;
	virtual const char *argv(int index) const;
	virtual bool GetCommandLineText(cIGZString &out) const;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual int FindSubString(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch(char option, int startIndex) const;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch(const cIGZString &searchTerm, int startIndex) const;
	virtual bool InsertArgument(const cIGZString &arg, int index);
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
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual cIGZCmdLine *CommandLine();   // +0x54
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZLanguageManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void SetCurrentLanguage(uint32_t language);   // +0x20
	virtual bool IsLanguageSupported(uint32_t language);   // +0x24
	virtual uint32_t GetDefaultLanguage();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual bool GetLanguageFromName(const cIGZString &name, uint32_t &language);   // +0x48
	virtual bool GetLanguageFromCode(const cIGZString &name, uint32_t &language);   // +0x4C
};
cIGZLanguageManager *RZGetLanguageManager();                       // 0x00913D7A
bool SC4GetSystemLanguage(uint32_t *language, uint32_t *region);   // 0x005FAEF0

class cIGZCursorTypeControl : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void SetCursorType(uint32_t type);   // +0x20
};
struct sDisplayMode
{
	uint32_t width, height, depth;
	char pad_0x0C[0x10];
	sDisplayMode() {}
	sDisplayMode(uint32_t w, uint32_t h, uint32_t d) : width(w), height(h), depth(d) {}
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void GetDisplayMode(sDisplayMode &mode);   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0();
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual void SetWindowMode(const sDisplayMode &mode);   // +0xD4
	virtual void vfn_0xD8();
	virtual void SetFullScreen(bool fullScreen);   // +0xDC
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

class cISC4View3D : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void SetScrollSpeed(int speed);   // +0x7C
};
class cISC4ViewWindow : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4();
	virtual cISC4View3D *GetView3D();   // +0xC8
};
class cISC4CheatManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void RunCheat(const cIGZString &text, uint32_t &result);   // +0x58
};
class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void SetSoundEnabled(bool enable);   // +0x48
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80();
	virtual cISC4CheatManager *GetCheatManager();   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90();
	virtual cISC4ViewWindow *GetViewWindow();   // +0x94
};

struct cSC4Preferences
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

class cSC4AppBase00 { public: virtual void vfn_0x00(); };
class cSC4AppBase04 { public: virtual void vfn_0x00(); };
class cSC4AppBase08 { public: virtual void vfn_0x00(); };
class cSC4App : public cSC4AppBase00, public cSC4AppBase04, public cSC4AppBase08, public cISC4App
{
public:
	void DoPreferencesChanged(bool applySystemSettings);
private:
	char pad_0x010[0x3B0 - 0x10];
	cSC4Preferences *mpPreferences;   // +0x3B0
	char pad_0x3B4[0x65C - 0x3B4];
	uint32_t mCursorType;             // +0x65C
};

#pragma code_seg(".text$0044CE40")
void cSC4App::DoPreferencesChanged(bool applySystemSettings)
{
	SetSoundEnabled(mpPreferences->mSoundEnabled != 0);
	if (applySystemSettings)
	{
		mpPreferences->mFlag_0x4EB = false;
		cIGZLanguageManager *languageManager = RZGetLanguageManager();
		if (languageManager)
		{
			uint32_t language = 1;
			cRZString languageName(mpPreferences->mLanguageName);
			uint32_t region;
			// a named language that is not supported, or none at all, falls back to the system's language
			if (languageName.size() == 0)
				goto useSystemLanguage;
			if (languageManager->GetLanguageFromName(languageName, language))
			{
				if (!languageManager->IsLanguageSupported(language))
					goto useSystemLanguage;
			}
			else if (!languageManager->GetLanguageFromCode(languageName, language) || !languageManager->IsLanguageSupported(language))
			{
			useSystemLanguage:
				if (!SC4GetSystemLanguage(&language, &region) || !languageManager->IsLanguageSupported(language))
				{
					language = languageManager->GetDefaultLanguage();
					if (!languageManager->IsLanguageSupported(language))
					{
						// (the binary tests `language`, not `candidate`)
						for (uint32_t candidate = 1; candidate < 45; candidate++)
						{
							if (languageManager->IsLanguageSupported(language))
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
			sDisplayMode current;
			graphicSystem->GetDisplayMode(current);
			if (current.depth != 16 && current.depth != 32)
				mpPreferences->mWindowed = true;
			if (!mpPreferences->mWindowed && (current.width < mpPreferences->mWidth || current.height < mpPreferences->mHeight))
				mpPreferences->mWindowed = true;
			sDisplayMode mode(mpPreferences->mWidth, mpPreferences->mHeight, mpPreferences->mDepth);
			if ((mode.depth == 0 || !mpPreferences->mWindowed) && mode.depth != current.depth)
				mode.depth = current.depth;
			graphicSystem->SetWindowMode(mode);
			graphicSystem->SetFullScreen(!mpPreferences->mWindowed);

			cIGZCursorTypeControl *cursorControl;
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

	cISC4ViewWindow *viewWindow = GetViewWindow();
	if (viewWindow)
	{
		cISC4View3D *view = viewWindow->GetView3D();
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

	cISC4CheatManager *cheatManager = GetCheatManager();
	if (cheatManager)
	{
		cRZCmdLine commandLine(*RZGetFramework()->CommandLine());
		cRZString cheatSwitch("x", 1);
		cRZString cheatText;
		while (commandLine.IsSwitchPresent(cheatSwitch, cheatText, true))
		{
			uint32_t result;
			cheatManager->RunCheat(cheatText, result);
			// drop this switch so that the next one is found
			for (int i = 0, count = commandLine.argc(); i < count; i++)
			{
				if (commandLine[i].Find(cheatSwitch.c_str(), 0, true) == 1)
				{
					commandLine.EraseArgument(i);
					break;
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

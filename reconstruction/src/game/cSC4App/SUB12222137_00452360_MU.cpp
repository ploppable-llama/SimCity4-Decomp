// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); without it: 0.194.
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
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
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

class cIGZCmdLine_00452360 : public cIGZUnknown
{
public:
	virtual int argc_00452360() const = 0;
	virtual const char *argv_00452360(int index) const = 0;
	virtual bool GetCommandLineText_00452360(cIGZString &out) const = 0;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual int FindSubString_00452360(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const = 0;                      // +0x28
	virtual int GetIndexOfSwitch_00452360(char option, int startIndex) const = 0;                                          // +0x30
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const = 0;                                         // +0x24
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const = 0;     // +0x20
	virtual int GetIndexOfSwitch_00452360(const cIGZString &searchTerm, int startIndex) const = 0;                         // +0x2C
	virtual bool InsertArgument_00452360(const cIGZString &arg, int index) = 0;
	virtual bool EraseArgument_00452360(int index) = 0;
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00452360(); virtual void vfn_0x10_00452360();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **service);   // +0x14
	virtual void vfn_0x18_00452360(); virtual void vfn_0x1C_00452360(); virtual void vfn_0x20_00452360(); virtual void vfn_0x24_00452360();
	virtual void vfn_0x28_00452360(); virtual void vfn_0x2C_00452360(); virtual void vfn_0x30_00452360(); virtual void vfn_0x34_00452360();
	virtual void vfn_0x38_00452360(); virtual void vfn_0x3C_00452360(); virtual void vfn_0x40_00452360(); virtual void vfn_0x44_00452360();
	virtual void vfn_0x48_00452360(); virtual void vfn_0x4C_00452360(); virtual void vfn_0x50_00452360();
	virtual cIGZCmdLine_00452360 *CommandLine();   // +0x54
	virtual void vfn_0x58_00452360(); virtual void vfn_0x5C_00452360(); virtual void vfn_0x60_00452360(); virtual void vfn_0x64_00452360();
	virtual void vfn_0x68_00452360(); virtual void vfn_0x6C_00452360(); virtual void vfn_0x70_00452360();
	virtual void SetDebugLevel(int level);   // +0x74
};
cIGZFramework *RZGetFramework();   // 0x008793EC

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame() : mpObj(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(srvid, iid, (void **)&mpObj);
	}
	~cRZSysServPtrGame();                      // 0x004495C0
	cRZSysServPtrGame &operator=(T *object);   // 0x00449610
	T *operator->() const { return mpObj; }
	T *mpObj;
};

struct sDisplayMode_00452360
{
	uint32_t width, height, depth;
	char pad_0x0C[0x10];
	sDisplayMode_00452360() {}
	sDisplayMode_00452360(uint32_t w, uint32_t h, uint32_t d) : width(w), height(h), depth(d) {}
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00452360(); virtual void vfn_0x10_00452360(); virtual void vfn_0x14_00452360(); virtual void vfn_0x18_00452360();
	virtual void vfn_0x1C_00452360(); virtual void vfn_0x20_00452360(); virtual void vfn_0x24_00452360();
	virtual void GetScreenMetrics(sDisplayMode_00452360 &mode);   // +0x28
	virtual void vfn_0x2C_00452360(); virtual void vfn_0x30_00452360(); virtual void vfn_0x34_00452360(); virtual void vfn_0x38_00452360();
	virtual void vfn_0x3C_00452360(); virtual void vfn_0x40_00452360(); virtual void vfn_0x44_00452360(); virtual void vfn_0x48_00452360();
	virtual void vfn_0x4C_00452360(); virtual void vfn_0x50_00452360(); virtual void vfn_0x54_00452360(); virtual void vfn_0x58_00452360();
	virtual void vfn_0x5C_00452360(); virtual void vfn_0x60_00452360(); virtual void vfn_0x64_00452360(); virtual void vfn_0x68_00452360();
	virtual void vfn_0x6C_00452360(); virtual void vfn_0x70_00452360(); virtual void vfn_0x74_00452360(); virtual void vfn_0x78_00452360();
	virtual void vfn_0x7C_00452360(); virtual void vfn_0x80_00452360(); virtual void vfn_0x84_00452360(); virtual void vfn_0x88_00452360();
	virtual void vfn_0x8C_00452360(); virtual void vfn_0x90_00452360(); virtual void vfn_0x94_00452360(); virtual void vfn_0x98_00452360();
	virtual void vfn_0x9C_00452360(); virtual void vfn_0xA0_00452360(); virtual void vfn_0xA4_00452360(); virtual void vfn_0xA8_00452360();
	virtual void vfn_0xAC_00452360(); virtual void vfn_0xB0_00452360(); virtual void vfn_0xB4_00452360(); virtual void vfn_0xB8_00452360();
	virtual void vfn_0xBC_00452360(); virtual void vfn_0xC0_00452360(); virtual void vfn_0xC4_00452360(); virtual void vfn_0xC8_00452360();
	virtual void vfn_0xCC_00452360(); virtual void vfn_0xD0_00452360();
	virtual void PreInitSetDesiredGameResolution(const sDisplayMode_00452360 &mode);   // +0xD4
};
class cIGZCursorService_00452360 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00452360(); virtual void vfn_0x10_00452360(); virtual void vfn_0x14_00452360(); virtual void vfn_0x18_00452360();
	virtual void vfn_0x1C_00452360(); virtual void vfn_0x20_00452360(); virtual void vfn_0x24_00452360(); virtual void vfn_0x28_00452360();
	virtual void vfn_0x2C_00452360(); virtual void vfn_0x30_00452360(); virtual void vfn_0x34_00452360();
	virtual void Reset();   // +0x38
	virtual void vfn_0x3C_00452360(); virtual void vfn_0x40_00452360(); virtual void vfn_0x44_00452360(); virtual void vfn_0x48_00452360();
	virtual void vfn_0x4C_00452360(); virtual void vfn_0x50_00452360();
	virtual void SetColorCursor(bool enable);   // +0x54
	virtual void SetHardwareCursor(int cursor);   // +0x58
	virtual bool IsHardwareCursor();   // +0x5C
};
class cIGZInstallationInfo_00452360 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00452360();
	virtual const char *GetApplicationDirectory();   // +0x10
	virtual void vfn_0x14_00452360(); virtual void vfn_0x18_00452360();
	virtual const char *GetInstallDirectory();   // +0x1C
	virtual void vfn_0x20_00452360(); virtual void vfn_0x24_00452360();
	virtual const char *GetApplicationName();   // +0x28
	virtual const char *GetCDDirectory();   // +0x2C
};
cIGZInstallationInfo_00452360 *RZGetInstallationInfo_00452360();   // 0x00913D4E

class cIGZMessageTarget_00452360 : public cIGZUnknown { public: virtual bool DoMessage(class cGZMessage &message) = 0; };
class cIGZMessageTarget2_00452360 : public cIGZUnknown { public: virtual bool DoMessage(class cIGZMessage2_00452360 *message) = 0; };
class cIGZWinMessageTarget_00452360 : public cIGZUnknown { public: virtual bool DoMessage(void *window, class cGZMessage &message) = 0; };

class cFileVersionInfo_00452360
{
public:
	cFileVersionInfo_00452360();              // 0x008915C1
	~cFileVersionInfo_00452360();             // 0x008915EC
	bool GetPath(cRZString *path);   // 0x0089173A
private:
	char pad_0x00[0x24];
};
class cRZTimer_00452360
{
public:
	cRZTimer_00452360(int mode);           // 0x0088FEDF
	~cRZTimer_00452360();                  // 0x00A6D837
	uint32_t GetElapsedTime();    // 0x00890198
private:
	char pad_0x00[0x18];
};
class cRZCrashReporter_00452360
{
public:
	void SetDirectory(const cRZString &directory);   // 0x0091EFF9
	void AddTarget(cIGZMessageTarget2_00452360 *target);      // 0x0091E137
	bool HasFiles();                                 // 0x0091F8B9
private:
	char pad_0x000[0x130];
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *p;
};
class cSC4DrawOptions_00452360 : public cIGZUnknown
{
public:
	cSC4DrawOptions_00452360();                             // 0x007E3650
	static void *operator new(unsigned int size);  // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char pad_0x04[0x30 - 4];
};
// held while one copy of the game runs
class cInstanceLock_00452360
{
public:
	virtual void vfn_0x00_00452360();
	virtual void vfn_0x04_00452360();
	virtual void vfn_0x08_00452360();
	virtual int TryLock();   // +0x0C
};

void RZInitializeStandardOutput_00452360();                                              // 0x005F85E0
void SC4InitializeRandom_00452360();                                                     // 0x005F8940
bool RZPathDirectory_00452360(const cIGZString &path, cIGZString &out);                  // 0x0091A847
bool RZPathStem_00452360(const cIGZString &path, cIGZString &out, bool withExtension);   // 0x0091A93D
bool RZSplitPath_00452360(const char *path, char (*parts)[260], uint32_t *count);        // 0x00917D1A
bool SC4GetUserDirectory_00452360(cRZString &directory, bool create);                    // 0x005F9D70
void RZMicroSleep_00452360(uint32_t microseconds);                                       // 0x009205A0
bool RZSplitString_00452360(const char *text, uint32_t length, char separator, cRZString *fields, uint32_t *count);   // 0x00910BD3
void SC4StartLog_00452360(const cRZString &path, const cRZString &commands, bool enable, bool append);                // 0x005C6E80
bool RZIsFullPathString_00452360(const cRZString *path);                                 // 0x009186E7
bool RZFileRemove_00452360(const cRZString &path);                                       // 0x0091A1A6
bool RZSetEnvironmentVariable_00452360(const char *name, const char *value);             // 0x0090FF9C
extern "C" __declspec(dllimport) int __stdcall SystemParametersInfoA_00452360(uint32_t action, uint32_t parameter, void *data, uint32_t flags);
extern "C" __declspec(dllimport) unsigned long __stdcall GetVersion_00452360();

class cISC4App_00452360 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_00452360(); virtual void vfn_0x10_00452360(); virtual void vfn_0x14_00452360(); virtual void vfn_0x18_00452360();
	virtual void vfn_0x1C_00452360(); virtual void vfn_0x20_00452360(); virtual void vfn_0x24_00452360(); virtual void vfn_0x28_00452360();
	virtual void vfn_0x2C_00452360(); virtual void vfn_0x30_00452360(); virtual void vfn_0x34_00452360(); virtual void vfn_0x38_00452360();
	virtual void vfn_0x3C_00452360(); virtual void vfn_0x40_00452360(); virtual void vfn_0x44_00452360(); virtual void vfn_0x48_00452360();
	virtual void vfn_0x4C_00452360(); virtual void vfn_0x50_00452360(); virtual void vfn_0x54_00452360(); virtual void vfn_0x58_00452360();
	virtual void vfn_0x5C_00452360(); virtual void vfn_0x60_00452360(); virtual void vfn_0x64_00452360(); virtual void vfn_0x68_00452360();
	virtual void vfn_0x6C_00452360(); virtual void vfn_0x70_00452360(); virtual void vfn_0x74_00452360(); virtual void vfn_0x78_00452360();
	virtual void vfn_0x7C_00452360(); virtual void vfn_0x80_00452360(); virtual void vfn_0x84_00452360(); virtual void vfn_0x88_00452360();
	virtual void vfn_0x8C_00452360(); virtual void vfn_0x90_00452360(); virtual void vfn_0x94_00452360(); virtual void vfn_0x98_00452360();
	virtual void vfn_0x9C_00452360(); virtual void vfn_0xA0_00452360(); virtual void vfn_0xA4_00452360(); virtual void vfn_0xA8_00452360();
	virtual void vfn_0xAC_00452360(); virtual void vfn_0xB0_00452360(); virtual void vfn_0xB4_00452360(); virtual void vfn_0xB8_00452360();
	virtual void vfn_0xBC_00452360(); virtual void vfn_0xC0_00452360(); virtual void vfn_0xC4_00452360(); virtual void vfn_0xC8_00452360();
	virtual void vfn_0xCC_00452360(); virtual void vfn_0xD0_00452360(); virtual void vfn_0xD4_00452360(); virtual void vfn_0xD8_00452360();
	virtual void vfn_0xDC_00452360(); virtual void vfn_0xE0_00452360(); virtual void vfn_0xE4_00452360(); virtual void vfn_0xE8_00452360();
	virtual void vfn_0xEC_00452360(); virtual void vfn_0xF0_00452360(); virtual void vfn_0xF4_00452360(); virtual void vfn_0xF8_00452360();
	virtual void vfn_0xFC_00452360(); virtual void vfn_0x100_00452360();
	virtual void GetExceptionReportsDirectory_00452360(cRZString &directory);   // +0x104
};
class cSC4AppBase10_00452360 { public: virtual void vfn_0x00_00452360(); };
class cSC4AppBase14_00452360 { public: virtual void vfn_0x00_00452360(); private: char pad_0x04[0x14]; };
class cGZApp_00452360
{
public:
	virtual void vfn_0x00_00452360(); virtual void vfn_0x04_00452360(); virtual void vfn_0x08_00452360(); virtual void vfn_0x0C_00452360();
	virtual void vfn_0x10_00452360(); virtual void vfn_0x14_00452360();
	virtual bool PreFrameWorkInit();   // +0x18
};
class cSC4App_00452360 : public cIGZMessageTarget_00452360, public cIGZMessageTarget2_00452360, public cIGZWinMessageTarget_00452360, public cISC4App_00452360, public cSC4AppBase10_00452360,
	public cSC4AppBase14_00452360, public cGZApp_00452360
{
public:
	virtual bool WindowSetup_00452360();         // +0x10
	virtual bool WindowShutdown_00452360();      // +0x14
	virtual bool ReadPreferences_00452360();     // +0x18
	virtual void ReadCommandLine_00452360();     // +0x1C
	virtual bool PreFrameWorkInit();
	void AddCOMDirectors_00452360();                              // 0x004493B0
	void FindAndPossiblyFixIniFiles_00452360();                   // 0x00450350
	void SendCrashReports_00452360();                             // 0x0044E980
	int AddCodePlugins_00452360(const cRZString &directory);      // 0x00451260
	void AddResourceSegments_00452360();                          // 0x00451FD0
	void SetupGraphics_00452360(bool enable);                     // 0x0044CE40
private:
	char pad_0x030[0x64 - 0x30];
	cRZString mApplicationName;                          // +0x064
	cRZString mApplicationDirectory;                     // +0x078
	cRZString mTitle;                                    // +0x08C
	cRZString mInstallDirectory;                         // +0x0A0
	cRZString mCDDirectory;                              // +0x0B4
	cRZString mPluginDirectory;                          // +0x0C8
	cRZString mCDPluginDirectory;                        // +0x0DC
	char pad_0x0F0[0x104 - 0xF0];
	cRZString mSkuDataDirectory;                         // +0x104
	cRZString mUserDirectory;                            // +0x118
	char pad_0x12C[0x1E8 - 0x12C];
	cRZCrashReporter_00452360 mCrashReporter;                     // +0x1E8
	char pad_0x318[0x630 - 0x318];
	cRZAutoRefCount<cSC4DrawOptions_00452360> mpDrawOptions;      // +0x630
	char pad_0x634[0x648 - 0x634];
	cInstanceLock_00452360 mInstanceLock;                         // +0x648
};

#pragma code_seg(".text$00452360")
bool cSC4App_00452360::PreFrameWorkInit()
{
	RZInitializeStandardOutput_00452360();
	SC4InitializeRandom_00452360();

	cRZString debugOption_00452360("DebugLevel");
	cRZString debugLevel;
	if (RZGetFramework()->CommandLine()->IsSwitchPresent(debugOption_00452360, debugLevel, true))
	{
		debugLevel.MakeLower();
		if (debugLevel == "none")
			RZGetFramework()->SetDebugLevel(0);
		else if (debugLevel == "logging")
			RZGetFramework()->SetDebugLevel(1);
		else
			RZGetFramework()->SetDebugLevel(2);
	}

	cFileVersionInfo_00452360 versionInfo;
	cRZString executablePath;
	versionInfo.GetPath(&executablePath);
	RZPathDirectory_00452360(executablePath, mApplicationDirectory);
	RZPathStem_00452360(executablePath, mApplicationName, false);
	char pathParts[2][260];
	uint32_t partCount = 2;
	if (RZSplitPath_00452360(mApplicationDirectory.c_str(), pathParts, &partCount))
		mInstallDirectory.assign(pathParts[1]);
	else
		mInstallDirectory = mApplicationDirectory;
	SC4GetUserDirectory_00452360(mUserDirectory, true);

	cRZString crashReportDirectory;
	GetExceptionReportsDirectory_00452360(crashReportDirectory);
	mCrashReporter.SetDirectory(crashReportDirectory);
	mCrashReporter.AddTarget(this);
	mpDrawOptions = new cSC4DrawOptions_00452360;
	ReadPreferences_00452360();
	ReadCommandLine_00452360();

	bool isRunning = mInstanceLock.TryLock() == 0;
	bool allowMultipleInstances = false;
	if (RZGetFramework()->CommandLine()->IsSwitchPresent(cRZString("AllowMultipleInstances")))
		allowMultipleInstances = true;
	if (isRunning && !allowMultipleInstances)
	{
		if (RZGetFramework()->CommandLine()->IsSwitchPresent(cRZString("Restart")))
		{
			// started by a copy that is about to end: wait for it
			cRZTimer_00452360 timer(5);
			while (timer.GetElapsedTime() < 30)
			{
				if (mInstanceLock.TryLock() != 0)
				{
					isRunning = false;
					break;
				}
				RZMicroSleep_00452360(200000);
			}
		}
		if (isRunning)
			return false;
	}
	AddCOMDirectors_00452360();
	FindAndPossiblyFixIniFiles_00452360();

	cRZSysServPtrGame<cIGZGraphicSystem, 0x73283c, 0xc416025c> graphicSystem;
	cRZSysServPtrGame<cIGZCursorService_00452360, 0xc47b747c, 0xc416025c> cursorService;
	if (cursorService.mpObj)
	{
		cursorService->Reset();
		bool colorCursor = false;
		bool blitCursor = false;
		int mouseTrails = 0;
		if (SystemParametersInfoA_00452360(0x5e, 0, &mouseTrails, 0) && mouseTrails > 1)
		{
			if (GetVersion_00452360() & 0x80000000)
				colorCursor = true;
			else
				blitCursor = true;
		}
		cRZString cursorMode;
		if (RZGetFramework()->CommandLine()->IsSwitchPresent(cRZString("cursormode"), cursorMode, true))
		{
			if (cursorMode == "on" || cursorMode.empty() || cursorMode[0] == 'y' || cursorMode[0] == 'e')
			{
				colorCursor = true;
				blitCursor = false;
			}
			else if (cursorMode == "off" || cursorMode[0] == 'n')
			{
				colorCursor = false;
				blitCursor = false;
			}
			else if (cursorMode == "blit" || cursorMode[0] == 'b')
			{
				colorCursor = false;
				blitCursor = true;
			}
		}
		cursorService->SetColorCursor(colorCursor);
		if (blitCursor && cursorService->IsHardwareCursor())
			cursorService->SetHardwareCursor(0);
		cursorService = 0;
	}

	sDisplayMode_00452360 displayMode;
	graphicSystem->GetScreenMetrics(displayMode);
	graphicSystem->PreInitSetDesiredGameResolution(sDisplayMode_00452360(1024, 768, displayMode.depth));

	cIGZInstallationInfo_00452360 *installationInfo = RZGetInstallationInfo_00452360();
	if (installationInfo)
	{
		mApplicationDirectory = installationInfo->GetApplicationDirectory();
		mTitle = installationInfo->GetApplicationName();
		mInstallDirectory = installationInfo->GetInstallDirectory();
		mCDDirectory = installationInfo->GetCDDirectory();
		if (mPluginDirectory.empty())
		{
			mPluginDirectory = mInstallDirectory;
			mPluginDirectory.Append("Plugins", 7);
			mPluginDirectory.push_back('\\');
		}
		if (mCDPluginDirectory.empty())
		{
			mCDPluginDirectory = mCDDirectory;
			mCDPluginDirectory.Append("Plugins", 7);
			mCDPluginDirectory.push_back('\\');
		}
		if (mSkuDataDirectory.empty())
		{
			mSkuDataDirectory = mInstallDirectory;
			mSkuDataDirectory.Append("Sku_Data", 8);
			mSkuDataDirectory.push_back('\\');
		}
		if (mUserDirectory.empty())
			SC4GetUserDirectory_00452360(mUserDirectory, true);
	}
	if (mCrashReporter.HasFiles())
		SendCrashReports_00452360();
	AddCodePlugins_00452360(cRZString());

	cRZString value;
	cRZString option;
	cIGZCmdLine_00452360 *commandLine = RZGetFramework()->CommandLine();
	option = "GZLog";
	if (commandLine->IsSwitchPresent(option, value, true))
	{
		cRZString fields[16];
		uint32_t fieldCount = 16;
		RZSplitString_00452360(value.c_str(), value.size(), ',', fields, &fieldCount);
		if (fieldCount != 0)
		{
			cRZString logCommands;
			bool append = false;
			// (the length 0 is the original's: both words are empty strings)
			if (fields[fieldCount - 1].IsEqual(cRZString("append", 0), true))
			{
				append = true;
				fieldCount--;
			}
			if (fields[fieldCount - 1].IsEqual(cRZString("buffered", 0), true))
				fieldCount--;
			for (uint32_t i = 1; i < fieldCount; i++)
			{
				if (i > 1)
					logCommands.append(", ");
				logCommands.append(fields[i]);
			}
			SC4StartLog_00452360(fields[0], logCommands, true, append);
		}
	}
	option = "GZShutdownLog";
	if (commandLine->IsSwitchPresent(option, value, true))
	{
		cRZString logPath;
		value.SplitTokenDelimited(',', logPath);
		logPath.Trim();
		value.Trim();
		if (!logPath.empty())
		{
			if (value.empty())
				value = "StdOut: ";
			if (!RZIsFullPathString_00452360(&logPath))
				logPath.insert(0, mApplicationDirectory);
			RZFileRemove_00452360(logPath);
			RZSetEnvironmentVariable_00452360("RZSTD_OUTPUT_FILE_PATH", logPath.c_str());
			RZSetEnvironmentVariable_00452360("RZSTD_OUTPUT_PREFIX", value.c_str());
		}
	}
	AddResourceSegments_00452360();
	SetupGraphics_00452360(true);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

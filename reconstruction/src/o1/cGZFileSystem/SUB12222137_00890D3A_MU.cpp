// flags: o1
// cGZFileSystem_00890D3A (the Mac symbols name it; cIGZFileSystem_00890D3A, service 0x2073215D,
// vtables 0x00AC5190 / 0x00AC5178 / 0x00AC5120). A system service that also
// implements cIGZFileSystem_00890D3A at +0x1C. The cIGZFileSystem_00890D3A methods are compiled
// with `this` = that +0x1C sub-object (no adjustor thunks), so they are
// members of a view class (cFSView) that holds the interface data; the
// service's own methods are in cGZFileSystem_00890D3A.
#include <windows.h>
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZUnknown.h"
// codegen-only: a copy of cRZString.h with the constructor from std::string inline as well (its out-of-line copy is at
// 0x00408B90): the original drops the vptr store in the temporary's destructor. Declared-only tested: 0.156.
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper_00890D3A();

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


class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID_00890D3A() = 0;
	virtual void SetServiceID_00890D3A(uint32_t id) = 0;
	virtual int32_t GetServicePriority_00890D3A() = 0;
	virtual bool IsServiceRunning_00890D3A() = 0;
	virtual void SetServiceRunning_00890D3A(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick_00890D3A(int32_t totalTickFrames) = 0;
	virtual bool OnIdle_00890D3A(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority_00890D3A() = 0;
};

class cRZSystemService_00890D3A : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService_00890D3A(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService_00890D3A();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID_00890D3A();
	virtual void SetServiceID_00890D3A(uint32_t id);
	virtual int32_t GetServicePriority_00890D3A();
	virtual bool IsServiceRunning_00890D3A();
	virtual void SetServiceRunning_00890D3A(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick_00890D3A(int32_t totalTickFrames);
	virtual bool OnIdle_00890D3A(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority_00890D3A();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

class cIGZFileSystem_00890D3A : public cIGZUnknown
{
public:
	virtual const char *AppDrive_00890D3A() = 0;
	virtual const char *AppDirectory_00890D3A() = 0;
	virtual const char *AppName_00890D3A() = 0;
	virtual const char *AppExtension_00890D3A() = 0;
	virtual const char *DataDirectory_00890D3A() = 0;
	virtual const char *PlugInDirectory_00890D3A() = 0;
	virtual const char *CDAppDrive_00890D3A() = 0;
	virtual const char *CDAppDirectory_00890D3A() = 0;
	virtual const char *CDDataDirectory_00890D3A() = 0;
	virtual const char *CDPlugInDirectory_00890D3A() = 0;
	virtual bool FindCDDrive_00890D3A() = 0;
	virtual void UseCDIniFile_00890D3A(bool) = 0;
	virtual void AllowRecursiveCDSearch_00890D3A(bool) = 0;
	virtual void SetExpectedCDName_00890D3A(const cIGZString &) = 0;
	virtual void SetExpectedCDAppPath_00890D3A(const cIGZString &) = 0;
	virtual bool SetDataDirectory_00890D3A(const cIGZString &) = 0;
	virtual bool SetPluginDirectory_00890D3A(const cIGZString &) = 0;
	virtual void GetPluginDirectoryName_00890D3A(cIGZString &) = 0;
	virtual void SetPluginDirectoryName_00890D3A(const cIGZString &) = 0;
};

bool __cdecl RZIsValidDirectory_00890D3A(const cRZString &path);   // 0x0091B6CA

class cGZFileSystem_00890D3A;
bool __cdecl RZMakeFullPath_00890D3A(cRZString *out, const cRZString *path, const char *base);   // 0x00919738

class cRZIniFile_00890D3A
{
public:
	cRZIniFile_00890D3A(const cRZString &path);   // 0x0091CEE3
	virtual ~cRZIniFile_00890D3A();               // 0x0091CDE3
	virtual const cIGZString &GetPath() const;
	virtual void SetPath(const cRZString &path);
	virtual void *GetFile_00890D3A() const;
	virtual bool SetFile_00890D3A(void *file);
	virtual bool Close();
	virtual bool ReadEntry_00890D3A(const cRZString &section, const cRZString &key, cRZString &value);   // 0x0091CBB3
private:
	char data[0x3c - 4];
};
void RZGetAppPath_00890D3A(char *buf, uint32_t size);   // 0x00912513
void RZSplitFileName_00890D3A(const char *path, char *drive, char *dir, char *name, char *ext);   // 0x00917BCB
bool RZIsPathSeparator_00890D3A(char c);   // 0x005F8FE0
extern const char *gDefaultPlugName_00890D3A;   // 0x00B13430


class cGZFileSystem_00890D3A : public cRZSystemService_00890D3A, public cIGZFileSystem_00890D3A
{
public:
	cGZFileSystem_00890D3A();
	virtual ~cGZFileSystem_00890D3A();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual const char *AppDrive_00890D3A();
	virtual const char *AppDirectory_00890D3A();
	virtual const char *AppName_00890D3A();
	virtual const char *AppExtension_00890D3A();
	virtual const char *DataDirectory_00890D3A();
	virtual const char *PlugInDirectory_00890D3A();
	virtual const char *CDAppDrive_00890D3A();
	virtual const char *CDAppDirectory_00890D3A();
	virtual const char *CDDataDirectory_00890D3A();
	virtual const char *CDPlugInDirectory_00890D3A();
	virtual bool FindCDDrive_00890D3A();
	virtual void UseCDIniFile_00890D3A(bool);
	virtual void AllowRecursiveCDSearch_00890D3A(bool);
	virtual void SetExpectedCDName_00890D3A(const cIGZString &);
	virtual void SetExpectedCDAppPath_00890D3A(const cIGZString &);
	virtual bool SetDataDirectory_00890D3A(const cIGZString &);
	virtual bool SetPluginDirectory_00890D3A(const cIGZString &);
	virtual void GetPluginDirectoryName_00890D3A(cIGZString &);
	virtual void SetPluginDirectoryName_00890D3A(const cIGZString &);
	virtual void SplitAppPath();       // slot 13 (0x00890D3A)
	virtual bool ValidateCDPath_00890D3A();     // slot 14 (0x00890FC4)

	bool dataDone;           // +0x04
	bool plugDone;           // +0x05
	bool appSplit;           // +0x06
	cRZString appDrive;      // +0x08
	cRZString appDir;        // +0x1C
	cRZString appName;       // +0x30
	cRZString appExt;        // +0x44
	cRZString dataDir;       // +0x58
	cRZString plugDir;       // +0x6C
	cRZString plugName;      // +0x80
	bool cdValid;            // +0x94
	cRZString cdDrive;       // +0x98
	cRZString cdAppDir;      // +0xAC
	cRZString cdDataDir;     // +0xC0
	cRZString cdPlugDir;     // +0xD4
	cRZString expCDName;     // +0xE8
	cRZString expCDApp;      // +0xFC
	bool useCDIni;           // +0x110
	bool recursiveCD;        // +0x111
};

#pragma code_seg(".text$00890D3A")
void cGZFileSystem_00890D3A::SplitAppPath()
{
	char drive[4];
	char dir[256];
	char ext[256];
	char name[256];
	char path[264];
	RZGetAppPath_00890D3A(path, 260);
	RZSplitFileName_00890D3A(path, drive, dir, name, ext);
	appDrive = drive;
	if (!RZIsPathSeparator_00890D3A(appDrive[appDrive.size() - 1]))
		appDrive.push_back(0x5c);
	appDir = cRZString(drive) + dir;
	appName = name;
	appExt = ext;
	appSplit = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

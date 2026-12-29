// flags: o1
// cGZFileSystem (the Mac symbols name it; cIGZFileSystem, service 0x2073215D,
// vtables 0x00AC5190 / 0x00AC5178 / 0x00AC5120). A system service that also
// implements cIGZFileSystem at +0x1C. The cIGZFileSystem methods are compiled
// with `this` = that +0x1C sub-object (no adjustor thunks), so they are
// members of a view class (cFSView) that holds the interface data; the
// service's own methods are in cGZFileSystem.
#include <windows.h>
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZUnknown.h"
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
	void MakeUpper();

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

class cIGZFileSystem : public cIGZUnknown
{
public:
	virtual const char *AppDrive() = 0;
	virtual const char *AppDirectory() = 0;
	virtual const char *AppName() = 0;
	virtual const char *AppExtension() = 0;
	virtual const char *DataDirectory() = 0;
	virtual const char *PlugInDirectory() = 0;
	virtual const char *CDAppDrive() = 0;
	virtual const char *CDAppDirectory() = 0;
	virtual const char *CDDataDirectory() = 0;
	virtual const char *CDPlugInDirectory() = 0;
	virtual bool FindCDDrive() = 0;
	virtual void UseCDIniFile(bool) = 0;
	virtual void AllowRecursiveCDSearch(bool) = 0;
	virtual void SetExpectedCDName(const cIGZString &) = 0;
	virtual void SetExpectedCDAppPath(const cIGZString &) = 0;
	virtual bool SetDataDirectory(const cIGZString &) = 0;
	virtual bool SetPluginDirectory(const cIGZString &) = 0;
	virtual void GetPluginDirectoryName(cIGZString &) = 0;
	virtual void SetPluginDirectoryName(const cIGZString &) = 0;
};

bool __cdecl RZIsValidDirectory(const cRZString &path);   // 0x0091B6CA

class cGZFileSystem;
bool __cdecl RZMakeFullPath(cRZString *out, const cRZString *path, const char *base);   // 0x00919738

class cRZIniFile
{
public:
	cRZIniFile(const cRZString &path);   // 0x0091CEE3
	virtual ~cRZIniFile();               // 0x0091CDE3
	virtual const cIGZString &GetPath() const;
	virtual void SetPath(const cRZString &path);
	virtual void *GetFile() const;
	virtual bool SetFile(void *file);
	virtual bool Close();
	virtual bool ReadEntry(const cRZString &section, const cRZString &key, cRZString &value);   // 0x0091CBB3
private:
	char data[0x3c - 4];
};
void RZGetAppPath(char *buf, uint32_t size);   // 0x00912513
void RZSplitFileName(const char *path, char *drive, char *dir, char *name, char *ext);   // 0x00917BCB
bool RZIsPathSeparator(char c);   // 0x005F8FE0
extern const char *gDefaultPlugName;   // 0x00B13430


class cGZFileSystem : public cRZSystemService, public cIGZFileSystem
{
public:
	cGZFileSystem();
	virtual ~cGZFileSystem();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual const char *AppDrive();
	virtual const char *AppDirectory();
	virtual const char *AppName();
	virtual const char *AppExtension();
	virtual const char *DataDirectory();
	virtual const char *PlugInDirectory();
	virtual const char *CDAppDrive();
	virtual const char *CDAppDirectory();
	virtual const char *CDDataDirectory();
	virtual const char *CDPlugInDirectory();
	virtual bool FindCDDrive();
	virtual void UseCDIniFile(bool);
	virtual void AllowRecursiveCDSearch(bool);
	virtual void SetExpectedCDName(const cIGZString &);
	virtual void SetExpectedCDAppPath(const cIGZString &);
	virtual bool SetDataDirectory(const cIGZString &);
	virtual bool SetPluginDirectory(const cIGZString &);
	virtual void GetPluginDirectoryName(cIGZString &);
	virtual void SetPluginDirectoryName(const cIGZString &);
	virtual void SplitAppPath();       // slot 13 (0x00890D3A)
	virtual bool ValidateCDPath();     // slot 14 (0x00890FC4)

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

#pragma code_seg(".text$00890B8D")
const char *cGZFileSystem::PlugInDirectory()
{
	if (!plugDone)
	{
		cRZString base(AppDirectory());
		cRZString path(cRZString(AppDirectory()) + cRZString(AppName()) + ".ini");
		cRZIniFile ini(path);
		ini.ReadEntry("Directories", "PlugIn", plugDir);
		if (plugDir.empty())
		{
			plugDir = base;
			plugDir.append(plugName);
			plugDir.push_back(0x5c);
		}
		else
			RZMakeFullPath(&plugDir, &plugDir, (const char *)&base);
		plugDone = true;
	}
	return plugDir.std::string::c_str();
}
#pragma code_seg()

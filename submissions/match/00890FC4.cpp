// flags: o1
// cGZFileSystem::ValidateCDPath (vtable 0x00AC5190 slot 14): checks the CD
// drive found by FindCDDrive and fills the CD app/data/plug-in paths, from
// Maxis.ini on the CD or by searching the drive for the application file.
// Declarations as GZFileSystem.cpp; the std::string constructor of cRZString
// is inline here (the original drops the destructor's vptr store on the
// temporaries built with it).
#include <windows.h>
#include <string.h>
#include <string>
#include <list>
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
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
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value);   // 0x0091CBB3
private:
	char data[0x3c - 4];
};
void RZGetAppPath(char *buf, uint32_t size);   // 0x00912513
void RZSplitFileName(const char *path, char *drive, char *dir, char *name, char *ext);   // 0x00917BCB
bool RZIsPathSeparator(char c);   // 0x005F8FE0
extern const char *gDefaultPlugName;   // 0x00B13430



class cIGZApp : public cIGZUnknown
{
public:
	virtual cIGZSystemService *AsIGZSystemService() = 0;
	virtual bool AddApplicationService(cIGZSystemService *service) = 0;
	virtual const char *ModuleName() = 0;
};

// TODO(layout): only slot 37 (+0x94) is known here
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual cIGZApp *Application();   // +0x94
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cRZFile
{
public:
	static bool FileExists(const cIGZString &path);   // 0x00919E96
};
bool __cdecl RZPathDirectory(const cIGZString &path, cIGZString &out);   // 0x0091A847
bool RZGetVolumeName(const cIGZString &path, cIGZString &label);   // 0x00918E00

class cRZDirectory
{
public:
	cRZDirectory(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);   // 0x0091BD31
	~cRZDirectory();   // 0x0091B2F7
	void SetNewDirectoryEntryFilter(const cRZString &filter, bool readDirEntriesImmediately);   // 0x0091BCD7
	// adds the full paths of the matching entries under path to out
	bool FindMatchingEntries(const cRZString *path, std::list<cRZString> *out, bool recurse);   // 0x0091BD88
protected:
	char data[0x34];
};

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

#pragma code_seg(".text$00890FC4")
bool cGZFileSystem::ValidateCDPath()
{
	if (cdDrive.empty())
		return false;
	if (useCDIni)
	{
		cRZString iniPath(cdDrive + "Maxis.ini");
		if (cRZFile::FileExists(iniPath))
		{
			cRZString section(RZGetFramework()->Application()->ModuleName());
			cRZString value;
			if (!section.empty())
			{
				cRZIniFile ini(iniPath);
				if (ini.GetString(section, "App", value))
					cdAppDir = cdDrive + value;
				if (ini.GetString(section, "Data", value))
					cdDataDir = cdDrive + value;
				if (ini.GetString(section, "PlugIn", value))
					cdPlugDir = cdDrive + value;
				return true;
			}
		}
	}
	else if (recursiveCD)
	{
		cRZDirectory dir(cdDrive, false, false, false);
		if (expCDName.size() != 0 || expCDApp.size() != 0)
		{
			bool ok = true;
			cRZString volume;
			if (expCDName.size() != 0 && (!RZGetVolumeName(cdDrive, volume) || _stricmp(volume.ToChar(), expCDName.ToChar()) != 0))
				ok = false;
			else if (expCDApp.size() != 0)
			{
				cRZString appPath(cdDrive + expCDApp);
				if (cRZFile::FileExists(appPath))
				{
					RZPathDirectory(appPath, cdAppDir);
					cdDataDir = cdAppDir;
					cdPlugDir = cdAppDir;
				}
				else
					ok = false;
			}
			return ok;
		}
		else
		{
			cRZString appFile(appName + appExt);
			std::list<cRZString> found;
			dir.SetNewDirectoryEntryFilter(appFile, false);
			if (dir.FindMatchingEntries(&cdDrive, &found, true) && !found.empty())
			{
				RZPathDirectory(found.front(), cdAppDir);
				cdDataDir = DataDirectory();
				cdPlugDir = PlugInDirectory();
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

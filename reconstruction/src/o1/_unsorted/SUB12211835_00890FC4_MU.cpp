// flags: o1
// cGZFileSystem_00890FC4::ValidateCDPath (vtable 0x00AC5190 slot 14): checks the CD
// drive found by FindCDDrive_00890FC4 and fills the CD app/data/plug-in paths, from
// Maxis.ini_00890FC4 on the CD or by searching the drive for the application file.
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
	void MakeUpper_00890FC4();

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
	virtual uint32_t GetServiceID_00890FC4() = 0;
	virtual void SetServiceID_00890FC4(uint32_t id) = 0;
	virtual int32_t GetServicePriority_00890FC4() = 0;
	virtual bool IsServiceRunning_00890FC4() = 0;
	virtual void SetServiceRunning_00890FC4(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick_00890FC4(int32_t totalTickFrames) = 0;
	virtual bool OnIdle_00890FC4(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority_00890FC4() = 0;
};

class cRZSystemService_00890FC4 : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService_00890FC4(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService_00890FC4();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID_00890FC4();
	virtual void SetServiceID_00890FC4(uint32_t id);
	virtual int32_t GetServicePriority_00890FC4();
	virtual bool IsServiceRunning_00890FC4();
	virtual void SetServiceRunning_00890FC4(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick_00890FC4(int32_t totalTickFrames);
	virtual bool OnIdle_00890FC4(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority_00890FC4();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

class cIGZFileSystem_00890FC4 : public cIGZUnknown
{
public:
	virtual const char *AppDrive_00890FC4() = 0;
	virtual const char *AppDirectory_00890FC4() = 0;
	virtual const char *AppName_00890FC4() = 0;
	virtual const char *AppExtension_00890FC4() = 0;
	virtual const char *DataDirectory_00890FC4() = 0;
	virtual const char *PlugInDirectory_00890FC4() = 0;
	virtual const char *CDAppDrive_00890FC4() = 0;
	virtual const char *CDAppDirectory_00890FC4() = 0;
	virtual const char *CDDataDirectory_00890FC4() = 0;
	virtual const char *CDPlugInDirectory_00890FC4() = 0;
	virtual bool FindCDDrive_00890FC4() = 0;
	virtual void UseCDIniFile_00890FC4(bool) = 0;
	virtual void AllowRecursiveCDSearch_00890FC4(bool) = 0;
	virtual void SetExpectedCDName_00890FC4(const cIGZString &) = 0;
	virtual void SetExpectedCDAppPath_00890FC4(const cIGZString &) = 0;
	virtual bool SetDataDirectory_00890FC4(const cIGZString &) = 0;
	virtual bool SetPluginDirectory_00890FC4(const cIGZString &) = 0;
	virtual void GetPluginDirectoryName_00890FC4(cIGZString &) = 0;
	virtual void SetPluginDirectoryName_00890FC4(const cIGZString &) = 0;
};

bool __cdecl RZIsValidDirectory_00890FC4(const cRZString &path);   // 0x0091B6CA

class cGZFileSystem_00890FC4;
bool __cdecl RZMakeFullPath_00890FC4(cRZString *out, const cRZString *path, const char *base);   // 0x00919738

class cRZIniFile_00890FC4
{
public:
	cRZIniFile_00890FC4(const cRZString &path);   // 0x0091CEE3
	virtual ~cRZIniFile_00890FC4();               // 0x0091CDE3
	virtual const cIGZString &GetPath() const;
	virtual void SetPath(const cRZString &path);
	virtual void *GetFile_00890FC4() const;
	virtual bool SetFile_00890FC4(void *file);
	virtual bool Close();
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value);   // 0x0091CBB3
private:
	char data[0x3c - 4];
};
void RZGetAppPath_00890FC4(char *buf, uint32_t size);   // 0x00912513
void RZSplitFileName_00890FC4(const char *path, char *drive, char *dir, char *name, char *ext);   // 0x00917BCB
bool RZIsPathSeparator_00890FC4(char c);   // 0x005F8FE0
extern const char *gDefaultPlugName_00890FC4;   // 0x00B13430



class cIGZApp_00890FC4 : public cIGZUnknown
{
public:
	virtual cIGZSystemService *AsIGZSystemService_00890FC4() = 0;
	virtual bool AddApplicationService_00890FC4(cIGZSystemService *service) = 0;
	virtual const char *ModuleName() = 0;
};

// TODO(layout): only slot 37 (+0x94) is known here
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00890FC4();
	virtual void vfn_0x10_00890FC4();
	virtual void vfn_0x14_00890FC4();
	virtual void vfn_0x18_00890FC4();
	virtual void vfn_0x1c_00890FC4();
	virtual void vfn_0x20_00890FC4();
	virtual void vfn_0x24_00890FC4();
	virtual void vfn_0x28_00890FC4();
	virtual void vfn_0x2c_00890FC4();
	virtual void vfn_0x30_00890FC4();
	virtual void vfn_0x34_00890FC4();
	virtual void vfn_0x38_00890FC4();
	virtual void vfn_0x3c_00890FC4();
	virtual void vfn_0x40_00890FC4();
	virtual void vfn_0x44_00890FC4();
	virtual void vfn_0x48_00890FC4();
	virtual void vfn_0x4c_00890FC4();
	virtual void vfn_0x50_00890FC4();
	virtual void vfn_0x54_00890FC4();
	virtual void vfn_0x58_00890FC4();
	virtual void vfn_0x5c_00890FC4();
	virtual void vfn_0x60_00890FC4();
	virtual void vfn_0x64_00890FC4();
	virtual void vfn_0x68_00890FC4();
	virtual void vfn_0x6c_00890FC4();
	virtual void vfn_0x70_00890FC4();
	virtual void vfn_0x74_00890FC4();
	virtual void vfn_0x78_00890FC4();
	virtual void vfn_0x7c_00890FC4();
	virtual void vfn_0x80_00890FC4();
	virtual void vfn_0x84_00890FC4();
	virtual void vfn_0x88_00890FC4();
	virtual void vfn_0x8c_00890FC4();
	virtual void vfn_0x90_00890FC4();
	virtual cIGZApp_00890FC4 *Application();   // +0x94
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cRZFile
{
public:
	static bool FileExists(const cIGZString &path);   // 0x00919E96
};
bool __cdecl RZPathDirectory_00890FC4(const cIGZString &path, cIGZString &out);   // 0x0091A847
bool RZGetVolumeName_00890FC4(const cIGZString &path, cIGZString &label);   // 0x00918E00

class cRZDirectory_00890FC4
{
public:
	cRZDirectory_00890FC4(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);   // 0x0091BD31
	~cRZDirectory_00890FC4();   // 0x0091B2F7
	void SetNewDirectoryEntryFilter(const cRZString &filter, bool readDirEntriesImmediately);   // 0x0091BCD7
	// adds the full paths of the matching entries under path to out
	bool FindMatchingEntries(const cRZString *path, std::list<cRZString> *out, bool recurse);   // 0x0091BD88
protected:
	char data[0x34];
};

class cGZFileSystem_00890FC4 : public cRZSystemService_00890FC4, public cIGZFileSystem_00890FC4
{
public:
	cGZFileSystem_00890FC4();
	virtual ~cGZFileSystem_00890FC4();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual const char *AppDrive_00890FC4();
	virtual const char *AppDirectory_00890FC4();
	virtual const char *AppName_00890FC4();
	virtual const char *AppExtension_00890FC4();
	virtual const char *DataDirectory_00890FC4();
	virtual const char *PlugInDirectory_00890FC4();
	virtual const char *CDAppDrive_00890FC4();
	virtual const char *CDAppDirectory_00890FC4();
	virtual const char *CDDataDirectory_00890FC4();
	virtual const char *CDPlugInDirectory_00890FC4();
	virtual bool FindCDDrive_00890FC4();
	virtual void UseCDIniFile_00890FC4(bool);
	virtual void AllowRecursiveCDSearch_00890FC4(bool);
	virtual void SetExpectedCDName_00890FC4(const cIGZString &);
	virtual void SetExpectedCDAppPath_00890FC4(const cIGZString &);
	virtual bool SetDataDirectory_00890FC4(const cIGZString &);
	virtual bool SetPluginDirectory_00890FC4(const cIGZString &);
	virtual void GetPluginDirectoryName_00890FC4(cIGZString &);
	virtual void SetPluginDirectoryName_00890FC4(const cIGZString &);
	virtual void SplitAppPath_00890FC4();       // slot 13 (0x00890D3A)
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
bool cGZFileSystem_00890FC4::ValidateCDPath()
{
	if (cdDrive.empty())
		return false;
	if (useCDIni)
	{
		cRZString iniPath_00890FC4(cdDrive + "Maxis.ini");
		if (cRZFile::FileExists(iniPath_00890FC4))
		{
			cRZString section(RZGetFramework()->Application()->ModuleName());
			cRZString value;
			if (!section.empty())
			{
				cRZIniFile_00890FC4 ini_00890FC4(iniPath_00890FC4);
				if (ini_00890FC4.GetString(section, "App", value))
					cdAppDir = cdDrive + value;
				if (ini_00890FC4.GetString(section, "Data", value))
					cdDataDir = cdDrive + value;
				if (ini_00890FC4.GetString(section, "PlugIn", value))
					cdPlugDir = cdDrive + value;
				return true;
			}
		}
	}
	else if (recursiveCD)
	{
		cRZDirectory_00890FC4 dir(cdDrive, false, false, false);
		if (expCDName.size() != 0 || expCDApp.size() != 0)
		{
			bool ok = true;
			cRZString volume;
			if (expCDName.size() != 0 && (!RZGetVolumeName_00890FC4(cdDrive, volume) || _stricmp(volume.ToChar(), expCDName.ToChar()) != 0))
				ok = false;
			else if (expCDApp.size() != 0)
			{
				cRZString appPath_00890FC4(cdDrive + expCDApp);
				if (cRZFile::FileExists(appPath_00890FC4))
				{
					RZPathDirectory_00890FC4(appPath_00890FC4, cdAppDir);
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
			cRZString appFile_00890FC4(appName + appExt);
			std::list<cRZString> found;
			dir.SetNewDirectoryEntryFilter(appFile_00890FC4, false);
			if (dir.FindMatchingEntries(&cdDrive, &found, true) && !found.empty())
			{
				RZPathDirectory_00890FC4(found.front(), cdAppDir);
				cdDataDir = DataDirectory_00890FC4();
				cdPlugDir = PlugInDirectory_00890FC4();
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

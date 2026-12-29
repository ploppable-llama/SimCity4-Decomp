// cGZGraphicSystem::CallbackDriverLoad_00990210 (Mac name): ini callback for one
// "dll, HEXID" driver entry. Splits the value at ',', parses the class id,
// registers the DLL (next to the app, or as given) with the COM directory and,
// when a driver map is passed, instantiates the driver and records it.
#include <stdio.h>
#include <string>
#include <map>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"

// codegen-only: cIGZString.h with novtable, as in the integrated 00990210; without it 00990210 has 10 and 009904D0 74 differing rows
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


class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	cRZString SplitToken(const char *delimiters);   // 0x0090E98C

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

// (the game's copy of this template function, 0x00408AE0, is used, not a new one)
namespace _STL {
template <> string operator+<char, char_traits<char>, allocator<char> >(const string &, const string &);
}

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);   // +0x0C
	virtual void vfn_0x10_00990210();
	virtual void AddLibrary(const cIGZString &path);                         // +0x14
};
cIGZCOM *GZCOM();   // 0x0090DDF1

bool RZFileExists_00990210(const cIGZString &path);           // 0x00919E96
void RZGetServiceE0203660String04_00990210(cRZString &out);   // 0x00913DA6 (the application directory)

class cIGZGDriver : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c_00990210(); virtual void vfn_0x10_00990210(); virtual void vfn_0x14_00990210(); virtual void vfn_0x18_00990210();
	virtual void vfn_0x1c_00990210(); virtual void vfn_0x20_00990210(); virtual void vfn_0x24_00990210(); virtual void vfn_0x28_00990210();
	virtual void vfn_0x2c_00990210(); virtual void vfn_0x30_00990210(); virtual void vfn_0x34_00990210(); virtual void vfn_0x38_00990210();
	virtual void vfn_0x3c_00990210(); virtual void vfn_0x40_00990210(); virtual void vfn_0x44_00990210(); virtual void vfn_0x48_00990210();
	virtual void vfn_0x4c_00990210(); virtual void vfn_0x50_00990210(); virtual void vfn_0x54_00990210(); virtual void vfn_0x58_00990210();
	virtual void vfn_0x5c_00990210(); virtual void vfn_0x60_00990210(); virtual void vfn_0x64_00990210(); virtual void vfn_0x68_00990210();
	virtual void vfn_0x6c_00990210(); virtual void vfn_0x70_00990210(); virtual void vfn_0x74_00990210(); virtual void vfn_0x78_00990210();
	virtual void vfn_0x7c_00990210(); virtual void vfn_0x80_00990210(); virtual void vfn_0x84_00990210(); virtual void vfn_0x88_00990210();
	virtual void vfn_0x8c_00990210(); virtual void vfn_0x90_00990210(); virtual void vfn_0x94_00990210(); virtual void vfn_0x98_00990210();
	virtual void vfn_0x9c_00990210(); virtual void vfn_0xa0_00990210(); virtual void vfn_0xa4_00990210(); virtual void vfn_0xa8_00990210();
	virtual void vfn_0xac_00990210(); virtual void vfn_0xb0_00990210(); virtual void vfn_0xb4_00990210(); virtual void vfn_0xb8_00990210();
	virtual void vfn_0xbc_00990210(); virtual void vfn_0xc0_00990210(); virtual void vfn_0xc4_00990210();
	virtual int vfn_0xc8();
	virtual void vfn_0xcc_00990210(); virtual void vfn_0xd0_00990210(); virtual void vfn_0xd4_00990210(); virtual void vfn_0xd8_00990210();
	virtual void vfn_0xdc_00990210(); virtual void vfn_0xe0_00990210(); virtual void vfn_0xe4_00990210(); virtual void vfn_0xe8_00990210();
	virtual void vfn_0xec_00990210(); virtual void vfn_0xf0_00990210(); virtual void vfn_0xf4_00990210(); virtual void vfn_0xf8_00990210();
	virtual void vfn_0xfc_00990210(); virtual void vfn_0x100_00990210(); virtual void vfn_0x104_00990210(); virtual void vfn_0x108_00990210();
	virtual void vfn_0x10c_00990210(); virtual void vfn_0x110_00990210(); virtual void vfn_0x114_00990210(); virtual void vfn_0x118_00990210();
	virtual void vfn_0x11c_00990210(); virtual void vfn_0x120_00990210(); virtual void vfn_0x124_00990210(); virtual void vfn_0x128_00990210();
	virtual void vfn_0x12c_00990210(); virtual void vfn_0x130_00990210(); virtual void vfn_0x134_00990210(); virtual void vfn_0x138_00990210();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
};
typedef std::map<unsigned long, cIGZGDriver *> tDriverMap_00990210;

#pragma code_seg(".text$00990210")
void CallbackDriverLoad_00990210(const cRZString &key, const cRZString &value, tDriverMap_00990210 *drivers)
{
	cRZString spec(value);
	cRZString dllName_00990210(spec.SplitToken(","));
	unsigned long clsid = 0;
	cRZString path;
	sscanf(spec.c_str(), "%X", &clsid);
	if (!dllName_00990210.empty())
	{
		cRZString appDir;
		RZGetServiceE0203660String04_00990210(appDir);
		path = appDir + dllName_00990210;
		if (RZFileExists_00990210(path))
			GZCOM()->AddLibrary(path);
		else if (RZFileExists_00990210(dllName_00990210))
			GZCOM()->AddLibrary(dllName_00990210);
	}
	if (drivers)
	{
		cIGZGDriver *driver = 0;
		if (GZCOM()->GetClassObject(clsid, 0xA4554849, (void **)&driver))
		{
			driver->vfn_0x13c();
			if (driver->vfn_0xc8())
			{
				driver->vfn_0x140();
				driver->Release();
			}
			else
				drivers->insert(drivers->end(), tDriverMap_00990210::value_type(clsid, driver));
		}
	}
}
#pragma code_seg()

typedef void (*tIniEntryCallback)(const cRZString &key, const cRZString &value, void *context);

class cIGZFile;
class cRZIniFileSections
{
public:
	~cRZIniFileSections();   // 0x00662B30
	void *header;
private:
	void *data[2];
};
class cRZIniFileEntries
{
public:
	~cRZIniFileEntries();   // 0x0081D1B0
private:
	void *data[3];
};

class cRZIniFile
{
public:
	cRZIniFile(const cRZString &path);   // 0x0091CEE3
	virtual ~cRZIniFile();               // 0x0091CDE3

	virtual const cIGZString &GetPath() const;
	virtual void SetPath(const cRZString &path);
	virtual cIGZFile *GetFile() const;
	virtual bool SetFile(cIGZFile *file);
	virtual bool Close();
	virtual bool ReadEntry(const cRZString &section, const cRZString &key, cRZString &value);   // 0x0091CBB3
	virtual bool vfn_0x1C(const cRZString &section, const cRZString &key, int *value);
	virtual uint32_t ReadBinaryEntry(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t ReadBinaryEntry(const cRZString &section, const cRZString &key, void *data, uint32_t size);
	virtual bool WriteEntry(const cRZString &section, const cRZString &key, const cRZString &value);
	virtual bool WriteNumber(const cRZString &section, const cRZString &key, int value);
	virtual bool WriteBinaryEntry(const cRZString &section, const cRZString &key, const void *data, uint32_t size);
	virtual bool EnumEntries(const cRZString &section, tIniEntryCallback callback, void *context);   // 0x0091D91C
	virtual bool EnumSections(tIniEntryCallback callback, void *context);
	virtual bool SectionExists(const cIGZString &section);   // 0x0091C95A
	virtual bool SetLeaveFileOpenBetweenOperations(bool value);
	virtual bool LoadSectionNames(bool create);
	virtual bool GetFileLine(cRZString &line);
	virtual bool Open(bool forWriting);

protected:
	cRZString path;
	bool flag18;
	bool dirty;
	cRZIniFileSections sections;
	cRZIniFileEntries entries;
	cIGZFile *file;
	bool flag38;
};

class cGZGraphicSystemBase   // TODO(layout): the system-service part
{
public:
	virtual void vfn_0x0();
	char pad_0x4[0x1c];
};

class cIGZGraphicSystem2 : public cIGZUnknown   // interface 0xc47b747c, at +0x20; TODO(layout): only the slots used here
{
public:
	virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cIGZGDriver *GetGDriverByID(uint32_t id);   // +0x18
	virtual void SetGDriver(cIGZGDriver *driver);   // +0x1c
};

class cGZGraphicSystem : public cGZGraphicSystemBase, public cIGZGraphicSystem2
{
public:
	bool LoadAllDrivers();

	char pad_0x24[0x78 - 0x24];   // TODO(layout)
	tDriverMap_00990210 drivers;           // +0x78
	uint32_t currentDriverID;     // +0x84
	cRZString iniPath;            // +0x88
};

// cGZGraphicSystem::LoadAllDrivers (Mac name): reads GZGraphic2.ini (next to the application unless a path is
// set), loads the drivers listed in "Graphics Drivers" (or the three built-in ones) and selects the current
// driver: the one stored, else "Current Graphics Driver"/"Driver" (hex id, default D3D7), else software.
#pragma code_seg(".text$009904D0")
bool cGZGraphicSystem::LoadAllDrivers()
{
	if (iniPath.empty() || !RZFileExists_00990210(iniPath))
	{
		RZGetServiceE0203660String04_00990210(iniPath);
		iniPath.append("GZGraphic2.ini");
	}
	cRZIniFile ini(iniPath);

	if (ini.SectionExists(cRZString("Graphics Drivers")))
		ini.EnumEntries(cRZString("Graphics Drivers"), (tIniEntryCallback)CallbackDriverLoad_00990210, &drivers);
	else
	{
		CallbackDriverLoad_00990210("OpenGL", "SimGLRef.dll,  C4554841", &drivers);
		CallbackDriverLoad_00990210("Software", "SimGLSoft.dll, 7ACA35C6", &drivers);
		CallbackDriverLoad_00990210("D3D7", "SimGLDx7.dll,  BADB6906", &drivers);
	}

	cIGZGDriver *driver = 0;
	if (currentDriverID)
		driver = GetGDriverByID(currentDriverID);
	if (!driver)
	{
		currentDriverID = 0xBADB6906;
		cRZString value;
		if (ini.SectionExists(cRZString("Current Graphics Driver")) &&
		    ini.ReadEntry(cRZString("Current Graphics Driver"), cRZString("Driver"), value))
		{
			// (0x009907E5: the text is read before the other arguments are pushed)
			const char *text = value.ToChar();
			sscanf(text, "%X", &currentDriverID);
		}
		driver = GetGDriverByID(currentDriverID);
		if (!driver)
		{
			currentDriverID = 0x7ACA35C6;
			driver = GetGDriverByID(currentDriverID);
		}
	}
	if (driver)
	{
		SetGDriver(driver);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cGZGraphicSystem/SUB12192322_00990210_MU.cpp
// merge-vas: 009904D0

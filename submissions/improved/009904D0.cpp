// cGZGraphicSystem::LoadAllDrivers (Mac name): reads GZGraphic2.ini (next to the
// application unless a path is set), loads the drivers listed in "Graphics Drivers"
// (or the three built-in ones) and selects the current driver: the one stored,
// else "Current Graphics Driver"/"Driver" (hex id, default D3D7), else software.
#include <stdio.h>
#include <string>
#include <map>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"

// (cIGZString.h, novtable: the original stores no interface vptr in the inline constructors)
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


class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);   // +0x0C
	virtual void vfn_0x10();
	virtual void AddLibraryPath(const cIGZString &path);                         // +0x14
};
cIGZCOM *GZCOM();   // 0x0090DDF1

bool RZFileExists(const cIGZString &path);           // 0x00919E96
void RZGetServiceE0203660String04(cRZString &out);   // 0x00913DA6 (the application directory)

class cIGZGDriver : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual int vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
};
typedef std::map<unsigned long, cIGZGDriver *> tDriverMap;

void CallbackDriverLoad(const cRZString &key, const cRZString &value, tDriverMap *drivers);   // 0x00990210
typedef void (*tIniEntryCallback)(cRZString *key, cRZString *value, void *context);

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
	virtual bool GetString(const cRZString &section, const cRZString &key, cRZString &value);   // 0x0091CBB3
	virtual bool GetInt(const cRZString &section, const cRZString &key, int *value);
	virtual uint32_t GetBinary(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t GetBinary(const cRZString &section, const cRZString &key, void *data, uint32_t size);
	virtual bool SetString(const cRZString &section, const cRZString &key, const cRZString &value);
	virtual bool SetInt(const cRZString &section, const cRZString &key, int value);
	virtual bool SetBinary(const cRZString &section, const cRZString &key, const void *data, uint32_t size);
	virtual bool EnumEntries(const cRZString &section, tIniEntryCallback callback, void *context);   // 0x0091D91C
	virtual void Method14();
	virtual bool HasSection(const cIGZString &section);   // 0x0091C95A
	virtual bool SetFlag18(bool value);
	virtual bool Load(bool create);
	virtual void Method18();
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

bool RZFileExists(const cIGZString &path);           // 0x00919E96
void RZGetServiceE0203660String04(cRZString &out);   // 0x00913DA6 (the application directory)

class cGZGraphicSystemBase   // TODO(layout): the system-service part
{
public:
	virtual void vfn_0x0();
	char pad_0x4[0x1c];
};

class cIGZGraphicSystem   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
	virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cIGZGDriver *GetDriver(uint32_t id);   // +0x18
	virtual void SetDriver(cIGZGDriver *driver);   // +0x1c
};

class cGZGraphicSystem : public cGZGraphicSystemBase, public cIGZGraphicSystem
{
public:
	bool LoadAllDrivers();

	char pad_0x24[0x78 - 0x24];   // TODO(layout)
	tDriverMap drivers;           // +0x78
	uint32_t currentDriverID;     // +0x84
	cRZString iniPath;            // +0x88
};

#pragma code_seg(".text$009904D0")
bool cGZGraphicSystem::LoadAllDrivers()
{
	if (iniPath.empty() || !RZFileExists(iniPath))
	{
		RZGetServiceE0203660String04(iniPath);
		iniPath.append("GZGraphic2.ini");
	}
	cRZIniFile ini(iniPath);

	bool hasDrivers = ini.HasSection(cRZString("Graphics Drivers"));
	if (hasDrivers)
		ini.EnumEntries(cRZString("Graphics Drivers"), (tIniEntryCallback)CallbackDriverLoad, &drivers);
	else
	{
		CallbackDriverLoad(cRZString("OpenGL"), cRZString("SimGLRef.dll,  C4554841"), &drivers);
		CallbackDriverLoad(cRZString("Software"), cRZString("SimGLSoft.dll, 7ACA35C6"), &drivers);
		CallbackDriverLoad(cRZString("D3D7"), cRZString("SimGLDx7.dll,  BADB6906"), &drivers);
	}

	cIGZGDriver *driver;
	if (currentDriverID == 0 || (driver = GetDriver(currentDriverID)) == 0)
	{
		currentDriverID = 0xBADB6906;
		cRZString value;
		bool found = ini.HasSection(cRZString("Current Graphics Driver")) &&
		    ini.GetString(cRZString("Current Graphics Driver"), cRZString("Driver"), value);
		if (found)
			sscanf(value.ToChar(), "%X", &currentDriverID);
		driver = GetDriver(currentDriverID);
		if (!driver)
		{
			currentDriverID = 0x7ACA35C6;
			driver = GetDriver(0x7ACA35C6);
		}
	}
	if (!driver)
		return false;
	SetDriver(driver);
	return true;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: best draft registers the built-in SimGLDx7 driver under an empty key instead of "D3D7" (asm pushes 0xADB1D8 = "D3D7"); also a __fastcall free function over char* offsets instead of the thiscall member
// improves: 009904D0

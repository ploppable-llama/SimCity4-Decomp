#include <string.h>
#include <stdio.h>
#include <string>
#include <map>
#include <algorithm>
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

// as cRZString.h, with the default and the const char * constructor out of line: both are called here
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();   // 0x00578390
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src);   // 0x00408480
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistResourceKeyList_005FBA20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_005FBA20(); virtual void vfn_0x10_005FBA20(); virtual void vfn_0x14_005FBA20(); virtual void vfn_0x18_005FBA20();
	virtual void vfn_0x1c_005FBA20(); virtual void vfn_0x20_005FBA20();
	virtual int32_t Size();                              // 0x24
	virtual cGZPersistResourceKey *GetKey(int32_t i);    // 0x28
};

class cIGZPersistResourceManager_005FBA20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_005FBA20(); virtual void vfn_0x10_005FBA20(); virtual void vfn_0x14_005FBA20(); virtual void vfn_0x18_005FBA20();
	virtual void vfn_0x1c_005FBA20(); virtual void vfn_0x20_005FBA20(); virtual void vfn_0x24_005FBA20(); virtual void vfn_0x28_005FBA20();
	virtual void vfn_0x2c_005FBA20(); virtual void vfn_0x30_005FBA20(); virtual void vfn_0x34_005FBA20(); virtual void vfn_0x38_005FBA20();
	virtual void vfn_0x3c_005FBA20(); virtual void vfn_0x40_005FBA20(); virtual void vfn_0x44_005FBA20();
	virtual void GetAvailableResourceListForType(cIGZPersistResourceKeyList_005FBA20 **list, uint32_t type);   // 0x48
};

class cIGZFramework
{
public:
	virtual void vfn_0x00_005FBA20(); virtual void vfn_0x04_005FBA20(); virtual void vfn_0x08_005FBA20(); virtual void vfn_0x0c_005FBA20();
	virtual void vfn_0x10_005FBA20();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **service);   // 0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

// system service pointer: constructor inline, destructor out of line
class cResourceManagerPtr_005FBA20
{
public:
	cResourceManagerPtr_005FBA20() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0x056b906e, 0x656b8efc, (void **)&service);
	}
	~cResourceManagerPtr_005FBA20();   // 0x004495C0
	operator cIGZPersistResourceManager_005FBA20 *() const { return service; }
private:
	cIGZPersistResourceManager_005FBA20 *service;
};

class cIGZLuaScriptResource_005FBA20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_005FBA20();
	virtual char *GetData();      // 0x10
	virtual int32_t GetSize();    // 0x14
};

class cResourceCache_005FBA20
{
public:
	virtual void vfn_0x00_005FBA20(); virtual void vfn_0x04_005FBA20(); virtual void vfn_0x08_005FBA20();
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, int32_t unknown, void *context);   // 0x0c
};
extern cResourceCache_005FBA20 *DAT_00b43ca8_005FBA20;
extern int DAT_00b43c90_005FBA20;        // length of the shortest script header

class cIGZLua_005FBA20
{
public:
	virtual void vfn_0x00_005FBA20(); virtual void vfn_0x04_005FBA20(); virtual void vfn_0x08_005FBA20(); virtual void vfn_0x0c_005FBA20();
	virtual void vfn_0x10_005FBA20(); virtual void vfn_0x14_005FBA20(); virtual void vfn_0x18_005FBA20(); virtual void vfn_0x1c_005FBA20();
	virtual void vfn_0x20_005FBA20(); virtual void vfn_0x24_005FBA20(); virtual void vfn_0x28_005FBA20(); virtual void vfn_0x2c_005FBA20();
	virtual void vfn_0x30_005FBA20(); virtual void vfn_0x34_005FBA20(); virtual void vfn_0x38_005FBA20(); virtual void vfn_0x3c_005FBA20();
	virtual void vfn_0x40_005FBA20(); virtual void vfn_0x44_005FBA20(); virtual void vfn_0x48_005FBA20(); virtual void vfn_0x4c_005FBA20();
	virtual void vfn_0x50_005FBA20(); virtual void vfn_0x54_005FBA20(); virtual void vfn_0x58_005FBA20(); virtual void vfn_0x5c_005FBA20();
	virtual void vfn_0x60_005FBA20(); virtual void vfn_0x64_005FBA20(); virtual void vfn_0x68_005FBA20(); virtual void vfn_0x6c_005FBA20();
	virtual void vfn_0x70_005FBA20(); virtual void vfn_0x74_005FBA20(); virtual void vfn_0x78_005FBA20();
	virtual void PushNumber(double n);
	virtual void vfn_0x80_005FBA20(); virtual void vfn_0x84_005FBA20(); virtual void vfn_0x88_005FBA20(); virtual void vfn_0x8c_005FBA20();
	virtual void vfn_0x90_005FBA20(); virtual void vfn_0x94_005FBA20(); virtual void vfn_0x98_005FBA20(); virtual void vfn_0x9c_005FBA20();
	virtual void vfn_0xa0_005FBA20(); virtual void vfn_0xa4_005FBA20(); virtual void vfn_0xa8_005FBA20(); virtual void vfn_0xac_005FBA20();
	virtual void vfn_0xb0_005FBA20();
	virtual void SetGlobal(const char *name);
};

int RunLuaScript_005FBA20(cIGZLua_005FBA20 *lua, const cGZPersistResourceKey &key, const char *name);   // 0x005FB7B0
unsigned long RZHexToULong_0090FCEF_005FBA20(const char *text);

class cRZCommandLine_005FBA20
{
public:
	cRZCommandLine_005FBA20(const char *line);   // 0x00914E14
	~cRZCommandLine_005FBA20();                  // 0x00419490
	bool IsSwitchPresent(const cIGZString &name, cIGZString &value, bool caseSensitive) const;   // 0x009143CB
private:
	char pad_0x00[0x3c];
};

#pragma code_seg(".text$005FBA20")
// runs the scripts of one resource group: first the package `firstPackage`, then the others in order of their
// package number (the "--#package:...#" line at the start of a script); returns the number of scripts run
int LoadPackageScripts_005FBA20(cIGZLua_005FBA20 *lua, uint32_t group, int firstPackage)
{
	cIGZPersistResourceManager_005FBA20 *manager = cResourceManagerPtr_005FBA20();
	int failed = 0;
	lua->PushNumber(group);
	lua->SetGlobal("current_resource_group_id_ca636e36");
	cRZAutoRefCount<cIGZPersistResourceKeyList_005FBA20> keys;
	manager->GetAvailableResourceListForType(&keys.p, 0xca63e2a3);
	std::map<int, int> packages;
	for (int i = 0, count = keys->Size(); i < count; i++)
	{
		cGZPersistResourceKey *key = keys->GetKey(i);
		if (key->group == group)
		{
			cRZAutoRefCount<cIGZLuaScriptResource_005FBA20> script;
			if (DAT_00b43ca8_005FBA20->GetResource(*key, 0xca63d8e9, (void **)&script.p, 0, 0))
			{
				char *text = script->GetData();
				int size = script->GetSize();
				if (size > DAT_00b43c90_005FBA20 + 10 && text[0] == '-' && text[1] == '-' && text[2] == '#')
				{
					int last = std::min<int>(0x200, size) - 1;
					char saved = text[last];
					text[last] = 0;
					char header[0x200];
					if (sscanf(text, "--#%[^#]s", header) == 1)
					{
						cRZCommandLine_005FBA20 line(header);
						cRZString value;
						if (line.IsSwitchPresent(cRZString("package"), value, true))
						{
							int package = RZHexToULong_0090FCEF_005FBA20(value.c_str());
							if (package != 0 && packages.find(package) == packages.end())
								packages.insert(std::pair<const int, int>(package, i));
						}
					}
					text[last] = saved;
				}
			}
		}
	}
	int total = packages.size();
	if (firstPackage)
	{
		std::map<int, int>::iterator it = packages.find(firstPackage);
		if (it != packages.end())
		{
			// (the key is fetched before the name is pushed)
			cGZPersistResourceKey *key = keys->GetKey(it->second);
			if (RunLuaScript_005FBA20(lua, *key, "") == 0)
			{
				++failed;
				packages.erase(it);
			}
		}
	}
	for (std::map<int, int>::iterator it = packages.begin(); it != packages.end(); ++it)
	{
		cGZPersistResourceKey *key = keys->GetKey(it->second);
		if (RunLuaScript_005FBA20(lua, *key, "") == 0)
			++failed;
	}
	return total - failed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6

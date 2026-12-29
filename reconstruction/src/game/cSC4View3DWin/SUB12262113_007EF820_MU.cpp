// cSC4View3DWin_007EF820::ReadTunableValues: camera values from the view's exemplar, the
// render properties from the game's ini file and from the command line.
// codegen-only: the root interface has no vtable stores in this object (see gzcom.h); plain form tested: 0.327.
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); plain form tested: 0.327.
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
	bool SplitTokenDelimited_007EF820(char delimiter, cRZString &token);     // 0x0090F335
	void Trim_007EF820();                                                    // 0x0090E8A6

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
class cIGZCmdLine_007EF820 : public cIGZUnknown
{
public:
	virtual int argc() const = 0;
	virtual const char *argv_007EF820(int index) const = 0;
	virtual bool GetCommandLineText_007EF820(cIGZString &out) const = 0;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual int FindSubString_007EF820(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch_007EF820(char option, int startIndex) const = 0;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const = 0;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const = 0;
	virtual int GetIndexOfSwitch_007EF820(const cIGZString &searchTerm, int startIndex) const = 0;
	virtual bool InsertArgument_007EF820(const cIGZString &arg, int index) = 0;
	virtual bool EraseArgument(int index) = 0;
};
class cRZCmdLine_007EF820 : public cIGZCmdLine_007EF820
{
public:
	cRZCmdLine_007EF820(const cIGZCmdLine_007EF820 &cmdLine);   // 0x00914A30
	virtual ~cRZCmdLine_007EF820();   // 0x00419490

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual int argc() const;   // 0x00913E8A
	virtual const char *argv_007EF820(int index) const;
	virtual bool GetCommandLineText_007EF820(cIGZString &out) const;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual int FindSubString_007EF820(const cIGZString &searchTerm, bool caseSensitive) const;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const;
	virtual int GetIndexOfSwitch_007EF820(char option, int startIndex) const;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const;
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const;   // 0x009143CB
	virtual int GetIndexOfSwitch_007EF820(const cIGZString &searchTerm, int startIndex) const;
	virtual bool InsertArgument_007EF820(const cIGZString &arg, int index);
	virtual bool EraseArgument(int index);   // 0x00914C25
	virtual const cRZString &operator[](int index) const;

protected:
	uint32_t refCount;
	std::vector<cRZString> arguments;
	cRZString fullText;
	cRZString emptyStr;
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007EF820(); virtual void vfn_0x10_007EF820(); virtual void vfn_0x14_007EF820(); virtual void vfn_0x18_007EF820();
	virtual void vfn_0x1c_007EF820(); virtual void vfn_0x20_007EF820(); virtual void vfn_0x24_007EF820(); virtual void vfn_0x28_007EF820();
	virtual void vfn_0x2c_007EF820(); virtual void vfn_0x30_007EF820(); virtual void vfn_0x34_007EF820(); virtual void vfn_0x38_007EF820();
	virtual void vfn_0x3c_007EF820(); virtual void vfn_0x40_007EF820(); virtual void vfn_0x44_007EF820(); virtual void vfn_0x48_007EF820();
	virtual void vfn_0x4c_007EF820(); virtual void vfn_0x50_007EF820();
	virtual cIGZCmdLine_007EF820 *CommandLine();   // +0x54
};
cIGZFramework *RZGetFramework();   // 0x008793EC

// an ini file; EnumEntries() hands every key and value of a section to the callback
class cRZIniFile_007EF820
{
public:
	cRZIniFile_007EF820(const cRZString &path);   // 0x0091CEE3
	virtual ~cRZIniFile_007EF820();   // 0x0091CDE3
	bool EnumEntries(const cRZString &section, void (*callback)(const cRZString *key, const cRZString *value, void *context), void *context);   // 0x0091D91C

private:
	uint8_t pad_0x04[0x3c - 0x04];
};

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};
class cISCPropertyHolder_007EF820;
class cISCResExemplar_007EF820 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007EF820(); virtual void vfn_0x10_007EF820(); virtual void vfn_0x14_007EF820(); virtual void vfn_0x18_007EF820();
	virtual cISCPropertyHolder_007EF820 *AsISCPropertyHolder();   // +0x1c
};
class cIGZPersistResourceManager_007EF820 : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, cISCResExemplar_007EF820 **resource, uint32_t flags, void *filter);   // +0x0c
};
class cISC4App_007EF820 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007EF820(); virtual void vfn_0x10_007EF820(); virtual void vfn_0x14_007EF820(); virtual void vfn_0x18_007EF820();
	virtual void vfn_0x1c_007EF820(); virtual void vfn_0x20_007EF820(); virtual void vfn_0x24_007EF820(); virtual void vfn_0x28_007EF820();
	virtual void vfn_0x2c_007EF820(); virtual void vfn_0x30_007EF820(); virtual void vfn_0x34_007EF820(); virtual void vfn_0x38_007EF820();
	virtual void vfn_0x3c_007EF820(); virtual void vfn_0x40_007EF820(); virtual void vfn_0x44_007EF820(); virtual void vfn_0x48_007EF820();
	virtual void vfn_0x4c_007EF820(); virtual void vfn_0x50_007EF820(); virtual void vfn_0x54_007EF820(); virtual void vfn_0x58_007EF820();
	virtual void vfn_0x5c_007EF820(); virtual void vfn_0x60_007EF820(); virtual void vfn_0x64_007EF820(); virtual void vfn_0x68_007EF820();
	virtual void vfn_0x6c_007EF820(); virtual void vfn_0x70_007EF820();
	virtual void GetAppIniFilePath(cIGZString &path);   // +0x74
};
extern cIGZPersistResourceManager_007EF820 *gResourceManager_007EF820;   // 0x00B43CA8
extern cISC4App_007EF820 *gSC4App_007EF820;   // 0x00B43C94

bool GetPropertyValue_007EF820(cISCPropertyHolder_007EF820 *properties, uint32_t property, float *value);   // 0x005FD4F0
bool GetPropertyValue_007EF820(cISCPropertyHolder_007EF820 *properties, uint32_t property, bool *value);   // 0x005FD390
bool RZSplitString_007EF820(const char *text, uint32_t length, char separator, cRZString *parts, uint32_t *count);   // 0x00910BD3
void SetRenderPropertyCallback_007EF820(const cRZString *key, const cRZString *value, void *context);   // 0x007EDE30

class cSC4View3DWin_007EF820
{
public:
	void ReadTunableValues();
	bool SetRenderProperty_007EF820(const cIGZString *name, const cIGZString *value);   // 0x007ECDA0

private:
	uint8_t pad_0x000[0x334];
	float field_0x334;
	bool field_0x338;
	uint8_t pad_0x339[0x340 - 0x339];
	float field_0x340;
	float field_0x344;
};

#pragma code_seg(".text$007EF820")
void cSC4View3DWin_007EF820::ReadTunableValues()
{
	// (the key keeps a stack slot of its own)
	cGZPersistResourceKey key(0x6534284a, 0x690f693f, 0xe90f6c84);
	cISCResExemplar_007EF820 *exemplar;
	if (gResourceManager_007EF820->GetResource(key, 0xa52160f5, &exemplar, 0, 0))
	{
		cISCPropertyHolder_007EF820 *properties = exemplar->AsISCPropertyHolder();
		GetPropertyValue_007EF820(properties, 0x4975dd20, &field_0x334);
		GetPropertyValue_007EF820(properties, 0x4975dd25, &field_0x338);
		GetPropertyValue_007EF820(properties, 0x49e5522f, &field_0x340);
		GetPropertyValue_007EF820(properties, 0xa9e581fb, &field_0x344);
		exemplar->Release();
	}

	cRZString path;
	gSC4App_007EF820->GetAppIniFilePath(path);
	cRZIniFile_007EF820 iniFile_007EF820(path);
	iniFile_007EF820.EnumEntries(cRZString("Render Properties"), SetRenderPropertyCallback_007EF820, this);

	// each -RenderProp:name,value of the command line; a used one is taken out of the copy
	cRZCmdLine_007EF820 commandLine_007EF820(*RZGetFramework()->CommandLine());
	cRZString switchName_007EF820("RenderProp");
	cRZString value;
	cRZString parts[2];
	while (commandLine_007EF820.IsSwitchPresent(switchName_007EF820, value, true))
	{
		uint32_t count = 2;
		if (RZSplitString_007EF820(value.c_str(), value.size(), ',', parts, &count) && count == 2)
			SetRenderProperty_007EF820(&parts[0], &parts[1]);
		else
		{
			count = 2;
			if (RZSplitString_007EF820(value.c_str(), value.size(), ' ', parts, &count) && count == 2)
				SetRenderProperty_007EF820(&parts[0], &parts[1]);
		}
		for (int i = 0, argumentCount = commandLine_007EF820.argc(); i < argumentCount; i++)
		{
			if (commandLine_007EF820[i].Find(switchName_007EF820.c_str(), 0, true) == 1)
			{
				commandLine_007EF820.EraseArgument(i);
				break;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

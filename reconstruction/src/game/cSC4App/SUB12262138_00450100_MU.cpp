// codegen-only: plain form tested (596 B, rel 0.391: extra vtable stores).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); plain form tested, rel 0.391.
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

// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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
#include "cRZAutoRefCount.h"

bool RZFileExists_00450100(const cIGZString &path);                                          // 0x00919E96
bool RZSplitPathStrings_00450100(const cRZString *path, cRZString *parts, int *partCount);   // 0x0091958B

class cIGZFrameWorkHooks_00450100
{
public:
	virtual void vfn_0x00_00450100();
};
class cIGZSystemService
{
public:
	virtual void vfn_0x00_00450100();
};
class cIGZMessageTarget_00450100
{
public:
	virtual void vfn_0x00_00450100();
};
class cISC4App_00450100
{
public:
	virtual void vfn_0x00_00450100();
	virtual void vfn_0x04_00450100();
	virtual void vfn_0x08_00450100();
	virtual void vfn_0x0c_00450100();
	virtual void vfn_0x10_00450100();
	virtual void vfn_0x14_00450100();
	virtual void vfn_0x18_00450100();
	virtual void vfn_0x1c_00450100();
	virtual void vfn_0x20_00450100();
	virtual void vfn_0x24_00450100();
	virtual void vfn_0x28_00450100();
	virtual void vfn_0x2c_00450100();
	virtual void vfn_0x30_00450100();
	virtual void vfn_0x34_00450100();
	virtual void vfn_0x38_00450100();
	virtual void vfn_0x3c_00450100();
	virtual void vfn_0x40_00450100();
	virtual void vfn_0x44_00450100();
	virtual void vfn_0x48_00450100();
	virtual void vfn_0x4c_00450100();
	virtual void vfn_0x50_00450100();
	virtual void vfn_0x54_00450100();
	virtual void vfn_0x58_00450100();
	virtual void vfn_0x5c_00450100();
	virtual void vfn_0x60_00450100();
	virtual void vfn_0x64_00450100();
	virtual void vfn_0x68_00450100();
	virtual void vfn_0x6c_00450100();
	virtual void vfn_0x70_00450100();
	virtual void vfn_0x74_00450100();
	virtual void vfn_0x78_00450100();
	virtual void vfn_0x7c_00450100();
	virtual void vfn_0x80_00450100();
	virtual void vfn_0x84_00450100();
	virtual void vfn_0x88_00450100();
	virtual void vfn_0x8c_00450100();
	virtual void vfn_0x90_00450100();
	virtual void vfn_0x94_00450100();
	virtual void vfn_0x98_00450100();
	virtual void vfn_0x9c_00450100();
	virtual void vfn_0xa0_00450100();
	virtual void vfn_0xa4_00450100();
	virtual void vfn_0xa8_00450100();
	virtual void vfn_0xac_00450100();
	virtual void vfn_0xb0_00450100();
	virtual void vfn_0xb4_00450100();
	virtual void vfn_0xb8_00450100();
	virtual void vfn_0xbc_00450100();
	virtual void vfn_0xc0_00450100();
	virtual void vfn_0xc4_00450100();
	virtual void vfn_0xc8_00450100();
	virtual void vfn_0xcc_00450100();
	virtual void vfn_0xd0_00450100();
	virtual void vfn_0xd4_00450100();
	virtual void vfn_0xd8_00450100();
	virtual void vfn_0xdc_00450100();
	virtual void vfn_0xe0_00450100();
	virtual void vfn_0xe4_00450100();
	virtual void vfn_0xe8_00450100();
	virtual void vfn_0xec_00450100();
	virtual void vfn_0xf0_00450100();
	virtual void vfn_0xf4_00450100();
	virtual void vfn_0xf8_00450100();
	virtual void vfn_0xfc_00450100();
	virtual void vfn_0x100_00450100();
	virtual void vfn_0x104_00450100();
	virtual void GetTestScriptDirectory_00450100(cRZString &path);   // 0x108
};
class cSC4App_00450100 : public cIGZFrameWorkHooks_00450100, public cIGZSystemService, public cIGZMessageTarget_00450100, public cISC4App_00450100
{
public:
	bool FindTestScript(cRZString &fileName);
};
#pragma code_seg(".text$00450100")
// looks for the script as named, then in the script directory, then below the second part of that path
bool cSC4App_00450100::FindTestScript(cRZString &fileName)
{
	if (RZFileExists_00450100(fileName))
		return true;
	cRZString name(fileName);
	cRZString directory;
	GetTestScriptDirectory_00450100(directory);
	fileName = directory + name;
	if (RZFileExists_00450100(fileName))
		return true;
	int partCount = 2;
	cRZString parts[2];
	RZSplitPathStrings_00450100(&directory, parts, &partCount);
	fileName = parts[1] + name;
	if (RZFileExists_00450100(fileName))
		return true;
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <string>
#include <map>
#include "gzcom.h"

#if 1
// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
#else
class __declspec(novtable) cIGZString : public cIGZUnknown
#endif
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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

#include <vector>
#include <stdio.h>
#pragma function(sprintf)

struct sResourceKey_00680320 { uint32_t type, group, instance; sResourceKey_00680320() : type(0), group(0), instance(0) {} };

class cIGZVariant
{
public:
	virtual void vfn_0x00_00680320(); virtual void vfn_0x04_00680320(); virtual void vfn_0x08_00680320();
	virtual uint32_t GetType_00680320();                                 // +0x0c
	virtual uint32_t GetCount();                                // +0x10
	virtual void vfn_0x14_00680320();
	virtual void vfn_0x18_00680320(); virtual void vfn_0x1c_00680320(); virtual void vfn_0x20_00680320(); virtual void vfn_0x24_00680320(); virtual void vfn_0x28_00680320(); virtual void vfn_0x2c_00680320(); virtual void vfn_0x30_00680320(); virtual void vfn_0x34_00680320(); virtual void vfn_0x38_00680320(); virtual void vfn_0x3c_00680320(); virtual void vfn_0x40_00680320(); virtual void vfn_0x44_00680320(); virtual void vfn_0x48_00680320(); virtual void vfn_0x4c_00680320(); virtual void vfn_0x50_00680320(); virtual void vfn_0x54_00680320(); virtual void vfn_0x58_00680320(); virtual void vfn_0x5c_00680320(); virtual void vfn_0x60_00680320(); virtual void vfn_0x64_00680320(); virtual void vfn_0x68_00680320(); virtual void vfn_0x6c_00680320(); virtual void vfn_0x70_00680320(); virtual void vfn_0x74_00680320(); virtual void vfn_0x78_00680320(); virtual void vfn_0x7c_00680320(); virtual void vfn_0x80_00680320(); virtual void vfn_0x84_00680320(); virtual void vfn_0x88_00680320(); virtual void vfn_0x8c_00680320(); virtual void vfn_0x90_00680320(); virtual void vfn_0x94_00680320(); virtual void vfn_0x98_00680320(); virtual void vfn_0x9c_00680320(); virtual void vfn_0xa0_00680320(); virtual void vfn_0xa4_00680320(); virtual void vfn_0xa8_00680320(); virtual void vfn_0xac_00680320(); virtual void vfn_0xb0_00680320(); virtual void vfn_0xb4_00680320(); virtual void vfn_0xb8_00680320(); virtual void vfn_0xbc_00680320(); virtual void vfn_0xc0_00680320(); virtual void vfn_0xc4_00680320(); virtual void vfn_0xc8_00680320(); virtual void vfn_0xcc_00680320(); virtual void vfn_0xd0_00680320(); virtual void vfn_0xd4_00680320(); virtual void vfn_0xd8_00680320();
	virtual void GetString_00680320(cIGZString *text);   // +0xdc
	virtual void vfn_0xe0_00680320(); virtual void vfn_0xe4_00680320(); virtual void vfn_0xe8_00680320(); virtual void vfn_0xec_00680320(); virtual void vfn_0xf0_00680320(); virtual void vfn_0xf4_00680320(); virtual void vfn_0xf8_00680320();
	virtual const bool *AsBool_00680320();   // +0xfc
	virtual void vfn_0x100_00680320();
	virtual const uint8_t *AsUint8_00680320();   // +0x104
	virtual void vfn_0x108_00680320();
	virtual const int8_t *AsSint8_00680320();   // +0x10c
	virtual void vfn_0x110_00680320();
	virtual const uint16_t *AsUint16_00680320();   // +0x114
	virtual void vfn_0x118_00680320();
	virtual const int16_t *AsSint16_00680320();   // +0x11c
	virtual void vfn_0x120_00680320();
	virtual const uint32_t *AsUint32_00680320();   // +0x124
	virtual void vfn_0x128_00680320();
	virtual const int32_t *AsSint32_00680320();   // +0x12c
	virtual void vfn_0x130_00680320();
	virtual const uint64_t *AsUint64_00680320();   // +0x134
	virtual void vfn_0x138_00680320();
	virtual const int64_t *AsSint64_00680320();   // +0x13c
	virtual void vfn_0x140_00680320();
	virtual const float *AsFloat32_00680320();   // +0x144
	virtual void vfn_0x148_00680320(); virtual void vfn_0x14c_00680320(); virtual void vfn_0x150_00680320(); virtual void vfn_0x154_00680320(); virtual void vfn_0x158_00680320(); virtual void vfn_0x15c_00680320(); virtual void vfn_0x160_00680320(); virtual void vfn_0x164_00680320(); virtual void vfn_0x168_00680320(); virtual void vfn_0x16c_00680320(); virtual void vfn_0x170_00680320();
	virtual const bool *RefBool_00680320();   // +0x174
	virtual void vfn_0x178_00680320();
	virtual const uint8_t *RefUint8_00680320();   // +0x17c
	virtual void vfn_0x180_00680320();
	virtual const int8_t *RefSint8_00680320();   // +0x184
	virtual void vfn_0x188_00680320();
	virtual const uint16_t *RefUint16_00680320();   // +0x18c
	virtual void vfn_0x190_00680320();
	virtual const int16_t *RefSint16_00680320();   // +0x194
	virtual void vfn_0x198_00680320();
	virtual const uint32_t *RefUint32_00680320();   // +0x19c
	virtual void vfn_0x1a0_00680320();
	virtual const int32_t *RefSint32_00680320();   // +0x1a4
	virtual void vfn_0x1a8_00680320();
	virtual const uint64_t *RefUint64_00680320();   // +0x1ac
	virtual void vfn_0x1b0_00680320();
	virtual const int64_t *RefSint64_00680320();   // +0x1b4
	virtual void vfn_0x1b8_00680320();
	virtual const float *RefFloat32_00680320();   // +0x1bc
};
class cISCProperty_00680320
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual uint32_t GetPropertyID();                                   // +0x0c
	virtual void vfn_0x10_00680320();
	virtual cIGZVariant *GetValue();                            // +0x14
};
class cISCKeyProperty_00680320                                           // interface 0xe52184ab of a property
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c_00680320(); virtual void vfn_0x10_00680320(); virtual void vfn_0x14_00680320();
	virtual sResourceKey_00680320 GetKey_00680320();                              // +0x18
};
class cIGZPersistDBSerialRecord_00680320
{
public:
	virtual void vfn_0x00_00680320(); virtual void vfn_0x04_00680320(); virtual void vfn_0x08_00680320(); virtual void vfn_0x0c_00680320(); virtual void vfn_0x10_00680320(); virtual void vfn_0x14_00680320(); virtual void vfn_0x18_00680320(); virtual void vfn_0x1c_00680320(); virtual void vfn_0x20_00680320(); virtual void vfn_0x24_00680320(); virtual void vfn_0x28_00680320(); virtual void vfn_0x2c_00680320(); virtual void vfn_0x30_00680320(); virtual void vfn_0x34_00680320(); virtual void vfn_0x38_00680320(); virtual void vfn_0x3c_00680320(); virtual void vfn_0x40_00680320(); virtual void vfn_0x44_00680320(); virtual void vfn_0x48_00680320(); virtual void vfn_0x4c_00680320(); virtual void vfn_0x50_00680320(); virtual void vfn_0x54_00680320(); virtual void vfn_0x58_00680320(); virtual void vfn_0x5c_00680320(); virtual void vfn_0x60_00680320(); virtual void vfn_0x64_00680320(); virtual void vfn_0x68_00680320(); virtual void vfn_0x6c_00680320();
	virtual bool SetFieldVoid_00680320(const void *data, uint32_t size); // +0x70
	virtual bool SetFieldBool_00680320(bool value);                      // +0x74
	virtual void vfn_0x78_00680320(); virtual void vfn_0x7c_00680320(); virtual void vfn_0x80_00680320(); virtual void vfn_0x84_00680320(); virtual void vfn_0x88_00680320(); virtual void vfn_0x8c_00680320(); virtual void vfn_0x90_00680320();
	virtual bool SetFieldUint32_00680320(uint32_t value);                // +0x94
	virtual void vfn_0x98_00680320(); virtual void vfn_0x9c_00680320(); virtual void vfn_0xa0_00680320(); virtual void vfn_0xa4_00680320(); virtual void vfn_0xa8_00680320(); virtual void vfn_0xac_00680320(); virtual void vfn_0xb0_00680320(); virtual void vfn_0xb4_00680320(); virtual void vfn_0xb8_00680320(); virtual void vfn_0xbc_00680320(); virtual void vfn_0xc0_00680320();
	virtual bool SetFieldResKey_00680320(const sResourceKey_00680320 &key);          // +0xc4
	virtual bool SetFieldVariant_00680320(cIGZVariant *value);           // +0xc8
};
class cISCCohort_00680320 { public: virtual void vfn_0x00_00680320(); virtual void vfn_0x04_00680320(); virtual void vfn_0x08_00680320(); virtual void vfn_0x0c_00680320(); virtual void vfn_0x10_00680320(); virtual void vfn_0x14_00680320(); virtual cISCCohort_00680320 *GetParent_00680320(); virtual void vfn_0x1c_00680320(); virtual void vfn_0x20_00680320(); virtual void vfn_0x24_00680320(); virtual void vfn_0x28_00680320(); virtual void GetKey_00680320(sResourceKey_00680320 &key); };   // +0x18, +0x2c
class cIGZPersistResource_00680320 { public: virtual void vfn_0x00_00680320(); virtual void vfn_0x04_00680320(); virtual void vfn_0x08_00680320(); virtual void vfn_0x0c_00680320(); virtual void vfn_0x10_00680320(); virtual uint32_t GetType_00680320(); };   // +0x14
class cISCPropertyHolder_00680320 { public: virtual void vfn_0x00_00680320(); virtual void vfn_0x04_00680320(); virtual void vfn_0x08_00680320(); virtual void vfn_0x0c_00680320(); virtual void vfn_0x10_00680320(); virtual void vfn_0x14_00680320(); virtual void vfn_0x18_00680320(); virtual void vfn_0x1c_00680320(); virtual void vfn_0x20_00680320(); virtual cISCCohort_00680320 *GetParentCohort_00680320(); };   // +0x24
struct sPropertyEntry_00680320 { uint32_t id; cISCProperty_00680320 *property; };
class cSCResExemplar_00680320 : public cISCPropertyHolder_00680320, public cIGZPersistResource_00680320
{
public:
	char pad_0x08[0x1c];                                        // TODO(layout)
	std::vector<sPropertyEntry_00680320> properties;                     // +0x24
};
class cSCResExemplarFactory_00680320
{
public:
	void *vtable;
	char pad_0x04[0xc];                                         // TODO(layout)
	bool textMode;                                              // +0x10
	bool GetPropertyReadableName(uint32_t id, cRZString *name); // 0x0067FE80
	bool SerialWrite_00680320(cIGZPersistResource_00680320 &resource, cIGZPersistDBSerialRecord_00680320 &record);
};
class cSCResExemplarCohort_00680320 : public cISCCohort_00680320, public cIGZPersistResource_00680320
{
public:
	char pad_0x08[0x1c];                                        // TODO(layout)
	std::vector<sPropertyEntry_00680320> properties;                     // +0x24
};
class cSCResExemplarCohortFactory_00680320
{
public:
	void *vtable;
	char pad_0x04[0xc];                                         // TODO(layout)
	bool textMode;                                              // +0x10
	bool namesLoaded;                                           // +0x11
	bool GetPropertyReadableName(uint32_t id, cRZString *name); // 0x00680320
	bool SerialWrite_00680320(cIGZPersistResource_00680320 &resource, cIGZPersistDBSerialRecord_00680320 &record);
};
bool RZSplitString_00680320(const char *text, uint32_t length, char separator, cRZString *fields, uint32_t *count);   // 0x00910BD3
class cRZIniFile_00680320
{
public:
	cRZIniFile_00680320(const cRZString &path);                          // 0x0091CEE3
	~cRZIniFile_00680320();                                              // 0x0091CDE3
	bool EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);   // 0x0091D91C
	char pad_0x00[0x3c];                                        // TODO(layout)
};
extern cRZString gCohortPropertyIniPath_00680320;                        // 0x00B47AA0
extern std::map<uint32_t, cRZString> gCohortPropertyNames_00680320;      // 0x00B47AB4, property id -> "name,..."
void CohortPropertyNameCallback_00680320(cRZString *key, cRZString *value, void *context);   // 0x0067FE00
static const char kBinaryExemplarTag[8] = { 'E', 'Q', 'Z', 'B', '1', '#', '#', '#' };   // 0xAAF390, no terminator

void TrimTrailingZeros_00680320(char *text);                             // 0x0067C2B0 (also takes the length, in eax)
#pragma code_seg(".text$00680320")
bool cSCResExemplarCohortFactory_00680320::GetPropertyReadableName(uint32_t id, cRZString *name)
{
	if (!namesLoaded && !gCohortPropertyIniPath_00680320.empty())
	{
		cRZIniFile_00680320 ini_00680320(gCohortPropertyIniPath_00680320);
		ini_00680320.EnumEntries(cRZString("Properties"), CohortPropertyNameCallback_00680320, this);
		namesLoaded = true;
	}
	std::map<uint32_t, cRZString>::iterator it = gCohortPropertyNames_00680320.find(id);
	if (it != gCohortPropertyNames_00680320.end())
	{
		cRZString fields[6];
		uint32_t count = 6;
		RZSplitString_00680320((*it).second.data(), (*it).second.size(), ',', fields, &count);
		if (count >= 5)
		{
			*name = fields[4];
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

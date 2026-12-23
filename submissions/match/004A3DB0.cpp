#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
#include <algorithm>
#include <hash_map>
typedef unsigned int uint32_t;
#include "gzcom.h"
// codegen-only: a copy of cIGZString.h with novtable added, because the constructor expanded here stores
// only the cRZString vtable (no interface vtable store before it); plain form: rel 0.011.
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

// header copy of cRZString with the inline default constructor the original expands here
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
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

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

class cIGZVariant
{
public:
	V4(0)
	virtual uint32_t GetCount();                    // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b) V4(c)
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual bool GetString(cIGZString &value);      // +0xdc
	V4(e) V4(f)
	V4(10) V4(11) V4(12) V4(13) V4(14) V4(15) V4(16) V4(17) V4(18)
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual const uint32_t *GetUint32Array();       // +0x19c
	V4(1a)
	virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8();
	virtual const float *GetFloat32Array();         // +0x1bc
};

class cISCProperty
{
public:
	V4(0) virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();        // +0x14
};

class cISCPropertyHolder
{
public:
	V4(0) V4(1) virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t id); // +0x24
};

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint32_t &value);   // 0x005FD480
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, bool &value);       // 0x005FD3C0

struct cPropProperties
{
	uint32_t type;      // +0x00
	float size[3];      // +0x04
	uint32_t m10;       // +0x10 property 0x49a1e05a
	bool m14;           // +0x14 property 0xe9a316eb
	uint32_t m18;       // +0x18 property 0x8aa864d5
};

typedef std::hash_map<uint32_t, cPropProperties> PropertiesMap;
struct cPropIdList : std::vector<uint32_t>
{
	cPropIdList() {}
	// codegen-only: noinline. The original calls the copy constructor (0x00462F00) for the map entry and has no
	// destructor test for the empty temporary, so the body was visible but not expanded; plain form: rel 0.179.
	// This body is not byte-verified: 0x00462F00 is integrated from GM1529_00462F00_MU.cpp.
	__declspec(noinline) cPropIdList(const cPropIdList &src) : std::vector<uint32_t>(src) {}
};
typedef std::hash_map<uint32_t, cPropIdList> FamilyMap;
extern PropertiesMap gPropProperties;   // 0x00B2179C
extern FamilyMap gPropFamilies;         // 0x00B21774

#pragma code_seg(".text$004A3DB0")
void __stdcall LoadPropProperties(cISCPropertyHolder *properties, uint32_t propId, bool isNew)
{
	cPropProperties info;
	cISCProperty *sizeProperty = properties->GetProperty(0x27812810);
	if (sizeProperty)
	{
		cIGZVariant *value = sizeProperty->GetPropertyValue();
		uint32_t count = value->GetCount();
		const float *size = value->GetFloat32Array();
		for (uint32_t i = 0; i < count; i++)
			info.size[i] = size[i];
	}
	else
	{
		memset(info.size, 0, sizeof(info.size));
	}

	info.type = 0x2977aa47;
	GetPropertyValue(properties, 0xa977a86b, info.type);
	info.m10 = 0;
	GetPropertyValue(properties, 0x49a1e05a, info.m10);
	info.m14 = false;
	GetPropertyValue(properties, 0xe9a316eb, info.m14);
	info.m18 = 0;
	GetPropertyValue(properties, 0x8aa864d5, info.m18);

	cRZString name;
	cISCProperty *nameProperty = properties->GetProperty(0x20);
	if (nameProperty)
		nameProperty->GetPropertyValue()->GetString(name);

	if (!isNew)
	{
		PropertiesMap::iterator old = gPropProperties.find(propId);
		if (old != gPropProperties.end())
			gPropProperties.erase(old);

		for (FamilyMap::iterator it = gPropFamilies.begin(); it != gPropFamilies.end(); ++it)
		{
			std::vector<uint32_t> &members = it->second;
			std::vector<uint32_t>::iterator member = std::find(members.begin(), members.end(), propId);
			if (member != members.end())
				members.erase(member);
		}
	}

	gPropProperties[propId] = info;

	cISCProperty *familyProperty = properties->GetProperty(0x27812870);
	if (familyProperty)
	{
		cIGZVariant *value = familyProperty->GetPropertyValue();
		uint32_t count = value->GetCount();
		const uint32_t *families = value->GetUint32Array();
		for (uint32_t i = 0; i < count; i++)
		{
			uint32_t family = families[i];
			FamilyMap::iterator it = gPropFamilies.find(family);
			if (it == gPropFamilies.end())
			{
				FamilyMap::value_type entry(family, cPropIdList());
				gPropFamilies.insert(entry);
				it = gPropFamilies.find(family);
			}
			std::vector<uint32_t> &members = it->second;
			if (std::find(members.begin(), members.end(), propId) == members.end())
				members.push_back(propId);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

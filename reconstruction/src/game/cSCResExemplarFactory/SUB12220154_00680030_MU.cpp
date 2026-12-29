#include <string>
#include <map>
#include "gzcom.h"

#define SC4_MODEL_RZSTRING_NV
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#ifdef SC4_MODEL_RZSTRING_NV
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
#ifdef SC4_MODEL_RZSTRING_INLINE_CTOR
	cRZString() : refCount(0) {}   // (game code inlines it)
#else
	cRZString();
#endif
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

struct sResourceKey { uint32_t type, group, instance; sResourceKey() : type(0), group(0), instance(0) {} };

class cIGZVariant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual uint32_t GetType();                                 // +0x0c
	virtual uint32_t GetCount();                                // +0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void GetString(cIGZString *text);   // +0xdc
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual const bool *AsBool();   // +0xfc
	virtual void vfn_0x100();
	virtual const uint8_t *AsUint8();   // +0x104
	virtual void vfn_0x108();
	virtual const int8_t *AsSint8();   // +0x10c
	virtual void vfn_0x110();
	virtual const uint16_t *AsUint16();   // +0x114
	virtual void vfn_0x118();
	virtual const int16_t *AsSint16();   // +0x11c
	virtual void vfn_0x120();
	virtual const uint32_t *AsUint32();   // +0x124
	virtual void vfn_0x128();
	virtual const int32_t *AsSint32();   // +0x12c
	virtual void vfn_0x130();
	virtual const uint64_t *AsUint64();   // +0x134
	virtual void vfn_0x138();
	virtual const int64_t *AsSint64();   // +0x13c
	virtual void vfn_0x140();
	virtual const float *AsFloat32();   // +0x144
	virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual const bool *RefBool();   // +0x174
	virtual void vfn_0x178();
	virtual const uint8_t *RefUint8();   // +0x17c
	virtual void vfn_0x180();
	virtual const int8_t *RefSint8();   // +0x184
	virtual void vfn_0x188();
	virtual const uint16_t *RefUint16();   // +0x18c
	virtual void vfn_0x190();
	virtual const int16_t *RefSint16();   // +0x194
	virtual void vfn_0x198();
	virtual const uint32_t *RefUint32();   // +0x19c
	virtual void vfn_0x1a0();
	virtual const int32_t *RefSint32();   // +0x1a4
	virtual void vfn_0x1a8();
	virtual const uint64_t *RefUint64();   // +0x1ac
	virtual void vfn_0x1b0();
	virtual const int64_t *RefSint64();   // +0x1b4
	virtual void vfn_0x1b8();
	virtual const float *RefFloat32();   // +0x1bc
};
class cISCProperty
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual uint32_t GetPropertyID();                                   // +0x0c
	virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();                            // +0x14
};
class cISCKeyProperty                                           // interface 0xe52184ab of a property
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual sResourceKey GetKey();                              // +0x18
};
class cIGZPersistDBSerialRecord
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual bool SetFieldUint8(const void *data, uint32_t size); // +0x70
	virtual bool SetFieldUint8_2(bool value);                      // +0x74
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool SetFieldUint32(uint32_t value);                // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual bool SetFieldResKey(const sResourceKey &key);          // +0xc4
	virtual bool SetFieldVariant(cIGZVariant *value);           // +0xc8
};
class cISCResExemplarCohort { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual cISCResExemplarCohort *GetParent(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void GetKey(sResourceKey &key); };   // +0x18, +0x2c
class cIGZPersistResource { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual uint32_t GetType(); };   // +0x14
class cISCResExemplar { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual cISCResExemplarCohort *GetCohort(); };   // +0x24
struct sPropertyEntry { uint32_t id; cISCProperty *property; };
class cSCResExemplar : public cISCResExemplar, public cIGZPersistResource
{
public:
	char pad_0x08[0x1c];                                        // TODO(layout)
	std::vector<sPropertyEntry> properties;                     // +0x24
};
class cSCResExemplarFactory
{
public:
	void *vtable;
	char pad_0x04[0xc];                                         // TODO(layout)
	bool textMode;                                              // +0x10
	bool GetPropertyReadableName(uint32_t id, cRZString *name); // 0x0067FE80
	bool SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
};
class cSCResExemplarCohort : public cISCResExemplarCohort, public cIGZPersistResource
{
public:
	char pad_0x08[0x1c];                                        // TODO(layout)
	std::vector<sPropertyEntry> properties;                     // +0x24
};
class cSCResExemplarCohortFactory
{
public:
	void *vtable;
	char pad_0x04[0xc];                                         // TODO(layout)
	bool textMode;                                              // +0x10
	bool namesLoaded;                                           // +0x11
	bool GetPropertyReadableName(uint32_t id, cRZString *name); // 0x00680320
	bool SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record);
};
bool RZSplitString(const char *text, uint32_t length, char separator, cRZString *fields, uint32_t *count);   // 0x00910BD3
class cRZIniFile
{
public:
	cRZIniFile(const cRZString &path);                          // 0x0091CEE3
	~cRZIniFile();                                              // 0x0091CDE3
	bool EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);   // 0x0091D91C
	char pad_0x00[0x3c];                                        // TODO(layout)
};
extern cRZString gCohortPropertyIniPath;                        // 0x00B47AA0
extern std::map<uint32_t, cRZString> gCohortPropertyNames;      // 0x00B47AB4, property id -> "name,..."
void CohortPropertyNameCallback(cRZString *key, cRZString *value, void *context);   // 0x0067FE00
static const char kBinaryExemplarTag[8] = { 'E', 'Q', 'Z', 'B', '1', '#', '#', '#' };   // 0xAAF390, no terminator

// shortens a printed number: drops the zeros behind the point (up to an exponent), then the point; a number without
// any other digit becomes "0". Returns the new length.
#pragma code_seg(".text$0067C2B0")
static __declspec(noinline) int TrimTrailingZeros(char *text, int length)
{
	if (length != 0)
	{
		int point = -1;
		int exponent = -1;
		int i;
		for (i = 0; i < length; ++i)
		{
			if (text[i] == '.')
				point = i;
			if (text[i] == 'e' || text[i] == 'E')
				exponent = i;
		}
		int first = point >= 0 ? point + 1 : 0;
		int last = exponent >= 0 ? exponent - 1 : length - 1;
		for (i = last; i >= first; --i)
		{
			if (text[i] != '0')
				break;
			for (int k = i; k < length; ++k)
				text[k] = text[k + 1];
			--length;
		}
		if (point >= 0 && point == length - 1)
		{
			text[point] = 0;
			--length;
		}
		for (i = 0; i < length; ++i)
			if (text[i] != '0' && text[i] != '.')
				break;
		if (i == length)
		{
			text[0] = '0';
			length = 1;
		}
	}
	return length;
}
#pragma code_seg()
#pragma code_seg(".text$0067C590")
static bool WriteKeyText(cIGZPersistDBSerialRecord &record, const cRZString &name, const sResourceKey &key)
{
	char buffer[512];
	uint32_t type = key.type, instance = key.instance, group = key.group;
	int length = sprintf(buffer, "%s=Key:{0x%08x,0x%08x,0x%08x}\r\n", name.c_str(), group, instance, type);
	record.SetFieldUint8(buffer, length);
	return true;
}
#pragma code_seg(".text$0067C5E0")
static bool WriteUint32Text(cIGZPersistDBSerialRecord &record, const cRZString &name, uint32_t value)
{
	char buffer[512];
	int length = sprintf(buffer, "%s=0x%08x\r\n", name.c_str(), value);
	record.SetFieldUint8(buffer, length);
	return true;
}
#pragma code_seg(".text$0067CDD0")
static __declspec(noinline) bool WritePropertyText(cIGZPersistDBSerialRecord &record, uint32_t id, const cRZString &name, cIGZVariant *value)
{
	char buffer[2048];
	char text[128];
	int length = sprintf(buffer, "0x%08x:{\"%s\"}=", id, name.c_str());
	record.SetFieldUint8(buffer, length);
	uint32_t count = value->GetCount();
	switch (value->GetType())
	{
	case 1:
		length = sprintf(buffer, "Bool:%d:{%s", count, *value->AsBool() ? "True" : "False");
		record.SetFieldUint8(buffer, length);
		break;
	case 2:
		length = sprintf(buffer, "Uint8:%d:{0x%02x", count, *value->AsUint8());
		record.SetFieldUint8(buffer, length);
		break;
	case 3:
		length = sprintf(buffer, "Sint8:%d:{0x%02x", count, *value->AsSint8());
		record.SetFieldUint8(buffer, length);
		break;
	case 4:
		length = sprintf(buffer, "Uint16:%d:{0x%04x", count, *value->AsUint16());
		record.SetFieldUint8(buffer, length);
		break;
	case 5:
		length = sprintf(buffer, "Sint16:%d:{0x%04x", count, *value->AsSint16());
		record.SetFieldUint8(buffer, length);
		break;
	case 6:
		length = sprintf(buffer, "Uint32:%d:{0x%08x", count, *value->AsUint32());
		record.SetFieldUint8(buffer, length);
		break;
	case 7:
		length = sprintf(buffer, "Sint32:%d:{0x%08x", count, *value->AsSint32());
		record.SetFieldUint8(buffer, length);
		break;
	case 8:
	{
		uint64_t number = *value->AsUint64();
		length = sprintf(buffer, "Uint64:%d:{0x%08x%08x", count, static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
		record.SetFieldUint8(buffer, length);
	}
		break;
	case 9:
	{
		uint64_t number = *value->AsUint64();
		length = sprintf(buffer, "Sint64:%d:{0x%08x%08x", count, static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
		record.SetFieldUint8(buffer, length);
	}
		break;
	case 10:
		TrimTrailingZeros(text, sprintf(text, "%f", *value->AsFloat32()));
		length = sprintf(buffer, "Float32:%d:{%s", count, text);
		record.SetFieldUint8(buffer, length);
		break;
	case 0x8001:
		length = sprintf(buffer, "Bool:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "%s,", value->RefBool()[i] ? "True" : "False");
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "%s", value->RefBool()[i] ? "True" : "False");
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8002:
		length = sprintf(buffer, "Uint8:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%02x,", value->RefUint8()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%02x", value->RefUint8()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8003:
		length = sprintf(buffer, "Sint8:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%02x,", value->RefSint8()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%02x", value->RefSint8()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8004:
		length = sprintf(buffer, "Uint16:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%04x,", value->RefUint16()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%04x", value->RefUint16()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8005:
		length = sprintf(buffer, "Sint16:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%04x,", value->RefSint16()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%04x", value->RefSint16()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8006:
		length = sprintf(buffer, "Uint32:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%08x,", value->RefUint32()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%08x", value->RefUint32()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8007:
		length = sprintf(buffer, "Sint32:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%08x,", value->RefSint32()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%08x", value->RefSint32()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8008:
		length = sprintf(buffer, "Uint64:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				uint64_t number = value->RefUint64()[i];
				length = sprintf(buffer, "%08x%08x,", static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
				record.SetFieldUint8(buffer, length);
			}
			uint64_t number = value->RefUint64()[i];
			length = sprintf(buffer, "0x%08x%08x", static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8009:
		length = sprintf(buffer, "Sint64:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				uint64_t number = value->RefSint64()[i];
				length = sprintf(buffer, "%08x%08x,", static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
				record.SetFieldUint8(buffer, length);
			}
			uint64_t number = value->RefSint64()[i];
			length = sprintf(buffer, "0x%08x%08x", static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x800a:
		length = sprintf(buffer, "Float32:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				TrimTrailingZeros(text, sprintf(text, "%f", value->RefFloat32()[i]));
				length = sprintf(buffer, "%s,", text);
				record.SetFieldUint8(buffer, length);
			}
			TrimTrailingZeros(text, sprintf(text, "%f", value->RefFloat32()[i]));
			length = sprintf(buffer, "%s", text);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x800e:
	{
		cRZString string;
		value->GetString(&string);
		length = sprintf(buffer, "String:%d:{\"%s\"", 0, string.c_str());
		record.SetFieldUint8(buffer, length);
		break;
	}
	}
	length = sprintf(buffer, "}\r\n");
	record.SetFieldUint8(buffer, length);
	return true;
}
#pragma code_seg(".text$00680030")
bool cSCResExemplarFactory::SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
	bool ok = false;
	if (resource.GetType() == 0x6534284a)
	{
		cSCResExemplar &exemplar = static_cast<cSCResExemplar &>(resource);
		sResourceKey parentKey;
		if (!textMode)
		{
			ok = record.SetFieldUint8(kBinaryExemplarTag, sizeof(kBinaryExemplarTag));
			if (ok)
			{
				cISCResExemplarCohort *parent = exemplar.GetCohort();
				if (parent)
					parent->GetKey(parentKey);
				ok = record.SetFieldResKey(parentKey);
				if (ok)
				{
					uint32_t count = exemplar.properties.size();
					ok = record.SetFieldUint32(count);
					if (ok && count != 0)
					{
						std::vector<sPropertyEntry>::iterator it = exemplar.properties.begin();
						std::vector<sPropertyEntry>::iterator end = exemplar.properties.end();
						for (; ok && it != end; ++it)
						{
							cISCProperty *property = it->property;
							ok = record.SetFieldUint32(property->GetPropertyID());
							cISCKeyProperty *keyProperty;
							if (property->QueryInterface(0xe52184ab, (void **)&keyProperty))
							{
								if (ok)
								{
									ok = record.SetFieldUint8_2(true);
									if (ok)
										ok = record.SetFieldResKey(keyProperty->GetKey());
								}
								keyProperty->Release();
							}
							else if (ok)
							{
								ok = record.SetFieldUint8_2(false);
								if (ok)
									ok = record.SetFieldVariant(property->GetPropertyValue());
							}
						}
					}
				}
			}
		}
		else
		{
			ok = record.SetFieldUint8("EQZT1###\r\n", 10);
			if (ok)
			{
				cISCResExemplarCohort *parent = exemplar.GetCohort();
				if (parent)
					parent->GetKey(parentKey);
				ok = WriteKeyText(record, cRZString("ParentCohort"), parentKey);
				if (ok)
				{
					uint32_t count = exemplar.properties.size();
					ok = WriteUint32Text(record, cRZString("PropCount"), count);
					if (ok)
					{
						std::vector<sPropertyEntry>::iterator it = exemplar.properties.begin();
						std::vector<sPropertyEntry>::iterator end = exemplar.properties.end();
						for (; ok && it != end; ++it)
						{
							cISCProperty *property = it->property;
							cRZString name;
							if (!GetPropertyReadableName(property->GetPropertyID(), &name))
								name = "unknown";
							ok = WritePropertyText(record, property->GetPropertyID(), name, property->GetPropertyValue());
						}
					}
				}
			}
		}
	}
	return ok;
}
#pragma code_seg()
// visible body of 0x00680320 (integrated in SUB12220154_00680320_MU.cpp; not byte-verified here): SerialWrite keeps the
// zeroed members of the name string known over this call; with only a declaration it is 12 bytes longer
inline bool cSCResExemplarCohortFactory::GetPropertyReadableName(uint32_t id, cRZString *name)
{
	if (!namesLoaded && !gCohortPropertyIniPath.empty())
	{
		cRZIniFile ini(gCohortPropertyIniPath);
		ini.EnumEntries(cRZString("Properties"), CohortPropertyNameCallback, this);
		namesLoaded = true;
	}
	std::map<uint32_t, cRZString>::iterator it = gCohortPropertyNames.find(id);
	if (it != gCohortPropertyNames.end())
	{
		cRZString fields[6];
		uint32_t count = 6;
		RZSplitString((*it).second.data(), (*it).second.size(), ',', fields, &count);
		if (count >= 5)
		{
			*name = fields[4];
			return true;
		}
	}
	return false;
}
#pragma code_seg(".text$006804D0")
bool cSCResExemplarCohortFactory::SerialWrite(cIGZPersistResource &resource, cIGZPersistDBSerialRecord &record)
{
	bool ok = false;
	if (resource.GetType() == 0x05342861)
	{
		char binaryTag[8] = { 'C', 'Q', 'Z', 'B', '1', '#', '#', '#' };
		char textTag[10] = { 'C', 'Q', 'Z', 'T', '1', '#', '#', '#', '\r', '\n' };
		sResourceKey parentKey;
		cSCResExemplarCohort &cohort = static_cast<cSCResExemplarCohort &>(resource);
		if (!textMode)
		{
			ok = record.SetFieldUint8(binaryTag, sizeof(binaryTag));
			if (ok)
			{
				cISCResExemplarCohort *parent = cohort.GetParent();
				if (parent)
					parent->GetKey(parentKey);
				ok = record.SetFieldResKey(parentKey);
			}
			uint32_t count = cohort.properties.size();
			if (ok)
				ok = record.SetFieldUint32(count);
			if (count != 0)
			{
				std::vector<sPropertyEntry>::iterator it = cohort.properties.begin();
				std::vector<sPropertyEntry>::iterator end = cohort.properties.end();
				for (; ok && it != end; ++it)
				{
					cISCProperty *property = it->property;
					ok = record.SetFieldUint32(property->GetPropertyID());
					cISCKeyProperty *keyProperty;
					if (property->QueryInterface(0xe52184ab, (void **)&keyProperty))
					{
						if (ok)
						{
							ok = record.SetFieldUint8_2(true);
							if (ok)
								ok = record.SetFieldResKey(keyProperty->GetKey());
						}
						keyProperty->Release();
					}
					else if (ok)
					{
						ok = record.SetFieldUint8_2(false);
						if (ok)
							ok = record.SetFieldVariant(property->GetPropertyValue());
					}
				}
			}
		}
		else
		{
			ok = record.SetFieldUint8(textTag, sizeof(textTag));
			if (ok)
			{
				cISCResExemplarCohort *parent = cohort.GetParent();
				if (parent)
					parent->GetKey(parentKey);
				ok = WriteKeyText(record, cRZString("ParentCohort"), parentKey);
			}
			uint32_t count = cohort.properties.size();
			WriteUint32Text(record, cRZString("PropCount"), count);
			std::vector<sPropertyEntry>::iterator it = cohort.properties.begin();
			std::vector<sPropertyEntry>::iterator end = cohort.properties.end();
			while (ok && it != end)
			{
				cISCProperty *property = it->property;
				cRZString name;
				if (!GetPropertyReadableName(property->GetPropertyID(), &name))
					name = cRZString("unknown");
				WritePropertyText(record, property->GetPropertyID(), name, property->GetPropertyValue());
				++it;
			}
		}
	}
	return ok;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSCResExemplarFactory/SUB12220154_00680030_MU.cpp
// merge-vas: 006804D0

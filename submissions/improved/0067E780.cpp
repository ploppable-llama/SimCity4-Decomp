// cSCResExemplarCohortFactory::SerialRead(cIGZPersistResource&, cIGZPersistDBSerialRecord&) (0067F7D0)
#include <string.h>
#include <string>
#include <vector>
#include <hash_map>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(memcmp)

// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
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
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	bool EndsWith(const char *suffix, uint32_t length);   // 0x0090E478
	bool SplitTokenDelimited(char delimiter);   // 0x0090E5DC, drops the text up to the delimiter
	void MakeLower();
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)
	bool SplitTokenDelimited(char delimiter, cRZString &token);   // 0x0090F335, moves it to token
	void LTrim();   // 0x0090E869
	void Trim();   // 0x0090E8A6
	cRZString Left(uint32_t count) const;   // 0x0090F45F
	cRZString Right(uint32_t count) const;   // 0x0090F4B3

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


struct cGZPersistResourceKey {
    uint32_t type, group, instance;
    cGZPersistResourceKey() : type(0), group(0), instance(0) {}
    bool IsEqual(const cGZPersistResourceKey &other) const;   // 00431180
};

class cIGZVariant : public cIGZUnknownNV
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetBool(bool value);   // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void SetUint8(uint8_t value);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void SetSint8(int8_t value);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void SetUint16(uint16_t value);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void SetSint16(int16_t value);   // +0x5c
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void SetUint32(uint32_t value);   // +0x68
	virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void SetSint32(int32_t value);   // +0x74
	virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void SetUint64(uint64_t value);   // +0x80
	virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void SetSint64(int64_t value);   // +0x8c
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void SetFloat32(float value);   // +0x98
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void SetString(const cIGZString &value);   // +0xe0
	virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void SetBools(const bool *values, uint32_t count);   // +0x170
	virtual void vfn_0x174();
	virtual void SetUint8s(const uint8_t *values, uint32_t count);   // +0x178
	virtual void vfn_0x17c();
	virtual void SetSint8s(const int8_t *values, uint32_t count);   // +0x180
	virtual void vfn_0x184();
	virtual void SetUint16s(const uint16_t *values, uint32_t count);   // +0x188
	virtual void vfn_0x18c();
	virtual void SetSint16s(const int16_t *values, uint32_t count);   // +0x190
	virtual void vfn_0x194();
	virtual void SetUint32s(const uint32_t *values, uint32_t count);   // +0x198
	virtual void vfn_0x19c();
	virtual void SetSint32s(const int32_t *values, uint32_t count);   // +0x1a0
	virtual void vfn_0x1a4();
	virtual void SetUint64s(const uint64_t *values, uint32_t count);   // +0x1a8
	virtual void vfn_0x1ac();
	virtual void SetSint64s(const int64_t *values, uint32_t count);   // +0x1b0
	virtual void vfn_0x1b4();
	virtual void SetFloat32s(const float *values, uint32_t count);   // +0x1b8
};
struct cIGZPersistDBSerialRecord;
// whole text of a text record, with the current read position
struct cTextReader {
    std::vector<char> text;
    const char *cur, *end;
    cTextReader(cIGZPersistDBSerialRecord &record);                    // 0067CAC0
    bool SplitLine(cRZString &name, cRZString &value);                 // 0067E0B0
};
uint32_t ParseNumber(const char *text);                                // 0x0090FE93
uint64_t ParseNumber64(const char *text);                              // 0x0090FD90
double RZStringToDouble(const char *text);                             // 0x00910991
void *operator new[](size_t size);                                     // 0x005E55E0
void operator delete[](void *block);                                   // 0x005E5620
// file-static helper: "Type:count:{values}"; the text arrives in eax
#pragma code_seg(".text$0067E780")
static __declspec(noinline) bool ParseVariant(const cRZString &text, cIGZVariant &value)
{
	cRZString type;
	cRZString rest(text);
	rest.SplitTokenDelimited(':', type);
	uint32_t count = ParseNumber(rest.c_str());
	rest.SplitTokenDelimited(':');
	uint32_t kind = 0;
	if (type == "Uint8")
		kind = 2;
	else if (type == "Sint8")
		kind = 3;
	else if (type == "Uint16")
		kind = 4;
	else if (type == "Sint16")
		kind = 5;
	else if (type == "Uint32")
		kind = 6;
	else if (type == "Sint32")
		kind = 7;
	else if (type == "Uint64")
		kind = 8;
	else if (type == "Sint64")
		kind = 9;
	else if (type == "Float32")
		kind = 10;
	else if (type == "String")
	{
		kind = 0x800e;
		count = 0;
	}
	else if (type == "Bool")
		kind = 1;
	if (kind != 0 && rest.BeginsWith("{", 1))
	{
	rest.SplitTokenDelimited('{');
	if (kind != 0x800e)
	{
		if (count == 0)
		{
			if (kind == 10)
			{
				float number = static_cast<float>(RZStringToDouble(rest.c_str()));
				value.SetFloat32(number);
			}
			else if (kind == 1)
			{
				rest.LTrim();
				rest.MakeLower();
				bool flag = rest.BeginsWith("true", 4);
				value.SetBool(flag);
			}
			else if (kind != 8 && kind != 9)
			{
				uint32_t number = ParseNumber(rest.c_str());
				switch (kind)
				{
				case 2: value.SetUint8(static_cast<uint8_t>(number)); break;
				case 3: value.SetSint8(static_cast<int8_t>(number)); break;
				case 4: value.SetUint16(static_cast<uint16_t>(number)); break;
				case 5: value.SetSint16(static_cast<int16_t>(number)); break;
				case 6: value.SetUint32(number); break;
				case 7: value.SetSint32(number); break;
				}
			}
			else
			{
				uint64_t number = ParseNumber64(rest.c_str());
				if (kind == 8)
					value.SetUint64(number);
				else
					value.SetSint64(number);
			}
		}
		else
		{
			switch (kind)
			{
			case 1:
			{
				bool *values = new bool[count];
				rest.MakeLower();
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = rest.BeginsWith("true", 4);
					rest.SplitTokenDelimited(',');
				}
				value.SetBools(values, count);
				delete[] values;
				break;
			}
			case 2:
			{
				uint8_t *values = new uint8_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<uint8_t>(ParseNumber(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.SetUint8s(values, count);
				delete[] values;
				break;
			}
			case 3:
			{
				int8_t *values = new int8_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<int8_t>(ParseNumber(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.SetSint8s(values, count);
				delete[] values;
				break;
			}
			case 4:
			{
				uint16_t *values = new uint16_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<uint16_t>(ParseNumber(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.SetUint16s(values, count);
				delete[] values;
				break;
			}
			case 5:
			{
				int16_t *values = new int16_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<int16_t>(ParseNumber(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.SetSint16s(values, count);
				delete[] values;
				break;
			}
			case 6:
			{
				uint32_t *values = new uint32_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = ParseNumber(rest.c_str());
					rest.SplitTokenDelimited(',');
				}
				value.SetUint32s(values, count);
				delete[] values;
				break;
			}
			case 7:
			{
				int32_t *values = new int32_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<int32_t>(ParseNumber(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.SetSint32s(values, count);
				delete[] values;
				break;
			}
			case 8:
			{
				uint64_t *values = new uint64_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = ParseNumber64(rest.c_str());
					rest.SplitTokenDelimited(',');
				}
				value.SetUint64s(values, count);
				delete[] values;
				break;
			}
			case 9:
			{
				int64_t *values = new int64_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<int64_t>(ParseNumber64(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.SetSint64s(values, count);
				delete[] values;
				break;
			}
			case 10:
			{
				float *values = new float[count];
				uint32_t i;
				for (i = 0; i < count - 1; ++i)
				{
					cRZString item;
					rest.LTrim();
					rest.SplitTokenDelimited(',', item);
					values[i] = static_cast<float>(RZStringToDouble(item.c_str()));
				}
				cRZString item;
				rest.LTrim();
				rest.SplitTokenDelimited('}', item);
				values[i] = static_cast<float>(RZStringToDouble(item.c_str()));
				value.SetFloat32s(values, count);
				delete[] values;
				break;
			}
			}
		}
	}
	else
	{
		cRZString string;
		rest.SplitTokenDelimited('}', string);
		string.Trim();
		if (string.BeginsWith("\"", 1))
			string = string.Right(string.size() - 1);
		if (string.EndsWith("\"", 1))
			string = string.Left(string.size() - 1);
		value.SetString(string);
		return true;
	}
		return true;
	}
	return false;
}
#pragma code_seg(".text$0067F0D0")
bool ReadPropertyLine(cTextReader &reader, uint32_t &id, cIGZVariant &value)
{
	cRZString name;
	cRZString text;
	if (reader.SplitLine(name, text))
	{
		id = ParseNumber(name.c_str());
		return ParseVariant(text, value) != 0;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0067E780

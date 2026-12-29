// one property value of a text exemplar: "Type:count:{values}" (0067E780) and its caller, which reads one line (0067F0D0)
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"
#pragma intrinsic(memcmp)

// codegen-only: novtable on both interfaces (without either one the string constructors store the interface vtable first: 0.041, and 0067F0D0 no longer matches)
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


class cIGZVariant : public cIGZUnknownNV
{
public:
	virtual void vfn_0x0c_0067E780(); virtual void vfn_0x10_0067E780(); virtual void vfn_0x14_0067E780(); virtual void vfn_0x18_0067E780(); virtual void vfn_0x1c_0067E780(); virtual void vfn_0x20_0067E780(); virtual void vfn_0x24_0067E780(); virtual void vfn_0x28_0067E780();
	virtual void SetBool(bool value);   // +0x2c
	virtual void vfn_0x30_0067E780(); virtual void vfn_0x34_0067E780();
	virtual void SetUint8(uint8_t value);   // +0x38
	virtual void vfn_0x3c_0067E780(); virtual void vfn_0x40_0067E780();
	virtual void SetSint8(int8_t value);   // +0x44
	virtual void vfn_0x48_0067E780(); virtual void vfn_0x4c_0067E780();
	virtual void SetUint16(uint16_t value);   // +0x50
	virtual void vfn_0x54_0067E780(); virtual void vfn_0x58_0067E780();
	virtual void SetSint16(int16_t value);   // +0x5c
	virtual void vfn_0x60_0067E780(); virtual void vfn_0x64_0067E780();
	virtual void SetUint32(uint32_t value);   // +0x68
	virtual void vfn_0x6c_0067E780(); virtual void vfn_0x70_0067E780();
	virtual void SetSint32(int32_t value);   // +0x74
	virtual void vfn_0x78_0067E780(); virtual void vfn_0x7c_0067E780();
	virtual void SetUint64(uint64_t value);   // +0x80
	virtual void vfn_0x84_0067E780(); virtual void vfn_0x88_0067E780();
	virtual void SetSint64(int64_t value);   // +0x8c
	virtual void vfn_0x90_0067E780(); virtual void vfn_0x94_0067E780();
	virtual void SetFloat32(float value);   // +0x98
	virtual void vfn_0x9c_0067E780(); virtual void vfn_0xa0_0067E780(); virtual void vfn_0xa4_0067E780(); virtual void vfn_0xa8_0067E780(); virtual void vfn_0xac_0067E780(); virtual void vfn_0xb0_0067E780(); virtual void vfn_0xb4_0067E780(); virtual void vfn_0xb8_0067E780(); virtual void vfn_0xbc_0067E780(); virtual void vfn_0xc0_0067E780(); virtual void vfn_0xc4_0067E780(); virtual void vfn_0xc8_0067E780(); virtual void vfn_0xcc_0067E780(); virtual void vfn_0xd0_0067E780(); virtual void vfn_0xd4_0067E780(); virtual void vfn_0xd8_0067E780(); virtual void vfn_0xdc_0067E780();
	virtual void SetString(const cIGZString &value);   // +0xe0
	virtual void vfn_0xe4_0067E780(); virtual void vfn_0xe8_0067E780(); virtual void vfn_0xec_0067E780(); virtual void vfn_0xf0_0067E780(); virtual void vfn_0xf4_0067E780(); virtual void vfn_0xf8_0067E780(); virtual void vfn_0xfc_0067E780(); virtual void vfn_0x100_0067E780(); virtual void vfn_0x104_0067E780(); virtual void vfn_0x108_0067E780(); virtual void vfn_0x10c_0067E780(); virtual void vfn_0x110_0067E780(); virtual void vfn_0x114_0067E780(); virtual void vfn_0x118_0067E780(); virtual void vfn_0x11c_0067E780(); virtual void vfn_0x120_0067E780(); virtual void vfn_0x124_0067E780(); virtual void vfn_0x128_0067E780(); virtual void vfn_0x12c_0067E780(); virtual void vfn_0x130_0067E780(); virtual void vfn_0x134_0067E780(); virtual void vfn_0x138_0067E780(); virtual void vfn_0x13c_0067E780(); virtual void vfn_0x140_0067E780(); virtual void vfn_0x144_0067E780(); virtual void vfn_0x148_0067E780(); virtual void vfn_0x14c_0067E780(); virtual void vfn_0x150_0067E780(); virtual void vfn_0x154_0067E780(); virtual void vfn_0x158_0067E780(); virtual void vfn_0x15c_0067E780(); virtual void vfn_0x160_0067E780(); virtual void vfn_0x164_0067E780(); virtual void vfn_0x168_0067E780(); virtual void vfn_0x16c_0067E780();
	virtual void RefBool(const bool *values, uint32_t count);   // +0x170
	virtual void vfn_0x174_0067E780();
	virtual void RefUint8(const uint8_t *values, uint32_t count);   // +0x178
	virtual void vfn_0x17c_0067E780();
	virtual void RefSint8(const int8_t *values, uint32_t count);   // +0x180
	virtual void vfn_0x184_0067E780();
	virtual void RefUint16(const uint16_t *values, uint32_t count);   // +0x188
	virtual void vfn_0x18c_0067E780();
	virtual void RefSint16(const int16_t *values, uint32_t count);   // +0x190
	virtual void vfn_0x194_0067E780();
	virtual void RefUint32(const uint32_t *values, uint32_t count);   // +0x198
	virtual void vfn_0x19c_0067E780();
	virtual void RefSint32(const int32_t *values, uint32_t count);   // +0x1a0
	virtual void vfn_0x1a4_0067E780();
	virtual void RefUint64(const uint64_t *values, uint32_t count);   // +0x1a8
	virtual void vfn_0x1ac_0067E780();
	virtual void RefSint64(const int64_t *values, uint32_t count);   // +0x1b0
	virtual void vfn_0x1b4_0067E780();
	virtual void RefFloat32(const float *values, uint32_t count);   // +0x1b8
};
struct cIGZPersistDBSerialRecord_0067E780;
// whole text of a text record, with the current read position
struct cTextReader_0067E780 {
    std::vector<char> text;
    const char *cur, *end;
    cTextReader_0067E780(cIGZPersistDBSerialRecord_0067E780 &record);                    // 0067CAC0
    bool SplitLine(cRZString &name, cRZString &value);                 // 0067E0B0
};
uint32_t ParseNumber_0067E780(const char *text);                                // 0x0090FE93
uint64_t ParseNumber64_0067E780(const char *text);                              // 0x0090FD90
double RZStringToDouble_0067E780(const char *text);                             // 0x00910991
void *operator new[](size_t size);                                     // 0x005E55E0
void operator delete[](void *block);                                   // 0x005E5620
// file-static helper: "Type:count:{values}"; the text arrives in eax
#pragma code_seg(".text$0067E780")
static bool ParseVariant_0067E780(const cRZString &text, cIGZVariant &value)
{
	cRZString type;
	cRZString rest(text);
	rest.SplitTokenDelimited(':', type);
	uint32_t count = ParseNumber_0067E780(rest.c_str());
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
		kind = 0x800e;
	else if (type == "Bool")
		kind = 1;
	if (kind == 0x800e)
		count = 0;
	if (kind != 0 && rest.BeginsWith("{", 1))
	{
	rest.SplitTokenDelimited('{');
	// A string is a case of a switch, as in the writer 0x0067C590: the Right() and Left() temporaries have stack slots of
	// their own in the binary (frame 0x80); in an if/else cl lets them share one (frame 0x58).
	switch (kind)
	{
	case 0x800e:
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
	default:
		if (count == 0)
		{
			if (kind == 10)
			{
				float number = static_cast<float>(RZStringToDouble_0067E780(rest.c_str()));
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
				uint32_t number = ParseNumber_0067E780(rest.c_str());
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
				uint64_t number = ParseNumber64_0067E780(rest.c_str());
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
				value.RefBool(values, count);
				delete[] values;
				break;
			}
			case 2:
			{
				uint8_t *values = new uint8_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<uint8_t>(ParseNumber_0067E780(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.RefUint8(values, count);
				delete[] values;
				break;
			}
			case 3:
			{
				int8_t *values = new int8_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<int8_t>(ParseNumber_0067E780(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.RefSint8(values, count);
				delete[] values;
				break;
			}
			case 4:
			{
				uint16_t *values = new uint16_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<uint16_t>(ParseNumber_0067E780(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.RefUint16(values, count);
				delete[] values;
				break;
			}
			case 5:
			{
				int16_t *values = new int16_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<int16_t>(ParseNumber_0067E780(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.RefSint16(values, count);
				delete[] values;
				break;
			}
			case 6:
			{
				uint32_t *values = new uint32_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = ParseNumber_0067E780(rest.c_str());
					rest.SplitTokenDelimited(',');
				}
				value.RefUint32(values, count);
				delete[] values;
				break;
			}
			case 7:
			{
				int32_t *values = new int32_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<int32_t>(ParseNumber_0067E780(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.RefSint32(values, count);
				delete[] values;
				break;
			}
			case 8:
			{
				uint64_t *values = new uint64_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = ParseNumber64_0067E780(rest.c_str());
					rest.SplitTokenDelimited(',');
				}
				value.RefUint64(values, count);
				delete[] values;
				break;
			}
			case 9:
			{
				int64_t *values = new int64_t[count];
				for (uint32_t i = 0; i < count; ++i)
				{
					rest.LTrim();
					values[i] = static_cast<int64_t>(ParseNumber64_0067E780(rest.c_str()));
					rest.SplitTokenDelimited(',');
				}
				value.RefSint64(values, count);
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
					values[i] = static_cast<float>(RZStringToDouble_0067E780(item.c_str()));
				}
				cRZString item;
				rest.LTrim();
				rest.SplitTokenDelimited('}', item);
				values[i] = static_cast<float>(RZStringToDouble_0067E780(item.c_str()));
				value.RefFloat32(values, count);
				delete[] values;
				break;
			}
			}
		}
		break;
	}
		return true;
	}
	return false;
}
#pragma code_seg(".text$0067F0D0")
bool ReadPropertyLine_0067E780(cTextReader_0067E780 &reader, uint32_t &id, cIGZVariant &value)
{
	cRZString name;
	cRZString text;
	if (reader.SplitLine(name, text))
	{
		id = ParseNumber_0067E780(name.c_str());
		return ParseVariant_0067E780(text, value) != 0;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

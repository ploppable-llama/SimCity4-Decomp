// flags: o1
// cGZFileNameToResKeyConverterDefault (vtable 0x00AD8FA4): recognises file names
// that carry resource ids as 8 or 16 hex digits at the start or end of the stem.
#include <stddef.h>
#include <string>
#include <ctype.h>
#include <stdlib.h>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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

unsigned long __cdecl RZHexToULong(const char *hex);   // 0x0090FCEF

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cGZFileNameToResKeyConverterDefault
{
public:
	cGZFileNameToResKeyConverterDefault();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(cIGZString *name);
	virtual bool FileNameToKey(const cIGZString &fileName, cGZPersistResourceKey &key);
	virtual bool vfn_0x14(uint32_t);
	virtual void vfn_0x18(uint32_t);
	virtual ~cGZFileNameToResKeyConverterDefault();

private:
	bool ParseStem(const cRZString &stem, uint32_t length);

	uint32_t value_0x04;
	bool idAtStart;        // +0x08
	bool idAtEnd;          // +0x09
	uint32_t value_0x0c;
};

__forceinline uint32_t ParseHex8(const char *digits)
{
	cRZString text(digits, 8);
	return strtoul(text.ToChar(), 0, 16);
}

__forceinline int CountLeadingHexDigits(const char *text, int limit)
{
	int count = 0;
	while (count < limit)
	{
		if (!(isxdigit)(text[count]))
			break;
		count++;
	}
	return count;
}

// The original parses the ids but never stores them in the key, and never
// reports success.
__forceinline bool cGZFileNameToResKeyConverterDefault::ParseStem(const cRZString &stem, uint32_t length)
{
	if (length >= 8)
	{
		if (idAtStart)
		{
			const char *text = stem.cRZString::ToChar();
			int limit = 16;
			if (length < 16)
				limit = length;
			int digitCount = CountLeadingHexDigits(text, limit);
			if (digitCount >= 8)
			{
				ParseHex8(text);
				if (length >= 16 && digitCount >= 16)
					ParseHex8(text + 8);
				return false;
			}
		}
		if (idAtEnd)
		{
			int last = length - 1;
			int stop = length < 16 ? 0 : length - 16;
			const char *text = stem.cRZString::ToChar();
			while (last >= stop)
			{
				if (!(isxdigit)(text[last]))
					break;
				last--;
			}
			uint32_t digitCount = length - last - 1;
			if (digitCount >= 8)
			{
				if (digitCount >= 16)
				{
					cRZString low(text + length - 8, 8);
					RZHexToULong(low.ToChar());
					cRZString high(text + length - 16, 8);
					RZHexToULong(high.ToChar());
				}
				else
				{
					cRZString digits(text + length - 8, 8);
					RZHexToULong(digits.ToChar());
				}
			}
		}
	}
	return false;
}

#pragma code_seg(".text$0097A1F8")
bool cGZFileNameToResKeyConverterDefault::FileNameToKey(const cIGZString &fileName, cGZPersistResourceKey &key)
{
	uint32_t length = fileName.Strlen();
	uint32_t dot = fileName.RFind(".", 0, true);
	if (dot < length)
	{
		cRZString stem(fileName.Data(), dot);
		cRZString extension(fileName.Data() + dot + 1, dot);
		return ParseStem(stem, dot);
	}
	return false;
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// flags: o1
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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


// As cRZString.h, with the default constructor inline: both functions build empty strings in place.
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
	void RTrim();   // 0x0090E887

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

struct cRZRect
{
	cRZRect() {}
	void Clear() { left = 0; top = 0; right = 0; bottom = 0; }
	int32_t Width() const { return right - left; }
	int32_t left, top, right, bottom;
};

// The string-table service (0x22C2EB1F); only the slot used here is named.
class cIGZStringTableService : public cIGZUnknown
{
public:
#define SLOT(n) virtual void vfn_##n() = 0;
	SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40) SLOT(0x44) SLOT(0x48)
	SLOT(0x4c) SLOT(0x50) SLOT(0x54) SLOT(0x58) SLOT(0x5c) SLOT(0x60) SLOT(0x64) SLOT(0x68)
	SLOT(0x6c) SLOT(0x70) SLOT(0x74) SLOT(0x78) SLOT(0x7c) SLOT(0x80) SLOT(0x84) SLOT(0x88)
	virtual cIGZString *FindString(uint32_t id) = 0;   // +0x8c
};
cIGZStringTableService *GetStringTableService();   // 0x00913C72

class cIGZFont : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40) SLOT(0x44) SLOT(0x48)
	SLOT(0x4c) SLOT(0x50) SLOT(0x54) SLOT(0x58) SLOT(0x5c) SLOT(0x60) SLOT(0x64) SLOT(0x68)
	SLOT(0x6c) SLOT(0x70) SLOT(0x74) SLOT(0x78) SLOT(0x7c) SLOT(0x80) SLOT(0x84) SLOT(0x88)
	SLOT(0x8c) SLOT(0x90) SLOT(0x94) SLOT(0x98) SLOT(0x9c) SLOT(0xa0) SLOT(0xa4)
	virtual uint32_t CountCharsInWidth(const char *text, uint32_t length, int32_t maxWidth, int32_t *width) = 0;   // +0xa8
	SLOT(0xac) SLOT(0xb0) SLOT(0xb4) SLOT(0xb8)
	virtual void MeasureText(const char *text, uint32_t length, cRZRect *out) = 0;   // +0xbc
#undef SLOT
};

extern const char *gEllipsis;   // 0x00B17B10

#pragma code_seg(".text$009A3B67")
void __cdecl FitStringIntoWidth(cRZString &str, int32_t maxWidth, cIGZFont *font)
{
	if (font && !str.empty())
	{
		uint32_t fitting = font->CountCharsInWidth(str.data(), str.size(), maxWidth, 0);
		if (fitting == 0)
			str.erase();
		else if (fitting != str.size())
		{
			cIGZStringTableService *strings = GetStringTableService();
			cIGZString *entry = strings ? strings->FindString(0x5377BE31) : 0;
			cRZString ellipsis;
			if (entry)
				ellipsis.assign(entry->Data(), entry->Strlen());
			else
				ellipsis = gEllipsis;
			cRZRect area;
			if (ellipsis.size())
				font->MeasureText(ellipsis.data(), ellipsis.size(), &area);
			else
				area.Clear();
			if (area.Width() >= maxWidth)
				str.erase();
			else
			{
				fitting = font->CountCharsInWidth(str.data(), str.size(), maxWidth - area.Width(), 0);
				str.erase(fitting);
				str.RTrim();
				str.append(ellipsis);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

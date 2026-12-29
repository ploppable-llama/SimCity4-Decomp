// flags: o1
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// copy of cIGZString.h
class cIGZString : public cIGZUnknown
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
class cIGZStringTableService_009A3B67 : public cIGZUnknown
{
public:
#define SLOT_009A3B67(n) virtual void vfn_##n() = 0;
	SLOT_009A3B67(0x0c) SLOT_009A3B67(0x10) SLOT_009A3B67(0x14) SLOT_009A3B67(0x18) SLOT_009A3B67(0x1c) SLOT_009A3B67(0x20) SLOT_009A3B67(0x24) SLOT_009A3B67(0x28)
	SLOT_009A3B67(0x2c) SLOT_009A3B67(0x30) SLOT_009A3B67(0x34) SLOT_009A3B67(0x38) SLOT_009A3B67(0x3c) SLOT_009A3B67(0x40) SLOT_009A3B67(0x44) SLOT_009A3B67(0x48)
	SLOT_009A3B67(0x4c) SLOT_009A3B67(0x50) SLOT_009A3B67(0x54) SLOT_009A3B67(0x58) SLOT_009A3B67(0x5c) SLOT_009A3B67(0x60) SLOT_009A3B67(0x64) SLOT_009A3B67(0x68)
	SLOT_009A3B67(0x6c) SLOT_009A3B67(0x70) SLOT_009A3B67(0x74) SLOT_009A3B67(0x78) SLOT_009A3B67(0x7c) SLOT_009A3B67(0x80) SLOT_009A3B67(0x84) SLOT_009A3B67(0x88)
	virtual cIGZString *FindString(uint32_t id) = 0;   // +0x8c
};
cIGZStringTableService_009A3B67 *GetStringTableService_009A3B67();   // 0x00913C72

class cIGZFont_009A3B67 : public cIGZUnknown
{
public:
	SLOT_009A3B67(0x0c) SLOT_009A3B67(0x10) SLOT_009A3B67(0x14) SLOT_009A3B67(0x18) SLOT_009A3B67(0x1c) SLOT_009A3B67(0x20) SLOT_009A3B67(0x24) SLOT_009A3B67(0x28)
	SLOT_009A3B67(0x2c) SLOT_009A3B67(0x30) SLOT_009A3B67(0x34) SLOT_009A3B67(0x38) SLOT_009A3B67(0x3c) SLOT_009A3B67(0x40) SLOT_009A3B67(0x44) SLOT_009A3B67(0x48)
	SLOT_009A3B67(0x4c) SLOT_009A3B67(0x50) SLOT_009A3B67(0x54) SLOT_009A3B67(0x58) SLOT_009A3B67(0x5c) SLOT_009A3B67(0x60) SLOT_009A3B67(0x64) SLOT_009A3B67(0x68)
	SLOT_009A3B67(0x6c) SLOT_009A3B67(0x70) SLOT_009A3B67(0x74) SLOT_009A3B67(0x78) SLOT_009A3B67(0x7c) SLOT_009A3B67(0x80) SLOT_009A3B67(0x84) SLOT_009A3B67(0x88)
	SLOT_009A3B67(0x8c) SLOT_009A3B67(0x90) SLOT_009A3B67(0x94) SLOT_009A3B67(0x98) SLOT_009A3B67(0x9c) SLOT_009A3B67(0xa0) SLOT_009A3B67(0xa4)
	virtual uint32_t CalculateCharsToFitInWidth(const char *text, uint32_t length, int32_t maxWidth, int32_t *width) = 0;   // +0xa8
	SLOT_009A3B67(0xac) SLOT_009A3B67(0xb0) SLOT_009A3B67(0xb4) SLOT_009A3B67(0xb8)
	virtual void TextArea(const char *text, uint32_t length, cRZRect *out) = 0;   // +0xbc
#undef SLOT
};

extern const char *gEllipsis_009A3B67;   // 0x00B17B10

#pragma code_seg(".text$009A3B67")
void __cdecl FitStringIntoWidth_009A3B67(cRZString &str, int32_t maxWidth, cIGZFont_009A3B67 *font)
{
	if (font && !str.empty())
	{
		uint32_t fitting = font->CalculateCharsToFitInWidth(str.data(), str.size(), maxWidth, 0);
		if (fitting == 0)
			str.erase();
		else if (fitting != str.size())
		{
			cIGZStringTableService_009A3B67 *strings = GetStringTableService_009A3B67();
			cIGZString *entry = strings ? strings->FindString(0x5377BE31) : 0;
			cRZString ellipsis;
			if (entry)
				ellipsis.assign(entry->Data(), entry->Strlen());
			else
				ellipsis = gEllipsis_009A3B67;
			cRZRect area;
			if (ellipsis.size())
				font->TextArea(ellipsis.data(), ellipsis.size(), &area);
			else
				area.Clear();
			if (area.Width() >= maxWidth)
				str.erase();
			else
			{
				fitting = font->CalculateCharsToFitInWidth(str.data(), str.size(), maxWidth - area.Width(), 0);
				str.erase(fitting);
				str.RTrim();
				str.append(ellipsis);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

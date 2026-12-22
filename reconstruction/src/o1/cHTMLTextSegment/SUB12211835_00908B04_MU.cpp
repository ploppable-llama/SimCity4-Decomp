// flags: o1
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper_00908B04();   // 0x0090EB8E
	void Trim_00908B04();   // 0x0090E8A6
	bool BeginsWith(const char *p, uint32_t n);   // 0x0090E443
	cRZString SplitToken(const char *delim);   // 0x0090E98C
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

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


// font manager service 0x20673960 (smart pointer ctor 0x005D4920, dtor 0x005D4950)
class cIGZFontManager_00908B04 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00908B04() = 0; virtual void vfn_0x10_00908B04() = 0; virtual void vfn_0x14_00908B04() = 0;
	virtual void vfn_0x18_00908B04() = 0; virtual void vfn_0x1c_00908B04() = 0; virtual void vfn_0x20_00908B04() = 0;
	virtual void vfn_0x24_00908B04() = 0; virtual void vfn_0x28_00908B04() = 0;
	virtual void *GetFont(const cIGZString &face, int style, int size, int weight, int create) = 0;   // +0x2C
};

struct G16FontPtr_00908B04
{
	cIGZFontManager_00908B04 *p;
	G16FontPtr_00908B04();     // 0x005D4920
	~G16FontPtr_00908B04();    // 0x005D4950
	cIGZFontManager_00908B04 *operator->() { return p; }
};

// the HTML view that maps the base and fixed font settings to face names
class cHTMLFontOwner_00908B04
{
public:
	virtual void vfn_0x00_00908B04() = 0; virtual void vfn_0x04_00908B04() = 0; virtual void vfn_0x08_00908B04() = 0; virtual void vfn_0x0c_00908B04() = 0;
	virtual void vfn_0x10_00908B04() = 0; virtual void vfn_0x14_00908B04() = 0; virtual void vfn_0x18_00908B04() = 0; virtual void vfn_0x1c_00908B04() = 0;
	virtual void vfn_0x20_00908B04() = 0; virtual void vfn_0x24_00908B04() = 0; virtual void vfn_0x28_00908B04() = 0; virtual void vfn_0x2c_00908B04() = 0;
	virtual void vfn_0x30_00908B04() = 0; virtual void vfn_0x34_00908B04() = 0; virtual void vfn_0x38_00908B04() = 0; virtual void vfn_0x3c_00908B04() = 0;
	virtual void vfn_0x40_00908B04() = 0; virtual void vfn_0x44_00908B04() = 0; virtual void vfn_0x48_00908B04() = 0; virtual void vfn_0x4c_00908B04() = 0;
	virtual void vfn_0x50_00908B04() = 0; virtual void vfn_0x54_00908B04() = 0;
	virtual void GetProportionalFont(cRZString &face, uint32_t *size) = 0;   // +0x58
	virtual void GetFixedFont(cRZString &face, uint32_t *size) = 0;          // +0x5C
};

struct sFontSpec_00908B04
{
	int pad_0x00;
	std::string faces;   // +0x04, comma separated face names
	int pad_0x10;
	int style;           // +0x14 (bit 0: proportional, bit 1: fixed)
	int size;            // +0x18
	int pad_0x1c;
	int weight;          // +0x20
};

#pragma code_seg(".text$00908B04")
void *__stdcall F908B04_00908B04(cHTMLFontOwner_00908B04 *owner, const sFontSpec_00908B04 *spec)
{
	G16FontPtr_00908B04 fonts;
	void *font;
	if (!spec->faces.empty())
	{
		cRZString face;
		unsigned start = 0;
		unsigned end = spec->faces.find(',', 0);
		for (;;)
		{
			if (end >= spec->faces.size())
				end = spec->faces.size();
			face.assign(spec->faces.data() + start, end - start);
			font = fonts->GetFont(face, 0, spec->size, spec->weight, 1);
			if (font)
				return font;
			if (end >= spec->faces.size())
				break;
			start = end + 1;
			// (the original passes the position as the character and ',' as the position)
			end = spec->faces.find(start, ',');
		}
	}
	else if (spec->style & 1)
	{
		cRZString face;
		uint32_t baseSize;
		owner->GetProportionalFont(face, &baseSize);
		return fonts->GetFont(face, 0, spec->size, spec->weight, 1);
	}
	else if (spec->style & 2)
	{
		cRZString face;
		uint32_t fixedSize;
		owner->GetFixedFont(face, &fixedSize);
		return fonts->GetFont(face, 0, spec->size, spec->weight, 1);
	}
	return fonts->GetFont(cRZString(), spec->style, spec->size, spec->weight, 1);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

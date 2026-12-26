#include <string>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// codegen-only: novtable. The plain shared cRZString.h was tested in this source: the temporary built
// from the prefix then calls the std::string constructor that the binary expands in place (rel 0.10).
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

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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


class cIGZButtonImage_004BB590 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(int state) = 0;
};

class cIGZImageSource_004BB590 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10_004BB590() = 0;
	virtual bool HasImage(const char *name) = 0;   // +0x14
	virtual void vfn_0x18_004BB590() = 0;
	virtual bool GetImage(const char *name, void **image) = 0;   // +0x1c
};

class cButtonSkin_004BB590
{
public:
	void Load(const char *prefix);

private:
	char pad_0x00[0x70];
	cRZAutoRefCount<cIGZImageSource_004BB590> images;       // +0x70
	cRZString name;                                // +0x74
	uint32_t field_0x88;
	bool loaded;                                   // +0x8c
	bool hasButtonTrigger;                         // +0x8d
	bool hasTrigger;                               // +0x8e
	cRZAutoRefCount<cIGZButtonImage_004BB590> button;       // +0x90
	cRZAutoRefCount<cIGZButtonImage_004BB590> control;      // +0x94
	cRZAutoRefCount<cIGZButtonImage_004BB590> single;       // +0x98
	cRZAutoRefCount<cIGZButtonImage_004BB590> active;       // +0x9c
	cRZAutoRefCount<cIGZButtonImage_004BB590> inactive;     // +0xa0
};

#pragma code_seg(".text$004BB590")
void cButtonSkin_004BB590::Load(const char *prefix)
{
	name = prefix;
	hasButtonTrigger = images->HasImage((name + "_button_trigger").c_str());
	hasTrigger = images->HasImage((name + "_trigger").c_str());

	bool found = hasButtonTrigger || hasTrigger;
	found = images->GetImage((name + "_button").c_str(), button.AsPPVoid()) || found;
	found = images->GetImage((name + "_single").c_str(), single.AsPPVoid()) || found;
	found = images->GetImage((name + "_control").c_str(), control.AsPPVoid()) || found;
	found = images->GetImage((name + "_active").c_str(), active.AsPPVoid()) || found;
	found = images->GetImage((name + "_inactive").c_str(), inactive.AsPPVoid()) || found;
	loaded = found;

	if (button)
		button->vfn_0x0c(0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

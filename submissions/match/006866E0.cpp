//@@block 006866E0
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"

// codegen-only: include/cIGZString.h with novtable on both interfaces; the
// original's inlined string constructors store no interface vptr
class __declspec(novtable) cIGZUnknownBase
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknownBase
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

// codegen-only: the range constructor copies with a byte loop in the original
// (0x408420 and its inlined copies); the shared STLport header calls memmove.
// Written after 0x408420's code, not byte-verified here.
namespace std
{
	template <> template <>
	inline void basic_string<char, char_traits<char>, allocator<char> >::_M_range_initialize(char *first, char *last, const forward_iterator_tag &)
	{
		ptrdiff_t length = last - first;
		_M_allocate_block(length + 1);
		_M_finish = __copy(first, last, _M_start, random_access_iterator_tag(), (ptrdiff_t *)0);
		_M_terminate_string();
	}
}


// The shared cRZString.h class with the default and std::string constructors
// inline, as this function expands them.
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	void LTrim();                                     // 0x90E869
	void RTrim();                                     // 0x90E887
	cRZString SplitToken(const char *separators);     // 0x90E98C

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

template <class T> class cAutoRef
{
public:
	cAutoRef() : object(0) {}
	cAutoRef(T *source) : object(source) { if (object) object->AddRef(); }
	~cAutoRef() { if (object) object->Release(); }
	cAutoRef &operator=(const cAutoRef &source)
	{
		if (&source != this)
		{
			if (source.object != object)
			{
				T *previous = object;
				if (source.object)
					source.object->AddRef();
				object = source.object;
				if (previous)
					previous->Release();
			}
		}
		return *this;
	}
	T *object;
};

struct cSCResourceViewBase
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0();
	virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4();
	virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8();
	virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8(); virtual void vfn_0x1dc();
	virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec(); virtual void vfn_0x1f0();
	virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc(); virtual void vfn_0x200(); virtual void vfn_0x204();
	virtual void vfn_0x208(); virtual void vfn_0x20c(); virtual void vfn_0x210(); virtual void vfn_0x214(); virtual void vfn_0x218();
	virtual void vfn_0x21c(); virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228(); virtual void vfn_0x22c();
	virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238(); virtual void vfn_0x23c(); virtual void vfn_0x240();
	virtual void vfn_0x244(); virtual void vfn_0x248(); virtual void vfn_0x24c(); virtual void vfn_0x250(); virtual void vfn_0x254();
	virtual void vfn_0x258();
	virtual void SetResourceType(uint32_t type);      // +0x25c
	virtual void SetResourceGroup(uint32_t group);    // +0x260
	char pad_0x04[0xe4 - 0x04];
};
struct cSCExemplarResourceView : cSCResourceViewBase, cIGZUnknown   // cIGZUnknown at +0xe4
{
	cSCExemplarResourceView();                        // 0x669C50
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0xe8[0x100 - 0xe8];
};

struct tResourceViewType
{
	uint32_t type;
	uint32_t group;
	cRZString name;
	cAutoRef<cIGZUnknown> view;
	tResourceViewType() {}
	// 0x686150; codegen-only: the body (as in the integrated source of
	// 0x686150) is visible so that cl sees the record does not escape
	tResourceViewType(const tResourceViewType &source)
	{
		type = source.type;
		group = source.group;
		name = source.name;
		view = source.view;
	}
};
struct cSCResourceCatalogView
{
	char pad_0x000[0x100];
	std::vector<tResourceViewType> viewTypes;         // +0x100
};

std::string operator+(const std::string &left, const char *right);   // 0x41E270
int ParseInteger(const char *text);                   // 0x90FE93

#pragma code_seg(".text$006866E0")
void RegisterTypesFromIni(const cRZString &key, const cRZString &value, cSCResourceCatalogView *catalog)
{
	tResourceViewType viewType;
	cRZString remainder(value);
	cRZString parts[2];
	bool more = true;
	int index = 0;
	do
	{
		remainder.LTrim();
		cRZString token(remainder.SplitToken(","));
		if (token.empty())
		{
			more = false;
			remainder.RTrim();
			parts[index++] = remainder;
		}
		else
			parts[index++] = token;
	}
	while (more);

	uint32_t exemplarGroup = ParseInteger(parts[0].ToChar());
	uint32_t cohortGroup = ParseInteger(parts[1].ToChar());

	cSCExemplarResourceView *exemplarView = new cSCExemplarResourceView;
	viewType.type = 0x6534284a;
	viewType.group = exemplarGroup;
	viewType.name = key;
	viewType.view = cAutoRef<cIGZUnknown>(exemplarView);
	exemplarView->SetResourceType(viewType.type);
	exemplarView->SetResourceGroup(cohortGroup);
	catalog->viewTypes.push_back(viewType);

	if (cohortGroup)
	{
		cSCExemplarResourceView *cohortView = new cSCExemplarResourceView;
		viewType.type = 0x05342861;
		viewType.group = cohortGroup;
		viewType.name = key + " Cohort";
		viewType.view = cAutoRef<cIGZUnknown>(cohortView);
		cohortView->SetResourceType(viewType.type);
		cohortView->SetResourceGroup(cohortGroup);
		catalog->viewTypes.push_back(viewType);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

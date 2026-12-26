// flags: o1
// cGZRegistry (Mac name; vtable 0x00ACFDAC, svc id 0x25076B9E): a multimap of
// category -> (name, value) strings, plus a small ref-counting proxy (vtable 0x00ACFDCC).
#include <string.h>
#include <map>
#include <string>
#include "cIGZString.h"

// (as cRZString.h, with the default constructor and the constructors from std::string and cIGZString visible: the
// destructors of the strings that only went through these have no vtable store in the original; codegen-only, plain cRZString.h tested)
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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

struct cRZStringLess_0092212C
{
	bool operator()(const cRZString &a, const cRZString &b) const;   // 0x004B5E10
};
typedef std::pair<cRZString, cRZString> tNameValue_0092212C;
typedef std::multimap<cRZString, tNameValue_0092212C, cRZStringLess_0092212C> tRegistryMap_0092212C;
typedef void (__cdecl *tRegistryEnumProc)(cIGZString *name, cIGZString *value, void *userData);

extern std::string gRegSep1_0092212C;   // 0x00B629C4
extern std::string gRegSep2_0092212C;   // 0x00B629D8

class cRegistry78_0092212C
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x00921BB0
	virtual uint32_t AddRef();                               // 0x0093056F
	virtual uint32_t Release();                              // 0x00930577
	virtual bool Register(const cIGZString &spec);           // 0x0092212C
	virtual bool Unregister_0092212C(const cIGZString &spec);         // 0x00921D97
	virtual bool Lookup(const char *category, const cIGZString *name, cIGZString *out);   // 0x00921DD8
	virtual bool MakeRegistryName_0092212C(const char *base, const cIGZString *a, const cIGZString *b, cIGZString *out);   // 0x00921C95
	virtual bool EnumCategory_0092212C(const char *category, tRegistryEnumProc proc, void *userData);   // 0x00921EB2

	uint8_t pad_0x04[0x20 - 4];
	tRegistryMap_0092212C reg;                 // +0x20
	cRegistry78_0092212C *Ctor_0092212C();       // 0x00922088
	void Dtor_0092212C();               // 0x00921F9B
	cRegistry78_0092212C *SDel_0092212C(unsigned flags);   // 0x009220C6
};
#pragma code_seg(".text$0092212C")
bool cRegistry78_0092212C::Register(const cIGZString &spec)
{
	cRZString rest(spec);
	cRZString category;
	cRZString value;
	cRZString name;
	uint32_t pos = rest.find(gRegSep1_0092212C);
	category.append(rest.substr(0, pos));
	rest = rest.substr(pos + gRegSep1_0092212C.size());
	pos = rest.find(gRegSep2_0092212C);
	name = rest.substr(0, pos).c_str();
	rest = rest.substr(pos + gRegSep2_0092212C.size());
	value = rest.substr(0, rest.find(gRegSep2_0092212C)).c_str();
	tNameValue_0092212C entry(name, value);
	reg.insert(tRegistryMap_0092212C::value_type(category, entry));
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

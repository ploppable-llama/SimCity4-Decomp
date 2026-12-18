// flags: o1
// d17Snd (names inferred): looks up the loader class for the file's
// extension, creates the loader through GZCOM and binds it to the track.
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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

	void MakeUpper();   // 0x0090EB8E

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
#include "cRZAutoRefCount.h"

class cRZPathParts
{
public:
	cRZPathParts(const cRZString &path);   // 0x0091C2C5
	~cRZPathParts();                       // 0x0043AF80
	const cRZString &GetExtension();       // 0x0091C31F
	cRZString drive, directory, name, extension, full;
};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1

class cISndLoader : public cIGZUnknown
{
public:
	virtual bool Open(const char *path) = 0;        // +0x0C
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void Prepare() = 0;                     // +0x1C
};

class cISndCatalog : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0; virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0; virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0; virtual void vfn_0x5c() = 0;
	virtual bool FindClass(const cRZString &extension, uint32_t *clsid) = 0;   // +0x60
};

struct cSndLoaderRef
{
	void *p;
	cSndLoaderRef &Assign(const cRZAutoRefCount<cISndLoader> &o);   // 0x00969FEA
};

class d17Snd
{
public:
	bool Lookup();
	char pad_0x00[0x18];
	cSndLoaderRef loader;      // +0x18
	char pad_0x1c[0x34 - 0x1c];
	cRZString path;            // +0x34
	char pad_0x48[0xd0 - 0x48];
	cISndCatalog *catalog;     // +0xD0
};

#pragma code_seg(".text$00878041")
bool d17Snd::Lookup()
{
	cRZPathParts parts(path);
	cRZString ext(parts.GetExtension());
	ext.MakeUpper();
	uint32_t clsid;
	if (!catalog || catalog->FindClass(ext, &clsid))
	{
		cRZAutoRefCount<cISndLoader> newLoader;
		GZCOM()->GetClassObject(clsid, 0x3afd825f, newLoader.AsPPVoid());
		if (newLoader && newLoader->Open(path.c_str()))
		{
			newLoader->Prepare();
			loader.Assign(newLoader);
			return true;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

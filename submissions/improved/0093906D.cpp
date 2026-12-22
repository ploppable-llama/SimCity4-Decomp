// flags: o1
// cHitMan::UnloadHitFile (+0x28 of its second vtable, so `this` arrives adjusted):
// makes the name an absolute upper-case path, then deletes and drops the loaded
// file of that name.
#include <string>
#include <list>
#include "gzcom.h"
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();   // 0x00578390
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper();   // 0x0090EB8E
	const char *CStr();   // 0x009D7E63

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

void __cdecl RZSTLFree(void *p);   // 0x0090CF63
struct cIStrLen { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual uint32_t Strlen(); };
class cRZPathParts
{
public:
	cRZPathParts(const cRZString &path);   // 0x0091C2C5
	~cRZPathParts();                       // 0x0043AF80
	cIStrLen &GetDrive();                  // 0x0091C3CF
	char parts[0x64];
};
char *RZJoinPath(char *dest, const char *path, int maxLength, const char *base);   // 0x00917E7C
void RZGetServiceE0203660String07(cRZString &out);   // 0x00913DDE

struct cIGZHitFile : cIGZUnknown
{
	virtual void *GetData() = 0;
	virtual void S4() = 0;
	virtual void S5() = 0;
	virtual void GetName(cRZString *out) = 0;   // +0x18
};
// (its copy constructor is 0x00966956)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	T *operator->() const { return p; }

	T *p;
};

void __cdecl RZFree(void *p);   // 0x005E5620

class cHitMan
{
public:
	bool UnloadHitFile(const cIGZString &fileName);   // 0x0093906D
	unsigned char pad_0x00[0x60];
	std::list<cRZAutoRefCount<cIGZHitFile> > hitFiles;   // +0x60
};

#pragma code_seg(".text$0093906D")
bool cHitMan::UnloadHitFile(const cIGZString &fileName)
{
	cRZString path(fileName);
	cRZPathParts parts(path);
	if (parts.GetDrive().Strlen() == 0)
	{
		cRZString directory;
		RZGetServiceE0203660String07(directory);
		char fullPath[0x104];
		RZJoinPath(fullPath, path.CStr(), 0x104, directory.CStr());
		cRZString first(fullPath);
		cRZString second(fullPath);
		path = second;
	}
	path.MakeUpper();
	std::list<cRZAutoRefCount<cIGZHitFile> >::iterator end = hitFiles.end();
	cRZString name;
	std::list<cRZAutoRefCount<cIGZHitFile> >::iterator it = hitFiles.begin();
	for (; it != end; ++it)
	{
		cRZAutoRefCount<cIGZHitFile> file(*it);
		file->GetName(&name);
		if (static_cast<const std::string &>(name) == static_cast<const std::string &>(path))
			break;
	}
	if (it != end)
	{
		cRZAutoRefCount<cIGZHitFile> file(*it);
		RZFree(file->GetData());
		hitFiles.erase(it);
	}
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0093906D

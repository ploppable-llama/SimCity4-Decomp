// flags: o1
// Methods of a browser-side manager class (vtable 0x00ACCF68; names inferred,
// layout: +8 refcount, +0xC flag, +0x14 lock, +0x1C vector<sEntry94>, +0x28 path).
#include <string>
#include <vector>
#include "gzcom.h"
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

class cRZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection &cs;
};

extern "C" long __cdecl time(long *t);
bool RZStringsDiffer(const cRZString *a, const cRZString *b);   // 0x00454BB0
bool RZFileExists(const cIGZString &path);                      // 0x00919E96
class cRZFile
{
public:
	static bool Remove(const cIGZString &path);                 // 0x0091A1A6
};

struct sPair2
{
	std::string a;
	std::string b;
};
struct sInts16
{
	int v[16];
};
struct sEntry94
{
	sEntry94();
	~sEntry94();
	sEntry94(const sEntry94 &o);
	sEntry94 &operator=(const sEntry94 &o);   // 0x008F88C7

	std::string s0;
	std::vector<sPair2> v;
	std::string s1;
	std::string s2;
	std::string s3;
	std::string s4;
	int i48;
	uint32_t i4c;
	sInts16 arr;
	int i90;
};

struct cBrowserString
{
	uint8_t data[0x14];
	cBrowserString(const char *s);   // 0x00408480 (cRZString's)
	~cBrowserString();               // 0x00414250
};

struct cURL
{
	char data[0xC0];
	cURL(int a);    // 0x00821C60
	~cURL();        // 0x008128A0
};

extern const char *gCookieFilePath;   // 0x00B16134
class cB
{
public:
	cB();
	virtual ~cB();                                     // 0
	virtual bool s1();
	virtual bool Shutdown();                           // 2
	virtual uint32_t AddRef();                         // 3
	virtual uint32_t Release();                        // 4
	virtual void SetFlagC(bool b);                     // 5
	virtual bool GetPath(cRZString *out);              // 6
	virtual bool SetPath(const cRZString *p);          // 7
	virtual void s8();
	virtual void s9();
	virtual bool ClearEntries();                       // 10
	virtual bool s11(cURL *u, int b);
	virtual bool s12(int a, int b);
	virtual int GetEntries(sEntry94 *out, uint32_t *count);   // 13
	virtual void s14();
	virtual bool s15(cURL *u, sEntry94 *out, sEntry94 *p);
	virtual bool s16(int a, sEntry94 *out, sEntry94 *p);
	virtual bool RemoveFile();                         // 17
	virtual void s18();
	virtual void s19();

	uint32_t RemoveExpired();   // 0x008F9A07
	uint32_t NextExpiry(uint32_t limit, const std::string *filter);   // 0x008F9A92
	bool FindEntry(cURL *u, sEntry94 **pp, sEntry94 *p);   // 0x008F6E9A

	bool inited;
	char pad_0xad5[3];
	uint32_t refCount;        // +8
	bool flagC;
	char pad_0xd[0x10 - 0x0d];
	int x10;
	cRZCriticalSection cs;    // +0x14
	std::vector<sEntry94> entries;   // +0x1C
	cBrowserString path;      // +0x28
};

#define LOOP \
		if (removed < n) \
		{ \
			uint32_t oldest; \
			do \
			{ \
				oldest = (uint32_t)-1; \
				uint32_t count = entries.size(); \
				for (uint32_t i = 0; i < count; i++) \
				{ \
					sEntry94 &e = entries[i]; \
					uint32_t len; \
					if (filter && (len = filter->size()) != 0 && filter->find(e.s3) < len) \
						continue; \
					uint32_t t = e.i4c; \
					if (t == 2) \
						t = now; \
					if (t < oldest) \
						oldest = t; \
				} \
			} while (oldest != (uint32_t)-1); \
		}
#pragma code_seg(".text$008F9A92")
uint32_t cB::NextExpiry(uint32_t limit, const std::string *filter)
{
	uint32_t now = time(0);
	uint32_t removed = RemoveExpired();
	if (limit <= removed || entries.empty())
		return removed;
	uint32_t n = limit - removed;
	if (n > entries.size())
		n = entries.size();
	LOOP
	return removed;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008F9A92

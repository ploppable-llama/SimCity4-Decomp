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

// TODO(layout): cRZURL is only known by the members used here.
struct cURL
{
	char data[0xC0];
	cURL(const cRZString *url);      // 0x00821C60
	~cURL();                         // 0x008128A0
	uint32_t GetPort();              // 0x008216D0
	const cRZString *GetHost();      // 0x00823860 (string at +0x58)
	const cRZString *GetPath();      // 0x008238D0 (string at +0x6C)
};
void RZCopyToStd(const cRZString *src, std::string *dst);   // 0x0090F31B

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
	virtual bool AddCookie(const sEntry94 *cookie, const cRZString *url);   // 8
	virtual void s9();
	virtual bool ClearEntries();                       // 10
	virtual bool s11(cURL *u, int b);
	virtual bool s12(int a, int b);
	virtual int GetEntries(sEntry94 *out, uint32_t *count);   // 13
	virtual void ParseCookieText(sEntry94 *cookie, const cRZString *url);   // 14
	virtual bool s15(cURL *u, sEntry94 *out, sEntry94 *p);
	virtual bool s16(int a, sEntry94 *out, sEntry94 *p);
	virtual bool RemoveFile();                         // 17
	virtual void s18();
	virtual void s19();

	int FindCookie(const sEntry94 *cookie);                          // 0x008F6D93
	bool PortAllowed(uint32_t port, const sEntry94 *cookie);         // 0x008F6813
	uint32_t RemoveOldest(uint32_t count, const std::string *domain);   // 0x008F9A92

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

// A cookie domain needs at least 3 characters, an inner dot and no trailing dot.
__forceinline bool IsValidDomain(const std::string &domain)
{
	if (domain.size() < 3)
		return false;
	if (domain.size() != 0 && domain[domain.size() - 1] == '.')
		return false;
	if (domain.find('.', 0) >= domain.size())
		return false;
	if (domain[0] == '.' && domain.find('.', 1) >= domain.size())
		return false;
	return domain.size() != 0;
}

#pragma code_seg(".text$008FA054")
bool cB::AddCookie(const sEntry94 *cookie, const cRZString *url)
{
	cRZCriticalSectionHolder lock(cs);
	if (cookie->v.empty())
	{
		if (cookie->s0.size() != 0)
		{
			sEntry94 parsed;
			parsed.s0 = cookie->s0;
			ParseCookieText(&parsed, url);
			return AddCookie(&parsed, url);
		}
		return false;
	}
	if (url)
	{
		cURL target(url);
		const cRZString *urlPath = target.GetPath();
		std::string path;
		RZCopyToStd(urlPath, &path);
		if (cookie->s4.size() == 0 || path.find(cookie->s4) != 0)
			return false;
		const cRZString *urlHost = target.GetHost();
		std::string host;
		RZCopyToStd(urlHost, &host);
		const std::string &domain = cookie->s3;
		if (!IsValidDomain(domain))
			return false;
		uint32_t pos = host.find(domain);
		if (pos >= host.size() || pos != host.size() - domain.size())
			return false;
		if (host.find('.', 0) < pos)
			return false;
		uint32_t port = target.GetPort();
		if (port == 0)
			port = 80;
		if (!PortAllowed(port, cookie))
			return false;
	}
	uint32_t index = FindCookie(cookie);
	if (index < entries.size())
		entries.erase(entries.begin() + index);
	if (cookie->i4c > (uint32_t)time(0) || cookie->i4c == 2)
	{
		if (entries.size() >= (uint32_t)x10)
			RemoveOldest(4, 0);
		entries.push_back(*cookie);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008FA054

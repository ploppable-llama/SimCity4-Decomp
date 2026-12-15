// flags: o1
// cGZWWWSystem::AddHTTPJobToCache (class tables; inferred): stores a finished
// HTTP response in the browser cache unless its Set-Cookie line names a
// domain, path or expiry, or Cache-Control forbids it.
#include <string>
#include <stdlib.h>
#include <string.h>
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
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper();   // 0x0090EB8E
	void Trim();   // 0x0090E8A6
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

extern "C" long __cdecl time(long *t);

extern char gStrDomain[], gStrPath[], gStrSecure[], gStrMaxAge[], gStrExpires[];
#define DAT_00ACCDE4 gStrDomain
#define DAT_00ACCDEC gStrPath
#define DAT_00ACCDD4 gStrSecure
#define DAT_00ACCD84 gStrMaxAge
#define DAT_00ACCDC8 gStrExpires

void RZCharStringToRZString(const std::string &in, cRZString &out);   // 0x0090FBE5
long ParseHTTPDate(cRZString *s);   // 0x00818BD0
unsigned SplitHTTPField(std::string *in, std::string *parts, unsigned maxParts, int trim, char separator, int skipEmpty);   // 0x00819290

class cHTTPMessage
{
public:
	bool GetHeader(int id, std::string *out, unsigned index);   // 0x00819170

	char pad_0x0[0x64];
	bool bodyIsText;            // +0x64
	std::string body;           // +0x68
};

struct cHTTPJob
{
	char pad_0x0[0x1c];
	int url;                    // +0x1c
};

struct cHTTPResponse
{
	char pad_0x0[0x14];
	cHTTPJob *job;              // +0x14
	cHTTPMessage *message;      // +0x18
};

class cIGZWWWCache
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual bool StoreData(const int *url, const char *data, unsigned size, int a, int b, long expiry);   // +0x5c
	virtual bool StoreText(const int *url, cRZString *text, int a, int b, long expiry);                  // +0x60
};

class cGZWWWSystem
{
public:
	bool AddHTTPJobToCache(void *job, cHTTPResponse *response);

	char pad_0x0[0x49];
	bool cacheEnabled;          // +0x49
	cIGZWWWCache *cache;        // +0x4c
};

#pragma code_seg(".text$008F7A50")
bool cGZWWWSystem::AddHTTPJobToCache(void *job, cHTTPResponse *response)
{
	if (!response || !response->job || !response->message)
		return false;
	cHTTPMessage *message = response->message;
	const int *url = &response->job->url;
	std::string field;
	cRZString text;
	if (message->GetHeader(4, &field, 0))
	{
		unsigned size = field.size();
		if (field.find(gStrPath, 0) < size)
			return false;
	}
	long now;
	if (message->GetHeader(3, &field, 0))
	{
		RZCharStringToRZString(field, text);
		now = ParseHTTPDate(&text);
	}
	else
		now = time(0);
	if (message->GetHeader(0x2d, &field, 0))
	{
		RZCharStringToRZString(field, text);
		ParseHTTPDate(&text);
	}
	long expiry;
	if (message->GetHeader(0x2c, &field, 0))
	{
		RZCharStringToRZString(field, text);
		expiry = ParseHTTPDate(&text);
	}
	else
		expiry = now + 0x3f480;
	if (message->GetHeader(1, &field, 0))
	{
		std::string parts[6];
		unsigned count = SplitHTTPField(&field, parts, 6, 1, ',', 1);
		if (count != 0)
		{
			std::string domain, path, secure, maxAge, expires;
			for (unsigned i = 0; i < count; i++)
			{
				if (!_stricmp(parts[i].c_str(), gStrDomain))
					domain = parts[i];
				else if (!_stricmp(parts[i].c_str(), gStrPath))
					path = parts[i];
				else if (!_stricmp(parts[i].c_str(), gStrSecure))
					secure = parts[i];
				else if (!_stricmp(parts[i].c_str(), gStrMaxAge))
					maxAge = parts[i];
				else if (!_stricmp(parts[i].c_str(), gStrExpires))
					expires = parts[i];
			}
			if (domain.size() != 0 || path.size() != 0 || expires.size() != 0)
				return false;
			if (maxAge.size() != 0)
			{
				unsigned eq = maxAge.find('=', 0);
				if (eq < maxAge.size() - 1)
				{
					maxAge.erase(0, eq + 1);
					expiry = atoi(maxAge.c_str()) + now;
				}
			}
		}
	}
	if (cacheEnabled)
	{
		std::string &body = message->body;
		if (body.size() != 0)
		{
			bool ok;
			if (message->bodyIsText)
			{
				cRZString bodyText;
				RZCharStringToRZString(body, bodyText);
				ok = cache->StoreText(url, &bodyText, 0, 1, expiry);
			}
			else
				ok = cache->StoreData(url, body.c_str(), body.size(), 1, 1, expiry);
			return ok;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008F7A50

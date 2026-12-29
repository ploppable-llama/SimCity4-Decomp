// flags: o1
// cGZWWWSystem::AddHTTPJobToCache (class tables; inferred): stores a finished
// HTTP response in the browser cache unless its headers forbid it: Pragma
// no-cache, or Cache-Control private, no-cache or no-store. max-age is
// looked for but never takes effect, also in the original: the whole part
// "max-age=n" is compared with "max-age". must-revalidate is not used.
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
	virtual ~cRZString() {}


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

extern char gStrPrivate_008F7A50[], gStrNoCache_008F7A50[], gStrMustRevalidate_008F7A50[], gStrMaxAge_008F7A50[], gStrNoStore_008F7A50[];

// header numbers; 0x008177B0 returns their names
enum { kCacheControl = 1, kDate = 3, kPragma = 4, kExpires = 0x2c, kLastModified = 0x2d };

void CharStringToRZString_008F7A50(const std::string &in, cRZString &out);   // 0x0090FBE5
long ParseHTTPDate_008F7A50(cRZString *s);   // 0x00818BD0
unsigned SplitHTTPField_008F7A50(std::string *in, std::string *parts, unsigned maxParts, int useQuotes, char separator, int trim);   // 0x00819290

class cHTTPMessage_008F7A50
{
public:
	bool GetHeader(int id, std::string *out, unsigned index);   // 0x00819170

	char pad_0x0[0x1c];
	cRZString url;              // +0x1c
	char pad_0x30[0x34];
	bool bodyInFile;            // +0x64
	std::string body;           // +0x68, or the name of the file that holds it
};

struct cHTTPJob_008F7A50
{
	char pad_0x0[0x14];
	cHTTPMessage_008F7A50 *request;      // +0x14
	cHTTPMessage_008F7A50 *reply;        // +0x18
};

class cIGZWWWCache_008F7A50
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	// two overloads of AddNewCachedData in the class tables; the meaning of the second flag is not known.
	// The last argument is a time to live in seconds; AddHTTPJobToCache passes the time of expiry itself.
	virtual bool AddNewCachedDataFromBuffer(const cRZString &url, const void *data, unsigned size, bool copyData, bool, long timeToLive);   // +0x5c
	virtual bool AddNewCachedDataFromFile(const cRZString &url, const cRZString &fileName, bool copyIntoCache, bool, long timeToLive);           // +0x60
};

class cGZWWWSystem_008F7A50
{
public:
	bool AddHTTPJobToCache(void *request, cHTTPJob_008F7A50 *job);

	char pad_0x0[0x49];
	bool cacheEnabled;          // +0x49
	cIGZWWWCache_008F7A50 *cache;        // +0x4c
};

#pragma code_seg(".text$008F7A50")
bool cGZWWWSystem_008F7A50::AddHTTPJobToCache(void *request, cHTTPJob_008F7A50 *job)
{
	if (job && job->request && job->reply)
	{
		cHTTPMessage_008F7A50 *headers = job->reply;
		const cHTTPMessage_008F7A50 &reply = *job->reply;
		const cRZString &url = job->request->url;
		std::string field;
		cRZString text;
		if (headers->GetHeader(kPragma, &field, 0))
		{
			unsigned size = field.size();
			if (field.find(gStrNoCache_008F7A50, 0) < size)
				return false;
		}
		long now;
		if (headers->GetHeader(kDate, &field, 0))
		{
			CharStringToRZString_008F7A50(field, text);
			now = ParseHTTPDate_008F7A50(&text);
		}
		else
			now = time(0);
		if (headers->GetHeader(kLastModified, &field, 0))
		{
			CharStringToRZString_008F7A50(field, text);
			ParseHTTPDate_008F7A50(&text);
		}
		long expiry;
		if (headers->GetHeader(kExpires, &field, 0))
		{
			CharStringToRZString_008F7A50(field, text);
			expiry = ParseHTTPDate_008F7A50(&text);
		}
		else
			expiry = now + 0x3f480;
		if (headers->GetHeader(kCacheControl, &field, 0))
		{
			std::string parts[6];
			unsigned count = SplitHTTPField_008F7A50(&field, parts, 6, 1, ',', 1);
			if (count != 0)
			{
				std::string isPrivate, noCache, mustRevalidate, maxAge, noStore;
				for (unsigned i = 0; i < count; i++)
				{
					if (!_stricmp(parts[i].c_str(), gStrPrivate_008F7A50))
						isPrivate = parts[i];
					else if (!_stricmp(parts[i].c_str(), gStrNoCache_008F7A50))
						noCache = parts[i];
					else if (!_stricmp(parts[i].c_str(), gStrMustRevalidate_008F7A50))
						mustRevalidate = parts[i];
					else if (!_stricmp(parts[i].c_str(), gStrMaxAge_008F7A50))
						maxAge = parts[i];
					else if (!_stricmp(parts[i].c_str(), gStrNoStore_008F7A50))
						noStore = parts[i];
				}
				if (isPrivate.size() != 0 || noCache.size() != 0 || noStore.size() != 0)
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
		if (!cacheEnabled)
			return false;
		if (reply.body.size() != 0)
		{
			if (reply.bodyInFile)
			{
				cRZString fileName;
				CharStringToRZString_008F7A50(reply.body, fileName);
				return cache->AddNewCachedDataFromFile(url, fileName, false, true, expiry);
			}
			else
				return cache->AddNewCachedDataFromBuffer(url, reply.body.c_str(), reply.body.size(), true, true, expiry);
		}
	}
	return false;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6

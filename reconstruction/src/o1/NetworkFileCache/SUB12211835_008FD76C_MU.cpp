// flags: o1
// NetworkFileCache::AddNewCachedData (class tables): registers a file under a key in the
// browser disk cache, copying it into the cache directory first when asked to or when
// it lives elsewhere (names inferred).
#include <string.h>
#include <string>
#include <list>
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
	void MakeUpper_008FD76C();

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
bool RZIsPathSeparator_008FD76C(char c);                     // 0x005F8FE0
bool RZIsValidDirectory_008FD76C(const cRZString &dir);      // 0x0091B6CA
bool MakeDirectory91B738_008FD76C(const cRZString &dir);     // 0x0091B738

extern "C" long __cdecl time(long *t);

struct cBrowserStr_008FD76C
{
	uint8_t data[0x14];
	__forceinline cBrowserStr_008FD76C() { Construct(); }
	__forceinline ~cBrowserStr_008FD76C() { reinterpret_cast<cRZString *>(this)->cRZString::~cRZString(); }
	void Construct();   // 0x00578390
};

extern "C" void __cdecl RZStringSprintf_008FD76C(cRZString *string, const char *format, ...);
extern "C" const char *G_B16148_008FD76C;
extern "C" const char *G_B1614C_008FD76C;
extern "C" const char *G_B16150_008FD76C;
extern "C" const char *G_B16144_008FD76C;
void RZGetDefaultCacheDir_008FD76C(cRZString *out);   // 0x00918D35 (cdecl)
void CacheEnumCB_008FD76C(cRZString *key, cRZString *value, void *ctx);   // 0x008FDB0D
class cRZIniFile_008FD76C
{
public:
	cRZIniFile_008FD76C(const cRZString &path);      // 0x0091CEE3
	virtual ~cRZIniFile_008FD76C();                  // 0x0091CDE3
	virtual void v1_008FD76C(); virtual void v2_008FD76C(); virtual void v3(); virtual void v4(); virtual void v5_008FD76C(); virtual void v6_008FD76C(); virtual void v7_008FD76C(); virtual void v8_008FD76C(); virtual void v9_008FD76C();
	virtual bool WriteEntry_008FD76C(const cRZString &section, const cRZString &key, const cRZString &value);   // 0x0091D168
	virtual bool EnumEntries_008FD76C(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);   // 0x0091D91C
private:
	uint8_t data[0x3c - 4];
};

struct sCacheBuf_008FD76C
{
	char *data;
	unsigned size;
	unsigned short refs;
	unsigned Release();   // 0x008FC3C3
};

struct sCacheHash_008FD76C
{
	unsigned operator()(const cRZString &s) const;   // 0x008FC450
};

struct sCacheEq_008FD76C
{
	bool operator()(const cRZString &a, const cRZString &b) const;   // 0x0063C020
};

class cRZFile
{
public:
	cRZFile(const cIGZString &path);                   // 0x00918C00
	cRZFile();                                         // 0x00918B96
	void SetPath(const cIGZString &path);              // 0x00919474
	virtual ~cRZFile();                                // 0x00918C70
	virtual bool Open(uint32_t access, uint32_t create, uint32_t share);   // 0x00919B00
	virtual int32_t Length();                          // 0x009186F5
	virtual bool Read(void *data, uint32_t size);      // 0x00918382
	virtual bool Write(const void *data, uint32_t size);   // 0x009183AD
	virtual bool Close();                              // 0x009188A5
	static bool Remove(const cIGZString &path);     // 0x0091A1A6
protected:
	static bool FileExists(const cIGZString &path); // 0x00919E96
	friend class cNetCache_008FD76C;
private:
	uint8_t data[0x80 - 4];
};

// value of the cache's hash table (0x30 bytes; names inferred)
struct sCacheEntry_008FD76C
{
	sCacheEntry_008FD76C() {}
	sCacheEntry_008FD76C(const sCacheEntry_008FD76C &o);             // 0x008FC92D
	sCacheEntry_008FD76C &operator=(const sCacheEntry_008FD76C &o);  // 0x008FCD0A

	cRZString name;
	sCacheBuf_008FD76C *buf;
	int a18, a1c, a20, a24, a28, a2c;
};
bool __cdecl RZPathDirectory_008FD76C(const cIGZString &path, cIGZString &out);           // 0x0091A847
bool __cdecl RZPathStem_008FD76C(const cIGZString &path, cIGZString &out, bool withExt);  // 0x0091A93D
bool operator!=(const cRZString &a, const cRZString &b);                         // 0x00454BB0
bool RZCopyFile_008FD76C(const cIGZString &srcName, const cIGZString &destName, bool overwrite);   // 0x0091A2F9 (cRZFile::Copy)

#include <hash_map>
typedef std::hash_map<cRZString, sCacheEntry_008FD76C, sCacheHash_008FD76C, sCacheEq_008FD76C> tCacheMap_008FD76C;

// the browser's disk cache ("Maxis Network Cache\"; vtable 0x00ACD418, names inferred)
class cNetCache_008FD76C
{
public:
	virtual ~cNetCache_008FD76C();                               // slot 0
	virtual bool Init();                                // slot 1
	virtual bool Shutdown();                            // slot 2   0x008FD3D9
	virtual void V3_008FD76C();
	virtual unsigned Release();                         // slot 4   0x008FC3EF
	virtual bool GetCacheDir_008FD76C(cRZString &out);           // slot 5   0x008FCC18
	virtual bool SetCacheDir_008FD76C(const cRZString &dir);     // slot 6   0x008FCC2A
	virtual bool GetCacheName_008FD76C(cRZString &out);          // slot 7   0x008FCC87
	virtual bool SetCacheName_008FD76C(const cRZString &name);   // slot 8   0x008FCC99
	virtual void V9_008FD76C();
	virtual void V10_008FD76C();
	virtual void V11_008FD76C();
	virtual bool IsFresh_008FD76C(const cRZString &key);         // slot 12  0x008FD0DC
	virtual bool HasData_008FD76C(const cRZString &key);         // slot 13  0x008FD145
	virtual bool HasName_008FD76C(const cRZString &key);         // slot 14  0x008FD1B4
	virtual void V15_008FD76C();
	virtual void V16_008FD76C();
	virtual bool GetEntryPtr_008FD76C(const cRZString &key, sCacheEntry_008FD76C **out);   // slot 17  0x008FC5B3
	virtual bool Lookup(const cRZString &key, sCacheEntry_008FD76C *out);         // slot 18  0x008FD227
	virtual void V19_008FD76C();
	virtual void GetA18_008FD76C();
	virtual void GetA24_008FD76C();
	virtual void GetTimeNow_008FD76C();                                           // slot 22
	virtual void AddNewCachedDataFromBuffer_008FD76C();                           // slot 23  0x008FD998
	virtual bool AddNewCachedData(const cRZString &key, const cRZString &path, bool copyIntoCache, bool flag, long ttl);   // slot 24
	virtual bool Drop_008FD76C(const cRZString &key);                             // slot 25  0x008FD69C
	virtual bool MakeName_008FD76C(const cRZString &key, cRZString &outName);    // slot 26  0x008FCD49

	bool RemoveFile_008FD76C(const sCacheEntry_008FD76C &e);   // 0x008FC669
	void PurgeExpired_008FD76C();                     // 0x008FD258
	int FileSize_008FD76C(const cRZString *name);     // 0x008FC887

	char pad04;           // +4 (initialized flag)
	unsigned refs;        // +8
	cRZString dir;        // +0xC
	cRZString name;       // +0x20
	tCacheMap_008FD76C map;        // +0x34
	int defA, defB, defTtl;   // +0x48, +0x4c, +0x50
	unsigned c54, c58;
};

#pragma code_seg(".text$008FD76C")
bool cNetCache_008FD76C::AddNewCachedData(const cRZString &key, const cRZString &path, bool copyIntoCache, bool flag, long ttl)
{
	if (key.size() == 0)
		return false;
	c54++;
	if (++c58 > 0x28)
		PurgeExpired_008FD76C();
	tCacheMap_008FD76C::iterator it = map.find(key);
	if (it != map.end())
	{
		sCacheEntry_008FD76C &old = it->second;
		if (old.buf)
			old.buf->Release();
		RemoveFile_008FD76C(old);
		map.erase(it);
	}
	sCacheEntry_008FD76C entry;
	RZPathStem_008FD76C(path, entry.name, true);
	entry.buf = 0;
	entry.a18 = 0;
	entry.a1c = flag;
	entry.a20 = ttl == -1 ? defTtl : ttl;
	entry.a24 = time(0);
	entry.a28 = entry.a24;
	entry.a2c = entry.a20 < 0 ? 0x7fffffff : entry.a24 + entry.a20;
	if (!copyIntoCache)
	{
		cRZString pathDir;
		cRZString cacheDir_008FD76C(dir);
		RZPathDirectory_008FD76C(path, pathDir);
		pathDir.MakeLower();
		cacheDir_008FD76C.MakeLower();
		if (pathDir != cacheDir_008FD76C)
			copyIntoCache = true;
	}
	bool ok = true;
	if (copyIntoCache && MakeName_008FD76C(key, entry.name))
	{
		cRZString target(*static_cast<std::string *>(const_cast<cRZString *>(&dir)) + *static_cast<std::string *>(&entry.name));
		ok = RZCopyFile_008FD76C(path, target, true);
	}
	if (ok)
	{
		ok = false;
		entry.a18 = FileSize_008FD76C(&entry.name);
		if (entry.a18 != 0 && entry.a18 != -1)
		{
			ok = true;
			map.insert(tCacheMap_008FD76C::value_type(key, entry));
		}
	}
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5

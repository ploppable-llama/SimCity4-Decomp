// flags: o1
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
	void MakeUpper();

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
bool RZIsPathSeparator(char c);                     // 0x005F8FE0
bool RZIsValidDirectory(const cRZString &dir);      // 0x0091B6CA
bool MakeDirectory91B738(const cRZString &dir);     // 0x0091B738

extern "C" long __cdecl time(long *t);

struct sCacheBuf
{
	char *data;
	unsigned size;
	unsigned short refs;
	unsigned Release();   // 0x008FC3C3
};

struct sCacheHash
{
	unsigned operator()(const cRZString &s) const;   // 0x008FC450
};

struct sCacheEq
{
	bool operator()(const cRZString &a, const cRZString &b) const;   // 0x0063C020
};

class cRZFile
{
public:
	static bool Remove(const cIGZString &path);     // 0x0091A1A6
protected:
	static bool FileExists(const cIGZString &path); // 0x00919E96
	friend class cNetCache;
};

// value of the cache's hash table (0x30 bytes; names inferred)
struct sCacheEntry
{
	sCacheEntry(const sCacheEntry &o);             // 0x008FC92D
	sCacheEntry &operator=(const sCacheEntry &o);  // 0x008FCD0A

	cRZString name;
	sCacheBuf *buf;
	int a18, a1c, a20, a24, a28, a2c;
};

#include <hash_map>
typedef std::hash_map<cRZString, sCacheEntry, sCacheHash, sCacheEq> tCacheMap;

// the browser's disk cache ("Maxis Network Cache\"; vtable 0x00ACD418, names inferred)
class cNetCache
{
public:
	virtual ~cNetCache();                               // slot 0
	virtual bool Init();                                // slot 1
	virtual bool Shutdown();                            // slot 2   0x008FD3D9
	virtual void V3();
	virtual unsigned Release();                         // slot 4   0x008FC3EF
	virtual bool GetCacheDir(cRZString &out);           // slot 5   0x008FCC18
	virtual bool SetCacheDir(const cRZString &dir);     // slot 6   0x008FCC2A
	virtual bool GetCacheName(cRZString &out);          // slot 7   0x008FCC87
	virtual bool SetCacheName(const cRZString &name);   // slot 8   0x008FCC99
	virtual void V9();
	virtual void V10();
	virtual void V11();
	virtual bool IsFresh(const cRZString &key);         // slot 12  0x008FD0DC
	virtual bool HasData(const cRZString &key);         // slot 13  0x008FD145
	virtual bool HasName(const cRZString &key);         // slot 14  0x008FD1B4
	virtual void V15();
	virtual void GetCachedDataAsFile();
	virtual bool GetEntryPtr(const cRZString &key, sCacheEntry **out);   // slot 17  0x008FC5B3
	virtual bool Lookup(const cRZString &key, sCacheEntry *out);         // slot 18  0x008FD227

	bool RemoveFile(const sCacheEntry &e);   // 0x008FC669
	void FlushIndex();    // 0x008FC9B1
	void ClearAll();      // 0x008FD2CC

	char pad04;           // +4 (initialized flag)
	unsigned refs;        // +8
	cRZString dir;        // +0xC
	cRZString name;       // +0x20
	tCacheMap map;        // +0x34

};

#pragma code_seg(".text$008FC3EF")
unsigned cNetCache::Release()
{
	if (refs > 1)
		return --refs;
	delete this;
	return 0;
}

#pragma code_seg(".text$008FCC18")
bool cNetCache::GetCacheDir(cRZString &out)
{
	out = dir;
	return true;
}

#pragma code_seg(".text$008FCC2A")
bool cNetCache::SetCacheDir(const cRZString &d)
{
	dir = d;
	if (dir.size() != 0)
	{
		if (!RZIsPathSeparator(dir[dir.size() - 1]))
			dir.push_back('\\');
		if (RZIsValidDirectory(dir))
			return true;
		if (MakeDirectory91B738(dir))
			return true;
	}
	return false;
}

#pragma code_seg(".text$008FCC87")
bool cNetCache::GetCacheName(cRZString &out)
{
	out = name;
	return true;
}

#pragma code_seg(".text$008FCC99")
bool cNetCache::SetCacheName(const cRZString &n)
{
	cRZString path(dir);
	path.append(name);
	if (cRZFile::FileExists(path))
		cRZFile::Remove(path);
	name = n;
	return true;
}

#pragma code_seg(".text$008FD3D9")
bool cNetCache::Shutdown()
{
	if (pad04)
	{
		FlushIndex();
		ClearAll();
		pad04 = 0;
	}
	return true;
}

#pragma code_seg(".text$008FC92D")
sCacheEntry::sCacheEntry(const sCacheEntry &o) : name(o.name), buf(o.buf), a18(o.a18), a1c(o.a1c), a20(o.a20), a24(o.a24), a28(o.a28), a2c(o.a2c)
{
}

#pragma code_seg(".text$008FCD0A")
sCacheEntry &sCacheEntry::operator=(const sCacheEntry &o)
{
	name = o.name;
	buf = o.buf;
	a18 = o.a18;
	a1c = o.a1c;
	a20 = o.a20;
	a24 = o.a24;
	a28 = o.a28;
	a2c = o.a2c;
	return *this;
}

#pragma code_seg(".text$008FC450")
unsigned sCacheHash::operator()(const cRZString &s) const
{
	unsigned h = 0;
	unsigned i = 0;
	unsigned n = s.size();
	for (; i < n; ++i)
		h = (h << 1) ^ s[i];
	return h;
}

#pragma code_seg(".text$008FD227")
bool cNetCache::Lookup(const cRZString &key, sCacheEntry *out)
{
	tCacheMap::iterator it = map.find(key);
	if (it != map.end())
	{
		*out = it->second;
		return true;
	}
	return false;
}

#pragma code_seg(".text$008FD2CC")
void cNetCache::ClearAll()
{
	for (tCacheMap::iterator it = map.begin(); it != map.end(); ++it)
	{
		if (it->second.buf)
			it->second.buf->Release();
	}
	map.clear();
}

#pragma code_seg(".text$008FC5B3")
bool cNetCache::GetEntryPtr(const cRZString &key, sCacheEntry **out)
{
	tCacheMap::iterator it = map.find(key);
	if (it != map.end())
	{
		if (out)
			*out = &it->second;
		return true;
	}
	return false;
}

#pragma code_seg(".text$008FC669")
bool cNetCache::RemoveFile(const sCacheEntry &e)
{
	if (e.name.size() != 0)
	{
		cRZString full(static_cast<const std::string &>(dir) + e.name);
		cRZFile::Remove(full);
		return true;
	}
	return false;
}

#pragma code_seg(".text$008FD0DC")
bool cNetCache::IsFresh(const cRZString &key)
{
	tCacheMap::iterator it = map.find(key);
	if (it != map.end())
	{
		sCacheEntry &e = it->second;
		if (time(0) >= e.a2c)
		{
			if (e.buf)
				e.buf->Release();
			RemoveFile(e);
			map.erase(it);
		}
		else
			return true;
	}
	return false;
}

#pragma code_seg(".text$008FD145")
bool cNetCache::HasData(const cRZString &key)
{
	tCacheMap::iterator it = map.find(key);
	if (it != map.end())
	{
		sCacheEntry &e = it->second;
		if (time(0) >= e.a2c)
		{
			if (e.buf)
				e.buf->Release();
			RemoveFile(e);
			map.erase(it);
		}
		else
			return e.buf != 0;
	}
	return false;
}

#pragma code_seg(".text$008FD1B4")
bool cNetCache::HasName(const cRZString &key)
{
	tCacheMap::iterator it = map.find(key);
	if (it != map.end())
	{
		sCacheEntry &e = it->second;
		if (time(0) >= e.a2c)
		{
			if (e.buf)
				e.buf->Release();
			RemoveFile(e);
			map.erase(it);
		}
		else
			return e.name.size() != 0;
	}
	return false;
}

#pragma code_seg()

// Bucket table growth of the cache map (0x008FC4F6): the insert instantiates it.
template <int N> struct cUse { void Run(tCacheMap *map, const tCacheMap::value_type &v) { map->insert(v); } };
template struct cUse<0>;
// @place 008FC4F6 ?resize@?$hashtable@U?$pair@$$CBVcRZString@@UsCacheEntry@@@_STL@@VcRZString@@UsCacheHash@@U?$_Select1st@U?$pair@$$CBVcRZString@@UsCacheEntry@@@_STL@@@2@UsCacheEq@@V?$allocator@U?$pair@$$CBVcRZString@@UsCacheEntry@@@_STL@@@2@@_STL@@QAEXI@Z

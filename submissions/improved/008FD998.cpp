// flags: o1
// More methods of the browser disk cache (see src/o1/NetCache.cpp; names inferred).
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

struct cBrowserStr
{
	uint8_t data[0x14];
	__forceinline cBrowserStr() { Construct(); }
	__forceinline ~cBrowserStr() { reinterpret_cast<cRZString *>(this)->cRZString::~cRZString(); }
	void Construct();   // 0x00578390
};

extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);
extern "C" const char *G_B16148;
extern "C" const char *G_B1614C;
extern "C" const char *G_B16150;
extern "C" const char *G_B16144;
void RZGetDefaultCacheDir(cRZString *out);   // 0x00918D35 (cdecl)
void CacheEnumCB(cRZString *key, cRZString *value, void *ctx);   // 0x008FDB0D
class cRZIniFile
{
public:
	cRZIniFile(const cRZString &path);      // 0x0091CEE3
	virtual ~cRZIniFile();                  // 0x0091CDE3
	virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual bool SetString(const cRZString &section, const cRZString &key, const cRZString &value);   // 0x0091D168
	virtual bool EnumEntries(const cRZString &section, void (*callback)(cRZString *, cRZString *, void *), void *context);   // 0x0091D91C
private:
	uint8_t data[0x3c - 4];
};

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
	friend class cNetCache;
private:
	uint8_t data[0x80 - 4];
};

// value of the cache's hash table (0x30 bytes; names inferred)
struct sCacheEntry
{
	sCacheEntry() {}
	sCacheEntry(const sCacheEntry &o);             // 0x008FC92D
	sCacheEntry &operator=(const sCacheEntry &o);  // 0x008FCD0A

	cRZString name;
	sCacheBuf *buf;
	int a18, a1c, a20, a24, a28, a2c;
};

// a cRZString-sized string local whose destructor has no vptr store (layout copy)
struct sRawName
{
	void *vt;
	std::string s;
	unsigned rc;
	__forceinline sRawName() { Construct(); }
	void Construct();   // 0x00578390
};
struct sEntryRaw
{
	sRawName name;
	sCacheBuf *buf;
	int a18, a1c, a20, a24, a28, a2c;
};

struct tAllocTmp { tAllocTmp() {} };
struct tStrNode
{
	tStrNode *next;
	tStrNode *prev;
	cRZString str;
};
struct tFileList
{
	tFileList(const tAllocTmp &a = tAllocTmp());   // 0x0043AEF0
	~tFileList();                                   // 0x0043AF20
	tStrNode *header;
};
struct tWatcher
{
	tWatcher(const cRZString *dir, uint32_t a, uint32_t b, uint32_t c);   // 0x0091BD31
	~tWatcher();                                                         // 0x0091B2F7
	void SetPattern(const cRZString *pat, uint32_t a);                   // 0x0091BCD7
	bool ReadEntries(tFileList *out);                                    // 0x0091B9C7
	char d[0x34];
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
	virtual bool V16(int key, cBrowserStr *out);
	virtual bool GetEntryPtr(const cRZString &key, sCacheEntry **out);   // slot 17  0x008FC5B3
	virtual bool Lookup(const cRZString &key, sCacheEntry *out);         // slot 18  0x008FD227
	virtual bool V19(int key);
	virtual int GetA18(const cRZString *key);
	virtual int GetA24(const cRZString *key);
	virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25();
	virtual bool V26(int key, sCacheEntry *e);

	bool RemoveFile(const sCacheEntry &e);   // 0x008FC669
	void FlushIndex();    // 0x008FC9B1
	void ClearAll();      // 0x008FD2CC

	char pad04;           // +4 (initialized flag)
	unsigned refs;        // +8
	cRZString dir;        // +0xC
	cRZString name;       // +0x20
	tCacheMap map;        // +0x34
	int defA, defB, defTtl;   // +0x48, +0x4c, +0x50
	unsigned c54, c58;
	bool V15x(int key, sCacheBuf **out);   // 0x008FD3F6 (slot 15)
	bool Drop(const cRZString &key);        // 0x008FD69C
	cNetCache();                            // 0x008FD389
	bool ScanDir();                         // 0x008FC6E0
	bool Init2();                           // 0x008FDDE8
	bool LoadIndex();                       // 0x008FDD39
	bool FlushIndexX();                     // 0x008FC9B1
	bool MakeName(cRZString *url, cRZString *outName);   // 0x008FCD49
	bool MakePath(cRZString *url, cRZString *out, const cRZString *dirp);   // 0x008FCEEB
	bool AddEntry(const cRZString *key, void *data, unsigned size, bool copy, bool flag, int ttl);   // 0x008FD998
	void PurgeExpired();                    // 0x008FD258
	bool WriteBuf(const cRZString *name, const void *data, unsigned n);   // 0x008FC7D7
	int FileSize(const cRZString *name);    // 0x008FC887

};


#pragma code_seg(".text$008FCEEB")
bool cNetCache::MakePath(cRZString *url, cRZString *out, const cRZString *dirp)
{
	int t = time(0);
	cRZFile f;
	cRZString ext;
	cRZString nm;
	if (!dirp)
		dirp = &dir;
	unsigned len = url->size();
	unsigned pos = url->rfind('.');
	if (pos < len)
	{
		len -= pos;
		if (len <= 8 && len >= 2)
			ext.assign(*static_cast<std::string *>(url), pos, len);
	}
	for (unsigned i = 0; i < ext.size(); )
	{
		char c = ext[i];
		if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == '.')
			i++;
		else
			ext.erase(i, 1);
	}
	ext.append(G_B1614C);
	for (int k = 0; k < 10000; t--, k++)
	{
		nm.Sprintf("%d%s", t, ext.c_str());
		*out = *dirp;
		out->append(nm);
		f.SetPath(*out);
		if (f.Open(2, 0, 1))
		{
			f.Close();
			return true;
		}
	}
	return false;
}


#pragma code_seg(".text$008FD998")
bool cNetCache::AddEntry(const cRZString *key, void *data, unsigned size, bool copy, bool flag, int ttl)
{
	bool ok = false;
	if (key->size() == 0)
		return false;
	c54++;
	if (++c58 > 0x28)
		PurgeExpired();
	tCacheMap::iterator it = map.find(*key);
	if (it != map.end())
	{
		sCacheEntry &o = it->second;
		if (o.buf)
			o.buf->Release();
		RemoveFile(o);
		map.erase(it);
	}
	if (data && size)
	{
		sEntryRaw e;
		sCacheBuf *b = (sCacheBuf *)operator new(sizeof(sCacheBuf));
		if (b)
		{
			b->refs = 0;
			b->data = (char *)data;
			b->size = size;
		}
		else
			b = 0;
		b->refs++;
		e.buf = b;
		e.a18 = size;
		e.a1c = flag;
		int life = (ttl == -1) ? *(int *)((char *)this + 0x50) : ttl;
		e.a20 = life;
		int now = time(0);
		e.a24 = now;
		e.a28 = now;
		if (life < 0)
			e.a2c = 0x7fffffff;
		else
			e.a2c = now + life;
		if (copy)
		{
			char *p = new char[size];
			memcpy(p, data, size);
			b->data = p;
		}
		map.insert(tCacheMap::value_type(*key, reinterpret_cast<sCacheEntry &>(e)));
		ok = true;
	}
	return ok;
}


#pragma code_seg(".text$008FDD39")
bool cNetCache::LoadIndex()
{
	cRZIniFile ini(cRZString(*static_cast<std::string *>(const_cast<cRZString *>(&dir)) + *static_cast<std::string *>(const_cast<cRZString *>(&name))));
	return ini.EnumEntries(cRZString(G_B16148), CacheEnumCB, this);
}

#pragma code_seg(".text$008FC6E0")
bool cNetCache::ScanDir()
{
	tWatcher w(&dir, 0, 0, 0);
	tFileList files;
	cRZString pattern(G_B16150);
	w.SetPattern(&pattern, 0);
	if (w.ReadEntries(&files))
	{
		tStrNode *end = files.header;
		for (tStrNode *node = end->next; node != end; node = node->next)
		{
			cRZString *s = &node->str;
			tCacheMap::iterator it = map.begin();
			if (it != map.end())
			{
				do
				{
					if (*static_cast<std::string *>(&it->second.name) == *static_cast<std::string *>(s))
						break;
					++it;
				} while (it != map.end());
				if (it != map.end())
					continue;
			}
			RemoveFile(*(sCacheEntry *)s);
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008FD998

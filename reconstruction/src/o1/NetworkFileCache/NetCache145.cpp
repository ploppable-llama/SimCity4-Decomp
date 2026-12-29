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
	virtual bool WriteEntry(const cRZString &section, const cRZString &key, const cRZString &value);   // 0x0091D168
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
	virtual bool GetCachedDataAsFile(int key, cBrowserStr *out);
	virtual bool GetEntryPtr(const cRZString &key, sCacheEntry **out);   // slot 17  0x008FC5B3
	virtual bool Lookup(const cRZString &key, sCacheEntry *out);         // slot 18  0x008FD227
	virtual bool ForceCachedDataIntoFile(int key);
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
	bool GetCachedDataAsData(int key, sCacheBuf **out);   // 0x008FD3F6 (slot 15)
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


#pragma code_seg(".text$008FD258")
void cNetCache::PurgeExpired()
{
	c58 = 0;
	for (tCacheMap::iterator it = map.begin(); it != map.end(); )
	{
		sCacheEntry &e = it->second;
		if ((unsigned)time(0) >= (unsigned)e.a2c)
		{
			tCacheMap::iterator cur = it;
			++it;
			if (e.buf)
				e.buf->Release();
			RemoveFile(e);
			map.erase(cur);
		}
		else
			++it;
	}
}

#pragma code_seg(".text$008FD5B0")
bool cNetCache::GetCachedDataAsFile(int key, cBrowserStr *out)
{
	c54++;
	if (++c58 > 0x28)
		PurgeExpired();
	tCacheMap::iterator it = map.find(*(const cRZString *)key);
	if (it != map.end())
	{
		sCacheEntry &e = it->second;
		int now = time(0);
		if (now >= e.a2c)
		{
			if (e.buf)
				e.buf->Release();
			RemoveFile(e);
			map.erase(it);
		}
		else
		{
			if (out)
			{
				if (e.buf && e.name.size() == 0)
				{
					if (V26(key, &e))
					{
						if (!WriteBuf(&e.name, e.buf->data, e.a18))
							e.name.resize(0);
					}
				}
				*(cRZString *)out = dir;
				((cRZString *)out)->append(e.name);
			}
			e.a28 = now;
			return e.name.size() != 0;
		}
	}
	return false;
}

#pragma code_seg(".text$008FD69C")
bool cNetCache::Drop(const cRZString &key)
{
	c54++;
	if (++c58 > 0x28)
		PurgeExpired();
	tCacheMap::iterator it = map.find(key);
	if (it != map.end())
	{
		sCacheEntry &e = it->second;
		if (e.buf)
			e.buf->Release();
		RemoveFile(e);
		map.erase(it);
	}
	return true;
}

#pragma code_seg(".text$008FC7D7")
bool cNetCache::WriteBuf(const cRZString *key, const void *data, unsigned n)
{
	cRZString path(*static_cast<std::string *>(const_cast<cRZString *>(&dir)) + *static_cast<std::string *>(const_cast<cRZString *>(key)));
	cRZFile f(path);
	bool ok = false;
	if (f.Open(2, 3, 1))
	{
		if (f.Write(data, n))
			ok++;
		f.Close();
	}
	return ok;
}
#pragma code_seg()

#pragma code_seg(".text$008FC887")
int cNetCache::FileSize(const cRZString *key)
{
	cRZString path(*static_cast<std::string *>(const_cast<cRZString *>(&dir)) + *static_cast<std::string *>(const_cast<cRZString *>(key)));
	cRZFile f(path);
	int n = 0;
	if (f.Open(1, 2, 1))
	{
		n = f.Length();
		f.Close();
	}
	return n;
}

#pragma code_seg(".text$008FC9B1")
bool cNetCache::FlushIndexX()
{
	tCacheMap::iterator it = map.begin();
	unsigned i = 0;
	cRZString section(G_B16148);
	cRZString key;
	cRZString value;
	cRZString path(*static_cast<std::string *>(const_cast<cRZString *>(&dir)) + *static_cast<std::string *>(const_cast<cRZString *>(&name)));
	cRZIniFile ini(path);
	cRZFile::Remove(path);
	for (; it != map.end(); ++it)
	{
		std::pair<const cRZString, sCacheEntry> &p = *it;
		sCacheEntry &e = p.second;
		if (e.name.size() == 0 && e.buf)
		{
			if (V26((int)&p.first, &e))
			{
				if (!WriteBuf(&e.name, e.buf->data, e.a18))
					e.name.resize(0);
			}
		}
		if (e.name.size() != 0)
		{
			RZStringSprintf(&key, "CacheEntry%05u", i);
			RZStringSprintf(&value, "%s,%s,%u,%u,%u,%d,%d,%d", p.first.c_str(), e.name.c_str(), e.a18, e.a1c, e.a20, e.a24, e.a28, e.a2c);
			ini.WriteEntry(section, key, value);
			i++;
		}
	}
	return true;
}

#pragma code_seg(".text$008FD3F6")
bool cNetCache::GetCachedDataAsData(int key, sCacheBuf **out)
{
	bool ok = false;
	c54++;
	if (++c58 > 0x28)
		PurgeExpired();
	tCacheMap::iterator it = map.find(*(const cRZString *)key);
	if (it != map.end())
	{
		sCacheEntry &e = it->second;
		int now = time(0);
		if (now >= e.a2c)
		{
			if (e.buf)
				e.buf->Release();
			RemoveFile(e);
			map.erase(it);
		}
		else
		{
			if (out)
			{
				if (e.buf)
				{
					e.buf->refs++;
					*out = e.buf;
					ok = true;
					goto touch;
				}
				{
					cRZString path(dir);
					path.append(e.name);
					cRZFile f(path);
					if (f.Open(1, 2, 1))
					{
						int n = f.Length();
						if (n)
						{
							e.a18 = n;
							sCacheBuf *b = (sCacheBuf *)operator new(sizeof(sCacheBuf));
							if (b)
							{
								b->data = new char[n];
								b->size = n;
								b->refs = 0;
							}
							else
								b = 0;
							e.buf = b;
							e.buf->refs++;
							if (f.Read(e.buf->data, n))
								ok = true;
						}
						f.Close();
						if (ok)
						{
							e.buf->refs++;
							*out = e.buf;
							goto done;
						}
					}
					if (e.buf)
						e.buf->Release();
					cRZFile::Remove(path);
					map.erase(it);
				}
			done:;
			}
			else
				ok = true;
			if (ok)
			{
			touch:
				e.a28 = now;
			}
		}
	}
	return ok;
}

#pragma code_seg(".text$008FCD49")
bool cNetCache::MakeName(cRZString *url, cRZString *outName)
{
	int t = time(0);
	cBrowserStr path;
	cRZFile f;
	cRZString ext;
	unsigned len = url->size();
	unsigned pos = url->rfind('.');
	if (pos < len)
	{
		unsigned n = len - pos;
		if (n <= 8 && n >= 2)
			ext.assign(*static_cast<std::string *>(url), pos, n);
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
		outName->Sprintf("%d%s", t, ext.c_str());
		*(cRZString *)&path = dir;
		((cRZString *)&path)->append(*static_cast<std::string *>(outName));
		f.SetPath(*(cRZString *)&path);
		if (f.Open(2, 0, 1))
		{
			f.Close();
			return true;
		}
	}
	return false;
}


#pragma code_seg(".text$008FDDE8")
bool cNetCache::Init2()
{
	if (!pad04)
	{
		if (dir.size() == 0)
		{
			RZGetDefaultCacheDir(&dir);
			dir.append("Maxis Network Cache\\");
		}
		if (!RZIsValidDirectory(dir))
			MakeDirectory91B738(dir);
		LoadIndex();
		ScanDir();
		pad04 = 1;
	}
	return true;
}

#pragma code_seg(".text$008FD389")
cNetCache::cNetCache() : pad04(0), refs(0), dir(), name(G_B16144), map()
{
	c54 = 0;
	c58 = 0;
	defA = 0x2DC6C0;
	defB = 0x7A120;
	defTtl = 0x69780;
}

#pragma code_seg()

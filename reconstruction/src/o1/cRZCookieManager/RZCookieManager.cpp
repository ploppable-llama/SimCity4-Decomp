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
	virtual bool GetCookieTextForURL(int a, int b);
	virtual int GetEntries(sEntry94 *out, uint32_t *count);   // 13
	virtual void s14();
	virtual bool GetCookieDataForURL_008F8947(cURL *u, sEntry94 *out, sEntry94 *p);
	virtual bool GetCookieDataForURL_008F7240(int a, sEntry94 *out, sEntry94 *p);
	virtual bool RemoveFile();                         // 17
	virtual void s18();
	virtual void s19();

	uint32_t RemoveExpired();   // 0x008F9A07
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

#pragma code_seg(".text$008F67A7")
uint32_t cB::AddRef()
{
	cRZCriticalSectionHolder lock(cs);
	return ++refCount;
}

#pragma code_seg(".text$008F67CE")
uint32_t cB::Release()
{
	uint32_t r;
	cs.Lock();
	if (refCount > 1)
	{
		r = --refCount;
		cs.Unlock();
	}
	else
	{
		cs.Unlock();
		r = 0;
		delete this;
	}
	return r;
}

#pragma code_seg(".text$008F6809")
void cB::SetFlagC(bool b)
{
	flagC = b;
}

#pragma code_seg(".text$008F683F")
bool cB::RemoveFile()
{
	cRZCriticalSectionHolder lock(cs);
	if (RZFileExists(*(cRZString *)&path))
		return cRZFile::Remove(*(cRZString *)&path);
	return true;
}

#pragma code_seg(".text$008F807B")
bool cB::GetPath(cRZString *out)
{
	cRZCriticalSectionHolder lock(cs);
	*out = *(cRZString *)&path;
	return true;
}

#pragma code_seg(".text$008F80AA")
bool cB::SetPath(const cRZString *p)
{
	cRZCriticalSectionHolder lock(cs);
	if (RZStringsDiffer(p, (cRZString *)&path))
	{
		*(cRZString *)&path = *p;
		s18();
	}
	return true;
}

#pragma code_seg(".text$008F8BC7")
int cB::GetEntries(sEntry94 *out, uint32_t *count)
{
	cRZCriticalSectionHolder lock(cs);
	uint32_t n = entries.size();
	if (*count > n)
		*count = entries.size();
	for (uint32_t i = 0; i < *count; i++)
		out[i] = entries[i];
	return 1;
}

#pragma code_seg(".text$008F8947")
bool cB::GetCookieDataForURL_008F8947(cURL *u, sEntry94 *out, sEntry94 *p)
{
	cRZCriticalSectionHolder lock(cs);
	if (FindEntry(u, &p, p))
	{
		*out = *p;
		return true;
	}
	return false;
}

#pragma code_seg(".text$008F71FF")
bool cB::GetCookieTextForURL(int a, int b)
{
	cURL url(a);
	return s11(&url, b);
}

#pragma code_seg(".text$008F7240")
bool cB::GetCookieDataForURL_008F7240(int a, sEntry94 *out, sEntry94 *p)
{
	cURL url(a);
	return GetCookieDataForURL_008F8947(&url, out, p);
}

#pragma code_seg(".text$008F6A7C")
bool cB::s1()
{
	if (!inited)
	{
		if (entries.empty())
			s18();
		inited = true;
	}
	return true;
}
#pragma code_seg(".text$008F9DDA")
bool cB::Shutdown()
{
	if (inited)
	{
		s19();
		entries.clear();
		inited = false;
	}
	return true;
}

#pragma code_seg(".text$008F9DFD")
bool cB::ClearEntries()
{
	cRZCriticalSectionHolder lock(cs);
	entries.clear();
	return true;
}

#pragma code_seg(".text$008F9BAD")
cB::cB() : inited(false), refCount(0), flagC(false), x10(0x4000), path(gCookieFilePath)
{
}

#pragma code_seg(".text$008FA02D")
cB::~cB()
{
	cB::Shutdown();
}
#pragma code_seg()

#pragma code_seg(".text$008F9A07")
uint32_t cB::RemoveExpired()
{
	uint32_t removed = 0;
	uint32_t now = time(0);
	std::vector<sEntry94> *v = &entries;
	uint32_t n = v->size();
	uint32_t off = 0;
	for (uint32_t i = 0; i < n; i++, off += sizeof(sEntry94))
	{
		sEntry94 *e = (sEntry94 *)((char *)&(*v)[0] + off);
		if (e->i4c < now && e->i4c != 2)
		{
			v->erase(e);
			i--;
			off -= sizeof(sEntry94);
			n--;
			removed++;
		}
	}
	return removed;
}
#pragma code_seg()

template class std::vector<sEntry94>;
// @place 008F6A60 ?allocate@?$allocator@UsEntry94@@@_STL@@QAEPAUsEntry94@@IPBX@Z
// @place 008F8AF9 ??$__uninitialized_fill_n@PAUsEntry94@@IU1@@_STL@@YAPAUsEntry94@@PAU1@IABU1@ABU__false_type@0@@Z
// @place 008F8AC7 ??$__uninitialized_copy@PBUsEntry94@@PAU1@@_STL@@YAPAUsEntry94@@PBU1@0PAU1@ABU__false_type@0@@Z
// @place 008F8B24 ??$__copy@PAUsEntry94@@PAU1@H@_STL@@YAPAUsEntry94@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 008F8B24 ??$__copy@PBUsEntry94@@PAU1@H@_STL@@YAPAUsEntry94@@PBU1@0PAU1@ABUrandom_access_iterator_tag@0@PAH@Z
// @place 008F8AC7 ??$__uninitialized_copy@PAUsEntry94@@PAU1@@_STL@@YAPAUsEntry94@@PAU1@00ABU__false_type@0@@Z
// @place 008F94C0 ??$__copy_backward_ptrs@PAUsEntry94@@PAU1@@_STL@@YAPAUsEntry94@@PAU1@00ABU__false_type@0@@Z
// @place 008F94C0 ??$__copy_ptrs@PAUsEntry94@@PAU1@@_STL@@YAPAUsEntry94@@PAU1@00ABU__false_type@0@@Z
// @place 008F94C0 ??$__copy_ptrs@PBUsEntry94@@PAU1@@_STL@@YAPAUsEntry94@@PBU1@0PAU1@ABU__false_type@0@@Z
// @place 008F94DD ??$__destroy_aux@PAUsEntry94@@@_STL@@YAXPAUsEntry94@@0ABU__false_type@0@@Z
// @place 008F99CA ?erase@?$vector@UsEntry94@@V?$allocator@UsEntry94@@@_STL@@@_STL@@QAEPAUsEntry94@@PAU3@@Z
// @place 008F9B8F ??1?$vector@UsEntry94@@V?$allocator@UsEntry94@@@_STL@@@_STL@@QAE@XZ
// @place 008F9B8F ?_M_clear@?$vector@UsEntry94@@V?$allocator@UsEntry94@@@_STL@@@_STL@@IAEXXZ
// @place 008F9D18 ?_M_insert_overflow@?$vector@UsEntry94@@V?$allocator@UsEntry94@@@_STL@@@_STL@@IAEXPAUsEntry94@@ABU3@ABU__false_type@2@I_N@Z
// @place 008F9FF2 ?push_back@?$vector@UsEntry94@@V?$allocator@UsEntry94@@@_STL@@@_STL@@QAEXABUsEntry94@@@Z
// @place 008F9B5C ?erase@?$vector@UsEntry94@@V?$allocator@UsEntry94@@@_STL@@@_STL@@QAEPAUsEntry94@@PAU3@0@Z
template sPair2 *std::vector<sPair2>::erase(sPair2 *, sPair2 *);
// @place 008F8A94 ?erase@?$vector@UsPair2@@V?$allocator@UsPair2@@@_STL@@@_STL@@QAEPAUsPair2@@PAU3@0@Z

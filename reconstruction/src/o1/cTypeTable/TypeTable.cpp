// flags: o1
// A reference-counted type-table object (inferred name cSndTypeTable; vtable
// 0x00AD2790, size 0x38): a hash table of id -> value at +0xC and a name at +0x24.
// (f182: replacement copy of src/o1/TypeTable.cpp adding SetFilename, 0x00939C7B.)
#include <string>
#include "gzcom.h"
#include "cIGZString.h"

struct cStrBuf
{
	cStrBuf();     // 0x00578390
	~cStrBuf();    // 0x00414250
	char data[0x14];
};
struct cTT48
{
	cTT48();    // 0x0060EE30
	~cTT48();   // 0x0058F3A0
	void *Find(const unsigned &key);      // 0x0058EFE0
	unsigned *Index(const unsigned &key); // 0x004F8D30
	char data[0x14];
};
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { };
struct cIStr : Fill<14> { virtual void Copy(const void *src) = 0; };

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
	void MakeUpper();   // 0x0090EB8E
	const char *CStr();   // 0x009D7E63
	cRZString &Assign(const struct cTmpStr &src);   // 0x00424380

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
// (a temporary string whose destructor is inline and leaves its vptr alone)
struct cTmpStr
{
	void *vptr;
	cTmpStr(const char *s);   // 0x00408480
	~cTmpStr() { if (start) RZSTLFree(start); }
	char *start, *finish, *endOfStorage;
	uint32_t refCount;
};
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
void RZGetServiceE0203660String04(cRZString &out);   // 0x00913DA6

class cTypeTable : public cIGZUnknown
{
public:
	cTypeTable();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Slot3();
	virtual bool Slot4();
	virtual bool Lookup(unsigned key, unsigned *out);
	virtual void GetName(cIStr *dest);
	virtual bool SetInfo(unsigned a, unsigned b);
	virtual bool Store(unsigned key, unsigned val);
	virtual ~cTypeTable() {}
	virtual void SetFilename(void *p);
protected:
	int32_t refCount;
	uint32_t f8;
	cTT48 table;
	uint32_t f20;
	cStrBuf name;
};

#pragma code_seg(".text$00938C9C")
cTypeTable::cTypeTable()
	: refCount(0), f8(0), f20(0)
{
}

#pragma code_seg(".text$00938CEA")
bool cTypeTable::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1 || iid == 0x9B82EAE7)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00938D0F")
uint32_t cTypeTable::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$00938D26")
bool cTypeTable::Lookup(unsigned key, unsigned *out)
{
	unsigned *p = (unsigned *)table.Find(key);
	if (!p)
		return false;
	*out = p[2];
	return true;
}

#pragma code_seg(".text$00938CC5")
void cTypeTable::GetName(cIStr *dest)
{
	dest->Copy(&name);
}

#pragma code_seg(".text$00938CD7")
bool cTypeTable::SetInfo(unsigned a, unsigned b)
{
	f8 = a;
	f20 = b;
	return true;
}

#pragma code_seg(".text$00938D49")
bool cTypeTable::Store(unsigned key, unsigned val)
{
	*table.Index(key) = val;
	return true;
}

#pragma code_seg(".text$00939C7B")
void cTypeTable::SetFilename(void *p)
{
	cRZString &n = *(cRZString *)&name;
	n.Copy(*(cIGZString *)p);
	cRZPathParts parts(n);
	if (parts.GetDrive().Strlen() == 0)
	{
		cRZString cwd;
		RZGetServiceE0203660String04(cwd);
		char buf[0x104];
		RZJoinPath(buf, n.ToChar(), 0x104, cwd.CStr());
		cTmpStr tmp(buf);
		n.Assign(tmp);
	}
	n.MakeUpper();
}
#pragma code_seg()

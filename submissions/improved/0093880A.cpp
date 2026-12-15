// flags: o1
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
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
	void Trim();   // 0x0090E8A6
	cRZString SplitToken(const char *delim, int a, int b);   // 0x0090E98C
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

// string temporary whose destructor drops the vptr store (ctor 0x00408480)
struct sStrCD5 { virtual void V0(); std::string s; uint32_t rc; sStrCD5(const char *p); };

struct IMsgNameD5
{
	virtual void m0(); virtual void m1();
	virtual void Release();   // 2
	virtual void m3(); virtual void m4(); virtual void m5();
	virtual void GetName(cRZString *out);   // 6
};
struct ElemRef2D5
{
	IMsgNameD5 *p;
	ElemRef2D5(void *src);   // 0x00966956 (copy: AddRef)
};
struct ListNode2D5 { ListNode2D5 *next, *prev; IMsgNameD5 *elem; };
struct List2D5 { ListNode2D5 *head; };
struct cKeyStrD5 : public cRZString { cKeyStrD5(const cIGZString &s); };   // 0x0040AE00
struct Triple2D5 { uint32_t a, b, c; };

class cRZFileLocalD5
{
public:
	cRZFileLocalD5(const void *name);   // 0x00918C00
	virtual ~cRZFileLocalD5();           // 0x00918C70
	bool Open(uint32_t a, uint32_t b, uint32_t c);   // 0x00919B00
	bool Close();   // 0x009188A5
	char d[0x7c];
};

struct cTrackIfD5
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual bool Find(const cRZString *key, Triple2D5 *out);   // 13
	virtual bool Load(Triple2D5 *t);   // 14
	virtual bool LoadFile(cRZFileLocalD5 *f);   // 15
};

struct cSndMgr2D5
{
	char pad[0x60];
	List2D5 *tracks;   // +0x60
	bool FindOrLoadTrack(const cIGZString &name);
	cTrackIfD5 *Iface() { return (cTrackIfD5 *)((char *)this - 0x1c); }
};

#pragma code_seg(".text$0093880A")
bool cSndMgr2D5::FindOrLoadTrack(const cIGZString &name)
{
	cKeyStrD5 key(name);
	cRZString tmp;
	ListNode2D5 *head = (ListNode2D5 *)tracks;
	for (ListNode2D5 *n = head->next; n != head; n = n->next)
	{
		ElemRef2D5 ref(&n->elem);
		ref.p->GetName(&tmp);
		IMsgNameD5 *p = ref.p;
		if ((std::string &)tmp == (std::string &)key)
		{
			if (p)
				p->Release();
			return false;
		}
		p->Release();
	}
	Triple2D5 t;
	t.a = 0;
	t.b = 0;
	t.c = 0;
	cTrackIfD5 *iface = Iface();
	if (iface->Find(&key, &t) && iface->Load(&t))
		return true;
	cRZFileLocalD5 f(&key);
	if (!f.Open(1, 2, 1))
		return false;
	bool r = iface->LoadFile(&f);
	f.Close();
	return r;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0093880A

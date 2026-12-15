// flags: o1
// NM 0093EAA1: orig 404 B, ours 398 B; Slot07 property bag bind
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

// string temporary whose destructor drops the vptr store (ctor 0x00408480)
struct sStrCD5 { virtual void V0(); std::string s; uint32_t rc; sStrCD5(const char *p); };

struct IUnkD5 { virtual bool QueryInterface(uint32_t iid, void **pp); virtual void AddRef(); virtual void Release(); };
struct tSndValueD5t { virtual void v0(); uint32_t val; };
struct cKeyed3D5t { uint32_t a, b, c; };
struct cPropSrcD5t;
struct cMsgRefD5t
{
	cPropSrcD5t *p;
	cMsgRefD5t(void *src);   // 0x00966956 (copy: AddRef)
	~cMsgRefD5t();
	void Release();
};
struct cObjSrcD5t
{
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual void GetObject(const cKeyed3D5t *key, uint32_t iid, cMsgRefD5t *out);   // 3
};
struct cPropSrcD5t
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7();
	virtual bool Next(const uint32_t *key, tSndValueD5t *value);   // 8
};
inline cMsgRefD5t::~cMsgRefD5t() { if (p) ((IUnkD5 *)p)->Release(); }
inline void cMsgRefD5t::Release() { if (p) { cPropSrcD5t *q = p; p = 0; ((IUnkD5 *)q)->Release(); } }

struct cAutoRefD5t
{
	IUnkD5 *p;
	cAutoRefD5t &operator=(void *np);   // 0x0094909A
};
struct cRefDD5t { void *p; cRefDD5t &operator=(const cRefDD5t &o); };   // 0x00969FEA
struct cPropMapImplD5t { cPropMapImplD5t(); char d[0x18]; };   // 0x00939237
struct cBagClrD5t { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Clear(); };

struct cBagD5t
{
	cBagClrD5t *first;    // +0
	cAutoRefD5t second;   // +4 (AutoRef pointer lives at +4)
};

struct cIfaceD5t
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void *GetHelper(uint32_t id);   // 4
};
struct cSinkD5t
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12();
	virtual void Set(void *v);   // 13
};
struct cLookupD5t
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
	virtual void *Lookup(void *h);   // 22
};
struct cRefHD5t { void *p; cRefHD5t &Assign(void *np); };   // 0x005447B0
struct cMsgIfD5t
{
	virtual bool QueryInterface(uint32_t iid, void **pp);
};
struct cDataObjD5t { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void *GetData(); };

struct cSndTrack2D5
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual bool Slot07(cMsgIfD5t *msg);
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void OnHelper(void *h);
	char pad4[0x4];
	char padIface[0x4];
	cSinkD5t sink;         // +0xC
	char pad10[0x78];
	cRefHD5t ref88;
	cLookupD5t *p8c;
	char pad90[4];
	cObjSrcD5t *objSrc;    // +0x94
	char pad98[8];
	cBagD5t *bag;          // +0xA0
};

#pragma code_seg(".text$0093EAA1")
bool cSndTrack2D5::Slot07(cMsgIfD5t *msg)
{
	cBagClrD5t *f = bag->first;
	if (f)
		f->Clear();
	else
	{
		cPropMapImplD5t *m = new cPropMapImplD5t;
		*(cAutoRefD5t *)bag = m;
	}
	bag->second = msg;
	int i = 1;
	tSndValueD5t value;
	value.val = 0;
	cMsgRefD5t ref(&bag->second);
	uint32_t key = 0xff4c97be;
	while (ref.p->Next(&key, &value))
	{
		if (value.val == 0)
			break;
		cObjSrcD5t *src = objSrc;
		cKeyed3D5t k3;
		k3.a = 0xb8d821a;
		k3.b = 0xfc45caf7;
		k3.c = value.val;
		ref.Release();
		src->GetObject(&k3, 0xebb10cdd, &ref);
		if (ref.p == 0)
			break;
		((cRefDD5t *)bag)[++i] = *(cRefDD5t *)&ref;
		key = 0xff4c97be;
	}
	cIfaceD5t *ifp = (cIfaceD5t *)((char *)this + 4);
	void *h = ifp->GetHelper(0xff5f15e1);
	if (h)
		OnHelper(h);
	void *h2 = ifp->GetHelper(0xff891eaa);
	if (h2)
		ref88.Assign(p8c->Lookup(h2));
	IUnkD5 *x = 0;
	if (msg->QueryInterface(0x3b93c5e7, (void **)&x))
	{
		cSinkD5t *sp = &sink;
		sp->Set(((cDataObjD5t *)x)->GetData());
	}
	if (x)
		x->Release();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora

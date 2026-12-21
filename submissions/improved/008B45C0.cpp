#include <string.h>
#include <string>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};
typedef unsigned char uint8_t; typedef unsigned short uint16_t; typedef int int32_t;
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#include <new>
void RZSTLFree(void *);
void *RZSTLAlloc(uint32_t);
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src);
	cRZString(const char *b, const char *e) : std::string(b, e), refCount(0) {}
	cRZString(const char *s, uint32_t n);
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString *SetP(const cRZString *p) { std::string::operator=(*p); return this; }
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
struct cIName { virtual void v0(); };
struct cTEStrP
{
	char *b, *e, *c;
	void resize(uint32_t n, char ch);   // 0x00442E90
};
struct cRZFileLocal
{
	char body[0x80];
	cRZFileLocal(const cIName *path);   // 0x00918C00
	~cRZFileLocal();                    // 0x00918C70
	bool Open(uint32_t access, uint32_t create, uint32_t share);   // 0x00919B00
	int32_t Length();                   // 0x009186F5
	bool Read(void *data, uint32_t n);   // 0x00918382
	bool Close();                        // 0x009188A5
};
struct cStrBuf { void *vt; cTEStrP s; };

#pragma code_seg(".text$008B19D0")
static __declspec(noinline) bool ReadFile8B19D0(const cIName *path, cStrBuf *out, uint32_t maxlen)
{
	bool ok = false;
	cRZFileLocal f(path);
	if (f.Open(1, 2, 1))
	{
		uint32_t len = f.Length();
		const uint32_t &m = len < maxlen ? len : maxlen;
		uint32_t n = m;
		out->s.resize(n, 0);
		ok = f.Read(out->s.b, n);
		f.Close();
	}
	if (!ok)
	{
		if (out->s.b != out->s.e)
		{
			*out->s.b = 0;
			out->s.e = out->s.b;
		}
	}
	return ok;
}
struct cHost8B1A80 : Fill<6> { virtual int Handle(const cRZString *o, cIGZString *src, int extra) = 0; int Fn8B1A80(cIGZString *src, int extra); };
#pragma code_seg(".text$008B1A80")
int cHost8B1A80::Fn8B1A80(cIGZString *src, int extra)
{
	int r = 0;
	cRZString out;
	bool ok;
	{
		uint32_t n = src->Strlen();
		const char *d = src->Data();
		cRZString path(d, d + n);
		ok = ReadFile8B19D0((const cIName *)&path, (cStrBuf *)&out, 1000000);
	}
	if (ok)
		r = Handle(&out, src, extra);
	return r;
}
#pragma code_seg()

// --- cGZWinLuaScriptView::CreateScriptView (0x008B45C0): load a script's text
// into a new script view record and append it to the view list (+0x150).
struct cIUnk2 { virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release(); };
template <class T> struct cRZAutoRefCount
{
	T *p;
	__forceinline void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
};
// script view record (ctor 0x008B0600, copy 0x008B1840, dtor 0x008B0CD0)
struct cScriptViewRec
{
	cRZString name;       // +0x00
	cRZString title;      // +0x14
	cRZString text;       // +0x28
	cRZAutoRefCount<cIUnk2> view;   // +0x3C
	int line;             // +0x40
	cScriptViewRec();
	cScriptViewRec(const cScriptViewRec &o);
	~cScriptViewRec();
};
struct cScriptViewNode { cScriptViewNode *next, *prev; cScriptViewRec rec; };
struct cScriptViewList { cScriptViewNode *head; };
// TODO(layout): the Lua script server interface, slots 4 and 13 only
struct cILuaSrc : Fill<4>
{
	virtual void vfn_0x10(cRZString *name, void *chunk) = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34(void **out) = 0;
};
void ShortenScriptTitle(cRZString *s);   // 0x008B28B0 (cdecl)
class cGZWinLuaScriptView
{
public:
	cScriptViewRec *CreateScriptView(cRZString *name);
	bool LoadView(cRZAutoRefCount<cIUnk2> *view, cRZString *text);   // 0x008B2E70
	char pad_0x00[0x130];
	cILuaSrc *luaSrc;               // +0x130
	char pad_0x134[0x150 - 0x134];
	cScriptViewList views;          // +0x150
};

#pragma code_seg(".text$008B45C0")
cScriptViewRec *cGZWinLuaScriptView::CreateScriptView(cRZString *name)
{
	cScriptViewRec rec;
	rec.name.std::string::operator=(*name);
	if (rec.name == "=[C]" || !ReadFile8B19D0((const cIName *)&rec.name, (cStrBuf *)&rec.text, 1000000))
		return 0;
	rec.title.std::string::operator=(rec.name);
	ShortenScriptTitle(&rec.title);
	rec.view.AsPPVoid();
	LoadView(&rec.view, &rec.text);
	{
		void *chunk = 0;
		luaSrc->vfn_0x34(&chunk);
		luaSrc->vfn_0x10(&rec.title, chunk);
	}
	cScriptViewNode *head = views.head;
	cScriptViewNode *node = (cScriptViewNode *)RZSTLAlloc(sizeof(cScriptViewNode));
	if (&node->rec)
		new (&node->rec) cScriptViewRec(rec);
	node->next = head;
	node->prev = head->prev;
	node->prev->next = node;
	head->prev = node;
	return &views.head->prev->rec;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008B45C0
// needs-merge-with: src/game/cGZWinLuaScriptView/F157_b.cpp

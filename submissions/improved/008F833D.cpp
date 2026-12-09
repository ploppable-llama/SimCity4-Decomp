// flags: o1
// Small methods of a browser-side service class (vtable 0x00ACCE48; inferred).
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
	cRZCriticalSection();   // 0x00930B91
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

struct cBrowserString
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	__forceinline cBrowserString() { Construct(); }
	void CopyFrom(const cBrowserString &o, uint32_t pos, uint32_t cnt);   // 0x00408BE0 (cRZString's copy constructor)
	__forceinline cBrowserString(const cBrowserString &o) { CopyFrom(o, 0, (uint32_t)-1); }
	~cBrowserString();  // 0x00414250 (cRZString's)
	cBrowserString &operator=(const cBrowserString &o);   // 0x00424380 (cRZString's)
};
struct cURL { char data[0xc0]; cURL(int a); ~cURL(); cRZString *Get(); int F8236A0(); };   // Get: 0x008216C0   // 0x00821C60, 0x008128A0
bool RZIsPathSeparator(char c);   // 0x005F8FE0
extern "C" const char *G_B1613C;
extern "C" const char *G_B16140;
extern "C" long __cdecl time(long *t);
class cIGZWin
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual bool v3();
	virtual void v4();
};
// std::string whose copy constructor is the game-code copy (0x00408A20)
struct sStr30 : public std::string
{
	sStr30() {}
	sStr30(const sStr30 &o);
	sStr30 &operator=(const sStr30 &o);   // 0x00408C40
};
// element of the lists at +0x3c/+0x40 (0x50 bytes; names inferred)
struct sElem
{
	sElem();
	sElem(const sElem &o);
	~sElem();
	sElem &operator=(const sElem &o);
	uint32_t a;
	uint32_t kind;
	cBrowserString s8;
	int i1c, i20, i24, i28;
	char b2c;
	sStr30 s30;
	int k3c, i40, i44, i48, i4c;
};

class cHtmlCell;
typedef std::list<cHtmlCell *> L2;
struct cIfA
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual int v5();
	virtual bool v6(cRZString *s);
	virtual void v7(cRZString *s);
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual bool v12(int a);
};
struct cObjB { char pad[0xe8]; cObjB(); void F819650(cRZString *s); void F8196B0(cRZString *s); void F81cc10(int a); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); void F817a40(int a); };   // 0x00817A40
struct cObjC { void F813C50(cRZString *s); void F8120b0(int a); void F81cc10(int a); };   // 0x008120B0
struct cObjD { void F45e110(); };        // 0x0045E110

class cA
{
public:
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual bool s3();
	virtual bool s4();
	virtual bool s5();
	virtual void s6(cIfA *p);
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual int s10();
	virtual bool s11(const cRZString &path);
	virtual void s12();
	virtual void s13();
	virtual void s14();
	virtual void s15();
	virtual int s16(cURL *u, int a, int b, int c, int d);
	virtual int s17(int a, int b, int c, int d, int e);
	virtual int s18(int x);
	virtual sElem *s19(int x);
	virtual int s20(int x);
	virtual int s21(int x);
	virtual bool s22(int id);
	virtual int s23();
	virtual void s24();
	virtual bool s25(cIGZWin *w);
	virtual void s26(cIGZWin *w);
	virtual void s27();

	bool Init3();
	bool Shutdown4();
	bool S5();
	void Set34(cIfA *p);
	int S10();
	void SetB44(bool b);
	bool GetB45();
	void SetB45(bool b);
	bool S24(int a);

	uint32_t pad4[0x20 / 4 - 1];  // +4 .. +0x1f
	bool flag20;
	char pad21[0x2c - 0x21];
	cRZCriticalSection cs2c;
	cIfA *m34;
	char pad38[0x3c - 0x38];
	std::list<sElem> l3c;
	std::list<sElem> l40;
	bool b44;
	bool b45;
	char pad46[0x48 - 0x46];
	cIfA *m48;
	cObjB *m4c;
	cObjC *m50;
	cIfA *m54;
	L2 l58;
};


// ---- f56 additions: the service object itself (this = the +0 subobject) ----
class cIGZMessage2Std
{
public:
	virtual void v0(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void Create(); virtual uint32_t GetType(); virtual void SetType(uint32_t t);
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void SetVoid1(void *p);          // 12 (+0x30)
	virtual void v13(); virtual void v14(); virtual void *GetVoid2();
	virtual void SetData2(int v);            // 16 (+0x40)
	virtual void SetVoid2(void *p);          // 17 (+0x44)
	virtual void v18(); virtual void v19(); virtual void *GetVoid3(); virtual void v21();
	virtual void SetVoid3(void *p);          // 22 (+0x58)
	virtual void v23(); virtual void v24(); virtual void v25();
};
class cRZMessage2Standard : public cIGZMessage2Std
{
public:
	static void *operator new(size_t size);   // 0x009133DA
	cRZMessage2Standard();                    // 0x009134D6
	uint8_t data[0x2C - 4];
};
class cIGZMessageServer2
{
public:
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual bool MessageSend(cIGZMessage2Std *m);   // 3
};
template <class T> class cRefB
{
public:
	cRefB(T *q);   // 0x004F20C0

	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

struct sR3 { int a, b, c; };
struct cObjQ { char pad[0x1c]; int f1c; bool F819170(int id, std::string *s, unsigned idx); };   // 0x00819170
struct cIfB
{
	virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5();
	virtual void w6(); virtual void w7(); virtual void w8();
	virtual void w9(std::string *s, void *p);
};
struct cObjP { cRZString &F8238D0(); };   // 0x008238D0
bool F918417(const cRZString &in, cRZString &out);   // 0x00918417
struct cHandlerQ { virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3(); virtual void h4(); virtual bool h5(cURL *u); virtual bool h6(cURL *u, std::string *s); };
struct sIfQ { virtual void q0(); virtual void AddRef(); virtual void Release(); };
struct cEPrim
{
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
	virtual int p4(cURL *u, sIfQ *i, int a, int b);
	virtual int p5(cURL *u, sIfQ *i, int a, int b, int c);
	virtual int p6(cURL *u, sIfQ *i, int a, int b);
	virtual int p7(cURL *u, sIfQ *i, int a, int b);
	virtual void p8();
	virtual int p9(cURL *u, int *out);
	virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14();
	virtual void p15(sIfQ *i, sElem *e);
};
struct cEIf4Q
{
	virtual void i4_0();
	int Request(cURL *url, sIfQ *iface, int a, int b, int c);   // 0x008F833D
	char pad4[0x28 - 4];
	int cnt;
	cRZCriticalSection cs;
	sIfQ *m38;
	void *p3c;
	std::list<sElem> l3c;
	std::list<sElem> l40;
	bool b48, b49;
	char pad4a[2];
	void *m4c;
	void *m50;
	void *m54;
	void *m58;
	std::list<cHandlerQ *> l5c;
};

#pragma code_seg(".text$008F833D")
int cEIf4Q::Request(cURL *url, sIfQ *iface, int a, int b, int c)
{
    cEIf4Q *e = this;
    cHandlerQ *h = 0;
    if (iface || (iface = e->m38) != 0)
    {
        iface->AddRef();
        if (!b)
        {
            b = (int)e->p3c;
        }
        if (a == 4)
        {
            ((cEPrim *)((char *)this - 4))->p9(url, &a);
        }
        std::list<cHandlerQ *>::iterator it = e->l5c.begin();
        std::list<cHandlerQ *>::iterator end = e->l5c.end();
        for (; it != end; ++it)
        {
            h = *it;
            if (h->h5(url))
            {
                goto found;
            }
        }
        switch (url->F8236A0())
        {
            case 2:
            return ((cEPrim *)((char *)this - 4))->p5(url, iface, a, b, c);
            case 4:
            return ((cEPrim *)((char *)this - 4))->p4(url, iface, a, b);
            case 5:
            return ((cEPrim *)((char *)this - 4))->p6(url, iface, a, b);
            case 7:
            return ((cEPrim *)((char *)this - 4))->p7(url, iface, a, b);
        }
        iface->Release();
    }
    return 0;
    found:
    {
        sElem elem;
        e->cs.Lock();
        elem.a = ++e->cnt;
        e->cs.Unlock();
        elem.kind = 0;
        elem.s8 = *(cBrowserString *)url->Get();
        elem.i1c = 0;
        elem.i20 = time(0);
        elem.i28 = a;
        elem.i4c = b;
        elem.i24 = 0;
        elem.b2c = 0;
        elem.k3c = 0;
        elem.i40 = 0;
        elem.i44 = 0;
        elem.i48 = (int)iface;
        bool ok = h->h6(url, &elem.s30);
        int id = elem.a;
        if (ok)
        {
            elem.i1c = 1;
            elem.i24 = 100;
        }
        else
        {
            elem.i1c = 0;
            elem.i24 = 0;
        }
        ((cEPrim *)((char *)this - 4))->p15(iface, &elem);
        iface->Release();
        return id;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 008F833D
// cleaner: volatile and generator scaffolding replaced by plain C++ with real types

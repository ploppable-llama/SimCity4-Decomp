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
struct cURL { char data[0xc0]; cURL(int a); ~cURL(); };   // 0x00821C60, 0x008128A0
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
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual bool v12(int a);
};
struct cObjB { char pad[0xe8]; cObjB(); void F81cc10(int a); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); void F817a40(int a); };   // 0x00817A40
struct cObjC { void F8120b0(int a); void F81cc10(int a); };   // 0x008120B0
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
	virtual void s11();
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
struct cEIf4 { virtual void i4_0(); };
struct cEIf8 { virtual void i8_0(); };
struct cEPrimary
{
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x008F687D
	virtual uint32_t AddRef();                               // 0x008F68C6
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Std *msg);            // 0x008F698B
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual bool v9(cObjP *o, int *out);
	virtual bool v10(cObjQ *o);
	virtual bool v11(cIGZMessage2Std *m); virtual bool v12(cIGZMessage2Std *m); virtual bool v13(cIGZMessage2Std *m); virtual bool v14(cIGZMessage2Std *m);
	virtual void v15(cIGZMessageServer2 *srv, sElem *e);     // 0x008F6A9A
	virtual void v16(cIGZMessageServer2 *srv, void *a, void *b);   // 0x008F6B15
};
struct cObjC2 { char pad[0x48]; cObjC2(); virtual void c0(); virtual void c1(); virtual void c2(); void F8120b0(int a); };
struct cNetCacheX { cNetCacheX(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); char pad[0x58]; };   // 0x008FD389
struct cJarX { cJarX(); virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8(); virtual void c9(std::string *s, void *p); char pad[0x38]; };   // 0x008F9BAD
struct sCtorCS { void C(); };   // 0x00930B91
struct sCtorL { void C(const void *a); };   // 0x008F6D78
struct sCtorL2 { void C(const void *a); };   // 0x0093F7EB
struct cSysSvcBase { uint32_t AddRef(); void Dtor(); void Ctor(uint32_t id, int prio); };   // 0x009297A0, 0x0091DD53   // cRZSystemService::AddRef, 0x009297A0
class cE : public cEPrimary, public cEIf4, public cEIf8
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual bool DoMessage(cIGZMessage2Std *msg);
	virtual void v15(cIGZMessageServer2 *srv, sElem *e);
	virtual void v16(cIGZMessageServer2 *srv, void *a, void *b);
	virtual bool v11(cIGZMessage2Std *m);
	virtual bool v13(cIGZMessage2Std *m);
	virtual bool v10(cObjQ *o);
	virtual bool v9(cObjP *o, int *out);
	char pad0c[0x30 - 0xc];
	cRZCriticalSection cs;
	cIfB *m38;
	void *p3c;
	std::list<sElem> l3c;
	std::list<sElem> l40;
	bool b48, b49;
	char pad4a[2];
	cNetCacheX *m4c;
	cObjB *m50;
	cObjC2 *m54;
	cJarX *m58;
	L2 l5c;
	void Dtor();   // 0x008F8992 (the body of the destructor)
	cE *SDel(unsigned flags);   // 0x008F8C3E
	cE *Ctor();   // 0x008F9BED
};


#pragma code_seg(".text$008F6BBC")
bool cE::v11(cIGZMessage2Std *msg)
{
    int *key = (int *)msg->GetVoid3();
    sElem *e = 0;
    int v = 0;
    cs.Lock();
    for (std::list<sElem>::iterator it = l3c.begin(); it != l3c.end(); ++it)
    {
        e = &*it;
        if (e->k3c == *key)
        {
            v = e->i48;
            break;
        }
    }
    cs.Unlock();
    if (v)
    {
        sR3 *r = (sR3 *)msg->GetVoid2();
        if (r)
        {
            sR3 t;
            t.a = r->a; t.b = r->b; t.c = r->c;
            v16((cIGZMessageServer2 *)v, e, &t);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora

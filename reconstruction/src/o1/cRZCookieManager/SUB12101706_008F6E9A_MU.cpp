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

struct cBrowserString_008F6E9A
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	__forceinline cBrowserString_008F6E9A() { Construct(); }
	void CopyFrom_008F6E9A(const cBrowserString_008F6E9A &o, uint32_t pos, uint32_t cnt);   // 0x00408BE0 (cRZString's copy constructor)
	__forceinline cBrowserString_008F6E9A(const cBrowserString_008F6E9A &o) { CopyFrom_008F6E9A(o, 0, (uint32_t)-1); }
	~cBrowserString_008F6E9A();  // 0x00414250 (cRZString's)
	cBrowserString_008F6E9A &operator=(const cBrowserString_008F6E9A &o);   // 0x00424380 (cRZString's)
};
struct cURL_008F6E9A { char data[0xc0]; cURL_008F6E9A(int a); ~cURL_008F6E9A(); cRZString *Get(); cRZString *F823860(); cRZString *F8238D0(); int F8236A0(); int F8216D0(); };   // Get: 0x008216C0   // 0x00821C60, 0x008128A0
bool RZIsPathSeparator_008F6E9A(char c);   // 0x005F8FE0
extern "C" const char *G_B1613C_008F6E9A;
extern "C" const char *G_B16140_008F6E9A;
extern "C" long __cdecl time(long *t);
class cIGZWin
{
public:
	virtual void v0_008F6E9A();
	virtual void v1_008F6E9A();
	virtual void v2_008F6E9A();
	virtual bool v3();
	virtual void v4();
};
// std::string whose copy constructor is the game-code copy (0x00408A20)
struct sStr30_008F6E9A : public std::string
{
	sStr30_008F6E9A() {}
	sStr30_008F6E9A(const sStr30_008F6E9A &o);
	sStr30_008F6E9A &operator=(const sStr30_008F6E9A &o);   // 0x00408C40
};
// element of the lists at +0x3c/+0x40 (0x50 bytes; names inferred)
struct sElem_008F6E9A
{
	sElem_008F6E9A();
	sElem_008F6E9A(const sElem_008F6E9A &o);
	~sElem_008F6E9A();
	sElem_008F6E9A &operator=(const sElem_008F6E9A &o);
	uint32_t a;
	uint32_t kind;
	cBrowserString_008F6E9A s8_008F6E9A;
	int i1c, i20, i24, i28;
	char b2c;
	sStr30_008F6E9A s30;
	int k3c, i40, i44, i48, i4c;
};

class cHtmlCell_008F6E9A;
typedef std::list<cHtmlCell_008F6E9A *> L2_008F6E9A;
struct cIfA_008F6E9A
{
	virtual void v0_008F6E9A();
	virtual void v1_008F6E9A();
	virtual void v2_008F6E9A();
	virtual void v3();
	virtual void v4();
	virtual int v5_008F6E9A();
	virtual bool v6_008F6E9A(cRZString *s);
	virtual void v7_008F6E9A(cRZString *s);
	virtual void v8_008F6E9A();
	virtual void v9_008F6E9A();
	virtual void v10_008F6E9A();
	virtual void v11_008F6E9A();
	virtual bool v12_008F6E9A(int a);
};
struct cObjB_008F6E9A { char pad_0xad[0xe8]; cObjB_008F6E9A(); void F819650_008F6E9A(cRZString *s); void F8196B0_008F6E9A(cRZString *s); void F81cc10_008F6E9A(int a); virtual void v0_008F6E9A(); virtual void v1_008F6E9A(); virtual void v2_008F6E9A(); virtual void v3(); virtual void v4(); void F817a40_008F6E9A(int a); };   // 0x00817A40
struct cObjC_008F6E9A { void F813C50_008F6E9A(cRZString *s); void F8120b0_008F6E9A(int a); void F81cc10_008F6E9A(int a); };   // 0x008120B0
struct cObjD_008F6E9A { void F45e110_008F6E9A(); };        // 0x0045E110

class cA_008F6E9A
{
public:
	virtual void s0_008F6E9A();
	virtual void s1();
	virtual void s2();
	virtual bool s3_008F6E9A();
	virtual bool s4_008F6E9A();
	virtual bool s5_008F6E9A();
	virtual void s6_008F6E9A(cIfA_008F6E9A *p);
	virtual void s7_008F6E9A();
	virtual void s8_008F6E9A();
	virtual void s9_008F6E9A();
	virtual int s10_008F6E9A();
	virtual bool s11_008F6E9A(const cRZString &path);
	virtual void s12_008F6E9A();
	virtual void s13_008F6E9A();
	virtual void s14_008F6E9A();
	virtual void s15_008F6E9A();
	virtual int s16_008F6E9A(cURL_008F6E9A *u, int a, int b, int c, int d);
	virtual int s17_008F6E9A(int a, int b, int c, int d, int e);
	virtual int s18_008F6E9A(int x);
	virtual sElem_008F6E9A *s19_008F6E9A(int x);
	virtual int s20_008F6E9A(int x);
	virtual int s21_008F6E9A(int x);
	virtual bool s22_008F6E9A(int id);
	virtual int s23_008F6E9A();
	virtual void s24_008F6E9A();
	virtual bool s25_008F6E9A(cIGZWin *w);
	virtual void s26_008F6E9A(cIGZWin *w);
	virtual void s27_008F6E9A();

	bool Init3_008F6E9A();
	bool Shutdown4_008F6E9A();
	bool S5_008F6E9A();
	void Set34_008F6E9A(cIfA_008F6E9A *p);
	int S10_008F6E9A();
	void SetB44_008F6E9A(bool b);
	bool GetB45_008F6E9A();
	void SetB45_008F6E9A(bool b);
	bool S24(int a);

	uint32_t pad4[0x20 / 4 - 1];  // +4 .. +0x1f
	bool flag20;
	char pad_0x21[0x2c - 0x21];
	cRZCriticalSection cs2c;
	cIfA_008F6E9A *m34;
	char pad_0x38[0x3c - 0x38];
	std::list<sElem_008F6E9A> l3c;
	std::list<sElem_008F6E9A> l40;
	bool b44;
	bool b45;
	char pad_0x46[0x48 - 0x46];
	cIfA_008F6E9A *m48;
	cObjB_008F6E9A *m4c;
	cObjC_008F6E9A *m50;
	cIfA_008F6E9A *m54;
	L2_008F6E9A l58;
};


// ---- f56 additions: the service object itself (this = the +0 subobject) ----
class cIGZMessage2Std_008F6E9A
{
public:
	virtual void v0_008F6E9A(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void Create(); virtual uint32_t GetType_008F6E9A(); virtual void SetType_008F6E9A(uint32_t t);
	virtual void v6_008F6E9A(); virtual void v7_008F6E9A(); virtual void v8_008F6E9A(); virtual void v9_008F6E9A(); virtual void v10_008F6E9A(); virtual void v11_008F6E9A();
	virtual void SetVoid1_008F6E9A(void *p);          // 12 (+0x30)
	virtual void v13_008F6E9A(); virtual void v14_008F6E9A(); virtual void *GetVoid2_008F6E9A();
	virtual void SetData2_008F6E9A(int v);            // 16 (+0x40)
	virtual void SetVoid2_008F6E9A(void *p);          // 17 (+0x44)
	virtual void v18_008F6E9A(); virtual void v19_008F6E9A(); virtual void *GetVoid3_008F6E9A(); virtual void v21_008F6E9A();
	virtual void SetVoid3_008F6E9A(void *p);          // 22 (+0x58)
	virtual void v23_008F6E9A(); virtual void v24_008F6E9A(); virtual void v25_008F6E9A();
};
class cRZMessage2Standard_008F6E9A : public cIGZMessage2Std_008F6E9A
{
public:
	static void *operator new(size_t size);   // 0x009133DA
	cRZMessage2Standard_008F6E9A();                    // 0x009134D6
	uint8_t data[0x2C - 4];
};
class cIGZMessageServer2_008F6E9A
{
public:
	virtual void v0_008F6E9A(); virtual void v1_008F6E9A(); virtual void v2_008F6E9A();
	virtual bool MessageSend_008F6E9A(cIGZMessage2Std_008F6E9A *m);   // 3
};
template <class T> class cRefB_008F6E9A
{
public:
	cRefB_008F6E9A(T *q);   // 0x004F20C0

	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

struct sR3_008F6E9A { int a, b, c; };
struct cObjQ_008F6E9A { char pad_0xad[0x1c]; int f1c; bool F819170_008F6E9A(int id, std::string *s, unsigned idx); };   // 0x00819170
struct cIfB_008F6E9A
{
	virtual void w0_008F6E9A(); virtual void w1_008F6E9A(); virtual void w2_008F6E9A(); virtual void w3_008F6E9A(); virtual void w4_008F6E9A(); virtual void w5_008F6E9A();
	virtual void w6_008F6E9A(); virtual void w7_008F6E9A(); virtual void w8_008F6E9A();
	virtual void w9_008F6E9A(std::string *s, void *p);
};
struct cObjP_008F6E9A { cRZString &F8238D0(); };   // 0x008238D0
bool F918417_008F6E9A(const cRZString &in, cRZString &out);   // 0x00918417
struct cEIf4_008F6E9A { virtual void i4_0_008F6E9A(); };
struct cEIf8_008F6E9A { virtual void i8_0_008F6E9A(); };
struct cEPrimary_008F6E9A
{
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x008F687D
	virtual uint32_t AddRef();                               // 0x008F68C6
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Std_008F6E9A *msg);            // 0x008F698B
	virtual void v4(); virtual void v5_008F6E9A(); virtual int v6_008F6E9A(cURL_008F6E9A *url, int a, int b, int c); virtual void v7_008F6E9A(); virtual void v8_008F6E9A(); virtual bool v9_008F6E9A(cObjP_008F6E9A *o, int *out);
	virtual bool v10_008F6E9A(cObjQ_008F6E9A *o);
	virtual bool v11_008F6E9A(cIGZMessage2Std_008F6E9A *m); virtual bool v12_008F6E9A(cIGZMessage2Std_008F6E9A *m); virtual bool v13_008F6E9A(cIGZMessage2Std_008F6E9A *m); virtual bool v14_008F6E9A(cIGZMessage2Std_008F6E9A *m);
	virtual void v15_008F6E9A(cIGZMessageServer2_008F6E9A *srv, sElem_008F6E9A *e);     // 0x008F6A9A
	virtual void v16_008F6E9A(cIGZMessageServer2_008F6E9A *srv, void *a, void *b);   // 0x008F6B15
};
struct cObjC2_008F6E9A { char pad_0xad[0x48]; cObjC2_008F6E9A(); int F817600_008F6E9A(cRZString *s, int a, int b); virtual void c0_008F6E9A(); virtual void c1_008F6E9A(); virtual void c2_008F6E9A(); void F8120b0_008F6E9A(int a); };
struct cNetCacheX_008F6E9A { cNetCacheX_008F6E9A(); virtual void c0_008F6E9A(); virtual void c1_008F6E9A(); virtual void c2_008F6E9A(); virtual void c3_008F6E9A(); virtual void c4_008F6E9A(); char pad_0xad[0x58]; };   // 0x008FD389
struct cJarX_008F6E9A { cJarX_008F6E9A(); virtual void c0_008F6E9A(); virtual void c1_008F6E9A(); virtual void c2_008F6E9A(); virtual void c3_008F6E9A(); virtual void c4_008F6E9A(); virtual void c5_008F6E9A(); virtual void c6_008F6E9A(); virtual void c7_008F6E9A(); virtual void c8_008F6E9A(); virtual void c9_008F6E9A(std::string *s, void *p); char pad_0xad[0x38]; };   // 0x008F9BAD
struct sCtorCS_008F6E9A { void C(); };   // 0x00930B91
struct sCtorL_008F6E9A { void C(const void *a); };   // 0x008F6D78
struct sCtorL2_008F6E9A { void C(const void *a); };   // 0x0093F7EB
struct cSysSvcBase_008F6E9A { uint32_t AddRef(); void Dtor_008F6E9A(); void Ctor_008F6E9A(uint32_t id, int prio); };   // 0x009297A0, 0x0091DD53   // cRZSystemService::AddRef, 0x009297A0
class cE_008F6E9A : public cEPrimary_008F6E9A, public cEIf4_008F6E9A, public cEIf8_008F6E9A
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual bool DoMessage(cIGZMessage2Std_008F6E9A *msg);
	virtual void v15_008F6E9A(cIGZMessageServer2_008F6E9A *srv, sElem_008F6E9A *e);
	virtual void v16_008F6E9A(cIGZMessageServer2_008F6E9A *srv, void *a, void *b);
	virtual bool v11_008F6E9A(cIGZMessage2Std_008F6E9A *m);
	virtual bool v13_008F6E9A(cIGZMessage2Std_008F6E9A *m);
	virtual bool v10_008F6E9A(cObjQ_008F6E9A *o);
	virtual bool v9_008F6E9A(cObjP_008F6E9A *o, int *out);
	virtual int v6_008F6E9A(cURL_008F6E9A *url, int a, int b, int c);
	char pad_0xc[0x2c - 0xc];
	int cnt;
	cRZCriticalSection cs;
	cIfB_008F6E9A *m38;
	void *p3c;
	std::list<sElem_008F6E9A> l3c;
	std::list<sElem_008F6E9A> l40;
	bool b48, b49;
	char pad_0xad4a[2];
	cNetCacheX_008F6E9A *m4c;
	cObjB_008F6E9A *m50;
	cObjC2_008F6E9A *m54;
	cJarX_008F6E9A *m58;
	L2_008F6E9A l5c;
	void Dtor_008F6E9A();   // 0x008F8992 (the body of the destructor)
	cE_008F6E9A *SDel_008F6E9A(unsigned flags);   // 0x008F8C3E
	cE_008F6E9A *Ctor_008F6E9A();   // 0x008F9BED
};


extern "C" void __cdecl RZStringSprintf_008F6E9A(cRZString *string, const char *format, ...);   // 0x0090F574
extern "C" const char *G_B16138_008F6E9A;
void RZCharStringToRZString_008F6E9A(const std::string &in, cRZString &out);   // 0x0090FBE5 (cdecl)
void RZStringToStd_008F6E9A(cRZString *in, std::string *out);   // 0x0090F31B (cdecl)
int RZFileExists_008F6E9A(const cIGZString &path);   // 0x00919E96 (cdecl)
class cRZIniFile_008F6E9A
{
public:
	cRZIniFile_008F6E9A(const cRZString &path);      // 0x0091CEE3
	virtual ~cRZIniFile_008F6E9A();                  // 0x0091CDE3
	virtual void v1_008F6E9A(); virtual void v2_008F6E9A(); virtual void v3(); virtual void v4(); virtual void v5_008F6E9A();
	virtual bool ReadEntry_008F6E9A(const cRZString &section, const cRZString &key, cRZString &value);   // 0x0091CBB3
	virtual void v7_008F6E9A();
	virtual uint32_t ReadBinaryEntry_008F6E9A(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t ReadBinaryEntry_008F6E9A(const cRZString &section, const cRZString &key, void *data, uint32_t size);   // 0x0091C84F
	virtual bool WriteEntry_008F6E9A(const cRZString &section, const cRZString &key, const cRZString &value);   // 0x0091D168
	virtual void v11_008F6E9A();
	virtual bool WriteBinaryEntry_008F6E9A(const cRZString &section, const cRZString &key, const void *data, uint32_t size);   // 0x0091C722
private:
	uint8_t data[0x3c - 4];
};
struct sAttr_008F6E9A { std::string name, value; };
struct sJarRec_008F6E9A
{
	std::string name;
	std::vector<sAttr_008F6E9A> v;
	char pad_0x18[0x30 - 0x18];
	std::string domain;
	std::string path;
	char pad_0x48[0x4c - 0x48];
	unsigned expiry;
	unsigned ports[16];
	int secure;
};
struct sPackIn_008F6E9A { char x; };
extern "C" long __cdecl time(long *t);
extern "C" int __cdecl _stricmp(const char *a, const char *b);

class cJar_008F6E9A
{
public:
	virtual void j0_008F6E9A(); virtual void j1_008F6E9A(); virtual void j2_008F6E9A(); virtual void j3_008F6E9A(); virtual void j4_008F6E9A(); virtual void j5_008F6E9A(); virtual void j6_008F6E9A();
	virtual void j7_008F6E9A(); virtual void j8_008F6E9A(); virtual void AddCookie_008F6E9A(std::string *s, int a); virtual void j10_008F6E9A(); virtual bool BuildHeader_008F6E9A(cURL_008F6E9A *url, std::string &out); virtual void j12_008F6E9A(); virtual void j13_008F6E9A();
	virtual void j14_008F6E9A(); virtual void j15_008F6E9A(); virtual void j16_008F6E9A();
	virtual void Expire_008F6E9A();     // slot 17 (+0x44)
	char pad4[0xc - 4];
	bool binary;               // +0xc
	char pad_0xd[0x14 - 0xd];
	cRZCriticalSection cs;     // +0x14
	std::vector<sJarRec_008F6E9A> items;   // +0x1c
	cRZString path;            // +0x28
	bool FindEntry(cURL_008F6E9A *url, sJarRec_008F6E9A **e, unsigned pass);   // 0x008F6E9A
	bool Pack_008F6E9A(const void *rec, std::string *out);   // 0x008F7752
	bool Load();               // 0x008F9E2B
	bool Save();               // 0x008F7784
};

#pragma code_seg(".text$008F6E9A")
bool cJar_008F6E9A::FindEntry(cURL_008F6E9A *url, sJarRec_008F6E9A **outRec, unsigned nth)
{
    unsigned now = time(0);
    unsigned count = 0;
    unsigned n = items.size();
    for (unsigned i = 0; i < n; i++)
    {
        sJarRec_008F6E9A *r = &items[i];
        if (!(r->expiry > now) && r->expiry != 2)
        {
            continue;
        }
        if (r->secure && url->F8236A0() != 3)
        {
            continue;
        }
        std::string host;
        RZStringToStd_008F6E9A(url->F823860(), &host);
        if (r->domain.size() == 0)
        {
            continue;
        }
        unsigned pos = host.find(r->domain);
        if (pos >= host.size() || pos != host.size() - r->domain.size())
        {
            continue;
        }
        std::string pth;
        RZStringToStd_008F6E9A(url->F8238D0(), &pth);
        if (r->path.size() == 0)
        {
            continue;
        }
        if (pth.find(r->path) != 0)
        {
            continue;
        }
        if (r->ports[0] != 0)
        {
            unsigned port = 0x50;
            if (url->F8216D0())
            {
                port = url->F8216D0();
            }
            unsigned k;
            for (k = 0; k < 16; k++)
            {
                if (r->ports[k] == port)
                    break;
            }
            if (k == 16)
            {
                continue;
            }
        }
        if (count == nth)
        {
            *outRec = &items[i];
            return true;
        }
        count++;
    }
    return false;
}
#pragma code_seg()
// submitted: e7-a; model claude-fable-5-2

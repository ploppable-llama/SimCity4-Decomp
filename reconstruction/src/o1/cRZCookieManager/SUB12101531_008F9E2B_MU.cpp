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

struct cBrowserString_008F9E2B
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	__forceinline cBrowserString_008F9E2B() { Construct(); }
	void CopyFrom_008F9E2B(const cBrowserString_008F9E2B &o, uint32_t pos, uint32_t cnt);   // 0x00408BE0 (cRZString's copy constructor)
	__forceinline cBrowserString_008F9E2B(const cBrowserString_008F9E2B &o) { CopyFrom_008F9E2B(o, 0, (uint32_t)-1); }
	~cBrowserString_008F9E2B();  // 0x00414250 (cRZString's)
	cBrowserString_008F9E2B &operator=(const cBrowserString_008F9E2B &o);   // 0x00424380 (cRZString's)
};
struct cURL_008F9E2B { char data[0xc0]; cURL_008F9E2B(int a); ~cURL_008F9E2B(); cRZString *Get(); };   // Get: 0x008216C0   // 0x00821C60, 0x008128A0
bool RZIsPathSeparator_008F9E2B(char c);   // 0x005F8FE0
extern "C" const char *G_B1613C_008F9E2B;
extern "C" const char *G_B16140_008F9E2B;
extern "C" long __cdecl time(long *t);
class cIGZWin
{
public:
	virtual void v0_008F9E2B();
	virtual void v1_008F9E2B();
	virtual void v2_008F9E2B();
	virtual bool v3();
	virtual void v4();
};
// std::string whose copy constructor is the game-code copy (0x00408A20)
struct sStr30_008F9E2B : public std::string
{
	sStr30_008F9E2B() {}
	sStr30_008F9E2B(const sStr30_008F9E2B &o);
	sStr30_008F9E2B &operator=(const sStr30_008F9E2B &o);   // 0x00408C40
};
// element of the lists at +0x3c/+0x40 (0x50 bytes; names inferred)
struct sElem_008F9E2B
{
	sElem_008F9E2B();
	sElem_008F9E2B(const sElem_008F9E2B &o);
	~sElem_008F9E2B();
	sElem_008F9E2B &operator=(const sElem_008F9E2B &o);
	uint32_t a;
	uint32_t kind;
	cBrowserString_008F9E2B s8_008F9E2B;
	int i1c, i20, i24, i28;
	char b2c;
	sStr30_008F9E2B s30;
	int k3c, i40, i44, i48, i4c;
};

class cHtmlCell_008F9E2B;
typedef std::list<cHtmlCell_008F9E2B *> L2_008F9E2B;
struct cIfA_008F9E2B
{
	virtual void v0_008F9E2B();
	virtual void v1_008F9E2B();
	virtual void v2_008F9E2B();
	virtual void v3();
	virtual void v4();
	virtual int v5_008F9E2B();
	virtual bool v6_008F9E2B(cRZString *s);
	virtual void v7_008F9E2B(cRZString *s);
	virtual void v8_008F9E2B();
	virtual void v9_008F9E2B();
	virtual void v10_008F9E2B();
	virtual void v11_008F9E2B();
	virtual bool v12_008F9E2B(int a);
};
struct cObjB_008F9E2B { char pad_0xad[0xe8]; cObjB_008F9E2B(); void F819650_008F9E2B(cRZString *s); void F8196B0_008F9E2B(cRZString *s); void F81cc10_008F9E2B(int a); virtual void v0_008F9E2B(); virtual void v1_008F9E2B(); virtual void v2_008F9E2B(); virtual void v3(); virtual void v4(); void F817a40_008F9E2B(int a); };   // 0x00817A40
struct cObjC_008F9E2B { void F813C50_008F9E2B(cRZString *s); void F8120b0_008F9E2B(int a); void F81cc10_008F9E2B(int a); };   // 0x008120B0
struct cObjD_008F9E2B { void F45e110_008F9E2B(); };        // 0x0045E110

class cA_008F9E2B
{
public:
	virtual void s0_008F9E2B();
	virtual void s1();
	virtual void s2();
	virtual bool s3_008F9E2B();
	virtual bool s4_008F9E2B();
	virtual bool s5_008F9E2B();
	virtual void s6_008F9E2B(cIfA_008F9E2B *p);
	virtual void s7_008F9E2B();
	virtual void s8_008F9E2B();
	virtual void s9_008F9E2B();
	virtual int s10_008F9E2B();
	virtual bool s11_008F9E2B(const cRZString &path);
	virtual void s12_008F9E2B();
	virtual void s13_008F9E2B();
	virtual void s14_008F9E2B();
	virtual void s15_008F9E2B();
	virtual int s16_008F9E2B(cURL_008F9E2B *u, int a, int b, int c, int d);
	virtual int s17_008F9E2B(int a, int b, int c, int d, int e);
	virtual int s18_008F9E2B(int x);
	virtual sElem_008F9E2B *s19_008F9E2B(int x);
	virtual int s20_008F9E2B(int x);
	virtual int s21_008F9E2B(int x);
	virtual bool s22_008F9E2B(int id);
	virtual int s23_008F9E2B();
	virtual void s24_008F9E2B();
	virtual bool s25_008F9E2B(cIGZWin *w);
	virtual void s26_008F9E2B(cIGZWin *w);
	virtual void s27_008F9E2B();

	bool Init3_008F9E2B();
	bool Shutdown4_008F9E2B();
	bool S5_008F9E2B();
	void Set34_008F9E2B(cIfA_008F9E2B *p);
	int S10_008F9E2B();
	void SetB44_008F9E2B(bool b);
	bool GetB45_008F9E2B();
	void SetB45_008F9E2B(bool b);
	bool S24(int a);

	uint32_t pad4[0x20 / 4 - 1];  // +4 .. +0x1f
	bool flag20;
	char pad_0x21[0x2c - 0x21];
	cRZCriticalSection cs2c;
	cIfA_008F9E2B *m34;
	char pad_0x38[0x3c - 0x38];
	std::list<sElem_008F9E2B> l3c;
	std::list<sElem_008F9E2B> l40;
	bool b44;
	bool b45;
	char pad_0x46[0x48 - 0x46];
	cIfA_008F9E2B *m48;
	cObjB_008F9E2B *m4c;
	cObjC_008F9E2B *m50;
	cIfA_008F9E2B *m54;
	L2_008F9E2B l58;
};


// ---- f56 additions: the service object itself (this = the +0 subobject) ----
class cIGZMessage2Std_008F9E2B
{
public:
	virtual void v0_008F9E2B(); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void Create(); virtual uint32_t GetType_008F9E2B(); virtual void SetType_008F9E2B(uint32_t t);
	virtual void v6_008F9E2B(); virtual void v7_008F9E2B(); virtual void v8_008F9E2B(); virtual void v9_008F9E2B(); virtual void v10_008F9E2B(); virtual void v11_008F9E2B();
	virtual void SetVoid1_008F9E2B(void *p);          // 12 (+0x30)
	virtual void v13_008F9E2B(); virtual void v14_008F9E2B(); virtual void *GetVoid2_008F9E2B();
	virtual void SetData2_008F9E2B(int v);            // 16 (+0x40)
	virtual void SetVoid2_008F9E2B(void *p);          // 17 (+0x44)
	virtual void v18_008F9E2B(); virtual void v19_008F9E2B(); virtual void *GetVoid3_008F9E2B(); virtual void v21_008F9E2B();
	virtual void SetVoid3_008F9E2B(void *p);          // 22 (+0x58)
	virtual void v23_008F9E2B(); virtual void v24_008F9E2B(); virtual void v25_008F9E2B();
};
class cRZMessage2Standard_008F9E2B : public cIGZMessage2Std_008F9E2B
{
public:
	static void *operator new(size_t size);   // 0x009133DA
	cRZMessage2Standard_008F9E2B();                    // 0x009134D6
	uint8_t data[0x2C - 4];
};
class cIGZMessageServer2_008F9E2B
{
public:
	virtual void v0_008F9E2B(); virtual void v1_008F9E2B(); virtual void v2_008F9E2B();
	virtual bool MessageSend_008F9E2B(cIGZMessage2Std_008F9E2B *m);   // 3
};
template <class T> class cRefB_008F9E2B
{
public:
	cRefB_008F9E2B(T *q);   // 0x004F20C0

	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

struct sR3_008F9E2B { int a, b, c; };
struct cObjQ_008F9E2B { char pad_0xad[0x1c]; int f1c; bool F819170_008F9E2B(int id, std::string *s, unsigned idx); };   // 0x00819170
struct cIfB_008F9E2B
{
	virtual void w0_008F9E2B(); virtual void w1_008F9E2B(); virtual void w2_008F9E2B(); virtual void w3_008F9E2B(); virtual void w4_008F9E2B(); virtual void w5_008F9E2B();
	virtual void w6_008F9E2B(); virtual void w7_008F9E2B(); virtual void w8_008F9E2B();
	virtual void w9_008F9E2B(std::string *s, void *p);
};
struct cObjP_008F9E2B { cRZString &F8238D0_008F9E2B(); };   // 0x008238D0
bool F918417_008F9E2B(const cRZString &in, cRZString &out);   // 0x00918417
struct cEIf4_008F9E2B { virtual void i4_0_008F9E2B(); };
struct cEIf8_008F9E2B { virtual void i8_0_008F9E2B(); };
struct cEPrimary_008F9E2B
{
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x008F687D
	virtual uint32_t AddRef();                               // 0x008F68C6
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Std_008F9E2B *msg);            // 0x008F698B
	virtual void v4(); virtual void v5_008F9E2B(); virtual int v6_008F9E2B(cURL_008F9E2B *url, int a, int b, int c); virtual void v7_008F9E2B(); virtual void v8_008F9E2B(); virtual bool v9_008F9E2B(cObjP_008F9E2B *o, int *out);
	virtual bool v10_008F9E2B(cObjQ_008F9E2B *o);
	virtual bool v11_008F9E2B(cIGZMessage2Std_008F9E2B *m); virtual bool v12_008F9E2B(cIGZMessage2Std_008F9E2B *m); virtual bool v13_008F9E2B(cIGZMessage2Std_008F9E2B *m); virtual bool v14_008F9E2B(cIGZMessage2Std_008F9E2B *m);
	virtual void v15_008F9E2B(cIGZMessageServer2_008F9E2B *srv, sElem_008F9E2B *e);     // 0x008F6A9A
	virtual void v16_008F9E2B(cIGZMessageServer2_008F9E2B *srv, void *a, void *b);   // 0x008F6B15
};
struct cObjC2_008F9E2B { char pad_0xad[0x48]; cObjC2_008F9E2B(); int F817600_008F9E2B(cRZString *s, int a, int b); virtual void c0_008F9E2B(); virtual void c1_008F9E2B(); virtual void c2_008F9E2B(); void F8120b0_008F9E2B(int a); };
struct cNetCacheX_008F9E2B { cNetCacheX_008F9E2B(); virtual void c0_008F9E2B(); virtual void c1_008F9E2B(); virtual void c2_008F9E2B(); virtual void c3_008F9E2B(); virtual void c4_008F9E2B(); char pad_0xad[0x58]; };   // 0x008FD389
struct cJarX_008F9E2B { cJarX_008F9E2B(); virtual void c0_008F9E2B(); virtual void c1_008F9E2B(); virtual void c2_008F9E2B(); virtual void c3_008F9E2B(); virtual void c4_008F9E2B(); virtual void c5_008F9E2B(); virtual void c6_008F9E2B(); virtual void c7_008F9E2B(); virtual void c8_008F9E2B(); virtual void c9_008F9E2B(std::string *s, void *p); char pad_0xad[0x38]; };   // 0x008F9BAD
struct sCtorCS_008F9E2B { void C(); };   // 0x00930B91
struct sCtorL_008F9E2B { void C(const void *a); };   // 0x008F6D78
struct sCtorL2_008F9E2B { void C(const void *a); };   // 0x0093F7EB
struct cSysSvcBase_008F9E2B { uint32_t AddRef(); void Dtor_008F9E2B(); void Ctor_008F9E2B(uint32_t id, int prio); };   // 0x009297A0, 0x0091DD53   // cRZSystemService::AddRef, 0x009297A0
class cE_008F9E2B : public cEPrimary_008F9E2B, public cEIf4_008F9E2B, public cEIf8_008F9E2B
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual bool DoMessage(cIGZMessage2Std_008F9E2B *msg);
	virtual void v15_008F9E2B(cIGZMessageServer2_008F9E2B *srv, sElem_008F9E2B *e);
	virtual void v16_008F9E2B(cIGZMessageServer2_008F9E2B *srv, void *a, void *b);
	virtual bool v11_008F9E2B(cIGZMessage2Std_008F9E2B *m);
	virtual bool v13_008F9E2B(cIGZMessage2Std_008F9E2B *m);
	virtual bool v10_008F9E2B(cObjQ_008F9E2B *o);
	virtual bool v9_008F9E2B(cObjP_008F9E2B *o, int *out);
	virtual int v6_008F9E2B(cURL_008F9E2B *url, int a, int b, int c);
	char pad_0xc[0x2c - 0xc];
	int cnt;
	cRZCriticalSection cs;
	cIfB_008F9E2B *m38;
	void *p3c;
	std::list<sElem_008F9E2B> l3c;
	std::list<sElem_008F9E2B> l40;
	bool b48, b49;
	char pad_0xad4a[2];
	cNetCacheX_008F9E2B *m4c;
	cObjB_008F9E2B *m50;
	cObjC2_008F9E2B *m54;
	cJarX_008F9E2B *m58;
	L2_008F9E2B l5c;
	void Dtor_008F9E2B();   // 0x008F8992 (the body of the destructor)
	cE_008F9E2B *SDel_008F9E2B(unsigned flags);   // 0x008F8C3E
	cE_008F9E2B *Ctor_008F9E2B();   // 0x008F9BED
};


extern "C" void __cdecl RZStringSprintf_008F9E2B(cRZString *string, const char *format, ...);   // 0x0090F574
extern "C" const char *G_B16138_008F9E2B;
void RZCharStringToRZString_008F9E2B(const std::string &in, cRZString &out);   // 0x0090FBE5 (cdecl)
void RZStringToStd_008F9E2B(cRZString *in, std::string *out);   // 0x0090F31B (cdecl)
bool RZFileExists_008F9E2B(const cIGZString &path);   // 0x00919E96 (cdecl)
class cRZIniFile_008F9E2B
{
public:
	cRZIniFile_008F9E2B(const cRZString &path);      // 0x0091CEE3
	virtual ~cRZIniFile_008F9E2B();                  // 0x0091CDE3
	virtual void v1_008F9E2B(); virtual void v2_008F9E2B(); virtual void v3(); virtual void v4(); virtual void v5_008F9E2B();
	virtual bool ReadEntry(const cRZString &section, const cRZString &key, cRZString &value);   // 0x0091CBB3
	virtual void v7_008F9E2B();
	virtual uint32_t ReadBinaryEntry(const cRZString &section, const cRZString &key, void **data);
	virtual uint32_t ReadBinaryEntry(const cRZString &section, const cRZString &key, void *data, uint32_t size);   // 0x0091C84F
	virtual bool WriteEntry_008F9E2B(const cRZString &section, const cRZString &key, const cRZString &value);   // 0x0091D168
	virtual void v11_008F9E2B();
	virtual bool WriteBinaryEntry_008F9E2B(const cRZString &section, const cRZString &key, const void *data, uint32_t size);   // 0x0091C722
private:
	uint8_t data[0x3c - 4];
};
struct sJarRec_008F9E2B
{
	std::string name;
	std::vector<std::string> v;
	char pad_0x18[0x4c - 0x18];
	unsigned expiry;
	char pad_0x50[0x94 - 0x50];
};
struct sPackIn_008F9E2B { char x; };
extern "C" long __cdecl time(long *t);

class cJar_008F9E2B
{
public:
	virtual void j0_008F9E2B(); virtual void j1_008F9E2B(); virtual void j2_008F9E2B(); virtual void j3_008F9E2B(); virtual void j4_008F9E2B(); virtual void j5_008F9E2B(); virtual void j6_008F9E2B();
	virtual void j7_008F9E2B(); virtual void j8_008F9E2B(); virtual void AddCookie_008F9E2B(std::string *s, int a); virtual void j10_008F9E2B(); virtual void j11_008F9E2B(); virtual void j12_008F9E2B(); virtual void j13_008F9E2B();
	virtual void j14_008F9E2B(); virtual void j15_008F9E2B(); virtual void j16_008F9E2B();
	virtual void Expire_008F9E2B();     // slot 17 (+0x44)
	char pad4[0xc - 4];
	bool binary;               // +0xc
	char pad_0xd[0x14 - 0xd];
	cRZCriticalSection cs;     // +0x14
	std::vector<sJarRec_008F9E2B> items;   // +0x1c
	cRZString path;            // +0x28
	bool Pack_008F9E2B(const void *rec, std::string *out);   // 0x008F7752
	bool Load();               // 0x008F9E2B
	bool Save();               // 0x008F7784
};

#pragma code_seg(".text$008F9E2B")
bool cJar_008F9E2B::Load()
{
    cRZCriticalSectionHolder lock(cs);
    items.clear();
    if (RZFileExists_008F9E2B(path))
    {
        cRZIniFile_008F9E2B ini_008F9E2B(path);
        cRZString section(G_B16138_008F9E2B);
        cRZString key;
        const unsigned size = 0x4000;
        char *buf = new char[size];
        std::string packed;
        cRZString val;
        bool binary = ini_008F9E2B.ReadEntry(cRZString("Admin"), cRZString("Binary"), val);
        unsigned i = 0;
        do
        {
            RZStringSprintf_008F9E2B(&key, "CookieData%05u", i);
            if (binary)
            {
                unsigned n = ini_008F9E2B.ReadBinaryEntry(section, key, buf, size);
                if (n == 0)
                {
                    break;
                }
                packed.assign((const char *)buf, (const char *)buf + n);
                Pack_008F9E2B(&packed, &packed);
                AddCookie_008F9E2B(&packed, 0);
            }
            else
            {
                if (!ini_008F9E2B.ReadEntry(section, key, val))
                {
                    break;
                }
                RZStringToStd_008F9E2B(&val, &packed);
                AddCookie_008F9E2B(&packed, 0);
            }
            i++;
        }
        while (i < 10000);
        delete[] buf;
    }
    return true;
}
#pragma code_seg()
// submitted: e3-b; model claude-fable-5-2
// fixes-bug: draft re-read the Admin/Binary ini_008F9E2B flag every iteration; the original reads it once before the loop

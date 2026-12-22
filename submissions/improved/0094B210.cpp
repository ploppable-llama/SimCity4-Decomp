// flags: o1
// cClassFA3562FB (class ID 0xFA3562FB, constructor 0x0094B400, 0x60 bytes;
// name not known): a framework object with five small interfaces (+0 .. +0x10)
// and a cRZSystemService base (+0x14). It binds to a DOM-like object (class
// 0xBA2E7953) and keeps a queue of targets. All names are inferred.
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZUnknown.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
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

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(uint32_t tickCount) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(uint32_t tickCount);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;
	int32_t servicePriority;
	int32_t tickPriority;
	bool running;
};


template <int N> struct Idx {};
template <class B, int N> struct FillB : FillB<B, N - 1> { virtual void f(Idx<N>) = 0; };
template <class B> struct FillB<B, 0> : B {};

struct cICOMLib : public cIGZUnknown
{
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out);
};
cICOMLib *GZCOM();   // 0x0090DDF1

struct cKey3 { uint32_t a; uint32_t b; uint32_t c; cKey3() {} cKey3(const cKey3 &k) : a(k.a), b(k.b), c(k.c) {} };
struct cPropEntry { uint32_t id; void *value; };
struct cPropBag { cPropEntry *begin; cPropEntry *end; };

// the object bound at +0x34 (class 0xBA2E7953, interface 0x5A2C1570)
struct cIFA2;
struct cIDom : public cIGZUnknown
{
	virtual void SetOwner(cIFA2 *owner) = 0;   // slot 3
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void Do6(uint32_t a) = 0;
	virtual void Do7(uint32_t a) = 0;
	virtual void Do8(uint32_t a) = 0;
	virtual void SetName(const cRZString &name, uint32_t index) = 0;   // slot 9
};
// a value holder (interface 0x9A4527CB)
struct cIT3 : public cIGZUnknown { virtual void Take(void *p) = 0; };
struct cIVal4 : public cIGZUnknown { virtual void s3() = 0; virtual void Use(cIGZUnknown *p) = 0; };
struct cIVal : public cIGZUnknown
{
	virtual cIGZUnknown *Get() = 0;      // slot 3
	virtual void s4() = 0;
	virtual void Set(uint32_t v) = 0;    // slot 5
	virtual void Set2(uint32_t v) = 0;   // slot 6
};
// an item (slot 5 gives a child, slot 9 a flag)
struct cIItem : public cIGZUnknown
{
	virtual void s3() = 0;
	virtual cIGZUnknown *Get4() = 0;
	virtual cIGZUnknown *Child(uint32_t a) = 0;   // slot 5
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void Flag(uint32_t v) = 0;   // slot 9
};
// the (resource) service pointers
struct cResPtr { void *p; cResPtr(); ~cResPtr(); };   // 0x004496C0, 0x004495C0
struct cSvcPtr { void *p; cSvcPtr(); ~cSvcPtr(); };   // 0x004177C0, 0x004177F0
// a bound object (slot 14 takes the key)
struct cIResMan : public cIGZUnknown
{
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual bool Lookup(cKey3 *key) = 0;   // slot 14
};
struct cISvc : public cIGZUnknown
{
	virtual cIGZUnknown *Sub() = 0;   // slot 3
};
struct cSvcObj { virtual void v0(); };
struct cISvc41 : FillB<cIGZUnknown, 0xA4 / 4 - 3> { virtual uint32_t Get41() = 0; virtual uint32_t Get42() = 0; };

extern "C" int __cdecl sprintf(char *buffer, const char *format, ...);   // 0x009F06B2
unsigned long __cdecl RZHexToULong(const char *hex);   // 0x0090FCEF

struct cTargetList
{
	struct LNode { LNode *next; LNode *prev; cIGZUnknown *value; };
	struct tAlloc { tAlloc() {} };
	LNode *head;
	cTargetList(const tAlloc &a);              // 0x0093F7EB
	~cTargetList();                            // 0x0096EDBC
	bool empty() const { return head->next == head; }
	cIGZUnknown *front() const { return head->next->value; }
	void pop_front();                          // 0x009D6185
	void remove(cIGZUnknown *const &p);        // 0x009D74D9
};

struct cStrInit { void Construct(); };   // 0x00578390 (a cRZString default constructor)

class cIFA0 : public cIGZUnknown
{
public:
	virtual bool Call(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) = 0;
	virtual cIGZUnknown *Get(const cKey3 *key, uint32_t x, uint32_t y) = 0;
	virtual cIGZUnknown *M5(const cKey3 *k) = 0;
	virtual cIGZUnknown *M6(const cKey3 *k) = 0;
	virtual cIGZUnknown *M7(const cKey3 *k) = 0;
	virtual cIDom *GetDom() = 0;
	virtual cIGZUnknown *GetRef5C() = 0;
	virtual void SetRef5C(cIGZUnknown *p) = 0;
};
struct cIFA1 : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t arg) = 0;
	virtual bool SetRef58(cIGZUnknown *p) = 0;
};
struct cIFA2 : public cIGZUnknown
{
public:
	virtual bool Attach(cIGZUnknown *p) = 0;
	virtual bool Detach2(cIGZUnknown *p, bool flag) = 0;
	virtual bool S5(uint32_t a, uint32_t b) = 0;
};
class cIFA3 : public cIGZUnknown
{
public:
	virtual bool Bind(cIGZUnknown *p, uint32_t clsid) = 0;
	virtual bool Detach(cIGZUnknown *p, void *unused) = 0;
	virtual bool S5(uint32_t a, uint32_t b, uint32_t c) = 0;
};
class cIFA4 : public cIGZUnknown
{
public:
	virtual bool Event(cIGZUnknown *target, uint32_t op, cPropBag *bag) = 0;
};

struct cITarget : public cIGZUnknown
{
	virtual void t3() = 0; virtual void t4() = 0; virtual void t5() = 0; virtual void t6() = 0;
	virtual void t7() = 0; virtual void t8() = 0; virtual void t9() = 0;
	virtual void SetText(cRZString *s, void *x) = 0;
	virtual void SetTextOnly(cRZString *s) = 0;
};
struct cIType : public cIGZUnknown
{
	virtual uint32_t Type() = 0;   // slot 3
};
struct cIText : public FillB<cIType, 0xdc / 4 - 4> { virtual void GetText(cRZString *out) = 0; };   // slot 55

class cClassFA3562FB : public cIFA0, public cIFA1, public cIFA2, public cIFA3, public cIFA4, public cRZSystemService
{
public:
	cClassFA3562FB();   // 0x0094B400
	virtual ~cClassFA3562FB();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0094B120
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Init();       // 0x0094B07E
	virtual bool Shutdown();   // 0x0094B5F4

	// cIFA0
	virtual bool Call(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);   // 0x0094B08B
	virtual cIGZUnknown *Get(const cKey3 *key, uint32_t x, uint32_t y);              // 0x0094B210
	virtual cIGZUnknown *M5(const cKey3 *k);   // 0x0094BA22
	virtual cIGZUnknown *M6(const cKey3 *k);   // 0x0094BA51
	virtual cIGZUnknown *M7(const cKey3 *k);   // 0x0094BA80
	virtual cIDom *GetDom();                   // 0x0094BAAF
	virtual cIGZUnknown *GetRef5C();           // 0x009D41AD
	virtual void SetRef5C(cIGZUnknown *p);     // 0x0094B0C7
	// cIFA1
	virtual bool Init(uint32_t arg);           // 0x0094B676
	virtual bool SetRef58(cIGZUnknown *p);     // 0x0094B0F3
	// cIFA2
	virtual bool Attach(cIGZUnknown *p);                  // 0x0094B19D
	virtual bool Detach2(cIGZUnknown *p, bool flag);      // 0x0094B55D
	virtual bool S5(uint32_t a, uint32_t b);              // 0x0092B33A
	// cIFA3
	virtual bool Bind(cIGZUnknown *p, uint32_t clsid);    // 0x0094B364
	virtual bool Detach(cIGZUnknown *p, void *unused);    // 0x0094B1F4
	virtual bool S5(uint32_t a, uint32_t b, uint32_t c);  // 0x0092973B
	// cIFA4
	virtual bool Event(cIGZUnknown *target, uint32_t op, cPropBag *bag);   // 0x0094BABC

	bool EnsureDom();          // 0x0094B73A
	cIGZUnknown *Front();      // 0x0094B354
	bool PopTarget();          // 0x0094B53A
	bool ReleasePending();     // 0x0094B653

	bool active;               // +0x30
	cIDom *dom;                // +0x34
	cIGZUnknown *obj38;        // +0x38
	bool flag3c;               // +0x3C
	cTargetList targets;       // +0x40
	cIGZUnknown *pending;      // +0x44
	bool flag48;               // +0x48
	uint32_t id4c;             // +0x4C
	cIGZUnknown *r50;          // +0x50
	cIGZUnknown *r54;          // +0x54
	cIGZUnknown *r58;          // +0x58
	cIGZUnknown *r5c;          // +0x5C
};

#define SLOTU(name, off, ret, args) struct name : FillB<cIGZUnknown, (off) / 4 - 3> { virtual ret m args = 0; };
SLOTU(cIAttach, 0x34, void, (void *))
SLOTU(cIDetach, 0x38, void, ())
struct cIRun
{
	virtual bool Run(uint32_t d, uint32_t e) = 0;   // slot 0
	virtual void s1() = 0;
	virtual void Release() = 0;
};

#pragma code_seg(".text$0094B210")
cIGZUnknown *cClassFA3562FB::Get(const cKey3 *key, uint32_t x, uint32_t y)
{
    cIGZUnknown *result = 0;
    cKey3 k = *key;
    cResPtr res;
    if (res.p)
    {
        cSvcPtr svc;
        if (svc.p != 0)
        {
            cIGZUnknown *sub = ((cISvc *)svc.p)->Sub();
            if (sub)
            {
                uint32_t a = ((cISvc41 *)sub)->Get41();
                char buf[0x30];
                uint32_t secondPart = ((cISvc41 *)sub)->Get42();
                sprintf(buf, "0x%.4u%.4u", a, secondPart);
                k.b = RZHexToULong(buf);
                if (!((cIResMan *)res.p)->Lookup(&k))
                {
                    k.b = key->b;
                }
            }
        }
    }
    ((cIFA1 *)((char *)this + 4))->Init(x);
    cIItem *item = (cIItem *)M7(&k);
    if (item)
    {
        cIGZUnknown *child = item->Child(y);
        if (child)
        {
            cIVal *holder = 0;
            if (child->QueryInterface(0x9A4527CB, (void **)&holder))
            {
                cIGZUnknown *val = holder->Get();
                if (val)
                {
                    val->AddRef();
                }
                result = val;
                holder->Release();
            }
        }
        item->Flag(0);
        item->Release();
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 0094B210

#include <string>
#include "gzcom.h"

#if 1
// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
#else
class __declspec(novtable) cIGZString : public cIGZUnknown
#endif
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


class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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

struct cIGZFramework { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual bool GetSystemService(unsigned srv, unsigned iid, void **out); };
cIGZFramework *RZGetFramework();
struct cIMemSvc { virtual void v0(); virtual void v1(); virtual void v2(); virtual void *Alloc(unsigned n); virtual void Free(void *p); };
struct cMemSvcP {
    cIMemSvc *p;
    __forceinline cMemSvcP() : p(0) { cIGZFramework *f = RZGetFramework(); if (f) f->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&p); }
    ~cMemSvcP();
};
extern cIMemSvc *gMemSvc;
__forceinline cIMemSvc *MemSvc() { if (!gMemSvc) { cMemSvcP s; gMemSvc = s.p; } return gMemSvc; }
struct Occ { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual unsigned Key(unsigned k); };
struct ONode { ONode *next; ONode *prev; Occ *val; };
struct OList {
    ONode *head;
    __forceinline OList() { head = 0; ONode *n = (ONode *)MemSvc()->Alloc(0xc); n->next = n; n->prev = n; head = n; }
    void Clear();
    ~OList();
};
struct OList2 {
    ONode *head;
    __forceinline OList2() { head = 0; ONode *n = (ONode *)MemSvc()->Alloc(0xc); n->next = n; n->prev = n; head = n; }
    void Clear();
    __forceinline ~OList2() { Clear(); ONode *h = head; MemSvc()->Free(h); }
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Thing { V16 V1 V1 virtual void Set(bool f); };
struct Tbl { V16 V4 V4 V1 V1 virtual float *Get(unsigned k); V1 virtual bool Has(unsigned k); };
struct Props { V16 V4 V4 V4 virtual Tbl *GetTbl(unsigned id); };
struct Sim { V16 V16 V4 V4 V4 V1 V1 V1 virtual void A(OList2 *l, int f); V1 virtual void B(OList *l, int f); };
struct City { V16 V16 V16 V4 virtual Props *GetProps(); V4 V4 V4 V1 V1 V1 virtual Sim *GetSim(); };
struct Net { V16 V1 virtual void *Find(cRZString *s); virtual Thing *F18(Occ *o, void *v); virtual Thing *F19(Occ *o, cRZString *s); };
extern City *g_city;
extern const char *g_b0a0d0;
extern const char *g_b0a0bc[];
extern float g_b22974;
struct VMgr { char pad[0xa80]; Net *a80; Net *a84; char Handle(); };
#pragma code_seg(".text$00561500")
char VMgr::Handle()
{
    bool f;
    ONode *n;
    Sim *s = g_city->GetSim();
    Props *p = g_city->GetProps();
    if (s && p)
    {
        void *v;
        {
            cRZString name(g_b0a0d0);
            v = a80->Find(&name);
        }
        if (v)
        {
            OList l;
            s->B(&l, 0);
            Tbl *t = p->GetTbl(0xaa538cb3);
            for (n = l.head->next; n != l.head; n = n->next)
            {
                Occ *o = n->val;
                f = t->Has(o->Key(0xea56549e));
                if (f)
                {
                    float *fp = t->Get(o->Key(0xea56549e));
                    f = true;
                    if (!(*fp > g_b22974))
                        f = false;
                }
                Thing *x = a84->F18(o, v);
                if (x)
                    x->Set(f);
                o->Release();
            }
        }
        OList2 l2;
        s->A(&l2, 0);
        Tbl *t2 = p->GetTbl(0x4a538cc6);
        for (n = l2.head->next; n != l2.head; n = n->next)
        {
            Occ *o = n->val;
            f = t2->Has(o->Key(0x4a5654ba));
            if (f)
            {
                float *fp = t2->Get(o->Key(0x4a5654ba));
                f = true;
                if (!(*fp > g_b22974))
                    f = false;
            }
            const char **pp = g_b0a0bc;
            for (const char *nm = *pp; nm; nm = *++pp)
            {
                Thing *x = a84->F19(o, &cRZString(nm));
                if (x)
                    x->Set(f);
            }
            o->Release();
        }
    }
    return 1;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00561500

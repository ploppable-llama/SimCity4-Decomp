#include <string>
#include "gzcom.h"
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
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


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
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
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT_004CCF60 {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004CCF60();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004CCF60(int);   // +0x24
    virtual int SetWindow_004CCF60(int);   // +0x28
    virtual int OnMouseExit_004CCF60();   // +0x2c
    virtual int OnMouseExit_12_004CCF60();   // +0x30
    virtual int CanHandleOccupant_004CCF60(int);   // +0x34
    virtual int DoWinProcMessage_004CCF60(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004CCF60(int, int);   // +0x3c
    virtual int OnMouseDownL_004CCF60(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004CCF60(int, int, int);   // +0x44
    virtual int OnMouseUpL_004CCF60(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004CCF60(int, int, int);   // +0x4c
    virtual int OnMouseMove_004CCF60(int, int, int);   // +0x50
    virtual int Pick_004CCF60(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004CCF60();   // +0x58
    virtual int slot23_004CCF60();   // +0x5c
    virtual int slot24_004CCF60();   // +0x60
    virtual int AmCapturing_004CCF60();   // +0x64
    virtual int slot26_004CCF60(int);   // +0x68
    virtual int EndInput_004CCF60();   // +0x6c
    virtual int PlayResultSound_004CCF60(int);   // +0x70
    virtual int FinalRelease_004CCF60();   // +0x74
};
// ---- end generated types ----
//@@block 004CCF60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern "C" void __cdecl RZStringSprintf_004CCF60(cRZString *string, const char *format, ...);
struct Val585_004CCF60 {
    V64 V4 V4
    virtual unsigned count();
    V4 V1 V1 V1
    virtual float degrade_004CCF60();
};
struct Prop585_004CCF60 {
    V4 V1
    virtual Val585_004CCF60* get();
};
struct Holder585_004CCF60 {
    V4 V4 V1
    virtual Prop585_004CCF60* find(unsigned id);
};
struct Occ585_004CCF60 {
    virtual char QI(unsigned id, void* out);
    V1
    virtual void Release();
    V1 V1 V1
    virtual Holder585_004CCF60* holder();
};
struct Bld585_004CCF60 {
    int x0;
    int wealth;
    unsigned short cap;
};
struct BO585_004CCF60 {
    V1 V1
    virtual void Release();
    V4 V4
    virtual Bld585_004CCF60* get();
};
struct Power585_004CCF60 {
    V16 V16
    virtual char consumed(Occ585_004CCF60* o, int* v);
    virtual char produced(Occ585_004CCF60* o, unsigned* cap, unsigned* used);
};
struct Mgr585_004CCF60 {
    V16 V16 V16 V4 V1
    virtual char capacity(unsigned id, Occ585_004CCF60* o, unsigned* v);
    V1
    virtual char reduction(Occ585_004CCF60* o, float* v);
};
struct Water585_004CCF60 {
    V4 V4 V1
    virtual char watered(Occ585_004CCF60* o);
    virtual unsigned produced(Occ585_004CCF60* o);
};
extern Power585_004CCF60* g_power585_004CCF60;
extern Mgr585_004CCF60* g_mgr585_004CCF60;
extern Water585_004CCF60* g_water585_004CCF60;
extern "C" char __cdecl getprop585_004CCF60(Holder585_004CCF60* h, unsigned id, unsigned* v);

#pragma code_seg(".text$004CCF60")
void FUN_004ccf60_004CCF60(Occ585_004CCF60* occ, cRZString* out)
{
    BO585_004CCF60* bo = 0;
    Bld585_004CCF60 *bld;
    if (occ->QI(0x87dda3a9, &bo))
    {
        bld = bo->get();
        if (bld->cap != 0)
        {
            cRZString s;
            RZStringSprintf_004CCF60(&s, "Capacity: %d\n", (unsigned)bld->cap);
            out->append(s);
        }
        switch (bld->wealth)
        {
            case 3:
            out->append("Wealth $$$\n");
            break;
            case 2:
            out->append("Wealth $$\n");
            break;
            case 1:
            out->append("Wealth $\n");
            break;
        }
        bo->Release();
        bo = 0;
    }
    Power585_004CCF60* pw = g_power585_004CCF60;
    int consumed;
    if (pw->consumed(occ, &consumed))
    {
        cRZString s;
        RZStringSprintf_004CCF60(&s, "Power consumed: %d\n", consumed);
        out->append(s);
    }
    unsigned pcap, pused;
    if (pw->produced(occ, &pcap, &pused))
    {
        cRZString s;
        RZStringSprintf_004CCF60(&s, "Power produced: %d\n", pcap);
        out->append(s);
        if (pcap != 0)
        {
            RZStringSprintf_004CCF60(&s, "Power capacity used: %d%%\n", pused * 100 / pcap);
            out->append(s);
        }
    }
    Holder585_004CCF60* h = occ->holder();
    Mgr585_004CCF60* mgr = g_mgr585_004CCF60;
    unsigned wcap;
    if (mgr->capacity(0xa8ebcf0c, occ, &wcap))
    {
        cRZString s;
        RZStringSprintf_004CCF60(&s, "Incinerator Capacity: %d\n", wcap);
        out->append(s);
        Prop585_004CCF60* p = h->find(0xa8fcdba8);
        if (wcap != 0 && p != 0)
        {
            RZStringSprintf_004CCF60(&s, "Incinerator capacity used: %d%%\n", p->get()->count() * 100 / wcap);
            out->append(s);
        }
    }
    if (mgr->capacity(0x48ebd0b1, occ, &wcap))
    {
        unsigned maxgen;
        cRZString s;
        RZStringSprintf_004CCF60(&s, "Waste to energy capacity: %d\n", wcap);
        out->append(s);
        Prop585_004CCF60* p = h->find(0x28fcdbb0);
        if (wcap != 0 && p != 0)
        {
            RZStringSprintf_004CCF60(&s, "Waste to energy capacity used: %d%%\n", p->get()->count() * 100 / wcap);
            out->append(s);
        }
        if (getprop585_004CCF60(h, 0x8fd1613, &maxgen))
        {
            RZStringSprintf_004CCF60(&s, "Max power generated: %d%\n", maxgen);
            out->append(s);
        }
    }
    if (mgr->capacity(0xc8ebd131, occ, &wcap))
    {
        cRZString s;
        RZStringSprintf_004CCF60(&s, "Water treatment capacity: %d\n", wcap);
        out->append(s);
        {
            Prop585_004CCF60* p = h->find(0x8fcdb69);
            if (wcap != 0)
            {
                if (p != 0)
                {
                    RZStringSprintf_004CCF60(&s, "Water treatment capacity used: %d%%\n", p->get()->count() * 100 / wcap);
                    out->append(s);
                }
            }
        }
    }
    float pct = 0.0f;
    if (mgr->reduction(occ, &pct))
    {
        cRZString s;
        float pct_ip59 = pct * 100.0f + 12582912.0f;
        RZStringSprintf_004CCF60(&s, "Recycling center %% reduction: %d%%\n", *(int*)&pct_ip59 + (int)0xb4c00000);
        out->append(s);
    }
    Prop585_004CCF60* p = h->find(0xc8ed2d84);
    if (p != 0)
    {
        unsigned n = p->get()->count();
        if (n > 0)
        {
            Water585_004CCF60* ws = g_water585_004CCF60;
            cRZString s;
            RZStringSprintf_004CCF60(&s, "Water consumed: %d", n);
            out->append(s);
            if (ws->watered(occ))
            {
                out->append(" (watered)\n");
            }
            else
            {
                out->append(" (unwatered)\n");
            }
        }
    }
    p = h->find(0x88ed3303);
    if (p != 0)
    {
        unsigned n = p->get()->count();
        if (n > 0)
        {
            Water585_004CCF60* ws = g_water585_004CCF60;
            cRZString s;
            RZStringSprintf_004CCF60(&s, "Water Produced: %d//%d\n", ws->produced(occ), n);
            out->append(s);
        }
    }
    p = h->find(0xc910b4cf);
    if (p != 0)
    {
        float d = p->get()->degrade_004CCF60();
        if (d > 0.0f)
        {
            {
                cRZString s;
                RZStringSprintf_004CCF60(&s, "Age Degradation: %02.2f%%\n", d * 100.0);
                out->append(s);
            }
        }
    }
}
#pragma code_seg()













// submitted: ploppable-llama; model claude-opus-5-5

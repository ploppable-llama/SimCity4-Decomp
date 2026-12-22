#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 006A1A40
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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



namespace std
{
	// codegen-only: declared here, not defined, because the original calls the substring constructor (0x004089B0)
	template <> basic_string<char, char_traits<char>, allocator<char> >::basic_string(const basic_string<char, char_traits<char>, allocator<char> > &src, size_t position, size_t count, const allocator<char> &);
}

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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
#include <vector>
#include "cRZAutoRefCount.h"

struct RZUnk {
    virtual bool QueryInterface(uint32_t riid, void **ppv);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};

struct CrimeType {
    uint32_t id;            // 00
    cRZString name;         // 04
    uint32_t mask[4];       // 18
    uint32_t a, b, c;       // 28
    bool result;            // 34
    bool notify;            // 35
    char pad36[2];
    float weight;           // 38
};

struct cISC4Occupant : RZUnk {
    virtual uint32_t GetValue();                 // 3
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual const int *GetPurpose();             // 11
};

struct cISC4Lot : RZUnk {
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void GetPosition(int *x, int *z); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual int GetZoneDensity(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual cISC4Occupant *GetBuilding();        // 48
};

struct CrimeEvent {
    cRZAutoRefCount<cISC4Lot> lot;   // 00
    uint32_t type;          // 04
    cRZString name;         // 08
    uint32_t a, b, c;       // 1c
    bool done;              // 28
    CrimeEvent() : a(0), b(0), c(0) {}
};

struct cISC4Effect : RZUnk {
    virtual void v3();
    virtual void SetTarget(uint32_t v);          // 4
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Start(int mode);                // 9
};

struct cISC4EffectFactory {
    virtual bool QueryInterface(uint32_t riid, void **ppv);
};

inline cISC4Effect *CreateEffect(cISC4EffectFactory *factory)
{
    cRZAutoRefCount<cISC4Effect> created;
    factory->QueryInterface(0x49b43f57, created.AsPPVoid());
    cISC4Effect *effect = created;
    if (effect)
        effect->AddRef();
    return effect;
}

struct cISC4EffectMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual cISC4EffectFactory *GetFactory(uint32_t id);   // 7
};

struct cISC4World {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71();
    virtual cISC4EffectMgr *GetEffectMgr();      // 72
};
extern cISC4World *g_World;   // 0xB43CEC

struct cIGZMessage2Standard : RZUnk {
    virtual void v3(); virtual void v4();
    virtual void SetType(uint32_t t);            // 5
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void SetData1(uint32_t v);           // 11
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29();
    virtual void SetVoid1(void *p);              // 30
    virtual void v31(); virtual void v32();
    virtual void SetVoid2(void *p);              // 33
};

struct cRZMessage2Standard : cIGZMessage2Standard {
    static void *operator new(size_t n);
    cRZMessage2Standard();
    char body[0x28];
};

struct cIGZMessageServer2 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void MessageSend(cIGZMessage2Standard *msg, bool sync);   // 4
};

struct cISC4ZoneManager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int GetZoneType(int x, int z);       // 12
};
extern cISC4ZoneManager *g_ZoneManager;           // 0xB43D14

struct cRZRandom {
    double RandomDouble(double lo, double hi);
};
extern cRZRandom g_CrimeRandom;                  // 0xB48630
extern std::vector<CrimeType *> g_CrimeTypes;    // 0xB48620


namespace std
{
	// codegen-only: the grow path (0x0051CA60) with its body visible but not inlined, as in the original
	template <> __declspec(noinline) void vector<CrimeEvent *>::_M_insert_overflow(CrimeEvent **position, CrimeEvent *const &value, const __true_type &, size_type count, bool atEnd)
	{
		const size_type oldSize = size();
		const size_type length = oldSize + (max)(oldSize, count);
		pointer newStart = _M_end_of_storage.allocate(length);
		pointer newFinish = (pointer)__copy_trivial(_M_start, position, newStart);
		newFinish = fill_n(newFinish, count, value);
		if (!atEnd)
			newFinish = (pointer)__copy_trivial(position, _M_finish, newFinish);
		_M_clear();
		_M_set(newStart, newFinish, newStart + length);
	}
}

struct cSC4CrimeSimulator {
    char pad0[0x4c];
    cIGZMessageServer2 *msgServer;               // 4c
    char pad50[0x70 - 0x50];
    std::vector<CrimeEvent *> events;            // 70

    char AddCrimeEvent(cISC4Lot *lot);
    bool GetLotBits(cISC4Lot *lot, uint32_t *zoneMask, uint32_t *wealthMask, uint32_t *purposeMask, uint32_t *densityMask);   // 0x0069F850
};

// codegen-only: the integrated body of 0x0069F850, visible but not inlined, so cl can reuse the mask slots afterwards
__declspec(noinline) bool cSC4CrimeSimulator::GetLotBits(cISC4Lot *lot, uint32_t *zoneMask, uint32_t *wealthMask, uint32_t *purposeMask, uint32_t *densityMask)
{
    *zoneMask = 0x80000000;
    *wealthMask = 0x80000000;
    *purposeMask = 0x80000000;
    *densityMask = 0x80000000;
    int x, z;
    lot->GetPosition(&x, &z);
    switch (g_ZoneManager->GetZoneType(x, z))
    {
    case 1: case 2: case 3:
        *zoneMask = 1;
        break;
    case 4: case 5: case 6:
        *zoneMask = 2;
        break;
    case 7: case 8: case 9:
        *zoneMask = 4;
        break;
    }
    switch (lot->GetZoneDensity())
    {
    case 0: case 1:
        *densityMask = 1;
        break;
    case 2: case 3: case 5: case 6:
        *densityMask = 2;
        break;
    case 4:
        *densityMask = 4;
        break;
    }
    cISC4Occupant *building = lot->GetBuilding();
    if (building)
    {
        const int *purpose = building->GetPurpose();
        *wealthMask = 1 << (purpose[1] - 1);
        if (purpose[0] == 0)
        {
            *purposeMask = 0x100;
            return true;
        }
        *purposeMask = 1 << (purpose[0] - 1);
        return true;
    }
    *purposeMask = 0x100;
    return true;
}

#pragma code_seg(".text$006A1A40")
char cSC4CrimeSimulator::AddCrimeEvent(cISC4Lot *lot)
{
    uint32_t m0, m1, m2, m3;
    GetLotBits(lot, &m0, &m1, &m2, &m3);
    std::vector<unsigned long> matches;
    float total = 0.0f;
    CrimeType *type;
    for (uint32_t i = 0; i < g_CrimeTypes.size(); ++i)
    {
        type = g_CrimeTypes[i];
        if ((type->mask[0] & m0) && (type->mask[1] & m1) &&
            (type->mask[2] & m2) && (type->mask[3] & m3))
        {
            total += type->weight;
            matches.push_back(i);
        }
    }
    if (matches.empty())
        return 0;

    float r = (float)g_CrimeRandom.RandomDouble(0.0, total);
    for (uint32_t j = 0; r >= 0.0f && j < matches.size(); ++j)
    {
        type = g_CrimeTypes[matches[j]];
        r -= type->weight;
    }

    CrimeEvent *ev = new CrimeEvent;
    ev->lot = lot;
    ev->type = type->id;
    ev->name = type->name;
    ev->a = type->a;
    ev->b = type->b;
    ev->c = type->c;
    ev->done = false;
    events.push_back(ev);

    if (type->notify)
    {
        cISC4Occupant *bld = lot->GetBuilding();
        if (bld)
        {
            cISC4EffectMgr *mgr = g_World->GetEffectMgr();
            if (mgr)
            {
                cISC4Effect *eff = CreateEffect(mgr->GetFactory(0x621cda33));
                eff->SetTarget(bld->GetValue());
                eff->Start(2);
                eff->Release();
            }
        }
    }

    cRZMessage2Standard *msg = new cRZMessage2Standard;
    msg->AddRef();
    msg->SetType(0x0a159d95);
    msg->SetData1(ev->type);
    msg->SetVoid2(ev->lot.p);
    msg->SetVoid1(new cRZString(ev->name));
    msgServer->MessageSend(msg, false);
    msg->Release();
    return type->result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

#include <hash_map>
#include <string>
#include <vector>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZString {
public:
    virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
};
class cRZString : public cIGZString, public std::string {   // vtable 0xA80810
public:
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual cIGZString &Sprintf(const char *format, ...);   // 0x90F574
    uint32_t refCount;
};

template <class T> class cRZAutoRefCount {
public:
    cRZAutoRefCount() : p(0) {}
    ~cRZAutoRefCount() { if (p) p->Release(); }
    cRZAutoRefCount &operator=(T *q)
    {
        T *old = p;
        if (q != old)
        {
            if (q)
                q->AddRef();
            p = q;
            if (old)
                old->Release();
        }
        return *this;
    }
    void **AsPPVoid()
    {
        if (p)
        {
            T *old = p;
            p = 0;
            old->Release();
        }
        return (void **)&p;
    }
    T *operator->() const { return p; }
    operator T *() const { return p; }

    T *p;
};
struct cIGZUnknown {
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
struct cISC4AudioFilter : cIGZUnknown { virtual bool Init(); };
struct cIGZCOM : cIGZUnknown { virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **ppvObj); };
cIGZCOM *RZGetCOM();   // 0x90DDF1

typedef std::hash_map<uint32_t, cISC4AudioFilter *> FilterMap;
extern FilterMap gFilters;   // 0xB21958

class cSC4AudioAmbienceLayer {
public:
    struct FilterGroup {
        std::vector<cISC4AudioFilter *> filters;
        int count;
        char pad_0x10[0x1c - 0x10];
    };
    char pad_0x0[0x138];
    int filterCount_0x138;     // filters with interface 0xCA400757
    int filterCount_0x13c;     // filters with interface 0xCA400753
    int filterCount_0x140;     // filters with interface 0xEA40074F
    char pad_0x144[0x214 - 0x144];
    FilterGroup type1Filters;  // 0x214
    FilterGroup type2Filters;  // 0x230
    FilterGroup type3Filters;  // 0x24c

    void _AddFilter(uint32_t id, int type);
};
#pragma code_seg(".text$004E7010")
void cSC4AudioAmbienceLayer::_AddFilter(uint32_t id, int type)
{
    cRZAutoRefCount<cISC4AudioFilter> filter;
    FilterMap::iterator it = gFilters.find(id);
    if (it == gFilters.end())
    {
        if (!RZGetCOM()->GetClassObject(id, 0x4a40074c, filter.AsPPVoid()))
        {
            cRZString message;
            message.Sprintf("Error: cSC4AudioAmbienceLayer::_AddFilter : Failed to create class object filter (%08x)\n", id);
            return;
        }
        if (!filter->Init())
        {
            cRZString message;
            message.Sprintf("Error: cSC4AudioAmbienceLayer::_AddFilter : Failed to init filter (%08x)\n", id);
            return;
        }
        filter->AddRef();
        gFilters[id] = filter;
    }
    else
    {
        filter = it->second;
    }
    filter->AddRef();
    cRZAutoRefCount<cIGZUnknown> interface1;
    if (filter->QueryInterface(0xca400757, interface1.AsPPVoid()))
        ++filterCount_0x138;
    cRZAutoRefCount<cIGZUnknown> interface2;
    if (filter->QueryInterface(0xca400753, interface2.AsPPVoid()))
        ++filterCount_0x13c;
    cRZAutoRefCount<cIGZUnknown> interface3;
    if (filter->QueryInterface(0xea40074f, interface3.AsPPVoid()))
        ++filterCount_0x140;
    switch (type)
    {
    case 3:
        type3Filters.filters.push_back(filter);
        ++type3Filters.count;
        break;
    case 2:
        type2Filters.filters.push_back(filter);
        ++type2Filters.count;
        break;
    case 1:
        type1Filters.filters.push_back(filter);
        ++type1Filters.count;
        break;
    }
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6

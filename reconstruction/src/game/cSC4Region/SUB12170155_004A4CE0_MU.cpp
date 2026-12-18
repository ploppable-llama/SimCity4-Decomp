#include <hash_map>
#include <set>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IAllocSvc_004A4CE0 { V1 V1 V1 virtual void* Alloc(unsigned n); virtual void Free(void* p); };
struct IFramework_004A4CE0 { V4 V1 virtual bool GetSvc(unsigned a, unsigned b, IAllocSvc_004A4CE0** out); };
IFramework_004A4CE0* RZGetFramework();
struct SvcHolder_004A4CE0 { IAllocSvc_004A4CE0* p; void Reset(); };
extern IAllocSvc_004A4CE0* g_alloc_b207e0_004A4CE0;
inline IAllocSvc_004A4CE0* GetAlloc_004A4CE0()
{
    if (!g_alloc_b207e0_004A4CE0) {
        SvcHolder_004A4CE0 sp;
        sp.p = 0;
        IFramework_004A4CE0* fw = RZGetFramework();
        if (fw)
            fw->GetSvc(0x3ae4bea3, 0x3ae4beab, &sp.p);
        g_alloc_b207e0_004A4CE0 = sp.p;
        sp.Reset();
    }
    return g_alloc_b207e0_004A4CE0;
}
template <class T> struct GAlloc_004A4CE0 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GAlloc_004A4CE0<U> other; };
  GAlloc_004A4CE0() {} GAlloc_004A4CE0(const GAlloc_004A4CE0 &) {} template <class U> GAlloc_004A4CE0(const GAlloc_004A4CE0<U> &) {}
  T *allocate(size_t n, const void * = 0) { return (T *)GetAlloc_004A4CE0()->Alloc(n * sizeof(T)); }
  void deallocate(T *p, size_t);
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GAlloc_004A4CE0<T>&, const GAlloc_004A4CE0<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GAlloc_004A4CE0<T>&, const GAlloc_004A4CE0<U>&) { return false; }
struct cISC4City_004A4CE0 { V1 virtual void AddRef(); virtual void Release(); };
struct CityRef_004A4CE0 {
    cISC4City_004A4CE0* p;
    CityRef_004A4CE0(cISC4City_004A4CE0* x) : p(x) { if (p) p->AddRef(); }
    CityRef_004A4CE0(const CityRef_004A4CE0& o) : p(o.p) { if (p) p->AddRef(); }
    ~CityRef_004A4CE0() { if (p) p->Release(); }
};
typedef std::list<CityRef_004A4CE0, GAlloc_004A4CE0<CityRef_004A4CE0> > CityList_004A4CE0;
struct CityListX_004A4CE0 : CityList_004A4CE0 { void Clear(); };
struct CityKey_004A4CE0 { unsigned x, z; };
struct CityKeyHash_004A4CE0 { size_t operator()(const CityKey_004A4CE0& k) const { return (k.z & 0xf) | ((k.x & 0xf) << 4); } };
struct CityKeyEq_004A4CE0 { bool operator()(const CityKey_004A4CE0& x, const CityKey_004A4CE0& y) const { return x.x == y.x && x.z == y.z; } };
struct CityInfo_004A4CE0 { cISC4City_004A4CE0* city; };
typedef std::hash_map<CityKey_004A4CE0, CityInfo_004A4CE0*, CityKeyHash_004A4CE0, CityKeyEq_004A4CE0> CityMap_004A4CE0;
struct cSC4Region_004A4CE0 { char pad_0x00[0x50]; CityMap_004A4CE0 cityMap; void GetAllCities(CityList_004A4CE0& out); };
#pragma code_seg(".text$004A4CE0")
void cSC4Region_004A4CE0::GetAllCities(CityList_004A4CE0& out)
{
    static_cast<CityListX_004A4CE0&>(out).Clear();
    std::set<cISC4City_004A4CE0*> cities;
    CityMap_004A4CE0::iterator it;
    for (it = cityMap.begin(); it != cityMap.end(); ++it)
    {
        cISC4City_004A4CE0* city = (*it).second->city;
        cities.insert(city);
    }
    std::set<cISC4City_004A4CE0*>::iterator s;
    for (s = cities.begin(); s != cities.end(); ++s)
        out.push_back(CityRef_004A4CE0(*s));
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

#include <list>
#include <map>
#include <vector>
#include <stddef.h>
#include <new>
struct cIGZUnknown { virtual bool QueryInterface(unsigned iid, void **out); virtual void AddRef(); virtual void Release(); };
struct cIGZFramework { virtual void s0_006B2CB0(); virtual void s1(); virtual void s2(); virtual void s3_006B2CB0(); virtual void s4_006B2CB0();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct cIGZAllocatorService_006B2CB0 { virtual void s0_006B2CB0(); virtual void s1(); virtual void s2(); virtual void *Allocate(int n); virtual void Deallocate(void *p); };
struct AllocHold_006B2CB0 { cIGZAllocatorService_006B2CB0 *p; ~AllocHold_006B2CB0(); };
cIGZFramework *__cdecl RZGetFramework();
extern cIGZAllocatorService_006B2CB0 *g_alloc_006B2CB0;
template <class T> class GZAlloc_006B2CB0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef GZAlloc_006B2CB0<U> other; };
	GZAlloc_006B2CB0() {}
	GZAlloc_006B2CB0(const GZAlloc_006B2CB0 &) {}
	template <class U> GZAlloc_006B2CB0(const GZAlloc_006B2CB0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static void Init() {
		if (g_alloc_006B2CB0 == 0) {
			AllocHold_006B2CB0 loc;
			loc.p = g_alloc_006B2CB0;
			cIGZFramework *s = RZGetFramework();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			g_alloc_006B2CB0 = loc.p;
		}
	}
	T *allocate(size_type n, const void * = 0) {
		Init();
		return (T *)g_alloc_006B2CB0->Allocate(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { Init(); g_alloc_006B2CB0->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GZAlloc_006B2CB0<T> &, const GZAlloc_006B2CB0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const GZAlloc_006B2CB0<T> &, const GZAlloc_006B2CB0<U> &) { return false; }

struct cISC4Occupant_006B2CB0 : cIGZUnknown {
    virtual void o3_006B2CB0(); virtual void o4_006B2CB0(); virtual void o5_006B2CB0(); virtual void o6_006B2CB0(); virtual void o7_006B2CB0(); virtual void o8_006B2CB0(); virtual void o9_006B2CB0();
    virtual void o10_006B2CB0(); virtual void o11_006B2CB0(); virtual void o12_006B2CB0(); virtual void o13_006B2CB0(); virtual void o14_006B2CB0(); virtual void o15_006B2CB0(); virtual void o16_006B2CB0(); virtual void o17_006B2CB0(); virtual void o18_006B2CB0(); virtual void o19_006B2CB0();
    virtual void o20_006B2CB0(); virtual void o21_006B2CB0(); virtual void o22_006B2CB0(); virtual void o23_006B2CB0(); virtual void o24_006B2CB0(); virtual void o25_006B2CB0(); virtual void o26_006B2CB0(); virtual void o27_006B2CB0(); virtual void o28_006B2CB0(); virtual void o29_006B2CB0();
    virtual void o30_006B2CB0(); virtual void o31_006B2CB0();
    virtual bool IsFlagSet(int t);
};
typedef std::list<cISC4Occupant_006B2CB0 *, GZAlloc_006B2CB0<cISC4Occupant_006B2CB0 *> > OccList_006B2CB0;
struct CellPoint_006B2CB0 { int x, z; };
struct cISC4OccupantManager_006B2CB0 {
    virtual void m0_006B2CB0(); virtual void m1_006B2CB0(); virtual void m2_006B2CB0(); virtual void m3_006B2CB0(); virtual void m4_006B2CB0(); virtual void m5_006B2CB0(); virtual void m6_006B2CB0(); virtual void m7_006B2CB0(); virtual void m8_006B2CB0(); virtual void m9_006B2CB0();
    virtual void m10_006B2CB0(); virtual void m11_006B2CB0(); virtual void m12_006B2CB0(); virtual void m13_006B2CB0(); virtual void m14_006B2CB0(); virtual void m15_006B2CB0(); virtual void m16_006B2CB0(); virtual void m17_006B2CB0(); virtual void m18_006B2CB0(); virtual void m19_006B2CB0();
    virtual void m20_006B2CB0(); virtual void m21_006B2CB0(); virtual void m22_006B2CB0(); virtual void m23_006B2CB0(); virtual void m24_006B2CB0(); virtual void m25_006B2CB0(); virtual void m26_006B2CB0(); virtual void m27_006B2CB0(); virtual void m28_006B2CB0(); virtual void m29_006B2CB0();
    virtual void m30_006B2CB0(); virtual void m31_006B2CB0(); virtual void m32_006B2CB0(); virtual void m33_006B2CB0(); virtual void m34_006B2CB0(); virtual void m35_006B2CB0(); virtual void m36_006B2CB0(); virtual void m37_006B2CB0(); virtual void m38_006B2CB0(); virtual void m39_006B2CB0();
    virtual void m40_006B2CB0();
    virtual void GetOccupants(OccList_006B2CB0 &out, const CellPoint_006B2CB0 &lo, const CellPoint_006B2CB0 &hi, unsigned type, int flags);
};
struct cISC4Switch_006B2CB0 { virtual void s0_006B2CB0(); virtual void s1(); virtual void s2(); virtual void s3_006B2CB0(); virtual void s4_006B2CB0(); virtual bool IsOn(); };
struct CellIterator_006B2CB0 { bool Next(int *x, int *z); void Advance(int n); };
struct cRZRandom_006B2CB0 { unsigned RandomUint32Uniform(unsigned n); };
struct PlantRecord_006B2CB0 { char pad_0xad[0x16c]; unsigned char flags; };
extern std::vector<unsigned> g_plantIDs_006B2CB0;
extern std::map<unsigned, PlantRecord_006B2CB0 *> g_plants_006B2CB0;
struct Flora_006B2CB0 {
    char pad_0xad0[0x14];
    cISC4OccupantManager_006B2CB0 *occMgr;
    char pad_0xad18[8];
    cISC4Switch_006B2CB0 *sw;
    char pad_0xad24[8];
    bool active;
    bool seeding;
    char pad_0xad2e[2];
    float maxX;
    float maxZ;
    char pad_0xad38[0x10];
    unsigned removeCount;
    unsigned seedCount;
    char pad_0xad50[4];
    CellIterator_006B2CB0 cells;
    char pad_0x55[0x88 - 0x55];
    cRZRandom_006B2CB0 rng;
    void RemovePlant_006B2CB0(cIGZUnknown *p);
    void SeedPlant_006B2CB0(unsigned id, float x, float z);
    void Update();
};
//@@block 006B2CB0
#pragma code_seg(".text$006B2CB0")
void Flora_006B2CB0::Update()
{
    if (!active)
        return;
    unsigned n = removeCount;
    OccList_006B2CB0 occs;
    while (n)
    {
        CellPoint_006B2CB0 lo;
        if (cells.Next(&lo.x, &lo.z))
        {
            lo.x *= 2;
            lo.z *= 2;
            CellPoint_006B2CB0 hi;
            hi.x = lo.x + 1;
            hi.z = lo.z + 1;
            occMgr->GetOccupants(occs, lo, hi, 0x74758926, -1);
            if (!occs.empty())
            {
                for (OccList_006B2CB0::iterator it = occs.begin(); it != occs.end(); ++it)
                {
                    cISC4Occupant_006B2CB0 *o = *it;
                    if (o->IsFlagSet(1))
                    {
                        cIGZUnknown *p;
                        if (o->QueryInterface(0xc83dd057, (void **)&p))
                        {
                            RemovePlant_006B2CB0(p);
                            p->Release();
                        }
                    }
                    o->Release();
                }
                occs.clear();
            }
            n--;
        }
        else
            cells.Advance(1);
    }
    if (seeding && sw && sw->IsOn())
    {
        unsigned c = seedCount;
        while (c)
        {
            c--;
            unsigned id = g_plantIDs_006B2CB0[rng.RandomUint32Uniform(g_plantIDs_006B2CB0.size())];
            std::map<unsigned, PlantRecord_006B2CB0 *>::iterator i = g_plants_006B2CB0.find(id);
            PlantRecord_006B2CB0 *rec = i != g_plants_006B2CB0.end() ? i->second : 0;
            if (rec->flags & 1)
            {
                c++;
                continue;
            }
            float x = (float)rng.RandomUint32Uniform((unsigned)maxX);
            float z = (float)rng.RandomUint32Uniform((unsigned)maxZ);
            SeedPlant_006B2CB0(id, x, z);
        }
    }
}
#pragma code_seg()
// submitted: wave26-c; model claude-opus-5-5

#include <list>
#include <set>
#include <stddef.h>
#include <new>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cIGZUnknown { V1 virtual void AddRef(); virtual void Release(); };
struct City : cIGZUnknown { V16 V16 V4 V4 virtual bool IsEstablished(); };
struct Grid { V4 V4 V1 V1 V1 virtual City** At(int, int); };
struct Info { V4 V1 virtual void GetPos(int*, int*); V1 virtual void GetSize(int*, int*); };
struct Mgr { V16 V16 V1 V1 V1 virtual Grid* GetGrid(); virtual Info* GetInfo(); };
extern Mgr* DAT_00b43c94;
struct Sa { V4 V1 virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb { V1 V1 V1 virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; ~Hold(); };
Sa *__cdecl RZGetFramework();
extern Sb *DAT_00b207e0;
template <class T> class NeighborAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef NeighborAlloc<U> other; };
	NeighborAlloc() {}
	NeighborAlloc(const NeighborAlloc &) {}
	template <class U> NeighborAlloc(const NeighborAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static void Init() {
		if (DAT_00b207e0 == 0) {
			Hold loc;
			loc.p = DAT_00b207e0;
			Sa *s = RZGetFramework();
			if (s != 0)
				s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
			DAT_00b207e0 = loc.p;
		}
	}
	T *allocate(size_type n, const void * = 0) {
		Init();
		return (T *)DAT_00b207e0->Alloc(n * sizeof(T));
	}
	void deallocate(T *p, size_type) { Init(); DAT_00b207e0->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const NeighborAlloc<T> &, const NeighborAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const NeighborAlloc<T> &, const NeighborAlloc<U> &) { return false; }
struct Ref {
    City* p;
    Ref(City* c) : p(c) { if (p) p->AddRef(); }
    Ref(const Ref& o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref() { if (p) p->Release(); }
};
typedef std::list<Ref, NeighborAlloc<Ref> > CList;
typedef std::set<cIGZUnknown*> CSet;
__forceinline void AddCity(CSet& cities, Grid* grid, int x, int z, bool all)
{
    City** c = grid->At(x, z);
    if (c && *c && (all || (*c)->IsEstablished()))
        cities.insert(*c);
}
#pragma code_seg(".text$006D01E0")
void __stdcall GetNeighborCities(CList& out, bool all)
{
    out.clear();
    CSet cities;
    Grid* grid = DAT_00b43c94->GetGrid();
    Info* info = DAT_00b43c94->GetInfo();
    int x, z, w, h;
    info->GetPos(&x, &z);
    info->GetSize(&w, &h);
    int i;
    for (i = 0; i < w; i++)
    {
        int cx = x + i;
        AddCity(cities, grid, cx, z - 1, all);
        AddCity(cities, grid, cx, z + h, all);
    }
    for (i = 0; i < h; i++)
    {
        int cz = z + i;
        AddCity(cities, grid, x - 1, cz, all);
        AddCity(cities, grid, x + w, cz, all);
    }
    for (CSet::iterator it = cities.begin(); it != cities.end(); ++it)
        out.push_back(Ref((City*)*it));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

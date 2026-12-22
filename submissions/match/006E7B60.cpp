#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB20D58

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }
struct Occ { virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual int GetValue(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void Touch(int); };
typedef std::list<cRZAutoRefCount<Occ>, ListAlloc<cRZAutoRefCount<Occ> > > OccList;
struct OccMgr { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void GetOccupants(unsigned int, OccList *); };
struct Stat { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void Set(__int64); };
struct StatMgr { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual Stat *Get(int); };
struct Recorder { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void Record(unsigned int, int); };
struct View { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void Refresh(); };
extern Recorder *g_recorder;  // b43dc0
extern View *g_view;          // b43d8c

class cSC4PollutionSimulator {
public:
    char pad_0x0[0x30];
    OccMgr *occMgr;            // 30
    char pad_0x34[0x68 - 0x34];
    int grid68;                // 68
    int grid6c;                // 6c
    int grid70;                // 70
    int grid74;                // 74
    char pad_0x78[0xd8 - 0x78];
    StatMgr *stats;            // d8
    char pad_0xdc[0x140 - 0xdc];
    __int64 current_0x140;
    __int64 current_0x148;
    __int64 current_0x150;
    double current_0x158;
    __int64 current_0x160;
    __int64 current_0x168;
    __int64 current_0x170;
    __int64 previous_0x178;
    __int64 previous_0x180;
    __int64 previous_0x188;
    double previous_0x190;
    __int64 previous_0x198;
    __int64 previous_0x1a0;
    __int64 previous_0x1a8;
    int current_0x1b0;
    int current_0x1b4;
    int previous_0x1b8;
    char pad_0x1bc[0x1c8 - 0x1bc];
    __int64 previous_0x1c8;
    float scale;

    void Decay(int *grid, unsigned int a, unsigned int b);    // 6e3d00
    void Spread(int *grid, unsigned int a, unsigned int b);   // 6e3c80
    void UpdateGarbage();                                     // 6e3f50
    void UpdateWater();                                       // 6e63c0
    void DoMonthlySimulation();
};

#pragma code_seg(".text$006E7B60")
void cSC4PollutionSimulator::DoMonthlySimulation()
{
    OccList list;
    occMgr->GetOccupants(0x4773ffe5, &list);
    while (!list.empty()) {
        list.front()->Touch(0);
        list.pop_front();
    }
    list.clear();
    occMgr->GetOccupants(0x4773ffe4, &list);
    __int64 total = 0;
    while (!list.empty()) {
        Occ *o = list.front();
        o->Touch(0);
        total += o->GetValue();
        list.pop_front();
    }
    __int64 q = (__int64)((current_0x168 + current_0x170 + total + current_0x160) * scale);
    stats->Get(0x14)->Set(q);
    previous_0x190 = current_0x158;
    previous_0x1b8 = current_0x1b4;
    previous_0x178 = current_0x140;
    previous_0x180 = current_0x148;
    previous_0x188 = current_0x150;
    previous_0x198 = current_0x160;
    previous_0x1a0 = current_0x168;
    previous_0x1c8 = q;
    previous_0x1a8 = current_0x170;
    Recorder *g = g_recorder;
    g->Record(0xea110158, (int)current_0x140);
    g->Record(0x8ab2f258, (int)current_0x148);
    g->Record(0x6ab2f260, (int)current_0x150);
    g->Record(0xea11016f, (int)current_0x158);
    g->Record(0xea110197, (int)current_0x160);
    g->Record(0xea1101a1, (int)current_0x168);
    g->Record(0xea1101aa, (int)current_0x170);
    current_0x158 = 0.0;
    current_0x140 = 0;
    current_0x148 = 0;
    current_0x150 = 0;
    current_0x160 = 0;
    current_0x168 = 0;
    current_0x170 = 0;
    current_0x1b4 = 0;
    current_0x1b0 = 0;
    Decay(&grid68, 0x28ecf510, 0xc8ebd131);
    Decay(&grid6c, 0xe8ecf641, 0xa8ebcf0c);
    Decay(&grid74, 0, 0);
    Spread(&grid68, 0x28ecf510, 0x8fcdb69);
    Spread(&grid6c, 0xe8ecf641, 0xa8fcdba8);
    UpdateGarbage();
    Spread(&grid70, 0x88ecf76c, 0x28fcdbb0);
    UpdateWater();
    g_view->Refresh();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

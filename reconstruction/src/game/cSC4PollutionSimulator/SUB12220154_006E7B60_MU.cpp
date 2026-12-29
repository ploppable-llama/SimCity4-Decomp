#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
struct cIGZFramework {
	virtual void vfn_0x00_006E7B60(); virtual void vfn_0x04_006E7B60(); virtual void vfn_0x08_006E7B60(); virtual void vfn_0x0c_006E7B60(); virtual void vfn_0x10_006E7B60();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_006E7B60 {
	virtual void vfn_0x00_006E7B60(); virtual void vfn_0x04_006E7B60(); virtual void vfn_0x08_006E7B60();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_006E7B60 { cIGZAllocatorService_006E7B60 *p; ~AllocHold_006E7B60(); };   // 0x411870
extern cIGZAllocatorService_006E7B60 *gListAllocService_006E7B60;   // 0xB20D58

template <class T> class ListAlloc_006E7B60
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_006E7B60<U> other; };
	ListAlloc_006E7B60() {}
	ListAlloc_006E7B60(const ListAlloc_006E7B60 &) {}
	template <class U> ListAlloc_006E7B60(const ListAlloc_006E7B60<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_006E7B60 *Service_006E7B60()
	{
		if (gListAllocService_006E7B60 == 0)
		{
			AllocHold_006E7B60 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_006E7B60 = hold.p;
		}
		return gListAllocService_006E7B60;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_006E7B60()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_006E7B60()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_006E7B60<T> &, const ListAlloc_006E7B60<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_006E7B60<T> &, const ListAlloc_006E7B60<U> &) { return false; }
struct Occ_006E7B60 { virtual void vfn_0x00_006E7B60(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c_006E7B60(); virtual void vfn_0x10_006E7B60();
    virtual void vfn_0x14_006E7B60(); virtual void vfn_0x18_006E7B60(); virtual void vfn_0x1c_006E7B60(); virtual void vfn_0x20_006E7B60(); virtual void vfn_0x24_006E7B60();
    virtual int GetValue(); virtual void vfn_0x2c_006E7B60(); virtual void vfn_0x30_006E7B60(); virtual void vfn_0x34_006E7B60(); virtual void vfn_0x38_006E7B60();
    virtual void vfn_0x3c_006E7B60(); virtual void vfn_0x40_006E7B60(); virtual void vfn_0x44_006E7B60(); virtual void vfn_0x48_006E7B60(); virtual void vfn_0x4c_006E7B60();
    virtual void vfn_0x50_006E7B60(); virtual void Touch(int); };
typedef std::list<cRZAutoRefCount<Occ_006E7B60>, ListAlloc_006E7B60<cRZAutoRefCount<Occ_006E7B60> > > OccList_006E7B60;
struct OccMgr_006E7B60 { virtual void vfn_0x00_006E7B60(); virtual void vfn_0x04_006E7B60(); virtual void vfn_0x08_006E7B60(); virtual void vfn_0x0c_006E7B60(); virtual void vfn_0x10_006E7B60();
    virtual void vfn_0x14_006E7B60(); virtual void vfn_0x18_006E7B60(); virtual void vfn_0x1c_006E7B60(); virtual void vfn_0x20_006E7B60(); virtual void vfn_0x24_006E7B60();
    virtual void vfn_0x28_006E7B60(); virtual void vfn_0x2c_006E7B60(); virtual void vfn_0x30_006E7B60(); virtual void vfn_0x34_006E7B60(); virtual void vfn_0x38_006E7B60();
    virtual void vfn_0x3c_006E7B60(); virtual void vfn_0x40_006E7B60(); virtual void vfn_0x44_006E7B60(); virtual void vfn_0x48_006E7B60(); virtual void vfn_0x4c_006E7B60();
    virtual void vfn_0x50_006E7B60(); virtual void vfn_0x54_006E7B60(); virtual void vfn_0x58_006E7B60(); virtual void vfn_0x5c_006E7B60(); virtual void vfn_0x60_006E7B60();
    virtual void vfn_0x64_006E7B60(); virtual void vfn_0x68_006E7B60(); virtual void vfn_0x6c_006E7B60(); virtual void vfn_0x70_006E7B60(); virtual void vfn_0x74_006E7B60();
    virtual void GetOccupants(unsigned int, OccList_006E7B60 *); };
struct Stat_006E7B60 { virtual void vfn_0x00_006E7B60(); virtual void vfn_0x04_006E7B60(); virtual void vfn_0x08_006E7B60(); virtual void vfn_0x0c_006E7B60(); virtual void vfn_0x10_006E7B60();
    virtual void vfn_0x14_006E7B60(); virtual void vfn_0x18_006E7B60(); virtual void vfn_0x1c_006E7B60(); virtual void vfn_0x20_006E7B60(); virtual void vfn_0x24_006E7B60();
    virtual void vfn_0x28_006E7B60(); virtual void vfn_0x2c_006E7B60(); virtual void Set(__int64); };
struct StatMgr_006E7B60 { virtual void vfn_0x00_006E7B60(); virtual void vfn_0x04_006E7B60(); virtual void vfn_0x08_006E7B60(); virtual void vfn_0x0c_006E7B60(); virtual void vfn_0x10_006E7B60();
    virtual void vfn_0x14_006E7B60(); virtual void vfn_0x18_006E7B60(); virtual void vfn_0x1c_006E7B60(); virtual void vfn_0x20_006E7B60(); virtual void vfn_0x24_006E7B60();
    virtual void vfn_0x28_006E7B60(); virtual void vfn_0x2c_006E7B60(); virtual void vfn_0x30_006E7B60(); virtual void vfn_0x34_006E7B60(); virtual void vfn_0x38_006E7B60();
    virtual void vfn_0x3c_006E7B60(); virtual void vfn_0x40_006E7B60(); virtual void vfn_0x44_006E7B60(); virtual void vfn_0x48_006E7B60(); virtual void vfn_0x4c_006E7B60();
    virtual Stat_006E7B60 *Get(int); };
struct Recorder_006E7B60 { virtual void vfn_0x00_006E7B60(); virtual void vfn_0x04_006E7B60(); virtual void vfn_0x08_006E7B60(); virtual void vfn_0x0c_006E7B60(); virtual void vfn_0x10_006E7B60();
    virtual void vfn_0x14_006E7B60(); virtual void vfn_0x18_006E7B60(); virtual void vfn_0x1c_006E7B60(); virtual void vfn_0x20_006E7B60(); virtual void vfn_0x24_006E7B60();
    virtual void vfn_0x28_006E7B60(); virtual void vfn_0x2c_006E7B60(); virtual void Record(unsigned int, int); };
struct View_006E7B60 { virtual void vfn_0x00_006E7B60(); virtual void vfn_0x04_006E7B60(); virtual void vfn_0x08_006E7B60(); virtual void vfn_0x0c_006E7B60(); virtual void vfn_0x10_006E7B60();
    virtual void vfn_0x14_006E7B60(); virtual void vfn_0x18_006E7B60(); virtual void vfn_0x1c_006E7B60(); virtual void vfn_0x20_006E7B60(); virtual void vfn_0x24_006E7B60();
    virtual void vfn_0x28_006E7B60(); virtual void vfn_0x2c_006E7B60(); virtual void vfn_0x30_006E7B60(); virtual void vfn_0x34_006E7B60(); virtual void vfn_0x38_006E7B60();
    virtual void vfn_0x3c_006E7B60(); virtual void vfn_0x40_006E7B60(); virtual void vfn_0x44_006E7B60(); virtual void vfn_0x48_006E7B60(); virtual void vfn_0x4c_006E7B60();
    virtual void vfn_0x50_006E7B60(); virtual void vfn_0x54_006E7B60(); virtual void vfn_0x58_006E7B60(); virtual void vfn_0x5c_006E7B60(); virtual void vfn_0x60_006E7B60();
    virtual void vfn_0x64_006E7B60(); virtual void vfn_0x68_006E7B60(); virtual void vfn_0x6c_006E7B60(); virtual void vfn_0x70_006E7B60(); virtual void vfn_0x74_006E7B60();
    virtual void vfn_0x78_006E7B60(); virtual void Refresh(); };
extern Recorder_006E7B60 *g_recorder_006E7B60;  // b43dc0
extern View_006E7B60 *g_view_006E7B60;          // b43d8c

class cSC4PollutionSimulator_006E7B60 {
public:
    char pad_0x0[0x30];
    OccMgr_006E7B60 *occMgr;            // 30
    char pad_0x34[0x68 - 0x34];
    int grid68;                // 68
    int grid6c;                // 6c
    int grid70;                // 70
    int grid74;                // 74
    char pad_0x78[0xd8 - 0x78];
    StatMgr_006E7B60 *stats;            // d8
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

    void Decay_006E7B60(int *grid, unsigned int a, unsigned int b);    // 6e3d00
    void Spread_006E7B60(int *grid, unsigned int a, unsigned int b);   // 6e3c80
    void UpdateGarbage_006E7B60();                                     // 6e3f50
    void UpdateWater_006E7B60();                                       // 6e63c0
    void DoMonthlySimulation();
};

#pragma code_seg(".text$006E7B60")
void cSC4PollutionSimulator_006E7B60::DoMonthlySimulation()
{
    OccList_006E7B60 list;
    occMgr->GetOccupants(0x4773ffe5, &list);
    while (!list.empty()) {
        list.front()->Touch(0);
        list.pop_front();
    }
    list.clear();
    occMgr->GetOccupants(0x4773ffe4, &list);
    __int64 total = 0;
    while (!list.empty()) {
        Occ_006E7B60 *o = list.front();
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
    Recorder_006E7B60 *g = g_recorder_006E7B60;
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
    Decay_006E7B60(&grid68, 0x28ecf510, 0xc8ebd131);
    Decay_006E7B60(&grid6c, 0xe8ecf641, 0xa8ebcf0c);
    Decay_006E7B60(&grid74, 0, 0);
    Spread_006E7B60(&grid68, 0x28ecf510, 0x8fcdb69);
    Spread_006E7B60(&grid6c, 0xe8ecf641, 0xa8fcdba8);
    UpdateGarbage_006E7B60();
    Spread_006E7B60(&grid70, 0x88ecf76c, 0x28fcdbb0);
    UpdateWater_006E7B60();
    g_view_006E7B60->Refresh();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

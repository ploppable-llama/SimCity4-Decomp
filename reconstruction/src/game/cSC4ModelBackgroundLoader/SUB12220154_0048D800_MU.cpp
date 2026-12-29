#include <stddef.h>
#include <new>
#include <list>
#include <vector>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_0048D800(); virtual void vfn_0x04_0048D800(); virtual void vfn_0x08_0048D800(); virtual void vfn_0x0c_0048D800(); virtual void vfn_0x10_0048D800();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0048D800 {
	virtual void vfn_0x00_0048D800(); virtual void vfn_0x04_0048D800(); virtual void vfn_0x08_0048D800();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_0048D800 { cIGZAllocatorService_0048D800 *p; ~AllocHold_0048D800(); };   // 0x411870
extern cIGZAllocatorService_0048D800 *gListAllocService_0048D800;   // 0xB207E4

template <class T> class ListAlloc_0048D800
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_0048D800<U> other; };
	ListAlloc_0048D800() {}
	ListAlloc_0048D800(const ListAlloc_0048D800 &) {}
	template <class U> ListAlloc_0048D800(const ListAlloc_0048D800<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0048D800 *Service_0048D800()
	{
		if (gListAllocService_0048D800 == 0)
		{
			AllocHold_0048D800 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_0048D800 = hold.p;
		}
		return gListAllocService_0048D800;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0048D800()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0048D800()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_0048D800<T> &, const ListAlloc_0048D800<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_0048D800<T> &, const ListAlloc_0048D800<U> &) { return false; }

struct cISC4Occupant_0048D800 { virtual void vfn_0x00_0048D800(); virtual uint32_t AddRef(); virtual uint32_t Release(); };
typedef std::list<cISC4Occupant_0048D800 *, ListAlloc_0048D800<cISC4Occupant_0048D800 *> > OccupantList_0048D800;
struct cResponseCurve_0048D800 { std::vector<float> points; int field_0xc; float Evaluate(int value); };   // 0x5F4250
struct cSpiralIterator_0048D800 { char pad_0x00[0x30]; bool GetNext_0048D800(int *x, int *z); };   // 0x440850
struct Cell_0048D800 { int x, z; Cell_0048D800() {} Cell_0048D800(int x_, int z_) : x(x_), z(z_) {} };
struct cISC4OccupantManager_0048D800
{
	virtual void vfn_0x00_0048D800(); virtual void vfn_0x04_0048D800(); virtual void vfn_0x08_0048D800(); virtual void vfn_0x0c_0048D800(); virtual void vfn_0x10_0048D800(); virtual void vfn_0x14_0048D800(); virtual void vfn_0x18_0048D800(); virtual void vfn_0x1c_0048D800(); virtual void vfn_0x20_0048D800(); virtual void vfn_0x24_0048D800(); virtual void vfn_0x28_0048D800(); virtual void vfn_0x2c_0048D800(); virtual void vfn_0x30_0048D800(); virtual void vfn_0x34_0048D800(); virtual void vfn_0x38_0048D800(); virtual void vfn_0x3c_0048D800(); virtual void vfn_0x40_0048D800(); virtual void vfn_0x44_0048D800(); virtual void vfn_0x48_0048D800(); virtual void vfn_0x4c_0048D800(); virtual void vfn_0x50_0048D800(); virtual void vfn_0x54_0048D800(); virtual void vfn_0x58_0048D800(); virtual void vfn_0x5c_0048D800(); virtual void vfn_0x60_0048D800(); virtual void vfn_0x64_0048D800(); virtual void vfn_0x68_0048D800(); virtual void vfn_0x6c_0048D800(); virtual void vfn_0x70_0048D800(); virtual void vfn_0x74_0048D800(); virtual void vfn_0x78_0048D800(); virtual void vfn_0x7c_0048D800(); virtual void vfn_0x80_0048D800(); virtual void vfn_0x84_0048D800(); virtual void vfn_0x88_0048D800(); virtual void vfn_0x8c_0048D800(); virtual void vfn_0x90_0048D800(); virtual void vfn_0x94_0048D800(); virtual void vfn_0x98_0048D800(); virtual void vfn_0x9c_0048D800();
	virtual void GetOccupants(OccupantList_0048D800 &occupants, const Cell_0048D800 &first, const Cell_0048D800 &last, int type, int filter);   // +0xa0
};
struct cRZTimer_0048D800 { char pad_0x00[0x28]; uint32_t GetElapsedTime(); };   // 0x890198
struct cSC4ModelLoader_0048D800 { void LoadResourcesForOccupant(cISC4Occupant_0048D800 *occupant, int zoom, int rotation); };   // 0x495430
struct sLoadTask_0048D800 { int kind; int state; int speed; };

struct cSC4ModelBackgroundLoader_0048D800
{
	char pad_0x00[0x18];
	cSC4ModelLoader_0048D800 *modelLoader;            // +0x18
	int field_0x1c;
	cISC4OccupantManager_0048D800 *occupantManager;   // +0x20
	char pad_0x24[0x24];
	cRZTimer_0048D800 timer;                          // +0x48
	int field_0x70;
	std::list<sLoadTask_0048D800> tasks;              // +0x74
	char pad_0x78[0x14];
	int zoom;                                // +0x8c
	int rotation;                            // +0x90
	char pad_0x94[0x34];
	std::vector<Cell_0048D800> loadedCells;           // +0xc8
	char pad_0xd4[0x18];
	int occupantType;                        // +0xec
	char pad_0xf0[0x24];
	cResponseCurve_0048D800 timeLimitCurve;           // +0x114
	cResponseCurve_0048D800 cellCountCurve;           // +0x124
	bool ProcessLoadedCells();
};
#pragma code_seg(".text$0048D800")
bool cSC4ModelBackgroundLoader_0048D800::ProcessLoadedCells()
{
	OccupantList_0048D800 occupants;
	Cell_0048D800 cell;
	uint32_t processed = 0;
	std::vector<Cell_0048D800>::iterator it = loadedCells.begin();
	std::vector<Cell_0048D800>::iterator last = loadedCells.end();
	for (; it != last; ++it)
	{
		cell = *it;
		occupantManager->GetOccupants(occupants, cell, cell, occupantType, -1);
		if (!occupants.empty())
		{
			OccupantList_0048D800::iterator end = occupants.end();
			for (OccupantList_0048D800::iterator occ = occupants.begin(); occ != end; ++occ)
			{
				cISC4Occupant_0048D800 *occupant = *occ;
				modelLoader->LoadResourcesForOccupant(occupant, zoom, rotation);
				occupant->Release();
			}
			occupants.clear();
		}
		++processed;
		float timeLimit, cellCount;
		if (tasks.empty())
		{
			timeLimit = timeLimitCurve.Evaluate(0);
			cellCount = cellCountCurve.Evaluate(0);
		}
		else
		{
			const sLoadTask_0048D800 &task = tasks.front();
			timeLimit = timeLimitCurve.Evaluate(task.speed);
			cellCount = cellCountCurve.Evaluate(task.speed);
		}
		if ((float)processed > cellCount && (float)timer.GetElapsedTime() > timeLimit)
			break;
	}
	loadedCells.erase(loadedCells.begin(), it);
	return loadedCells.empty();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

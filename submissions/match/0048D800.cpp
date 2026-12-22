#include <stddef.h>
#include <new>
#include <list>
#include <vector>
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
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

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

struct cISC4Occupant { virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); };
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct cResponseCurve { std::vector<float> points; int field_0xc; float Evaluate(int value); };   // 0x5F4250
struct cSpiralIterator { char pad_0x00[0x30]; bool GetNext(int *x, int *z); };   // 0x440850
struct Cell { int x, z; Cell() {} Cell(int x_, int z_) : x(x_), z(z_) {} };
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void GetOccupants(OccupantList &occupants, const Cell &first, const Cell &last, int type, int filter);   // +0xa0
};
struct cRZTimer { char pad_0x00[0x28]; uint32_t GetElapsedTime(); };   // 0x890198
struct cSC4ModelLoader { void LoadResourcesForOccupant(cISC4Occupant *occupant, int zoom, int rotation); };   // 0x495430
struct sLoadTask { int kind; int state; int speed; };

struct cSC4ModelBackgroundLoader
{
	char pad_0x00[0x18];
	cSC4ModelLoader *modelLoader;            // +0x18
	int field_0x1c;
	cISC4OccupantManager *occupantManager;   // +0x20
	char pad_0x24[0x24];
	cRZTimer timer;                          // +0x48
	int field_0x70;
	std::list<sLoadTask> tasks;              // +0x74
	char pad_0x78[0x14];
	int zoom;                                // +0x8c
	int rotation;                            // +0x90
	char pad_0x94[0x34];
	std::vector<Cell> loadedCells;           // +0xc8
	char pad_0xd4[0x18];
	int occupantType;                        // +0xec
	char pad_0xf0[0x24];
	cResponseCurve timeLimitCurve;           // +0x114
	cResponseCurve cellCountCurve;           // +0x124
	bool ProcessLoadedCells();
};
#pragma code_seg(".text$0048D800")
bool cSC4ModelBackgroundLoader::ProcessLoadedCells()
{
	OccupantList occupants;
	Cell cell;
	uint32_t processed = 0;
	std::vector<Cell>::iterator it = loadedCells.begin();
	std::vector<Cell>::iterator last = loadedCells.end();
	for (; it != last; ++it)
	{
		cell = *it;
		occupantManager->GetOccupants(occupants, cell, cell, occupantType, -1);
		if (!occupants.empty())
		{
			OccupantList::iterator end = occupants.end();
			for (OccupantList::iterator occ = occupants.begin(); occ != end; ++occ)
			{
				cISC4Occupant *occupant = *occ;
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
			const sLoadTask &task = tasks.front();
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

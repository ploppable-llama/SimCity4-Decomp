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
enum eLoadEvent { kLoadStep = 0, kLoadDone = 1, kLoadEnd = 4 };
struct sLoadTask { int kind; int state; int speed; };

struct cSC4ModelBackgroundLoader
{
	char pad_0x00[0x20];
	cISC4OccupantManager *occupantManager;   // +0x20
	char pad_0x24[0x58];
	std::vector<eLoadEvent> events;          // +0x7c
	bool eventsPending;                      // +0x88
	int zoom;                                // +0x8c
	int rotation;                            // +0x90
	int field_0x94;
	cSpiralIterator cellIterator;            // +0x98
	std::vector<Cell> loadedCells;           // +0xc8
	char pad_0xd4[0x18];
	int occupantType;                        // +0xec
	bool loadOccupants;                      // +0xf0
	char pad_0xf4[0x40];
	cResponseCurve busyCellCost;             // +0x134
	cResponseCurve emptyCellCost;            // +0x144
	char pad_0x154[0x28];
	uint32_t cellLimit;                      // +0x17c
	void LoadResourcesForOccupant(cISC4Occupant *occupant, int zoom, int rotation);   // 0x48D630
	void PostEvent(eLoadEvent event) { events.push_back(event); eventsPending = true; }
	bool Continue(sLoadTask *task, float *budget);
};
#pragma code_seg(".text$0048DCD0")
bool cSC4ModelBackgroundLoader::Continue(sLoadTask *task, float *budget)
{
	OccupantList occupants;
	Cell cell;
	bool loadedAny = false;
	bool finished = false;
	while (*budget > 0.0f)
	{
		if (loadedCells.size() >= cellLimit)
			break;
		if (!cellIterator.GetNext(&cell.x, &cell.z))
		{
			task->state = 2;
			finished = true;
			break;
		}
		if (loadOccupants)
		{
			occupantManager->GetOccupants(occupants, cell, cell, occupantType, -1);
			if (!occupants.empty())
			{
				OccupantList::iterator end = occupants.end();
				for (OccupantList::iterator it = occupants.begin(); it != end; ++it)
				{
					cISC4Occupant *occupant = *it;
					LoadResourcesForOccupant(occupant, zoom, rotation);
					occupant->Release();
				}
				occupants.clear();
				*budget -= busyCellCost.Evaluate(task->speed);
			}
			else
				*budget -= emptyCellCost.Evaluate(task->speed);
		}
		loadedCells.push_back(Cell(cell.x, cell.z));
		loadedAny = true;
	}
	*budget = -1.0f;
	if (loadedAny)
		PostEvent(kLoadStep);
	if (finished)
	{
		PostEvent(kLoadDone);
		PostEvent(kLoadEnd);
	}
	return loadedCells.size() < cellLimit;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

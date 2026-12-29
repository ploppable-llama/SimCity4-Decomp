#include <stddef.h>
#include <new>
#include <list>
#include <vector>
#include <math.h>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService_0048E460;   // 0xB207E4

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
		if (gListAllocService_0048E460 == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_0048E460 = hold.p;
		}
		return gListAllocService_0048E460;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

struct cISC4Occupant { virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); };
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct Cell { int x, z; Cell() {} Cell(int x_, int z_) : x(x_), z(z_) {} };
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void GetOccupants(OccupantList &occupants, const Cell &first, const Cell &last, int type, int filter);   // +0xa0
};

struct cRZRect
{
	int left, top, right, bottom;
	bool Contains(int x, int y) const { return x >= left && y >= top && x <= right && y <= bottom; }
};
class cRZCriticalSection
{
public:
	virtual void vfn_0x00();
	virtual void Lock();
	virtual void Unlock();
	void *section;
};
class cRZAutoLock
{
public:
	cRZAutoLock(cRZCriticalSection &section) : lock(section) { lock.Lock(); }
	~cRZAutoLock() { lock.Unlock(); }
	cRZCriticalSection &lock;
};
class cSpinTimer
{
public:
	void Start();                    // 0x89058F
	uint32_t GetElapsedTime();       // 0x890198
	char pad_0x00[0x18];
};
struct cResponseCurve
{
	std::vector<float> points;
	int field_0x0c;
	float Evaluate(float value);     // 0x5F4250
};
// walks the cells of an area in rings around a start cell (GetNext is 0x440850)
class cSpiralIterator
{
public:
	void SetArea(const cRZRect &newArea)
	{
		area = newArea;
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
	}
	void Reset(int x, int z)
	{
		start.x = x;
		start.z = z;
		ring = 0;
		axis = 1;
		currentZ = z;
		if (clockwise == 1)
		{
			currentX = start.x + 1;
			direction = 1;
		}
		else
		{
			currentX = start.x - 1;
			direction = -1;
		}
		outsideSides = 0;
		state = 0;
		if (!area.Contains(start.x, start.z))
		{
			state = 2;
			outsideSides = 0xf;
		}
	}
	bool GetNext(int *x, int *z);    // 0x440850
	Cell start;
	int currentX, currentZ;
	cRZRect area;                    // +0x10
	char clockwise;                  // +0x20
	int direction;                   // +0x24
	char state, axis, outsideSides;  // +0x28
	int ring;                        // +0x2c
};
enum eLoadEvent { kLoadStep = 0, kLoadDone = 1, kLoadIdle = 2, kLoadEnd = 4 };
struct sLoadTask
{
	int kind;
	int state;
	float progress;
	cRZRect area;
	Cell start;
};
void SleepMicroseconds(int microseconds);   // 0x9205A0

struct cSC4ModelBackgroundLoader
{
	int Run();
	bool Continue(sLoadTask *task, float *budget);   // 0x48DCD0
	void PostEvent(eLoadEvent event) { events.push_back(event); eventsPending = true; }

	void LoadResourcesForOccupant(cISC4Occupant *occupant, int zoom, int rotation);   // 0x48D630

	char pad_0x00[0x20];
	cISC4OccupantManager *occupantManager;   // +0x20
	char pad_0x24[4];
	bool paused;                     // +0x28
	bool postWhenLoaded;             // +0x29
	char pad_0x2a[6];
	cSpinTimer stepTimer;            // +0x30
	cSpinTimer timer;                // +0x48
	char pad_0x60[8];
	bool quit;                       // +0x68
	cRZCriticalSection lock;         // +0x6c
	std::list<sLoadTask> tasks;      // +0x74
	float progress;                  // +0x78
	std::vector<eLoadEvent> events;  // +0x7c
	bool eventsPending;              // +0x88
	int zoom;                        // +0x8c
	int rotation;                    // +0x90
	int radius;                      // +0x94
	cSpiralIterator cellIterator;    // +0x98
	std::vector<Cell> loadedCells;   // +0xc8
	char pad_0xd4[0x18];
	int occupantType;                // +0xec
	bool loadOccupants;              // +0xf0
	char pad_0xf1[3];
	cResponseCurve stepTimeCurve;    // +0xf4
	cResponseCurve sleepTimeCurve;   // +0x104
	cResponseCurve timeLimitCurve;   // +0x114
	cResponseCurve cellCountCurve;   // +0x124
	cResponseCurve busyCellCost;     // +0x134
	cResponseCurve emptyCellCost;    // +0x144
	cResponseCurve budgetCurve;      // +0x154
	char pad_0x164[0x18];
	uint32_t cellLimit;              // +0x17c
	float loadedProgress;            // +0x180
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
				*budget -= busyCellCost.Evaluate(task->progress);
			}
			else
				*budget -= emptyCellCost.Evaluate(task->progress);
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
#pragma code_seg(".text$0048E460")
int cSC4ModelBackgroundLoader::Run()
{
	while (!quit)
	{
		{
		cRZAutoLock hold(lock);
		stepTimer.Start();
		float budget = budgetCurve.Evaluate(0.0f);
		bool canContinue = true;
		while (!tasks.empty() && !paused && canContinue)
		{
			sLoadTask &task = tasks.front();
			if (budget <= 0.0f)
			{
				budget = stepTimeCurve.Evaluate(task.progress);
				if ((float)stepTimer.GetElapsedTime() >= budget)
					break;
				budget = budgetCurve.Evaluate(task.progress);
			}
			switch (task.kind)
			{
			case 0:
				if (task.state == 0)
				{
					cellIterator.SetArea(task.area);
					cellIterator.Reset(task.start.x, task.start.z);
					task.state = 1;
				}
				canContinue = Continue(&task, &budget);
				{
					int width = cellIterator.ring * 2;
					progress = task.progress = (float)(int)sqrt((float)(width * width - (int)loadedCells.size())) / (radius + 1);
				}
				break;
			case 1:
				progress = 0.0f;
				break;
			}
			if (task.state == 2)
				tasks.pop_front();
		}
		if (tasks.empty())
			PostEvent(kLoadIdle);
		if (postWhenLoaded && progress > loadedProgress)
			PostEvent(kLoadEnd);
		}
		float sleepTime = 1000000.0f;
		if (!tasks.empty())
		{
			sleepTime = sleepTimeCurve.Evaluate(tasks.front().progress);
			if (sleepTime > 5000000.0f)
				sleepTime = 5000000.0f;
		}
		SleepMicroseconds((int)sleepTime);
	}
	{
		cRZAutoLock hold(lock);
		PostEvent(kLoadEnd);
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ModelBackgroundLoader/SUB12220154_0048DCD0_MU.cpp
// merge-vas: 0048E460

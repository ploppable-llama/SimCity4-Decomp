//@@block 00720F00
// cSC4TrafficSimulator, 0x720F00: runs one step of the current simulation state and, when it is finished,
// moves on to the next state and prepares it.
#include <list>
#include <vector>
#include <string.h>
#include <stddef.h>
#include <new>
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
extern cIGZAllocatorService *gListAllocService;   // 0xB207DC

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

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cRZStopwatch {
public:
	cRZStopwatch(int units);      // 0x88FEDF
	~cRZStopwatch();              // 0xA6D837
	void Start();                 // 0x8905C4
private:
	char pad_0x00[0x18];
};

struct CellPosition {
	int x, z;
	CellPosition(int cellX, int cellZ) : x(cellX), z(cellZ) {}
};

// walks the cells of a rectangle
struct cRZRect {
	int left, top, right, bottom;
	__forceinline bool Contains(int x, int z) const { return left <= x && top <= z && right >= x && bottom >= z; }
};
struct CellIterator {
	unsigned char state;          // 2: outside the rectangle
	int x, z;                     // +0x4
	int field_0x0c;
	cRZRect bounds;               // +0x10
	void MoveTo(int newX, int newZ);   // 0x60C860
	void Start() { x = bounds.left; z = bounds.top; state = 0; }
	// codegen-only: a second, inline copy of MoveTo, because the original inlines it in one state and calls it elsewhere
	__forceinline void MoveToInline(int newX, int newZ)
	{
		x = newX;
		z = newZ;
		state = 0;
		if (!bounds.Contains(x, z))
			state = 2;
	}
};

struct cISC4Occupant { V4 V1 V1 virtual void GetCell(int *cellX, int *cellZ); };   // +0x18
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct cISC4TransitManager { V16 V1 virtual void GetOccupants(int kind, OccupantList &occupants); };   // +0x44
extern cISC4TransitManager *gB43D8C;

struct cISC4Demand { V16 V4 V4 virtual uint32_t vfn_0x60(); V1 V1 virtual void vfn_0x6c(int); };
struct TripTable { void Reset(); };                                                 // 0x5117D0
struct cISC4Residential { V16 V4 V4 virtual TripTable *vfn_0x60(uint32_t); };

struct PathFinder { void Reset(); };                                                // 0x7107A0
void ClearBytes(void *block, int value, uint32_t size);                             // 0x910003

struct TripSource { char pad_0x00[0x18]; unsigned short usedNow, usedNext, lostNow, lostNext; };     // +0x18 (node +0x20)
struct TripTarget { char pad_0x00[0x24]; unsigned short usedNow, usedNext, lostNow, lostNext; };     // +0x24 (node +0x2c)
struct TripGroup {
	char pad_0x00[0x10];
	std::list<TripSource> sources;     // +0x10
	std::list<TripTarget> targets;     // +0x14
	unsigned short countNow, countNext;
	unsigned short field_0x1c;
	bool changed;                      // +0x1e
};

struct TripList { std::list<int> trips; };
struct TripWalker { std::list<int>::iterator current; TripList *owner; };

struct CapacityStats { int field_0x00, field_0x04, field_0x08, field_0x0c, field_0x10; };
struct CongestionStats { short count; float maximum; int field_0x08, field_0x0c; float scale; };
struct NetworkQuery {
	NetworkQuery();                    // 0x713620
	~NetworkQuery();                   // 0x713660
	char pad_0x00[0xc];
	int totals[4];                     // +0xc
};
struct NetworkMap {
	void Clear();                                                   // 0x71DE80
	void Build(uint32_t size, NetworkQuery &query);           // 0x71F7C0
	char pad_0x00[0xa0];
};
extern float gNoMaximum;               // 0xB4B2E8
extern const int kNextState[];         // 0xAB3480

struct TripStatistics {
	__forceinline void Clear()
	{
		for (int network = 0; network < 13; network++)
		{
			capacity[network].field_0x00 = 0;
			capacity[network].field_0x04 = 0;
			capacity[network].field_0x08 = 0;
			capacity[network].field_0x0c = 0;
			capacity[network].field_0x10 = 0;
			averages[network] = -1.0f;
			sums[network] = 0;
		}
		capacity[13].field_0x00 = 0;
		capacity[13].field_0x04 = 0;
		capacity[13].field_0x08 = 0;
		capacity[13].field_0x0c = 0;
		capacity[13].field_0x10 = 0;
		averages[13] = -1.0f;
		sums[13] = 0;
		for (int i = 0; i < 12; i++)
		{
			congestion[i].maximum = gNoMaximum;
			congestion[i].scale = 1.01f;
			congestion[i].field_0x08 = 0;
			congestion[i].field_0x0c = 0;
			congestion[i].count = 0;
		}
		for (int network = 0; network < 13; network++)
			volumes[network] = 0;
		volumes[13] = 0;
	}
	CapacityStats capacity[14];        // +0x0: 13 networks and the total
	short volumes[14];                 // +0x118
	char pad_0x574[4];
	CongestionStats congestion[12];    // +0x138
	char pad_0x668[0x14];
	float averages[14];                // +0x23c
	int sums[14];                      // +0x274
};

class cSC4TrafficSimulator {
public:
	bool DoStep(uint32_t timeLimit);
private:
	bool Step_717C90(uint32_t timeLimit);
	bool Step_71A0C0(uint32_t timeLimit);
	bool Step_713750(uint32_t timeLimit);
	bool Step_70F460(uint32_t timeLimit);
	bool Step_70E4F0(uint32_t timeLimit);
	bool Step_7110B0(uint32_t timeLimit);
	bool Step_7137D0(uint32_t timeLimit);
	bool Step_70E7D0(uint32_t timeLimit);
	bool Step_70F6E0(uint32_t timeLimit);
	bool Step_714BE0(uint32_t timeLimit);
	bool Step_71DC50(uint32_t timeLimit);
	bool Step_70FEF0(uint32_t timeLimit);
	bool Step_71E1B0(uint32_t timeLimit);
	bool Step_71D020(uint32_t timeLimit);
	bool Step_71D440(uint32_t timeLimit);
	bool Step_71DC90(uint32_t timeLimit);
	void Finish_7183B0();
	void Rebuild(int left, int top, int right, int bottom);         // 0x71B9A0
	char pad_0x000[0x38];
	cISC4Residential *residential;     // +0x38
	cISC4Demand *demand;               // +0x3c
	char pad_0x040[0x20];
	unsigned short mapSize;            // +0x60
	bool skipState13;                  // +0x62
	char pad_0x063;
	NetworkMap networkMap;             // +0x64
	std::list<TripGroup> groups;       // +0x104
	char pad_0x108[4];
	std::list<TripGroup>::iterator currentGroup;   // +0x10c
	char pad_0x110[4];
	std::vector<CellPosition> cells;   // +0x114
	char pad_0x120[4];
	int cellIndex;                     // +0x124
	char pad_0x128[0x88];
	unsigned char flags_0x1b0[4];
	char pad_0x1b4[0x27c];
	std::vector<int> counts_0x430;     // +0x430
	int groupTotal;                  // +0x43c
	TripStatistics statistics;         // +0x440
	char pad_0x6ec[0x128];
	int state;                         // +0x814
	CellIterator *cellIterator;        // +0x818
	bool needsRebuild;                 // +0x81c
	int rebuildLeft, rebuildTop, rebuildRight, rebuildBottom;       // +0x820
	char pad_0x830[8];
	bool field_0x838;
	char pad_0x839[0x4b];
	int field_0x884;
	char pad_0x888[0x7c];
	TripWalker *tripWalker;            // +0x904
	PathFinder *pathFinder;            // +0x908
	unsigned short tripsDone, tripsFailed;                          // +0x90c
	CellIterator *tileIterator;        // +0x910
};
#pragma code_seg(".text$00720F00")
bool cSC4TrafficSimulator::DoStep(uint32_t timeLimit)
{
	cRZStopwatch stopwatch(4);
	stopwatch.Start();
	if (needsRebuild)
	{
		Rebuild(rebuildLeft, rebuildTop, rebuildRight, rebuildBottom);
		needsRebuild = false;
	}
	bool finished;
	switch (state)
	{
		case 0: finished = Step_717C90(timeLimit); break;
		case 2: finished = Step_71A0C0(timeLimit); break;
		case 3: finished = Step_713750(timeLimit); break;
		case 4: finished = Step_70F460(timeLimit); break;
		case 5: finished = Step_70E4F0(timeLimit); break;
		case 6: finished = Step_7110B0(timeLimit); break;
		case 7: finished = Step_7137D0(timeLimit); break;
		case 8: finished = Step_70E7D0(timeLimit); break;
		case 10: finished = Step_70F6E0(timeLimit); break;
		case 11: finished = Step_714BE0(timeLimit); break;
		case 12: Finish_7183B0(); finished = true; break;
		case 13: finished = Step_71DC50(timeLimit); break;
		case 15: finished = Step_70FEF0(timeLimit); break;
		case 16: finished = Step_71E1B0(timeLimit); break;
		case 17: finished = Step_71D020(timeLimit); break;
		case 18: finished = Step_71D440(timeLimit); break;
		case 19: finished = Step_71DC90(timeLimit); break;
		default: finished = true; break;
	}
	if (finished)
	{
		int nextState = kNextState[state];
		if (nextState == 12 && !skipState13)
			nextState = 13;
		state = nextState;
		switch (nextState)
		{
			case 16:
			case 17:
			case 18:
				pathFinder->Reset();
				tripsDone = 0;
				tripsFailed = 0;
				field_0x838 = true;
				field_0x884 = 0;
				if (nextState == 18)
					counts_0x430.assign(9, 0);
				break;
			case 1:
			case 15:
				if (tripWalker->owner)
					tripWalker->current = tripWalker->owner->trips.begin();
				tripsDone = 0;
				tripsFailed = 0;
				field_0x838 = true;
				break;
			case 14:
				tileIterator->Start();
				break;
			case 2:
			{
				cellIterator->MoveTo(0, 0);
				statistics.Clear();
				demand->vfn_0x6c(0);
				break;
			}
			case 4:
			{
				cellIterator->MoveTo(0, 0);
				cISC4Demand *demandSimulator = demand;
				cISC4Residential *residentialSimulator = residential;
				uint32_t population = demandSimulator->vfn_0x60();
				residentialSimulator->vfn_0x60(population)->Reset();
				break;
			}
			case 10:
				ClearBytes(flags_0x1b0, 0, sizeof(flags_0x1b0));
			case 5:
			case 6:
				cellIterator->MoveTo(0, 0);
				break;
			case 13:
			{
				networkMap.Clear();
				NetworkQuery query;
				query.totals[0] = 0;
				query.totals[1] = 0;
				query.totals[2] = 0;
				query.totals[3] = 0;
				networkMap.Build(mapSize, query);
				cellIterator->MoveToInline(0, 0);
				break;
			}
			case 19:
			{
				groupTotal = 0;
				std::list<TripGroup>::iterator groupEnd = groups.end();
				for (std::list<TripGroup>::iterator group = groups.begin(); group != groupEnd; ++group)
				{
					group->countNow = group->countNext;
					group->countNext = 0;
					groupTotal += group->countNow;
					group->changed = true;
					std::list<TripSource>::iterator sourceEnd = group->sources.end();
					for (std::list<TripSource>::iterator source = group->sources.begin(); source != sourceEnd; ++source)
					{
						source->usedNow = source->usedNext;
						source->lostNow = source->lostNext;
						source->usedNext = 0;
						source->lostNext = 0;
					}
					std::list<TripTarget>::iterator targetEnd = group->targets.end();
					for (std::list<TripTarget>::iterator target = group->targets.begin(); target != targetEnd; ++target)
					{
						target->usedNow = target->usedNext;
						target->lostNow = target->lostNext;
						target->usedNext = 0;
						target->lostNext = 0;
					}
				}
				cells.clear();
				OccupantList occupants;
				gB43D8C->GetOccupants(9, occupants);
				OccupantList::iterator occupantEnd = occupants.end();
				for (OccupantList::iterator occupant = occupants.begin(); occupant != occupantEnd; ++occupant)
				{
					int cellX, cellZ;
					(*occupant)->GetCell(&cellX, &cellZ);
					cells.push_back(CellPosition(cellX, cellZ));
				}
				currentGroup = groups.begin();
				cellIndex = 0;
				break;
			}
		}
	}
	return finished;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

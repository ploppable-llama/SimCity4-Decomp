//@@block 00720F00
// cSC4TrafficSimulator_00720F00, 0x720F00: runs one step of the current simulation state and, when it is finished,
// moves on to the next state and prepares it.
#include <list>
#include <vector>
#include <string.h>
#include <stddef.h>
#include <new>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_00720F00(); virtual void vfn_0x04_00720F00(); virtual void vfn_0x08_00720F00(); virtual void vfn_0x0c_00720F00(); virtual void vfn_0x10_00720F00();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_00720F00 {
	virtual void vfn_0x00_00720F00(); virtual void vfn_0x04_00720F00(); virtual void vfn_0x08_00720F00();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_00720F00 { cIGZAllocatorService_00720F00 *p; ~AllocHold_00720F00(); };   // 0x411870
extern cIGZAllocatorService_00720F00 *gListAllocService_00720F00;   // 0xB207DC

template <class T> class ListAlloc_00720F00
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_00720F00<U> other; };
	ListAlloc_00720F00() {}
	ListAlloc_00720F00(const ListAlloc_00720F00 &) {}
	template <class U> ListAlloc_00720F00(const ListAlloc_00720F00<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_00720F00 *Service_00720F00()
	{
		if (gListAllocService_00720F00 == 0)
		{
			AllocHold_00720F00 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_00720F00 = hold.p;
		}
		return gListAllocService_00720F00;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_00720F00()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_00720F00()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_00720F00<T> &, const ListAlloc_00720F00<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_00720F00<T> &, const ListAlloc_00720F00<U> &) { return false; }

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cRZStopwatch_00720F00 {
public:
	cRZStopwatch_00720F00(int units);      // 0x88FEDF
	~cRZStopwatch_00720F00();              // 0xA6D837
	void Start();                 // 0x8905C4
private:
	char pad_0x00[0x18];
};

struct CellPosition_00720F00 {
	int x, z;
	CellPosition_00720F00(int cellX, int cellZ) : x(cellX), z(cellZ) {}
};

// walks the cells of a rectangle
struct cRZRect {
	int left, top, right, bottom;
	__forceinline bool Contains(int x, int z) const { return left <= x && top <= z && right >= x && bottom >= z; }
};
struct CellIterator_00720F00 {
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

struct cISC4Occupant_00720F00 { V4 V1 V1 virtual void GetCell(int *cellX, int *cellZ); };   // +0x18
typedef std::list<cISC4Occupant_00720F00 *, ListAlloc_00720F00<cISC4Occupant_00720F00 *> > OccupantList_00720F00;
struct cISC4TransitManager_00720F00 { V16 V1 virtual void GetOccupants(int kind, OccupantList_00720F00 &occupants); };   // +0x44
extern cISC4TransitManager_00720F00 *gB43D8C_00720F00;

struct cISC4Demand_00720F00 { V16 V4 V4 virtual uint32_t vfn_0x60(); V1 V1 virtual void vfn_0x6c(int); };
struct TripTable_00720F00 { void Reset(); };                                                 // 0x5117D0
struct cISC4Residential_00720F00 { V16 V4 V4 virtual TripTable_00720F00 *vfn_0x60(uint32_t); };

struct PathFinder_00720F00 { void Reset(); };                                                // 0x7107A0
void ClearBytes_00720F00(void *block, int value, uint32_t size);                             // 0x910003

struct TripSource_00720F00 { char pad_0x00[0x18]; unsigned short usedNow, usedNext, lostNow, lostNext; };     // +0x18 (node +0x20)
struct TripTarget_00720F00 { char pad_0x00[0x24]; unsigned short usedNow, usedNext, lostNow, lostNext; };     // +0x24 (node +0x2c)
struct TripGroup_00720F00 {
	char pad_0x00[0x10];
	std::list<TripSource_00720F00> sources;     // +0x10
	std::list<TripTarget_00720F00> targets;     // +0x14
	unsigned short countNow, countNext;
	unsigned short field_0x1c;
	bool changed;                      // +0x1e
};

struct TripList_00720F00 { std::list<int> trips; };
struct TripWalker_00720F00 { std::list<int>::iterator current; TripList_00720F00 *owner; };

struct CapacityStats_00720F00 { int field_0x00, field_0x04, field_0x08, field_0x0c, field_0x10; };
struct CongestionStats_00720F00 { short count; float maximum; int field_0x08, field_0x0c; float scale; };
struct NetworkQuery_00720F00 {
	NetworkQuery_00720F00();                    // 0x713620
	~NetworkQuery_00720F00();                   // 0x713660
	char pad_0x00[0xc];
	int totals[4];                     // +0xc
};
struct NetworkMap_00720F00 {
	void Clear();                                                   // 0x71DE80
	void Build(uint32_t size, NetworkQuery_00720F00 &query);           // 0x71F7C0
	char pad_0x00[0xa0];
};
extern float gNoMaximum_00720F00;               // 0xB4B2E8
extern const int kNextState_00720F00[];         // 0xAB3480

struct TripStatistics_00720F00 {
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
			congestion[i].maximum = gNoMaximum_00720F00;
			congestion[i].scale = 1.01f;
			congestion[i].field_0x08 = 0;
			congestion[i].field_0x0c = 0;
			congestion[i].count = 0;
		}
		for (int network = 0; network < 13; network++)
			volumes[network] = 0;
		volumes[13] = 0;
	}
	CapacityStats_00720F00 capacity[14];        // +0x0: 13 networks and the total
	short volumes[14];                 // +0x118
	char pad_0x574[4];
	CongestionStats_00720F00 congestion[12];    // +0x138
	char pad_0x668[0x14];
	float averages[14];                // +0x23c
	int sums[14];                      // +0x274
};

class cSC4TrafficSimulator_00720F00 {
public:
	bool DoStep(uint32_t timeLimit);
private:
	bool Step_717C90_00720F00(uint32_t timeLimit);
	bool Step_71A0C0_00720F00(uint32_t timeLimit);
	bool Step_713750_00720F00(uint32_t timeLimit);
	bool Step_70F460_00720F00(uint32_t timeLimit);
	bool Step_70E4F0_00720F00(uint32_t timeLimit);
	bool Step_7110B0_00720F00(uint32_t timeLimit);
	bool Step_7137D0_00720F00(uint32_t timeLimit);
	bool Step_70E7D0_00720F00(uint32_t timeLimit);
	bool Step_70F6E0_00720F00(uint32_t timeLimit);
	bool Step_714BE0_00720F00(uint32_t timeLimit);
	bool Step_71DC50_00720F00(uint32_t timeLimit);
	bool Step_70FEF0_00720F00(uint32_t timeLimit);
	bool Step_71E1B0_00720F00(uint32_t timeLimit);
	bool Step_71D020_00720F00(uint32_t timeLimit);
	bool Step_71D440_00720F00(uint32_t timeLimit);
	bool Step_71DC90_00720F00(uint32_t timeLimit);
	void Finish_7183B0_00720F00();
	void Rebuild_00720F00(int left, int top, int right, int bottom);         // 0x71B9A0
	char pad_0x000[0x38];
	cISC4Residential_00720F00 *residential;     // +0x38
	cISC4Demand_00720F00 *demand;               // +0x3c
	char pad_0x040[0x20];
	unsigned short mapSize;            // +0x60
	bool skipState13;                  // +0x62
	char pad_0x063;
	NetworkMap_00720F00 networkMap;             // +0x64
	std::list<TripGroup_00720F00> groups;       // +0x104
	char pad_0x108[4];
	std::list<TripGroup_00720F00>::iterator currentGroup;   // +0x10c
	char pad_0x110[4];
	std::vector<CellPosition_00720F00> cells;   // +0x114
	char pad_0x120[4];
	int cellIndex;                     // +0x124
	char pad_0x128[0x88];
	unsigned char flags_0x1b0[4];
	char pad_0x1b4[0x27c];
	std::vector<int> counts_0x430;     // +0x430
	int groupTotal;                  // +0x43c
	TripStatistics_00720F00 statistics;         // +0x440
	char pad_0x6ec[0x128];
	int state;                         // +0x814
	CellIterator_00720F00 *cellIterator;        // +0x818
	bool needsRebuild;                 // +0x81c
	int rebuildLeft, rebuildTop, rebuildRight, rebuildBottom;       // +0x820
	char pad_0x830[8];
	bool field_0x838;
	char pad_0x839[0x4b];
	int field_0x884;
	char pad_0x888[0x7c];
	TripWalker_00720F00 *tripWalker;            // +0x904
	PathFinder_00720F00 *pathFinder;            // +0x908
	unsigned short tripsDone, tripsFailed;                          // +0x90c
	CellIterator_00720F00 *tileIterator;        // +0x910
};
#pragma code_seg(".text$00720F00")
bool cSC4TrafficSimulator_00720F00::DoStep(uint32_t timeLimit)
{
	cRZStopwatch_00720F00 stopwatch_00720F00(4);
	stopwatch_00720F00.Start();
	if (needsRebuild)
	{
		Rebuild_00720F00(rebuildLeft, rebuildTop, rebuildRight, rebuildBottom);
		needsRebuild = false;
	}
	bool finished;
	switch (state)
	{
		case 0: finished = Step_717C90_00720F00(timeLimit); break;
		case 2: finished = Step_71A0C0_00720F00(timeLimit); break;
		case 3: finished = Step_713750_00720F00(timeLimit); break;
		case 4: finished = Step_70F460_00720F00(timeLimit); break;
		case 5: finished = Step_70E4F0_00720F00(timeLimit); break;
		case 6: finished = Step_7110B0_00720F00(timeLimit); break;
		case 7: finished = Step_7137D0_00720F00(timeLimit); break;
		case 8: finished = Step_70E7D0_00720F00(timeLimit); break;
		case 10: finished = Step_70F6E0_00720F00(timeLimit); break;
		case 11: finished = Step_714BE0_00720F00(timeLimit); break;
		case 12: Finish_7183B0_00720F00(); finished = true; break;
		case 13: finished = Step_71DC50_00720F00(timeLimit); break;
		case 15: finished = Step_70FEF0_00720F00(timeLimit); break;
		case 16: finished = Step_71E1B0_00720F00(timeLimit); break;
		case 17: finished = Step_71D020_00720F00(timeLimit); break;
		case 18: finished = Step_71D440_00720F00(timeLimit); break;
		case 19: finished = Step_71DC90_00720F00(timeLimit); break;
		default: finished = true; break;
	}
	if (finished)
	{
		int nextState = kNextState_00720F00[state];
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
				cISC4Demand_00720F00 *demandSimulator = demand;
				cISC4Residential_00720F00 *residentialSimulator = residential;
				uint32_t population = demandSimulator->vfn_0x60();
				residentialSimulator->vfn_0x60(population)->Reset();
				break;
			}
			case 10:
				ClearBytes_00720F00(flags_0x1b0, 0, sizeof(flags_0x1b0));
			case 5:
			case 6:
				cellIterator->MoveTo(0, 0);
				break;
			case 13:
			{
				networkMap.Clear();
				NetworkQuery_00720F00 query;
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
				std::list<TripGroup_00720F00>::iterator groupEnd = groups.end();
				for (std::list<TripGroup_00720F00>::iterator group = groups.begin(); group != groupEnd; ++group)
				{
					group->countNow = group->countNext;
					group->countNext = 0;
					groupTotal += group->countNow;
					group->changed = true;
					std::list<TripSource_00720F00>::iterator sourceEnd = group->sources.end();
					for (std::list<TripSource_00720F00>::iterator source = group->sources.begin(); source != sourceEnd; ++source)
					{
						source->usedNow = source->usedNext;
						source->lostNow = source->lostNext;
						source->usedNext = 0;
						source->lostNext = 0;
					}
					std::list<TripTarget_00720F00>::iterator targetEnd = group->targets.end();
					for (std::list<TripTarget_00720F00>::iterator target = group->targets.begin(); target != targetEnd; ++target)
					{
						target->usedNow = target->usedNext;
						target->lostNow = target->lostNext;
						target->usedNext = 0;
						target->lostNext = 0;
					}
				}
				cells.clear();
				OccupantList_00720F00 occupants;
				gB43D8C_00720F00->GetOccupants(9, occupants);
				OccupantList_00720F00::iterator occupantEnd = occupants.end();
				for (OccupantList_00720F00::iterator occupant = occupants.begin(); occupant != occupantEnd; ++occupant)
				{
					int cellX, cellZ;
					(*occupant)->GetCell(&cellX, &cellZ);
					cells.push_back(CellPosition_00720F00(cellX, cellZ));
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

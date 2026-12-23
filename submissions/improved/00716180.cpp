// cSC4TrafficSimulator, 0x716180: walks the city lot by lot (until the deadline), stores for every lot the ids of
// the road subnetworks next to it and adds the lot's trips to those subnetworks.
#include <list>
#include <vector>
#include <map>
#include <new>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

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

struct cDeadline { __int64 ticks; };
__int64 ReadTimeStamp();

// how much work one step counts for, adapted to the measured time
struct cTimeSlice
{
	uint32_t step;
	int balance;
	cTimeSlice() { step = 0x400; balance = 0; }
};
class cTimeBudget
{
public:
	cTimeBudget(const cDeadline &limit, cTimeSlice *timeSlice)
		: deadline(limit.ticks), count(0), step(timeSlice->step), expired(false), slice(timeSlice) {}
	~cTimeBudget()                                  // 0x68B960
	{
		int chunks = count >> 10;
		if (chunks != 0)
		{
			if (chunks > 20)
			{
				slice->balance++;
				if (slice->balance >= 16)
				{
					slice->balance = 0;
					if (slice->step > 1)
						slice->step = slice->step / 2;
				}
			}
			else if (chunks < 5)
			{
				slice->balance--;
				if (slice->balance <= -4)
				{
					slice->balance = 0;
					if (slice->step < 0x400)
						slice->step = slice->step * 2;
				}
			}
		}
	}
	// codegen-only: noinline copy of 0x68BF80 (not byte-verified: the original reads the time stamp counter in line),
	// visible so cl knows that the budget does not escape: the binary keeps the count in ebx across the call
	__declspec(noinline) bool OutOfTime() { return deadline - ReadTimeStamp() < 0; }
	bool Tick() { count += step; return (count & 0x3ff) == 0 && OutOfTime(); }
private:
	__int64 deadline;
	uint32_t count;
	uint32_t step;
	bool expired;
	cTimeSlice *slice;
};

struct cRZRect { int left, top, right, bottom; };

// walks the cells of a rectangle, or only its border
struct CellIterator {
	unsigned char state;              // 0: not started, 1: running, 2: finished
	bool borderOnly;                  // +0x1
	int x, z;                         // +0x4
	int step;                         // +0xc
	cRZRect bounds;                   // +0x10
	CellIterator(int left, int top, int right, int bottom, int cellStep, bool border) : borderOnly(border), step(cellStep)
	{
		bounds.left = left;
		bounds.top = top;
		bounds.right = right;
		bounds.bottom = bottom;
		if (bounds.right < bounds.left)
			bounds.right = bounds.left;
		if (bounds.bottom < bounds.top)
			bounds.bottom = bounds.top;
		x = bounds.left;
		z = bounds.top;
		state = 0;
	}
	bool NextBorderCell(int &cellX, int &cellZ);   // 0x60CEE0
	bool Next(int &cellX, int &cellZ)
	{
		if (state == 2)
			return false;
		if (state == 0)
			state = 1;
		else
		{
			x += step;
			if (x > bounds.right)
			{
				x = bounds.left;
				z += step;
				if (z > bounds.bottom)
				{
					state = 2;
					return false;
				}
			}
		}
		cellX = x;
		cellZ = z;
		return true;
	}
};

typedef std::map<uint32_t, unsigned short> TripMap;
struct cISCPropertyHolder { V16 V1 virtual bool RemoveProperty(uint32_t id, int); };   // +0x44
struct cISC4Lot {
	V1 V1 V1
	virtual cISCPropertyHolder *AsPropertyHolder();                // +0xc
	V4 V4 V1 V1
	virtual void GetBoundingRect(cRZRect &rect);                   // +0x38
	V16 V16 V4 V1 V1 V1
	virtual std::vector<TripMap> &GetTrips();                      // +0xd8
};
struct cISC4LotManager { V4 V1 V1 virtual cISC4Lot *GetLot(int cellX, int cellZ, bool); };   // +0x18
extern cISC4LotManager *gLotManager;   // 0xB43D08
struct cISC4Occupant { V4 V1 V1 virtual void GetCell(int &cellX, int &cellZ); };             // +0x18
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
struct cISC4TransitManager { V16 virtual void GetOccupants(OccupantList &occupants); };      // +0x40
extern cISC4TransitManager *gB43D8C;
void SetPropertyList(cISCPropertyHolder *holder, uint32_t id, const std::vector<uint32_t> &values);   // 0x5FE6B0

struct tCellConnection {
	char pad_0x00[6];
	uint8_t travelType;               // +0x6, 1 = car
	char pad_0x07[5];
	unsigned short subnetworks[4];    // +0xc: one for each side
	tCellConnection *next;                // +0x14
};
struct tSubnetwork { std::map<uint32_t, int> trips; int totals[4]; };   // 0x1c bytes

class cSC4TrafficSimulator {
public:
	V16 V4
	virtual int GetTripCount(cISCPropertyHolder *source, int kind);       // +0x50
	bool AssignLots(const cDeadline &limit, CellIterator *cells);
private:
	cISCPropertyHolder *FindSource(int kind, int cellX, int cellZ);       // 0x7114E0
	tCellConnection *FindConnection(int travelType, int x, int z)
	{
		for (tCellConnection *connection = connections[x][z]; connection; connection = connection->next)
		{
			if (connection->travelType == travelType)
				return connection;
		}
		return 0;
	}
	char pad_0x04[0x1c];
	int edgeX, edgeZ;                 // +0x20: just outside the city
	int lastX, lastZ;                 // +0x28
	char pad_0x30[0x34];
	std::vector<tSubnetwork> subnetworks; // +0x64
	char pad_0x70[0xc];
	std::vector<std::vector<tCellConnection *> > connections;   // +0x7c
	char pad_0x88[0x10c];
	int maximumX, maximumZ;           // +0x194
};

#pragma code_seg(".text$00716180")
bool cSC4TrafficSimulator::AssignLots(const cDeadline &limit, CellIterator *cells)
{
	static cTimeSlice slice;
	cTimeBudget budget(limit, &slice);
	cISC4LotManager *lotManager = gLotManager;
	std::vector<uint32_t> ids;
	ids.reserve(64);
	while (!budget.Tick())
	{
		int cellX, cellZ;
		if (!cells->Next(cellX, cellZ))
		{
			OccupantList occupants;
			gB43D8C->GetOccupants(occupants);
			OccupantList::iterator end = occupants.end();
			for (OccupantList::iterator occupant = occupants.begin(); occupant != end; ++occupant)
			{
				int x, z;
				(*occupant)->GetCell(x, z);
				int insideX = x;
				int insideZ = z;
				if (x == -1)
					insideX = 0;
				else if (x == edgeX)
					insideX = lastX;
				else if (z == -1)
					insideZ = 0;
				else if (z == edgeZ)
					insideZ = lastZ;
				tCellConnection *connection = FindConnection(1, insideX, insideZ);
				if (connection)
				{
					cISCPropertyHolder *source = FindSource(1, x, z);
					if (source)
					{
						int counts[4];
						for (int kind = 0; kind < 4; kind++)
							counts[kind] = GetTripCount(source, kind);
						for (int side = 0; side < 4; side++)
						{
							unsigned short id = connection->subnetworks[side];
							if (id)
							{
								for (int kind = 0; kind < 4; kind++)
									subnetworks[id].totals[kind] += counts[kind];
							}
						}
					}
				}
			}
			return true;
		}
		cISC4Lot *lot = lotManager->GetLot(cellX, cellZ, true);
		if (!lot)
			continue;
		cRZRect rect;
		lot->GetBoundingRect(rect);
		int left = rect.left - 1;
		int right = rect.right + 1;
		int top = rect.top - 1;
		int bottom = rect.bottom + 1;
		if (left < 0)
			left = 0;
		if (top < 0)
			top = 0;
		if (right > maximumX)
			right = maximumX;
		if (bottom > maximumZ)
			bottom = maximumZ;
		CellIterator border(left, top, right, bottom, 1, false);
		int idCount = 0;
		ids.clear();
		int x, z;
		while (border.NextBorderCell(x, z))
		{
			if ((x >= rect.left && x <= rect.right) || (z >= rect.top && z <= rect.bottom))
			{
				tCellConnection *connection = FindConnection(1, x, z);
				if (connection)
				{
					for (int side = 0; side < 4; side++)
					{
						uint32_t id = connection->subnetworks[side];
						if (id)
						{
							bool isKnown = false;
							for (int i = 0; i < idCount; i++)
							{
								if (ids[i] == id)
								{
									isKnown = true;
									break;
								}
							}
							if (!isKnown)
							{
								ids.push_back(id);
								idCount++;
							}
						}
					}
				}
			}
		}
		if (idCount)
		{
			SetPropertyList(lot->AsPropertyHolder(), 0x2a4f9c74, ids);
			std::vector<TripMap> &trips = lot->GetTrips();
			std::vector<TripMap>::iterator tripsEnd = trips.end();
			for (std::vector<TripMap>::iterator tripMap = trips.begin(); tripMap != tripsEnd; ++tripMap)
			{
				TripMap::iterator tripEnd = tripMap->end();
				for (TripMap::iterator trip = tripMap->begin(); trip != tripEnd; ++trip)
				{
					uint32_t destination = trip->first;
					unsigned short count = trip->second;
					for (int i = 0; i < idCount; i++)
						subnetworks[ids[i]].trips[destination] += count;
				}
			}
			cISCPropertyHolder *source = lot->AsPropertyHolder();
			for (int i = 0; i < idCount; i++)
			{
				tSubnetwork &subnetwork = subnetworks[ids[i]];
				for (int kind = 0; kind < 4; kind++)
					subnetwork.totals[kind] += GetTripCount(source, kind);
			}
		}
		else
			lot->AsPropertyHolder()->RemoveProperty(0x2a4f9c74, 0);
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the step to the next trip map node compares the first parent's right child in every round, so it stops after one level; the binary reads it again from each parent (0x7165a3)
// improves: 00716180

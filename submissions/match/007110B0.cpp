// cSC4TrafficSimulator: clears the next day's traffic of every cell with a connection or a
// transit switch, one time slice after the other, and then of the cells next to the transit stops.
#include <hash_map>
#include <list>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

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
	// (0.147 as a plain member, 0.201 declared only)
	__declspec(noinline) bool OutOfTime() { return deadline - ReadTimeStamp() < 0; }
	bool Tick() { count += step; return (count & 0x3ff) == 0 && OutOfTime(); }
private:
	__int64 deadline;
	uint32_t count;
	uint32_t step;
	bool expired;
	cTimeSlice *slice;
};

struct cSC4Rect { int left, top, right, bottom; };

// walks the cells of a rectangle
struct cCellIterator
{
	uint8_t state;                                  // 0: not started, 1: running, 2: finished
	bool borderOnly;                                // +0x01
	int x, z;                                       // +0x04
	int step;                                       // +0x0c
	cSC4Rect bounds;                                // +0x10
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
				z += step;
				x = bounds.left;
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

// value of the map of 0x6D7820
struct tCellTraffic
{
	uint16_t field_0x00;
	uint16_t flow[4][4];                            // +0x02, by the edges the travellers enter and leave
	uint16_t nextFlow[4][4];                        // +0x22
	bool operator==(const tCellTraffic &) const;
};
typedef std::hash_map<unsigned long, tCellTraffic> tCellTrafficMap;

struct tTransitStop
{
	uint8_t x, z;
	uint8_t insideX, insideZ;                       // +0x02
	char pad_0x04[0x20 - 4];
};
struct tCellConnection;

class cSC4SimGridUint32
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual std::vector<std::vector<unsigned long> > &GetData();   // +0x60
};

inline unsigned long CellKey(uint8_t z, uint8_t x, uint8_t layer, uint8_t returnTrip)
{
	return ((((returnTrip << 8) | layer) << 8 | x) << 8) | z;
}

class cSC4TrafficSimulator
{
public:
	bool ClearNextTraffic(const cDeadline &limit);
private:
	char pad_0x000[0x7c];
	std::vector<std::vector<tCellConnection *> > connections;   // +0x07c
	char pad_0x088[0x104 - 0x88];
	std::list<tTransitStop> transitStops;           // +0x104
	char pad_0x108[0x178 - 0x108];
	tCellTrafficMap cellTraffic;                    // +0x178
	char pad_0x18c[0x704 - 0x18c];
	cSC4SimGridUint32 *junctionGrid;                // +0x704
	char pad_0x708[0x818 - 0x708];
	cCellIterator *cellIterator;                    // +0x818
};

#pragma code_seg(".text$007110B0")
bool cSC4TrafficSimulator::ClearNextTraffic(const cDeadline &limit)
{
	static cTimeSlice slice;
	cTimeBudget budget(limit, &slice);
	std::vector<std::vector<unsigned long> > &junctionIDs = junctionGrid->GetData();
	int x, z;
	while (cellIterator->Next(x, z))
	{
		if (connections[x][z] || junctionIDs[x][z])
		{
			for (int layer = 0; layer < 9; layer++)
			{
				for (int returnTrip = 0; returnTrip < 2; returnTrip++)
				{
					tCellTrafficMap::iterator traffic = cellTraffic.find(CellKey(z, x, layer, returnTrip));
					if (traffic != cellTraffic.end())
					{
						for (int entryEdge = 0; entryEdge < 4; entryEdge++)
						{
							for (int exitEdge = 0; exitEdge < 4; exitEdge++)
								traffic->second.nextFlow[entryEdge][exitEdge] = 0;
						}
					}
				}
			}
			if (budget.Tick())
				return false;
		}
	}
	for (std::list<tTransitStop>::iterator stop = transitStops.begin(), end = transitStops.end(); stop != end; ++stop)
	{
		for (int layer = 0; layer < 9; layer++)
		{
			for (int returnTrip = 0; returnTrip < 2; returnTrip++)
			{
				tCellTrafficMap::iterator traffic = cellTraffic.find(CellKey(stop->insideZ, stop->insideX, layer, returnTrip));
				if (traffic != cellTraffic.end())
				{
					for (int entryEdge = 0; entryEdge < 4; entryEdge++)
					{
						for (int exitEdge = 0; exitEdge < 4; exitEdge++)
							traffic->second.nextFlow[entryEdge][exitEdge] = 0;
					}
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

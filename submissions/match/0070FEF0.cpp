// cSC4TrafficSimulator: gives every inactive lot in the queue, of the two lot types 8 and 9, the grid value
// of its parent lot or of the nearest active lot of the same type in one of the four directions.
#include <list>
#include <vector>
typedef unsigned int uint32_t;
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
	// visible so cl knows that the budget does not escape: the binary keeps the count in ebp across the call and
	// uses it afterwards without a reload (same class as in 0x7110B0)
	__declspec(noinline) bool OutOfTime() { return deadline - ReadTimeStamp() < 0; }
	bool Tick() { count += step; return (count & 0x3ff) == 0 && OutOfTime(); }
private:
	__int64 deadline;
	uint32_t count;
	uint32_t step;
	bool expired;
	cTimeSlice *slice;
};

struct cSC4Rect
{
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
	int left, top, right, bottom;
};

class cISC4Lot                                      // TODO(names)
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual uint32_t GetFlags();                    // +0x30
	virtual void SetFlags(uint32_t flags);          // +0x34
	virtual void GetBoundingRect(cSC4Rect &rect);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetLocation(int &x, int &z);       // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual bool IsActive();                        // +0x70
	virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual int GetType();                          // +0x7c
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual cISC4Lot *GetParentLot();               // +0xec
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool unknown);   // +0x18
};
extern cISC4LotManager *gLotManager;                // 0xB43D08

class cSC4SimGridUint8
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual std::vector<std::vector<uint8_t> > &GetData();   // +0x60
};

// walks a list of lots
struct cLotCursor
{
	std::list<cISC4Lot *>::iterator next;
	std::list<cISC4Lot *> *lots;                    // +0x04
	bool Next(cISC4Lot *&lot)
	{
		if (lots == 0 || next == lots->end())
			return false;
		lot = *next++;
		return true;
	}
};

extern const int kDirectionX[4];                    // 0xAB325C
extern const int kDirectionZ[4];                    // 0xAB326C

class cSC4TrafficSimulator
{
public:
	bool SpreadLotValues(const cDeadline &limit);
private:
	char pad_0x000[0x44];
	cSC4SimGridUint8 *lotGrid;                      // +0x044
	char pad_0x048[0x18c - 0x48];
	cSC4Rect cityRect;                              // +0x18c
	char pad_0x19c[0x904 - 0x19c];
	cLotCursor *lotCursor;                          // +0x904
	char pad_0x908[4];
	short currentX, currentZ;                       // +0x90c
};

// Goes to the next direction that is still in the set, one step further out after the fourth.
// The binary shows it as an expanded helper: the set is copied and widened once in front of the inner loop
// although it lives in memory, and the test for an empty set stays at the head of the outer loop.
inline bool NextDirection(uint8_t directions, uint8_t &direction, uint8_t &distance)
{
	if (directions == 0)
		return false;
	do
	{
		direction++;
		if (direction == 4)
		{
			direction = 0;
			distance++;
		}
	}
	while (!(directions & (1 << direction)));
	return true;
}

#pragma code_seg(".text$0070FEF0")
bool cSC4TrafficSimulator::SpreadLotValues(const cDeadline &limit)
{
	static cTimeSlice slice;
	cTimeBudget budget(limit, &slice);
	std::vector<std::vector<uint8_t> > &grid = lotGrid->GetData();
	cISC4LotManager *lotManager = gLotManager;
	int skipped = 0;
	while (!budget.Tick())
	{
		cISC4Lot *lot;
		if (!lotCursor->Next(lot))
			return true;
		lot->SetFlags(lot->GetFlags() & ~0x80);
		int x, z;
		lot->GetLocation(x, z);
		currentX = x;
		currentZ = z;
		int type = lot->GetType();
		if ((type == 9 || type == 8) && !lot->IsActive())
		{
			uint8_t value = 0;
			cISC4Lot *parent = lot->GetParentLot();
			if (parent)
			{
				int parentX, parentZ;
				parent->GetLocation(parentX, parentZ);
				value = grid[parentX][parentZ];
			}
			else
			{
				int lotX, lotZ;
				lot->GetLocation(lotX, lotZ);
				// one step at a time in all four directions; a direction is dropped at the first cell that does not fit
				uint8_t directions = 0xf;
				uint8_t direction = 3;
				uint8_t distance = 0;
				while (NextDirection(directions, direction, distance))
				{
					int otherX = lotX + kDirectionX[direction] * distance;
					int otherZ = lotZ + kDirectionZ[direction] * distance;
					if (cityRect.Contains(otherX, otherZ))
					{
						cISC4Lot *other = lotManager->GetLot(otherX, otherZ, false);
						if (other && other->GetType() == type)
						{
							if (other == lot || !other->IsActive())
								continue;
							value = grid[otherX][otherZ];
							break;
						}
					}
					directions &= ~(1 << direction);
				}
			}
			cSC4Rect bounds;
			lot->GetBoundingRect(bounds);
			for (x = bounds.left; x <= bounds.right; x++)
			{
				for (z = bounds.top; z <= bounds.bottom; z++)
					grid[x][z] = value;
			}
		}
		else if (++skipped == 0x80)                 // counted, but never used in the binary either
			skipped = 0;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

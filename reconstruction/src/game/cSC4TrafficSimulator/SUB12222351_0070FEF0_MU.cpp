// cSC4TrafficSimulator_0070FEF0: gives every inactive lot in the queue, of the two lot types 8 and 9, the grid value
// of its parent lot or of the nearest active lot of the same type in one of the four directions.
#include <list>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cDeadline_0070FEF0 { __int64 ticks; };
__int64 ReadTimeStamp_0070FEF0();

// how much work one step counts for, adapted to the measured time
struct cTimeSlice_0070FEF0
{
	uint32_t step;
	int balance;
	cTimeSlice_0070FEF0() { step = 0x400; balance = 0; }
};
class cTimeBudget_0070FEF0
{
public:
	cTimeBudget_0070FEF0(const cDeadline_0070FEF0 &limit, cTimeSlice_0070FEF0 *timeSlice)
		: deadline_0070FEF0(limit.ticks), count(0), step(timeSlice->step), expired_0070FEF0(false), slice(timeSlice) {}
	~cTimeBudget_0070FEF0()                                  // 0x68B960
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
	// visible so cl knows that the budget_0070FEF0 does not escape: the binary keeps the count in ebp across the call and
	// uses it afterwards without a reload (same class as in 0x7110B0)
	__declspec(noinline) bool OutOfTime_0070FEF0() { return deadline_0070FEF0 - ReadTimeStamp_0070FEF0() < 0; }
	bool Tick() { count += step; return (count & 0x3ff) == 0 && OutOfTime_0070FEF0(); }
private:
	__int64 deadline_0070FEF0;
	uint32_t count;
	uint32_t step;
	bool expired_0070FEF0;
	cTimeSlice_0070FEF0 *slice;
};

struct cSC4Rect_0070FEF0
{
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
	int left, top, right, bottom;
};

class cISC4Lot_0070FEF0                                      // TODO(names)
{
public:
	virtual void vfn_0x00_0070FEF0(); virtual void vfn_0x04_0070FEF0(); virtual void vfn_0x08_0070FEF0(); virtual void vfn_0x0c_0070FEF0();
	virtual void vfn_0x10_0070FEF0(); virtual void vfn_0x14_0070FEF0(); virtual void vfn_0x18_0070FEF0(); virtual void vfn_0x1c_0070FEF0();
	virtual void vfn_0x20_0070FEF0(); virtual void vfn_0x24_0070FEF0(); virtual void vfn_0x28_0070FEF0(); virtual void vfn_0x2c_0070FEF0();
	virtual uint32_t GetFlags();                    // +0x30
	virtual void SetFlags(uint32_t flags);          // +0x34
	virtual void GetBoundingRect(cSC4Rect_0070FEF0 &rect);   // +0x38
	virtual void vfn_0x3c_0070FEF0(); virtual void vfn_0x40_0070FEF0(); virtual void vfn_0x44_0070FEF0(); virtual void vfn_0x48_0070FEF0();
	virtual void vfn_0x4c_0070FEF0(); virtual void vfn_0x50_0070FEF0();
	virtual void GetLocation(int &x, int &z);       // +0x54
	virtual void vfn_0x58_0070FEF0(); virtual void vfn_0x5c_0070FEF0(); virtual void vfn_0x60_0070FEF0(); virtual void vfn_0x64_0070FEF0();
	virtual void vfn_0x68_0070FEF0(); virtual void vfn_0x6c_0070FEF0();
	virtual bool HasRoadAccess();                        // +0x70
	virtual void vfn_0x74_0070FEF0(); virtual void vfn_0x78_0070FEF0();
	virtual int GetType();                          // +0x7c
	virtual void vfn_0x80_0070FEF0(); virtual void vfn_0x84_0070FEF0(); virtual void vfn_0x88_0070FEF0(); virtual void vfn_0x8c_0070FEF0();
	virtual void vfn_0x90_0070FEF0(); virtual void vfn_0x94_0070FEF0(); virtual void vfn_0x98_0070FEF0(); virtual void vfn_0x9c_0070FEF0();
	virtual void vfn_0xa0_0070FEF0(); virtual void vfn_0xa4_0070FEF0(); virtual void vfn_0xa8_0070FEF0(); virtual void vfn_0xac_0070FEF0();
	virtual void vfn_0xb0_0070FEF0(); virtual void vfn_0xb4_0070FEF0(); virtual void vfn_0xb8_0070FEF0(); virtual void vfn_0xbc_0070FEF0();
	virtual void vfn_0xc0_0070FEF0(); virtual void vfn_0xc4_0070FEF0(); virtual void vfn_0xc8_0070FEF0(); virtual void vfn_0xcc_0070FEF0();
	virtual void vfn_0xd0_0070FEF0(); virtual void vfn_0xd4_0070FEF0(); virtual void vfn_0xd8_0070FEF0(); virtual void vfn_0xdc_0070FEF0();
	virtual void vfn_0xe0_0070FEF0(); virtual void vfn_0xe4_0070FEF0(); virtual void vfn_0xe8_0070FEF0();
	virtual cISC4Lot_0070FEF0 *GetTravelDesignate();               // +0xec
};
class cISC4LotManager_0070FEF0
{
public:
	virtual void vfn_0x00_0070FEF0(); virtual void vfn_0x04_0070FEF0(); virtual void vfn_0x08_0070FEF0(); virtual void vfn_0x0c_0070FEF0();
	virtual void vfn_0x10_0070FEF0(); virtual void vfn_0x14_0070FEF0();
	virtual cISC4Lot_0070FEF0 *GetLot(int x, int z, bool unknown);   // +0x18
};
extern cISC4LotManager_0070FEF0 *gLotManager_0070FEF0;                // 0xB43D08

class cSC4SimGridUint8_0070FEF0
{
public:
	virtual void vfn_0x00_0070FEF0(); virtual void vfn_0x04_0070FEF0(); virtual void vfn_0x08_0070FEF0(); virtual void vfn_0x0c_0070FEF0();
	virtual void vfn_0x10_0070FEF0(); virtual void vfn_0x14_0070FEF0(); virtual void vfn_0x18_0070FEF0(); virtual void vfn_0x1c_0070FEF0();
	virtual void vfn_0x20_0070FEF0(); virtual void vfn_0x24_0070FEF0(); virtual void vfn_0x28_0070FEF0(); virtual void vfn_0x2c_0070FEF0();
	virtual void vfn_0x30_0070FEF0(); virtual void vfn_0x34_0070FEF0(); virtual void vfn_0x38_0070FEF0(); virtual void vfn_0x3c_0070FEF0();
	virtual void vfn_0x40_0070FEF0(); virtual void vfn_0x44_0070FEF0(); virtual void vfn_0x48_0070FEF0(); virtual void vfn_0x4c_0070FEF0();
	virtual void vfn_0x50_0070FEF0(); virtual void vfn_0x54_0070FEF0(); virtual void vfn_0x58_0070FEF0(); virtual void vfn_0x5c_0070FEF0();
	virtual std::vector<std::vector<uint8_t> > &GetData();   // +0x60
};

// walks a list of lots
struct cLotCursor_0070FEF0
{
	std::list<cISC4Lot_0070FEF0 *>::iterator next;
	std::list<cISC4Lot_0070FEF0 *> *lots;                    // +0x04
	bool Next(cISC4Lot_0070FEF0 *&lot)
	{
		if (lots == 0 || next == lots->end())
			return false;
		lot = *next++;
		return true;
	}
};

extern const int kDirectionX_0070FEF0[4];                    // 0xAB325C
extern const int kDirectionZ_0070FEF0[4];                    // 0xAB326C

class cSC4TrafficSimulator_0070FEF0
{
public:
	bool SpreadLotValues(const cDeadline_0070FEF0 &limit);
private:
	char pad_0x000[0x44];
	cSC4SimGridUint8_0070FEF0 *lotGrid;                      // +0x044
	char pad_0x048[0x18c - 0x48];
	cSC4Rect_0070FEF0 cityRect;                              // +0x18c
	char pad_0x19c[0x904 - 0x19c];
	cLotCursor_0070FEF0 *lotCursor;                          // +0x904
	char pad_0x908[4];
	short currentX, currentZ;                       // +0x90c
};

// Goes to the next direction that is still in the set, one step further out after the fourth.
// The binary shows it as an expanded helper: the set is copied and widened once in front of the inner loop
// although it lives in memory, and the test for an empty set stays at the head of the outer loop.
inline bool NextDirection_0070FEF0(uint8_t directions, uint8_t &direction, uint8_t &distance)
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
bool cSC4TrafficSimulator_0070FEF0::SpreadLotValues(const cDeadline_0070FEF0 &limit)
{
	static cTimeSlice_0070FEF0 slice;
	cTimeBudget_0070FEF0 budget_0070FEF0(limit, &slice);
	std::vector<std::vector<uint8_t> > &grid = lotGrid->GetData();
	cISC4LotManager_0070FEF0 *lotManager = gLotManager_0070FEF0;
	int skipped = 0;
	while (!budget_0070FEF0.Tick())
	{
		cISC4Lot_0070FEF0 *lot;
		if (!lotCursor->Next(lot))
			return true;
		lot->SetFlags(lot->GetFlags() & ~0x80);
		int x, z;
		lot->GetLocation(x, z);
		currentX = x;
		currentZ = z;
		int type = lot->GetType();
		if ((type == 9 || type == 8) && !lot->HasRoadAccess())
		{
			uint8_t value = 0;
			cISC4Lot_0070FEF0 *parent = lot->GetTravelDesignate();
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
				while (NextDirection_0070FEF0(directions, direction, distance))
				{
					int otherX = lotX + kDirectionX_0070FEF0[direction] * distance;
					int otherZ = lotZ + kDirectionZ_0070FEF0[direction] * distance;
					if (cityRect.Contains(otherX, otherZ))
					{
						cISC4Lot_0070FEF0 *other = lotManager->GetLot(otherX, otherZ, false);
						if (other && other->GetType() == type)
						{
							if (other == lot || !other->HasRoadAccess())
								continue;
							value = grid[otherX][otherZ];
							break;
						}
					}
					directions &= ~(1 << direction);
				}
			}
			cSC4Rect_0070FEF0 bounds;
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

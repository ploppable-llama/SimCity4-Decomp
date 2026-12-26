//@@block 006CD770
#include <list>

typedef unsigned int uint32_t;

__int64 ReadTimeStamp_006CD770();	// rdtsc, expanded in the binary
extern float DAT_00b0a83c_006CD770;	// processor ticks per millisecond

// Deadline in processor clock ticks.
// codegen-only: noinline copies of 0x68BF50 and 0x68BF80 (not byte-verified: the originals read the time stamp counter
// in line), visible so cl knows that the time slice does not escape: the binary keeps the step count in ebp across the
// calls (0x6CD8A0-0x6CD8B2). The destructor 0x68B960 is visible for the same reason (cl calls it by itself).
class cTickTimer_006CD770
{
public:
	__declspec(noinline) void Start(int milliseconds)
	{
		__int64 now = ReadTimeStamp_006CD770();
		deadline = now + (__int64)(milliseconds * DAT_00b0a83c_006CD770);
	}
	__declspec(noinline) bool Expired() { return deadline - ReadTimeStamp_006CD770() < 0; }
private:
	__int64 deadline;
};

// How many steps are counted per unit of work; adjusted so that one time slice needs 5 to 20 clock checks.
struct cSliceRate_006CD770
{
	cSliceRate_006CD770() : step(0x400), adjust(0) {}
	uint32_t step;
	int adjust;
};

class cTimeSlice_006CD770
{
public:
	cTimeSlice_006CD770(int milliseconds, cSliceRate_006CD770 *sliceRate)
	{
		timer.Start(milliseconds);
		count = 0;
		step = sliceRate->step;
		expired = false;
		rate = sliceRate;
	}
	~cTimeSlice_006CD770()	// 0x68B960
	{
		int checks = count >> 10;
		if (checks != 0)
		{
			if (checks > 20)
			{
				if (++rate->adjust >= 16)
				{
					rate->adjust = 0;
					if (rate->step > 1)
						rate->step >>= 1;
				}
			}
			else if (checks < 5)
			{
				if (--rate->adjust <= -4)
				{
					rate->adjust = 0;
					if (rate->step < 0x400)
						rate->step *= 2;
				}
			}
		}
	}
	bool IsExpired()
	{
		count += step;
		if ((count & 0x3ff) == 0 && timer.Expired())
		{
			expired = true;
			return true;
		}
		return false;
	}
	cTickTimer_006CD770 timer;
	uint32_t count;
	uint32_t step;
	bool expired;
	cSliceRate_006CD770 *rate;
};

struct Lot_006C3B10_006CD770;

// Position in a list of lots. Next() is one method: the binary loads mCursor once (0x6CD8BB) for the list test, the end
// test, the advance and the read of the lot. With separate HasMore() and Next() calls cl keeps another copy of the position.
struct cLotCursor_006CD770
{
	bool Next(Lot_006C3B10_006CD770 *&lot)
	{
		if (lots == 0 || position == lots->end())
			return false;
		lot = *position++;
		return true;
	}
	std::list<Lot_006C3B10_006CD770 *>::iterator position;
	std::list<Lot_006C3B10_006CD770 *> *lots;
};

struct cISC4LotManager_006CD770
{
	virtual void vfn_0x00_006CD770();
	virtual void vfn_0x04_006CD770();
	virtual void vfn_0x08_006CD770();
	virtual void vfn_0x0c_006CD770();
	virtual void vfn_0x10_006CD770();
	virtual void vfn_0x14_006CD770();
	virtual void vfn_0x18_006CD770();
	virtual void vfn_0x1c_006CD770();
	virtual void vfn_0x20();
	virtual void vfn_0x24_006CD770();
	virtual void vfn_0x28_006CD770();
	virtual void vfn_0x2c_006CD770();
	virtual void vfn_0x30_006CD770();
	virtual void vfn_0x34_006CD770();
	virtual void vfn_0x38_006CD770();
	virtual cLotCursor_006CD770 *CreateLotCursor();
	virtual int GetLotCount();
};
struct cISC4Simulator_006CD770
{
	virtual void vfn_0x00_006CD770();
	virtual void vfn_0x04_006CD770();
	virtual void vfn_0x08_006CD770();
	virtual void vfn_0x0c_006CD770();
	virtual void vfn_0x10_006CD770();
	virtual void vfn_0x14_006CD770();
	virtual void vfn_0x18_006CD770();
	virtual void vfn_0x1c_006CD770();
	virtual uint32_t vfn_0x20();
};
extern cISC4Simulator_006CD770 *DAT_00b43d5c_006CD770;
extern bool DAT_00b49ae9_006CD770;

class cSC4LotDeveloper_006CD770
{
public:
	char UpdateLot_006CD770(Lot_006C3B10_006CD770 *lot);
	bool DoDailySimulation();

	enum { kStart = 0, kRunning = 1, kFinished = 3 };

	char pad_0x00[0x24];
	cISC4LotManager_006CD770 *mLotManager;
	char pad_0x28[0x5d - 0x28];
	bool mFlag_0x5d;	// 0x5d and 0x5e are requests for the next pass, copied to 0xb8 and 0xb9
	bool mFlag_0x5e;
	uint32_t mField_0x60;
	char pad_0x64[0xac - 0x64];
	int mState;
	cLotCursor_006CD770 *mCursor;
	int mLotsUpdated;
	bool mFlag_0xb8;
	bool mFlag_0xb9;
	bool mFlag_0xba;
};

#pragma code_seg(".text$006CD770")
bool cSC4LotDeveloper_006CD770::DoDailySimulation()
{
	switch (mState)
	{
	case kStart:
	case kFinished:
		if (mCursor == 0)
			mCursor = mLotManager->CreateLotCursor();
		else if (mCursor->lots != 0)
			mCursor->position = mCursor->lots->begin();
		if (mLotManager->GetLotCount() <= 0)
			break;
		mLotsUpdated = 0;
		mFlag_0xb8 = mFlag_0x5d;
		mFlag_0xb9 = mFlag_0x5e;
		mFlag_0x5e = false;
		mFlag_0x5d = false;
		mFlag_0xba = DAT_00b43d5c_006CD770->vfn_0x20() > mField_0x60;
		mState = kRunning;
		// fall through
	case kRunning:
	{
		static cSliceRate_006CD770 rate;
		cTimeSlice_006CD770 slice(5, &rate);
		int lotCount = mLotManager->GetLotCount();
		if (lotCount <= 0)
		{
			mState = kFinished;
			break;
		}
		int lotsPerDay = lotCount / 28 + 1;
		while (mLotsUpdated < lotsPerDay)
		{
			if (slice.IsExpired())
				break;
			Lot_006C3B10_006CD770 *lot;
			if (!mCursor->Next(lot))
			{
				mState = kFinished;
				DAT_00b49ae9_006CD770 = false;
				break;
			}
			UpdateLot_006CD770(lot);
			++mLotsUpdated;
		}
		if (mLotsUpdated >= lotsPerDay)
		{
			mLotsUpdated = 0;
			return true;
		}
		return false;
	}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

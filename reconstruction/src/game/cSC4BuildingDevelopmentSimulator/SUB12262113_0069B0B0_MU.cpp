#include <algorithm>
#include <list>
#include <map>
#include <set>
#include <vector>

typedef unsigned int uint32_t;

class cRZRandom_0069B0B0
{
public:
	uint32_t RandomUint32Uniform(uint32_t range);
};

__int64 ReadTimeStamp_0069B0B0();
extern float DAT_00b0a83c_0069B0B0;	// processor ticks per millisecond

// Deadline in processor clock ticks.
// codegen-only: noinline copies of 0x68BF50 and 0x68BF80 (not byte-verified: the originals read the time stamp counter
// in line), visible so cl knows that the time slice does not escape: the binary keeps the step count in ebp across the
// loop and never stores its initial zero (an otherwise equal variant: 0.146 with the bodies, 0.257 declared only).
class cTickTimer_0069B0B0
{
public:
	__declspec(noinline) void Start(int milliseconds)
	{
		__int64 now = ReadTimeStamp_0069B0B0();
		deadline = now + (__int64)(milliseconds * DAT_00b0a83c_0069B0B0);
	}
	__declspec(noinline) bool Expired() { return deadline - ReadTimeStamp_0069B0B0() < 0; }
private:
	__int64 deadline;
};

// How many steps are counted per unit of work; adjusted so that one time slice needs 5 to 20 clock checks.
struct cSliceRate_0069B0B0
{
	cSliceRate_0069B0B0() : step(0x400), adjust(0) {}
	uint32_t step;
	int adjust;
};

struct cDevelopSite_0069B0B0 { int x; int z; bool flag; };
typedef std::pair<int, int> cCell_0069B0B0;

struct cSC4BuildingDemand_0069B0B0
{
	virtual void vfn_0x00_0069B0B0();
	virtual void vfn_0x04_0069B0B0();
	virtual void vfn_0x08_0069B0B0();
	virtual void vfn_0x0c_0069B0B0();
	virtual void vfn_0x10_0069B0B0();
	virtual void vfn_0x14_0069B0B0();
	virtual void vfn_0x18_0069B0B0();
	virtual void vfn_0x1c_0069B0B0();
	virtual void vfn_0x20_0069B0B0();
	virtual void vfn_0x24_0069B0B0();
	virtual void vfn_0x28_0069B0B0();
	virtual void vfn_0x2c_0069B0B0();
	virtual float GetValue();
};
struct cIGZDate_0069B0B0
{
	virtual void vfn_0x00_0069B0B0();
	virtual void vfn_0x04_0069B0B0();
	virtual void vfn_0x08_0069B0B0();
	virtual void vfn_0x0c_0069B0B0();
	virtual void vfn_0x10_0069B0B0();
	virtual void vfn_0x14_0069B0B0();
	virtual void vfn_0x18_0069B0B0();
	virtual void vfn_0x1c_0069B0B0();
	virtual void vfn_0x20_0069B0B0();
	virtual void vfn_0x24_0069B0B0();
	virtual void vfn_0x28_0069B0B0();
	virtual void vfn_0x2c_0069B0B0();
	virtual void vfn_0x30_0069B0B0();
	virtual void vfn_0x34_0069B0B0();
	virtual void vfn_0x38_0069B0B0();
	virtual void vfn_0x3c_0069B0B0();
	virtual void vfn_0x40_0069B0B0();
	virtual void vfn_0x44_0069B0B0();
	virtual void vfn_0x48_0069B0B0();
	virtual void vfn_0x4c_0069B0B0();
	virtual void vfn_0x50_0069B0B0();
	virtual void vfn_0x54_0069B0B0();
	virtual void vfn_0x58_0069B0B0();
	virtual void vfn_0x5c_0069B0B0();
	virtual void vfn_0x60_0069B0B0();
	virtual void vfn_0x64_0069B0B0();
	virtual long DayNumber();
};
struct cISC4Simulator_0069B0B0
{
	virtual void vfn_0x00_0069B0B0();
	virtual void vfn_0x04_0069B0B0();
	virtual void vfn_0x08_0069B0B0();
	virtual void vfn_0x0c_0069B0B0();
	virtual void vfn_0x10_0069B0B0();
	virtual void vfn_0x14_0069B0B0();
	virtual void vfn_0x18_0069B0B0();
	virtual cIGZDate_0069B0B0 *GetSimDate();
};
struct cSC4DevelopItem_0069B0B0
{
	virtual void vfn_0x00_0069B0B0();
	virtual void vfn_0x04_0069B0B0();
	virtual void vfn_0x08_0069B0B0();
	virtual void vfn_0x0c_0069B0B0();
	virtual void vfn_0x10_0069B0B0();
	virtual void vfn_0x14_0069B0B0();
	virtual long GetID();
	virtual void vfn_0x1c_0069B0B0();
	virtual void vfn_0x20_0069B0B0();
	virtual void vfn_0x24_0069B0B0();
	virtual bool HasSites();
	virtual std::vector<cDevelopSite_0069B0B0> *GetSites();
	virtual void vfn_0x30_0069B0B0();
	virtual void vfn_0x34_0069B0B0();
	virtual void vfn_0x38_0069B0B0();
	virtual void vfn_0x3c_0069B0B0();
	virtual void vfn_0x40_0069B0B0();
	virtual void vfn_0x44_0069B0B0();
	virtual cSC4BuildingDemand_0069B0B0 *GetDemand();
};
struct cDevelopRequest_0069B0B0 { cSC4DevelopItem_0069B0B0 *item; int x; int z; bool flag; };
struct cSC4LotDeveloper_0069B0B0
{
	virtual void vfn_0x00_0069B0B0();
	virtual void vfn_0x04_0069B0B0();
	virtual void vfn_0x08_0069B0B0();
	virtual void vfn_0x0c_0069B0B0();
	virtual void vfn_0x10_0069B0B0();
	virtual int Develop(cDevelopRequest_0069B0B0 *request, std::list<uint32_t> *lots, bool *flag);
};

extern long DAT_00b48544_0069B0B0;	// item id that 0x69B070 tests
extern cRZRandom_0069B0B0 DAT_00b485f0_0069B0B0;
extern std::map<uint32_t, std::set<cCell_0069B0B0> > DAT_00b485e0_0069B0B0;	// cells already used, by item id
extern cISC4Simulator_0069B0B0 *DAT_00b43d5c_0069B0B0;

bool FUN_0069b070_0069B0B0(const cDevelopSite_0069B0B0 &site);

class cSC4BuildingDevelopmentSimulator_0069B0B0
{
public:
	void Develop();
	char pad_0x00[0x5c];
	std::map<uint32_t, cSC4DevelopItem_0069B0B0 *> mItems;
	cSC4LotDeveloper_0069B0B0 *mLotDeveloper;
	char pad_0x6c[0xb0 - 0x6c];
	std::map<long, long> mDevelopDates;
	char pad_0xbc[0xcc - 0xbc];
	int mDemandBias;
};

class cTimeSlice_0069B0B0
{
public:
	cTimeSlice_0069B0B0(int milliseconds, cSliceRate_0069B0B0 *sliceRate)
	{
		timer.Start(milliseconds);
		count = 0;
		step = sliceRate->step;
		expired = false;
		rate = sliceRate;
	}
	~cTimeSlice_0069B0B0()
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
	bool Continue()
	{
		count += step;
		return (count & 0x3ff) != 0 || !timer.Expired();
	}
	cTickTimer_0069B0B0 timer;
	uint32_t count;
	uint32_t step;
	bool expired;
	cSliceRate_0069B0B0 *rate;
};

#pragma code_seg(".text$0069B0B0")
void cSC4BuildingDevelopmentSimulator_0069B0B0::Develop()
{
	static cSliceRate_0069B0B0 rate;
	cTimeSlice_0069B0B0 slice(3, &rate);
	std::map<uint32_t, cSC4DevelopItem_0069B0B0 *> pending_0069B0B0(mItems);
	while (pending_0069B0B0.size() != 0 && slice.Continue())
	{
		int total = 0;
		std::map<uint32_t, cSC4DevelopItem_0069B0B0 *>::iterator it;
		for (it = pending_0069B0B0.begin(); it != pending_0069B0B0.end(); ++it)
		{
			int demand = (int)it->second->GetDemand()->GetValue();
			if (demand > 5)
				total += mDemandBias + demand;
		}
		int pick = DAT_00b485f0_0069B0B0.RandomUint32Uniform(total);
		for (it = pending_0069B0B0.begin(); it != pending_0069B0B0.end(); ++it)
		{
			cSC4DevelopItem_0069B0B0 *item = it->second;
			int demand = (int)item->GetDemand()->GetValue();
			if (demand > 5)
			{
				if (pick < mDemandBias + demand)
				{
					long id = item->GetID();
					if (item->HasSites())
					{
						std::vector<cDevelopSite_0069B0B0> *sites = item->GetSites();
						DAT_00b48544_0069B0B0 = id;
						std::vector<cDevelopSite_0069B0B0>::iterator site = std::find_if(sites->begin(), sites->end(), FUN_0069b070_0069B0B0);
						if (site == sites->end())
						{
							DAT_00b485e0_0069B0B0[id].clear();
							site = sites->begin();
						}
						if (site != sites->end())
						{
							int z = site->z;	// both are read before the map lookup
							int x = site->x;
							std::set<cCell_0069B0B0> &cells = DAT_00b485e0_0069B0B0[id];
							cells.insert(cCell_0069B0B0(x, z));
							cDevelopRequest_0069B0B0 request;
							request.item = item;
							request.x = site->x;
							request.z = site->z;
							request.flag = site->flag;
							std::list<uint32_t> lots;
							bool flag = false;
							if (mLotDeveloper->Develop(&request, &lots, &flag) > 0)
							{
								long date = DAT_00b43d5c_0069B0B0->GetSimDate()->DayNumber();
								mDevelopDates[id] = date;
							}
						}
					}
					pending_0069B0B0.erase(id);
					break;
				}
				pick -= mDemandBias + demand;
			}
		}
	}
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6

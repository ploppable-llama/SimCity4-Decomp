#include <algorithm>
#include <list>
#include <map>
#include <set>
#include <vector>

typedef unsigned int uint32_t;

class cRZRandom
{
public:
	uint32_t RandomUint32Uniform(uint32_t range);
};

__int64 ReadTimeStamp();
extern float DAT_00b0a83c;	// processor ticks per millisecond

// Deadline in processor clock ticks.
// codegen-only: noinline copies of 0x68BF50 and 0x68BF80 (not byte-verified: the originals read the time stamp counter
// in line), visible so cl knows that the time slice does not escape: the binary keeps the step count in ebp across the
// loop and never stores its initial zero (an otherwise equal variant: 0.146 with the bodies, 0.257 declared only).
class cTickTimer
{
public:
	__declspec(noinline) void Start(int milliseconds)
	{
		__int64 now = ReadTimeStamp();
		deadline = now + (__int64)(milliseconds * DAT_00b0a83c);
	}
	__declspec(noinline) bool Expired() { return deadline - ReadTimeStamp() < 0; }
private:
	__int64 deadline;
};

// How many steps are counted per unit of work; adjusted so that one time slice needs 5 to 20 clock checks.
struct cSliceRate
{
	cSliceRate() : step(0x400), adjust(0) {}
	uint32_t step;
	int adjust;
};

struct cDevelopSite { int x; int z; bool flag; };
typedef std::pair<int, int> cCell;

struct cSC4BuildingDemand
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual float GetValue();
};
struct cIGZDate
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual long GetDate();
};
struct cISC4Simulator
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual cIGZDate *GetDate();
};
struct cSC4DevelopItem
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual long GetID();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual bool HasSites();
	virtual std::vector<cDevelopSite> *GetSites();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual cSC4BuildingDemand *GetDemand();
};
struct cDevelopRequest { cSC4DevelopItem *item; int x; int z; bool flag; };
struct cSC4LotDeveloper
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual int Develop(cDevelopRequest *request, std::list<uint32_t> *lots, bool *flag);
};

extern long DAT_00b48544;	// item id that 0x69B070 tests
extern cRZRandom DAT_00b485f0;
extern std::map<uint32_t, std::set<cCell> > DAT_00b485e0;	// cells already used, by item id
extern cISC4Simulator *DAT_00b43d5c;

bool FUN_0069b070(const cDevelopSite &site);

class cSC4BuildingDevelopmentSimulator
{
public:
	void Develop();
	char pad_0x00[0x5c];
	std::map<uint32_t, cSC4DevelopItem *> mItems;
	cSC4LotDeveloper *mLotDeveloper;
	char pad_0x6c[0xb0 - 0x6c];
	std::map<long, long> mDevelopDates;
	char pad_0xbc[0xcc - 0xbc];
	int mDemandBias;
};

class cTimeSlice
{
public:
	cTimeSlice(int milliseconds, cSliceRate *sliceRate)
	{
		timer.Start(milliseconds);
		count = 0;
		step = sliceRate->step;
		expired = false;
		rate = sliceRate;
	}
	~cTimeSlice()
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
	cTickTimer timer;
	uint32_t count;
	uint32_t step;
	bool expired;
	cSliceRate *rate;
};

#pragma code_seg(".text$0069B0B0")
void cSC4BuildingDevelopmentSimulator::Develop()
{
	static cSliceRate rate;
	cTimeSlice slice(3, &rate);
	std::map<uint32_t, cSC4DevelopItem *> pending(mItems);
	while (pending.size() != 0 && slice.Continue())
	{
		int total = 0;
		std::map<uint32_t, cSC4DevelopItem *>::iterator it;
		for (it = pending.begin(); it != pending.end(); ++it)
		{
			int demand = (int)it->second->GetDemand()->GetValue();
			if (demand > 5)
				total += mDemandBias + demand;
		}
		int pick = DAT_00b485f0.RandomUint32Uniform(total);
		for (it = pending.begin(); it != pending.end(); ++it)
		{
			cSC4DevelopItem *item = it->second;
			int demand = (int)item->GetDemand()->GetValue();
			if (demand > 5)
			{
				if (pick < mDemandBias + demand)
				{
					long id = item->GetID();
					if (item->HasSites())
					{
						std::vector<cDevelopSite> *sites = item->GetSites();
						DAT_00b48544 = id;
						std::vector<cDevelopSite>::iterator site = std::find_if(sites->begin(), sites->end(), FUN_0069b070);
						if (site == sites->end())
						{
							DAT_00b485e0[id].clear();
							site = sites->begin();
						}
						if (site != sites->end())
						{
							int z = site->z;	// both are read before the map lookup
							int x = site->x;
							std::set<cCell> &cells = DAT_00b485e0[id];
							cells.insert(cCell(x, z));
							cDevelopRequest request;
							request.item = item;
							request.x = site->x;
							request.z = site->z;
							request.flag = site->flag;
							std::list<uint32_t> lots;
							bool flag = false;
							if (mLotDeveloper->Develop(&request, &lots, &flag) > 0)
							{
								long date = DAT_00b43d5c->GetDate()->GetDate();
								mDevelopDates[id] = date;
							}
						}
					}
					pending.erase(id);
					break;
				}
				pick -= mDemandBias + demand;
			}
		}
	}
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6

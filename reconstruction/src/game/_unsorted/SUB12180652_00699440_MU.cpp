#include <map>
#include <list>
#include <vector>
typedef unsigned int uint32_t;

struct cLotSlot_00699440
{
	int x;
	int z;
	int kind;
};
class cISC4DeveloperStats_00699440
{
public:
	virtual void vfn_0x00_00699440(); virtual void vfn_0x04_00699440(); virtual void vfn_0x08_00699440(); virtual void vfn_0x0c_00699440();
	virtual void vfn_0x10_00699440(); virtual void vfn_0x14_00699440(); virtual void vfn_0x18_00699440(); virtual void vfn_0x1c_00699440();
	virtual void vfn_0x20_00699440(); virtual void vfn_0x24_00699440(); virtual void vfn_0x28_00699440(); virtual void vfn_0x2c_00699440();
	virtual float GetDemand();   // +0x30
};
class cISC4Developer_00699440
{
public:
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00699440(); virtual void vfn_0x10_00699440(); virtual void vfn_0x14_00699440(); virtual void vfn_0x18_00699440();
	virtual uint32_t GetID();   // +0x1c
	virtual void vfn_0x20_00699440(); virtual void vfn_0x24_00699440(); virtual void vfn_0x28_00699440();
	virtual const std::vector<cLotSlot_00699440> *GetSlots();   // +0x2c
	virtual void vfn_0x30_00699440(); virtual void vfn_0x34_00699440(); virtual void vfn_0x38_00699440(); virtual void vfn_0x3c_00699440();
	virtual void vfn_0x40_00699440(); virtual void vfn_0x44_00699440();
	virtual cISC4DeveloperStats_00699440 *GetStats();   // +0x48
};
class cISC4SimDate_00699440
{
public:
	virtual void vfn_0x00_00699440(); virtual void vfn_0x04_00699440(); virtual void vfn_0x08_00699440(); virtual void vfn_0x0c_00699440();
	virtual void vfn_0x10_00699440(); virtual void vfn_0x14_00699440(); virtual void vfn_0x18_00699440(); virtual void vfn_0x1c_00699440();
	virtual void vfn_0x20_00699440(); virtual void vfn_0x24_00699440(); virtual void vfn_0x28_00699440(); virtual void vfn_0x2c_00699440();
	virtual void vfn_0x30_00699440(); virtual void vfn_0x34_00699440(); virtual void vfn_0x38_00699440(); virtual void vfn_0x3c_00699440();
	virtual void vfn_0x40_00699440(); virtual void vfn_0x44_00699440(); virtual void vfn_0x48_00699440(); virtual void vfn_0x4c_00699440();
	virtual void vfn_0x50_00699440(); virtual void vfn_0x54_00699440(); virtual void vfn_0x58_00699440(); virtual void vfn_0x5c_00699440();
	virtual void vfn_0x60_00699440(); virtual void vfn_0x64_00699440();
	virtual uint32_t DayNumber();   // +0x68
};
class cISC4Simulator_00699440
{
public:
	virtual void vfn_0x00_00699440(); virtual void vfn_0x04_00699440(); virtual void vfn_0x08_00699440(); virtual void vfn_0x0c_00699440();
	virtual void vfn_0x10_00699440(); virtual void vfn_0x14_00699440(); virtual void vfn_0x18_00699440();
	virtual cISC4SimDate_00699440 *GetSimDate();   // +0x1c
};
extern cISC4Simulator_00699440 *gSimulator_00699440;   // 0x00B43D5C
class cRZRandom_00699440
{
public:
	uint32_t RandomUint32Uniform(uint32_t max);
};
extern cRZRandom_00699440 gRandom_00699440;   // 0x00B485F0

struct cLotKey_00699440
{
	cISC4Developer_00699440 *developer;
	int x;
	int z;
	char kind;
};
struct cLotHashNode_00699440
{
	cLotHashNode_00699440 *next;
	cLotKey_00699440 key;
	uint32_t lastDay;
};
struct cLotHash_00699440
{
	cLotHashNode_00699440 *_M_find(const cLotKey_00699440 &key) const;
	char data[0x20];
};
struct cQueuedLot_00699440
{
	cQueuedLot_00699440(uint32_t i, int lx, int lz, cISC4Developer_00699440 *d, char k) : index(i), x(lx), z(lz), developer(d), kind(k) {}
	uint32_t index;
	int x;
	int z;
	cISC4Developer_00699440 *developer;
	char kind;
};
typedef std::map<uint32_t, cISC4Developer_00699440 *> DeveloperMap_00699440;
typedef std::map<cISC4Developer_00699440 *, const cLotSlot_00699440 *> SlotCursorMap_00699440;

class cSC4BuildingDevelopmentSimulator_00699440
{
public:
	void BuildQueue();
	char pad_0x00[0x5c];
	DeveloperMap_00699440 developers;            // +0x5c
	char pad_0x68[0x7c - 0x68];
	std::list<cQueuedLot_00699440> queue;        // +0x7c
	char pad_0x80[0x9c - 0x80];
	cLotHash_00699440 recentLots;                // +0x9c
	uint32_t retryDays;                 // +0xbc
	char pad_0xc0[0xcc - 0xc0];
	int weightBias;                     // +0xcc
};



//@@block 00699440
#pragma code_seg(".text$00699440")
void cSC4BuildingDevelopmentSimulator_00699440::BuildQueue()
{
	queue.clear();
	SlotCursorMap_00699440 cursors;
	uint32_t count = 0;
	int weightSum = 0;
	int slotCount = 0;
	for (DeveloperMap_00699440::iterator it = developers.begin(); it != developers.end(); ++it)
	{
		cISC4Developer_00699440 *developer = it->second;
		int weight = (int)developer->GetStats()->GetDemand();
		if (weight > 5)
			weightSum += weightBias + weight;
		slotCount += developer->GetSlots()->size();
		cursors[developer] = &*developer->GetSlots()->begin();
	}
	if (retryDays == 0)
		retryDays = slotCount;
	uint32_t today = gSimulator_00699440->GetSimDate()->DayNumber();
	bool more;
	do
	{
		int pick = gRandom_00699440.RandomUint32Uniform(weightSum);
		for (DeveloperMap_00699440::iterator it = developers.begin(); it != developers.end(); ++it)
		{
			cISC4Developer_00699440 *developer = it->second;
			int weight = (int)developer->GetStats()->GetDemand();
			if (weight > 5)
			{
				if (pick < weightBias + weight)
				{
					const std::vector<cLotSlot_00699440> *slots = developer->GetSlots();
					const cLotSlot_00699440 *&cursor = cursors[developer];
					if (cursor != &*slots->end())
					{
						int x = cursor->x;
						int z = cursor->z;
						int kind = cursor->kind;
						cLotKey_00699440 key;
						key.developer = developer;
						key.x = x;
						key.z = z;
						key.kind = kind;
						cLotHashNode_00699440 *recent = recentLots._M_find(key);
						if (!recent || today - recent->lastDay >= retryDays)
						{
							for (std::list<cQueuedLot_00699440>::iterator q = queue.begin(); q != queue.end(); ++q)
							{
								if (q->developer->GetID() == developer->GetID() && q->x == x && q->z == z)
									goto queued;
							}
							{
								uint32_t index = count++;
								queue.push_back(cQueuedLot_00699440(index, x, z, developer, kind));
							}
						}
					queued:
						++cursor;
					}
					break;
				}
				pick -= weightBias + weight;
			}
		}
		more = false;
		for (DeveloperMap_00699440::iterator it = developers.begin(); it != developers.end(); ++it)
		{
			cISC4Developer_00699440 *developer = it->second;
			int weight = (int)developer->GetStats()->GetDemand();
			if (weight > 5 && cursors[developer] != &*developer->GetSlots()->end())
			{
				more = true;
				break;
			}
		}
	} while (more);
	if ((int)count > 0)
	{
		for (std::list<cQueuedLot_00699440>::iterator q = queue.begin(); q != queue.end(); ++q)
			q->index += (float)today;
	}
	retryDays = count;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5

#include <stddef.h>
#include <vector>
#include <map>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cIGZDate { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual uint32_t GetDate(); };                      // +0x68
struct cISC4Simulator { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual cIGZDate *GetClock(); };              // +0x1c
typedef std::map<unsigned long, uint16_t> CapacityMap;
struct sBuildingInfo
{
	uint32_t purpose;                      // +0x00
	uint32_t wealth;                       // +0x04
	uint16_t growthStage;                  // +0x08
	std::vector<CapacityMap> capacities;   // +0x0c
};
struct cISC4BuildingDevelopment
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual uint32_t GetDeveloperType(uint32_t purpose, uint32_t wealth);   // +0x78
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual sBuildingInfo *GetInfo(uint32_t buildingId);                 // +0x9c
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void StateChanged(uint16_t growthStage);                     // +0xcc
};
struct cIGZMessage2 { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
class cSC4Lot;
struct cRZMessage2Standard : cIGZMessage2
{
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);    // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetData1(uint32_t value);  // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void SetData2(uint32_t value);  // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void SetData3(uint32_t value);  // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void SetData4(uint32_t value);  // +0x68
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void SetObject(void *object);   // +0x84
	char pad_0x04[0x28];
	cRZMessage2Standard();                  // 0x9134D6
	void *operator new(size_t size);        // 0x9133DA
	void operator delete(void *p);
};
struct cIGZMessageServer2 { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual bool SendMessage(cIGZMessage2 *message, int a); };   // +0x10
extern cISC4Simulator *gSimulator;                         // 0xB43D5C
extern cISC4BuildingDevelopment *gBuildingDevelopment;     // 0xB43D68
extern cIGZMessageServer2 *gMessageServer;                 // 0xB43CCC

// Free-list pool of fixed-size blocks (0xB0D3AC for lots).
struct sPoolNode { int field_0x00, field_0x04; void *freeBlock; int blocksInUse; };
class cPoolRing
{
public:
	virtual void vfn_0x00();
	void *Allocate()
	{
		void *block = current->freeBlock;
		if (!block)
			block = TakeBlock();
		current->freeBlock = *static_cast<void **>(block);
		++current->blocksInUse;
		return block;
	}
	void *TakeBlock();   // 0x90CF9A
private:
	sPoolNode *current;   // +0x04
};
extern cPoolRing gLotPool;   // 0xB0D3AC

class cSC4Lot
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual uint32_t GetBuildingId(int a);                          // +0xb8
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual uint16_t GetBuildingCapacity(uint32_t developerType, bool ignoreState);   // +0xc8, 0x6C05A0
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void SetCapacity(uint32_t developerType, uint16_t capacity);   // +0xdc, 0x6C1940
	char pad_0x04[0x34];                   // TODO(layout): only the members used here are named
	uint32_t stateChangeDate;              // +0x38
	uint32_t buildingId;                   // +0x3c
	char pad_0x40[0x14];
	std::vector<CapacityMap> capacities;   // +0x54
	char pad_0x60[0x1f];
	uint8_t habitationState;               // +0x7f
	char pad_0x80[2];
	uint8_t wealthType;                    // +0x82
	uint8_t vacateReason;                  // +0x83
	cSC4Lot(const cSC4Lot &other);         // 0x6C2450
	void *operator new(size_t) { return gLotPool.Allocate(); }
	void operator delete(void *);
	void UpdateWealth();                   // 0x6C1430
	void UpdatePower();                    // 0x6BFD20
	void SetState(int state, int wealth, int reason);
	static bool IsInhabited(uint8_t state) { return state >= 2 && state < 4; }
};
#pragma code_seg(".text$006C3100")
void cSC4Lot::SetState(int state, int wealth, int reason)
{
	if (habitationState == state)
		return;
	uint8_t oldState = habitationState;
	habitationState = (uint8_t)state;
	stateChangeDate = gSimulator->GetClock()->GetDate();
	if (oldState == 2 && buildingId)
	{
		cISC4BuildingDevelopment *development = gBuildingDevelopment;
		sBuildingInfo *info = development->GetInfo(buildingId);
		if (info->purpose)
		{
			development->StateChanged(info->growthStage);
			if (habitationState == 3)
			{
				uint32_t developerType = gBuildingDevelopment->GetDeveloperType(info->purpose, info->wealth);
				SetCapacity(developerType, GetBuildingCapacity(developerType, true));
			}
		}
	}
	switch (habitationState)
	{
	case 2:
	{
		uint32_t building = GetBuildingId(1);
		if (building)
		{
			cISC4BuildingDevelopment *development = gBuildingDevelopment;
			capacities.clear();
			const std::vector<CapacityMap> &buildingCapacities = development->GetInfo(building)->capacities;
			for (uint32_t i = 0; i < buildingCapacities.size(); ++i)
			{
				const CapacityMap &source = buildingCapacities[i];
				capacities.push_back(source);
				for (CapacityMap::const_iterator it = source.begin(); it != source.end(); ++it)
				{
					unsigned long developerType = it->first;
					capacities[i][developerType] = 0;
				}
			}
		}
		break;
	}
	case 4:
		vacateReason = (uint8_t)reason;
		break;
	}
	if (!IsInhabited(habitationState))
	{
		int count = capacities.size();
		for (int i = 0; i < count; ++i)
		{
			CapacityMap &map = capacities[i];
			for (CapacityMap::iterator it = map.begin(); it != map.end(); ++it)
			{
				unsigned long developerType = it->first;
				capacities[i][developerType] = 0;
			}
		}
	}
	uint8_t oldWealth = wealthType;
	UpdateWealth();
	uint8_t newWealth = wealthType;
	if (IsInhabited(oldState) != IsInhabited(habitationState))
	{
		if (IsInhabited(habitationState))
		{
			if (wealth)
			{
				wealthType = (uint8_t)wealth;
				newWealth = (uint8_t)wealth;
			}
		}
		else
			newWealth = oldWealth;
	}
	UpdatePower();
	cSC4Lot *snapshot = new cSC4Lot(*this);
	snapshot->AddRef();
	cRZMessage2Standard *message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0xe8bda2e7);
	message->SetObject(snapshot);
	message->SetData1(oldState);
	message->SetData2(habitationState);
	message->SetData3(buildingId);
	message->SetData4(newWealth);
	gMessageServer->SendMessage(message, 0);
	message->Release();
	snapshot->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

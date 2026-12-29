#include <stddef.h>
#include <vector>
#include <map>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cIGZDate_006C3100 { virtual void vfn_0x00_006C3100(); virtual void vfn_0x04_006C3100(); virtual void vfn_0x08_006C3100(); virtual void vfn_0x0c_006C3100(); virtual void vfn_0x10_006C3100(); virtual void vfn_0x14_006C3100(); virtual void vfn_0x18_006C3100(); virtual void vfn_0x1c_006C3100(); virtual void vfn_0x20_006C3100(); virtual void vfn_0x24_006C3100(); virtual void vfn_0x28_006C3100(); virtual void vfn_0x2c_006C3100(); virtual void vfn_0x30_006C3100(); virtual void vfn_0x34_006C3100(); virtual void vfn_0x38_006C3100(); virtual void vfn_0x3c_006C3100(); virtual void vfn_0x40_006C3100(); virtual void vfn_0x44_006C3100(); virtual void vfn_0x48_006C3100(); virtual void vfn_0x4c_006C3100(); virtual void vfn_0x50_006C3100(); virtual void vfn_0x54_006C3100(); virtual void vfn_0x58_006C3100(); virtual void vfn_0x5c_006C3100(); virtual void vfn_0x60_006C3100(); virtual void vfn_0x64_006C3100(); virtual uint32_t DayNumber(); };                      // +0x68
struct cISC4Simulator_006C3100 { virtual void vfn_0x00_006C3100(); virtual void vfn_0x04_006C3100(); virtual void vfn_0x08_006C3100(); virtual void vfn_0x0c_006C3100(); virtual void vfn_0x10_006C3100(); virtual void vfn_0x14_006C3100(); virtual void vfn_0x18_006C3100(); virtual cIGZDate_006C3100 *GetSimDate(); };              // +0x1c
typedef std::map<unsigned long, uint16_t> CapacityMap_006C3100;
struct sBuildingInfo_006C3100
{
	uint32_t purpose;                      // +0x00
	uint32_t wealth;                       // +0x04
	uint16_t growthStage;                  // +0x08
	std::vector<CapacityMap_006C3100> capacities;   // +0x0c
};
struct cISC4BuildingDevelopment_006C3100
{
	virtual void vfn_0x00_006C3100(); virtual void vfn_0x04_006C3100(); virtual void vfn_0x08_006C3100(); virtual void vfn_0x0c_006C3100(); virtual void vfn_0x10_006C3100(); virtual void vfn_0x14_006C3100(); virtual void vfn_0x18_006C3100(); virtual void vfn_0x1c_006C3100(); virtual void vfn_0x20_006C3100(); virtual void vfn_0x24_006C3100(); virtual void vfn_0x28_006C3100(); virtual void vfn_0x2c_006C3100(); virtual void vfn_0x30_006C3100(); virtual void vfn_0x34_006C3100(); virtual void vfn_0x38_006C3100(); virtual void vfn_0x3c_006C3100(); virtual void vfn_0x40_006C3100(); virtual void vfn_0x44_006C3100(); virtual void vfn_0x48_006C3100(); virtual void vfn_0x4c_006C3100(); virtual void vfn_0x50_006C3100(); virtual void vfn_0x54_006C3100(); virtual void vfn_0x58_006C3100(); virtual void vfn_0x5c_006C3100(); virtual void vfn_0x60_006C3100(); virtual void vfn_0x64_006C3100(); virtual void vfn_0x68_006C3100(); virtual void vfn_0x6c_006C3100(); virtual void vfn_0x70_006C3100(); virtual void vfn_0x74_006C3100();
	virtual uint32_t GetDeveloperType(uint32_t purpose, uint32_t wealth);   // +0x78
	virtual void vfn_0x7c_006C3100(); virtual void vfn_0x80_006C3100(); virtual void vfn_0x84_006C3100(); virtual void vfn_0x88_006C3100(); virtual void vfn_0x8c_006C3100(); virtual void vfn_0x90_006C3100(); virtual void vfn_0x94_006C3100(); virtual void vfn_0x98_006C3100();
	virtual sBuildingInfo_006C3100 *GetInfo(uint32_t buildingId);                 // +0x9c
	virtual void vfn_0xa0_006C3100(); virtual void vfn_0xa4_006C3100(); virtual void vfn_0xa8_006C3100(); virtual void vfn_0xac_006C3100(); virtual void vfn_0xb0_006C3100(); virtual void vfn_0xb4_006C3100(); virtual void vfn_0xb8_006C3100(); virtual void vfn_0xbc_006C3100(); virtual void vfn_0xc0_006C3100(); virtual void vfn_0xc4_006C3100(); virtual void vfn_0xc8_006C3100();
	virtual void StateChanged(uint16_t growthStage);                     // +0xcc
};
struct cIGZMessage2_006C3100 { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
class cSC4Lot_006C3100;
struct cRZMessage2Standard_006C3100 : cIGZMessage2_006C3100
{
	virtual void vfn_0x0c_006C3100(); virtual void vfn_0x10_006C3100();
	virtual void SetType(uint32_t type);    // +0x14
	virtual void vfn_0x18_006C3100(); virtual void vfn_0x1c_006C3100(); virtual void vfn_0x20_006C3100(); virtual void vfn_0x24_006C3100(); virtual void vfn_0x28_006C3100();
	virtual void SetData1(uint32_t value);  // +0x2c
	virtual void vfn_0x30_006C3100(); virtual void vfn_0x34_006C3100(); virtual void vfn_0x38_006C3100(); virtual void vfn_0x3c_006C3100();
	virtual void SetData2(uint32_t value);  // +0x40
	virtual void vfn_0x44_006C3100(); virtual void vfn_0x48_006C3100(); virtual void vfn_0x4c_006C3100(); virtual void vfn_0x50_006C3100();
	virtual void SetData3(uint32_t value);  // +0x54
	virtual void vfn_0x58_006C3100(); virtual void vfn_0x5c_006C3100(); virtual void vfn_0x60_006C3100(); virtual void vfn_0x64_006C3100();
	virtual void SetData4(uint32_t value);  // +0x68
	virtual void vfn_0x6c_006C3100(); virtual void vfn_0x70_006C3100(); virtual void vfn_0x74_006C3100(); virtual void vfn_0x78_006C3100(); virtual void vfn_0x7c_006C3100(); virtual void vfn_0x80_006C3100();
	virtual void SetIGZUnknown(void *object);   // +0x84
	char pad_0x04[0x28];
	cRZMessage2Standard_006C3100();                  // 0x9134D6
	void *operator new(size_t size);        // 0x9133DA
	void operator delete(void *p);
};
struct cIGZMessageServer2_006C3100 { virtual void vfn_0x00_006C3100(); virtual void vfn_0x04_006C3100(); virtual void vfn_0x08_006C3100(); virtual void vfn_0x0c_006C3100(); virtual bool MessagePost(cIGZMessage2_006C3100 *message, int a); };   // +0x10
extern cISC4Simulator_006C3100 *gSimulator_006C3100;                         // 0xB43D5C
extern cISC4BuildingDevelopment_006C3100 *gBuildingDevelopment_006C3100;     // 0xB43D68
extern cIGZMessageServer2_006C3100 *gMessageServer_006C3100;                 // 0xB43CCC

// Free-list pool of fixed-size blocks (0xB0D3AC for lots).
struct sPoolNode_006C3100 { int field_0x00, field_0x04; void *freeBlock; int blocksInUse; };
class cPoolRing_006C3100
{
public:
	virtual void vfn_0x00_006C3100();
	void *Allocate()
	{
		void *block = current->freeBlock;
		if (!block)
			block = TakeBlock_006C3100();
		current->freeBlock = *static_cast<void **>(block);
		++current->blocksInUse;
		return block;
	}
	void *TakeBlock_006C3100();   // 0x90CF9A
private:
	sPoolNode_006C3100 *current;   // +0x04
};
extern cPoolRing_006C3100 gLotPool_006C3100;   // 0xB0D3AC

class cSC4Lot_006C3100
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c_006C3100(); virtual void vfn_0x10_006C3100(); virtual void vfn_0x14_006C3100(); virtual void vfn_0x18_006C3100(); virtual void vfn_0x1c_006C3100(); virtual void vfn_0x20_006C3100(); virtual void vfn_0x24_006C3100(); virtual void vfn_0x28_006C3100(); virtual void vfn_0x2c_006C3100(); virtual void vfn_0x30_006C3100(); virtual void vfn_0x34_006C3100(); virtual void vfn_0x38_006C3100(); virtual void vfn_0x3c_006C3100(); virtual void vfn_0x40_006C3100(); virtual void vfn_0x44_006C3100(); virtual void vfn_0x48_006C3100(); virtual void vfn_0x4c_006C3100(); virtual void vfn_0x50_006C3100(); virtual void vfn_0x54_006C3100(); virtual void vfn_0x58_006C3100(); virtual void vfn_0x5c_006C3100(); virtual void vfn_0x60_006C3100(); virtual void vfn_0x64_006C3100(); virtual void vfn_0x68_006C3100(); virtual void vfn_0x6c_006C3100(); virtual void vfn_0x70_006C3100(); virtual void vfn_0x74_006C3100(); virtual void vfn_0x78_006C3100(); virtual void vfn_0x7c_006C3100(); virtual void vfn_0x80_006C3100(); virtual void vfn_0x84_006C3100(); virtual void vfn_0x88_006C3100(); virtual void vfn_0x8c_006C3100(); virtual void vfn_0x90_006C3100(); virtual void vfn_0x94_006C3100(); virtual void vfn_0x98_006C3100(); virtual void vfn_0x9c_006C3100(); virtual void vfn_0xa0_006C3100(); virtual void vfn_0xa4_006C3100(); virtual void vfn_0xa8_006C3100(); virtual void vfn_0xac_006C3100(); virtual void vfn_0xb0_006C3100(); virtual void vfn_0xb4_006C3100();
	virtual uint32_t GetBuildingType_006C3100(int a);                          // +0xb8
	virtual void vfn_0xbc_006C3100(); virtual void vfn_0xc0_006C3100(); virtual void vfn_0xc4_006C3100();
	virtual uint16_t GetCapacity_006C3100(uint32_t developerType, bool ignoreState);   // +0xc8, 0x6C05A0
	virtual void vfn_0xcc_006C3100(); virtual void vfn_0xd0_006C3100(); virtual void vfn_0xd4_006C3100(); virtual void vfn_0xd8_006C3100();
	virtual void SetPopulation_006C3100(uint32_t developerType, uint16_t capacity);   // +0xdc, 0x6C1940
	char pad_0x04[0x34];                   // TODO(layout): only the members used here are named
	uint32_t stateChangeDate;              // +0x38
	uint32_t buildingId;                   // +0x3c
	char pad_0x40[0x14];
	std::vector<CapacityMap_006C3100> capacities;   // +0x54
	char pad_0x60[0x1f];
	uint8_t habitationState;               // +0x7f
	char pad_0x80[2];
	uint8_t wealthType;                    // +0x82
	uint8_t vacateReason;                  // +0x83
	cSC4Lot_006C3100(const cSC4Lot_006C3100 &other);         // 0x6C2450
	void *operator new(size_t) { return gLotPool_006C3100.Allocate(); }
	void operator delete(void *);
	void UpdateWealth_006C3100();                   // 0x6C1430
	void UpdatePower_006C3100();                    // 0x6BFD20
	void SetState(int state, int wealth, int reason);
	static bool IsInhabited_006C3100(uint8_t state) { return state >= 2 && state < 4; }
};
#pragma code_seg(".text$006C3100")
void cSC4Lot_006C3100::SetState(int state, int wealth, int reason)
{
	if (habitationState == state)
		return;
	uint8_t oldState = habitationState;
	habitationState = (uint8_t)state;
	stateChangeDate = gSimulator_006C3100->GetSimDate()->DayNumber();
	if (oldState == 2 && buildingId)
	{
		cISC4BuildingDevelopment_006C3100 *development = gBuildingDevelopment_006C3100;
		sBuildingInfo_006C3100 *info = development->GetInfo(buildingId);
		if (info->purpose)
		{
			development->StateChanged(info->growthStage);
			if (habitationState == 3)
			{
				uint32_t developerType = gBuildingDevelopment_006C3100->GetDeveloperType(info->purpose, info->wealth);
				SetPopulation_006C3100(developerType, GetCapacity_006C3100(developerType, true));
			}
		}
	}
	switch (habitationState)
	{
	case 2:
	{
		uint32_t building = GetBuildingType_006C3100(1);
		if (building)
		{
			cISC4BuildingDevelopment_006C3100 *development = gBuildingDevelopment_006C3100;
			capacities.clear();
			const std::vector<CapacityMap_006C3100> &buildingCapacities = development->GetInfo(building)->capacities;
			for (uint32_t i = 0; i < buildingCapacities.size(); ++i)
			{
				const CapacityMap_006C3100 &source = buildingCapacities[i];
				capacities.push_back(source);
				for (CapacityMap_006C3100::const_iterator it = source.begin(); it != source.end(); ++it)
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
	if (!IsInhabited_006C3100(habitationState))
	{
		int count = capacities.size();
		for (int i = 0; i < count; ++i)
		{
			CapacityMap_006C3100 &map = capacities[i];
			for (CapacityMap_006C3100::iterator it = map.begin(); it != map.end(); ++it)
			{
				unsigned long developerType = it->first;
				capacities[i][developerType] = 0;
			}
		}
	}
	uint8_t oldWealth = wealthType;
	UpdateWealth_006C3100();
	uint8_t newWealth = wealthType;
	if (IsInhabited_006C3100(oldState) != IsInhabited_006C3100(habitationState))
	{
		if (IsInhabited_006C3100(habitationState))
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
	UpdatePower_006C3100();
	cSC4Lot_006C3100 *snapshot = new cSC4Lot_006C3100(*this);
	snapshot->AddRef();
	cRZMessage2Standard_006C3100 *message = new cRZMessage2Standard_006C3100;
	message->AddRef();
	message->SetType(0xe8bda2e7);
	message->SetIGZUnknown(snapshot);
	message->SetData1(oldState);
	message->SetData2(habitationState);
	message->SetData3(buildingId);
	message->SetData4(newWealth);
	gMessageServer_006C3100->MessagePost(message, 0);
	message->Release();
	snapshot->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

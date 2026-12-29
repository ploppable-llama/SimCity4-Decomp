#include <vector>
#include <new>
#include <stdlib.h>
#define SLOT_00709200(n) virtual void vfn_0x##n();
#define SLOT4_00709200(n) SLOT_00709200(n##0) SLOT_00709200(n##4) SLOT_00709200(n##8) SLOT_00709200(n##c)

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
// visits the cells of an area in random order
class cRandomIterator_00709200
{
public:
	cRandomIterator_00709200() : state(1), computed(true), areaChanged_00709200(true), area(0, 0, 0, 0), cellCount_00709200(0), index(0), current(0), step(1) {}
	void SetArea(const cRZRect &area_)
	{
		area = area_;
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
		areaChanged_00709200 = true;
	}
	void Reset(bool shuffle);                           // 0x49D1C0
	bool GetNext(int &x, int &z);                       // 0x49CB10
	char state;
	bool computed;                                      // cells are computed instead of read from the list
	bool areaChanged_00709200;
	cRZRect area;                                       // +0x04
	int cellCount_00709200;                                      // +0x14
	std::vector<unsigned short> cells;                  // +0x18
	int index, current, step;                           // +0x24
};
class cSimGrid_00709200 { public: SLOT4_00709200(0) SLOT4_00709200(1) SLOT_00709200(20) SLOT_00709200(24) SLOT_00709200(28) virtual int GetCellShift(); };   // +0x2c
class cGrowthDemand_00709200
{
public:
	SLOT4_00709200(0) SLOT_00709200(10) SLOT_00709200(14)
	virtual int GetDeclineReason(int index);            // +0x18
	virtual int GetPurpose();                           // +0x1c
	virtual int GetWealth();                            // +0x20
	SLOT_00709200(24) SLOT_00709200(28) SLOT_00709200(2c) SLOT_00709200(30)
	virtual cSimGrid_00709200 *GetGrid();                        // +0x34
};
class cISC4Lot_00709200
{
public:
	SLOT4_00709200(0) SLOT4_00709200(1) SLOT4_00709200(2) SLOT4_00709200(3) SLOT4_00709200(4) SLOT4_00709200(5) SLOT4_00709200(6) SLOT4_00709200(7) SLOT_00709200(80)
	virtual int GetState();                             // +0x84
	SLOT_00709200(88) SLOT_00709200(8c) SLOT4_00709200(9)
	virtual unsigned int GetDaysSinceLastStateChange();                      // +0xa0
	virtual int GetOccupantWealth();                            // +0xa4
	SLOT_00709200(a8) SLOT_00709200(ac) SLOT_00709200(b0) SLOT_00709200(b4)
	virtual unsigned int GetBuildingType(int index);    // +0xb8
	SLOT_00709200(bc) SLOT_00709200(c0) SLOT_00709200(c4)
	virtual unsigned short Decline(int reason);         // +0xc8
};
struct cBuildingInfo_00709200 { int purpose; };
class cISC4LotManager_00709200 { public: SLOT4_00709200(0) SLOT_00709200(10) SLOT_00709200(14) virtual cISC4Lot_00709200 *GetLot(int x, int z, bool originOnly); };   // +0x18
class cISC4LotDeveloper_00709200 { public: SLOT4_00709200(0) SLOT4_00709200(1) virtual void AbandonBuilding(cISC4Lot_00709200 *lot, int change); };   // +0x20
class cISC4BuildingDevelopmentSimulator_00709200
{
public:
	struct GrowthProfile_00709200 { cGrowthDemand_00709200 *demand; int x, z; };
	SLOT4_00709200(0) SLOT4_00709200(1) SLOT4_00709200(2) SLOT4_00709200(3) SLOT4_00709200(4) SLOT4_00709200(5) SLOT4_00709200(6) SLOT4_00709200(7) SLOT4_00709200(8) SLOT_00709200(90) SLOT_00709200(94) SLOT_00709200(98)
	virtual cBuildingInfo_00709200 *GetBuildingProfile(unsigned int buildingType);   // +0x9c
};
class cSC4TractDeveloper_00709200
{
public:
	int Decline(const cISC4BuildingDevelopmentSimulator_00709200::GrowthProfile_00709200 &profile);
	char pad_0x00[0x1c];
	cISC4BuildingDevelopmentSimulator_00709200 *buildingSimulator;   // +0x1c
	char pad_0x20[8];
	cISC4LotDeveloper_00709200 *lotDeveloper;                    // +0x28
	cISC4LotManager_00709200 *lotManager;                        // +0x2c
};
// The original has a function-local `static cRandomIterator_00709200 iterator;`. It is spelled out here (guard,
// constructor, atexit), as in the matched 00707FB0, because the build binds the compiler's name _$E2 for
// the exit function elsewhere.
extern unsigned int DAT_00b4b0fc_00709200;             // guard, bit 0
extern cRandomIterator_00709200 DAT_00b4b0cc_00709200;
void __cdecl Dtor_00A7D270_00709200();                 // frees the cell list
#pragma code_seg(".text$00709200")
int cSC4TractDeveloper_00709200::Decline(const cISC4BuildingDevelopmentSimulator_00709200::GrowthProfile_00709200 &profile)
{
	if (!(DAT_00b4b0fc_00709200 & 1))
	{
		DAT_00b4b0fc_00709200 |= 1;
		new (&DAT_00b4b0cc_00709200) cRandomIterator_00709200;
		atexit(Dtor_00A7D270_00709200);
	}
	cRandomIterator_00709200 &iterator = DAT_00b4b0cc_00709200;
	int declined = 0;
	cGrowthDemand_00709200 *demand = profile.demand;
	int shift = demand->GetGrid()->GetCellShift();
	iterator.SetArea(cRZRect(profile.x << shift, profile.z << shift, ((profile.x + 1) << shift) - 1, ((profile.z + 1) << shift) - 1));
	iterator.Reset(true);
	for (int cellX, cellZ; iterator.GetNext(cellX, cellZ);)
	{
		cISC4Lot_00709200 *lot = lotManager->GetLot(cellX, cellZ, false);
		if (lot && lot->GetState() == 3 && lot->GetDaysSinceLastStateChange() >= 60)
		{
			unsigned int buildingType = lot->GetBuildingType(0);
			if (buildingType)
			{
				cBuildingInfo_00709200 *building = buildingSimulator->GetBuildingProfile(buildingType);
				int wealth = lot->GetOccupantWealth();
				if (building->purpose == demand->GetPurpose() && wealth == demand->GetWealth())
				{
					declined += lot->Decline(demand->GetDeclineReason(0));
					lotDeveloper->AbandonBuilding(lot, 6);
				}
			}
		}
	}
	return declined;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

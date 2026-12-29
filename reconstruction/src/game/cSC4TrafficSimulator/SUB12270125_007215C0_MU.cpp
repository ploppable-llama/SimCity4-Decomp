//@@block 007215C0
#include <map>
#include <algorithm>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// End of a time slice, as a value of the CPU time stamp counter.
struct cTimeSlice_007215C0
{
	__int64 deadline;
	void Start(int milliseconds);                     // 0x68BF50
	bool HasExpired();                                // 0x68BF80
};
struct cISCPropertyHolder_007215C0;
struct cISC4Lot_007215C0
{
	virtual void vfn_0x00_007215C0(); virtual void vfn_0x04_007215C0(); virtual void vfn_0x08_007215C0();
	virtual cISCPropertyHolder_007215C0 *AsPropertyHolder();      // +0x0c
};
struct cISC4LotManager_007215C0
{
	virtual void vfn_0x00_007215C0(); virtual void vfn_0x04_007215C0(); virtual void vfn_0x08_007215C0(); virtual void vfn_0x0c_007215C0(); virtual void vfn_0x10_007215C0(); virtual void vfn_0x14_007215C0();
	virtual cISC4Lot_007215C0 *GetLot(int x, int z, bool originOnly);   // +0x18
};
struct cISC4Simulator_007215C0
{
	virtual void vfn_0x00_007215C0(); virtual void vfn_0x04_007215C0(); virtual void vfn_0x08_007215C0(); virtual void vfn_0x0c_007215C0(); virtual void vfn_0x10_007215C0(); virtual void vfn_0x14_007215C0();
	virtual void GetSimDate(int *dayOfWeek, int *hour, int *day, int *month, int *year);   // +0x18 (0x702150), method and argument names inferred from the use
	virtual void vfn_0x1c_007215C0();
	virtual uint32_t GetSimDateNumber();              // +0x20
};
struct cISC4LineItem_007215C0
{
	virtual void vfn_0x00_007215C0(); virtual void vfn_0x04_007215C0(); virtual void vfn_0x08_007215C0(); virtual void vfn_0x0c_007215C0(); virtual void vfn_0x10_007215C0(); virtual void vfn_0x14_007215C0(); virtual void vfn_0x18_007215C0(); virtual void vfn_0x1c_007215C0();
	virtual void vfn_0x20_007215C0(); virtual void vfn_0x24_007215C0(); virtual void vfn_0x28_007215C0(); virtual void vfn_0x2c_007215C0(); virtual void vfn_0x30_007215C0(); virtual void vfn_0x34_007215C0(); virtual void vfn_0x38_007215C0();
	virtual void SetIncome(__int64 income);           // +0x3c
};
struct cISC4DepartmentBudget_007215C0
{
	virtual void vfn_0x00_007215C0(); virtual void vfn_0x04_007215C0(); virtual void vfn_0x08_007215C0(); virtual void vfn_0x0c_007215C0(); virtual void vfn_0x10_007215C0(); virtual void vfn_0x14_007215C0(); virtual void vfn_0x18_007215C0(); virtual void vfn_0x1c_007215C0();
	virtual void vfn_0x20_007215C0(); virtual void vfn_0x24_007215C0(); virtual void vfn_0x28_007215C0(); virtual void vfn_0x2c_007215C0(); virtual void vfn_0x30_007215C0(); virtual void vfn_0x34_007215C0(); virtual void vfn_0x38_007215C0(); virtual void vfn_0x3c_007215C0();
	virtual void vfn_0x40_007215C0(); virtual void vfn_0x44_007215C0(); virtual void vfn_0x48_007215C0(); virtual void vfn_0x4c_007215C0();
	virtual cISC4LineItem_007215C0 *GetLineItem(uint32_t id);  // +0x50
};
struct cRZRandom_007215C0 { uint32_t Uniform(uint32_t range); };   // 0x913A06

void WriteUint8_007215C0(cISCPropertyHolder_007215C0 *properties, uint32_t id, uint8_t value);   // 0x5FE2A0

extern cISC4Simulator_007215C0 *gSimulator_007215C0;                    // 0xB43D5C
extern cISC4LotManager_007215C0 *gLotManager_007215C0;                  // 0xB43D08

struct tCellXZ_007215C0
{
	uint8_t x, z;
	tCellXZ_007215C0(uint8_t cellX, uint8_t cellZ) : x(cellX), z(cellZ) {}
	tCellXZ_007215C0(const tCellXZ_007215C0 &other) : x(other.x), z(other.z) {}   // copied byte by byte, as in 0x703790
};

class cSC4TrafficSimulator_007215C0
{
public:
	bool DoStep_007215C0(cTimeSlice_007215C0 *slice);                   // 0x720F00
	bool DoDailySimulation();

	typedef std::multimap<uint32_t, tCellXZ_007215C0> tCellsByIndex_007215C0;
	char pad_0x0[0x1a0];
	tCellsByIndex_007215C0 cellsByIndex;                       // +0x1a0
	int dayOfMonth;                                   // +0x1ac
	char pad_0x1b0[0x6fc - 0x1b0];
	cRZRandom_007215C0 *random;                                // +0x6fc
	char pad_0x700[0x724 - 0x700];
	cISC4DepartmentBudget_007215C0 *roadsBudgetDepartment;     // +0x724
	cISC4DepartmentBudget_007215C0 *massTransitBudgetDepartment;   // +0x728
	char pad_0x72c[0x780 - 0x72c];
	float massTransitIncome, roadsIncome, totalIncome;    // +0x780
	char pad_0x78c[0x814 - 0x78c];
	int state;                                        // +0x814
	char pad_0x818[0x914 - 0x818];
	uint32_t itemsDone, stepsDone, itemsTotal;        // +0x914
	char pad_0x920[0x928 - 0x920];
	uint32_t currentIndex;                            // +0x928
	uint32_t stepsTotal;                              // +0x92c
	char pad_0x930[0x93c - 0x930];
	uint32_t field_0x93c, field_0x940, field_0x944, field_0x948, field_0x94c;
	char pad_0x950[0x954 - 0x950];
	uint32_t field_0x954, field_0x958, field_0x95c, field_0x960, field_0x964, field_0x968, field_0x96c;
	char pad_0x970[0xc48 - 0x970];
	uint32_t daysPerCycle, indexLimit;                // +0xc48
};

#pragma code_seg(".text$007215C0")
// Does the work of one simulator tick: once a day the monthly fares and the switch rolls of the next group of lots,
// then simulation steps until the time slice of 4 ms is used up. True when a phase or a progress step was completed.
bool cSC4TrafficSimulator_007215C0::DoDailySimulation()
{
	cTimeSlice_007215C0 slice;
	slice.Start(4);
	int day;
	gSimulator_007215C0->GetSimDate(0, 0, &day, 0, 0);
	if (dayOfMonth != day)
	{
		dayOfMonth = day;
		if (day == 1)
		{
			massTransitBudgetDepartment->GetLineItem(2)->SetIncome((__int64)massTransitIncome);
			roadsBudgetDepartment->GetLineItem(5)->SetIncome((__int64)roadsIncome);
			totalIncome = roadsIncome + massTransitIncome;
		}
		uint32_t date = gSimulator_007215C0->GetSimDateNumber();
		uint32_t period = daysPerCycle / indexLimit;
		if (date % period == 0)
		{
			cISC4LotManager_007215C0 *lotManager = gLotManager_007215C0;
			std::pair<tCellsByIndex_007215C0::iterator, tCellsByIndex_007215C0::iterator> range = cellsByIndex.equal_range(currentIndex);
			for (tCellsByIndex_007215C0::iterator it = range.first; it != range.second; ++it)
			{
				tCellXZ_007215C0 cell = it->second;
				cISC4Lot_007215C0 *lot = lotManager->GetLot(cell.x, cell.z, false);
				if (lot)
				{
					uint8_t roll = random->Uniform(100);
					WriteUint8_007215C0(lot->AsPropertyHolder(), 0x4a611773, roll);
				}
			}
			++currentIndex;
			if (currentIndex == indexLimit)
				currentIndex = 0;
		}
	}
	while (!slice.HasExpired())
	{
		if (DoStep_007215C0(&slice))
		{
			switch (state)
			{
			case 0x10:
				itemsTotal = field_0x93c;
				stepsTotal = std::max(field_0x93c / 20, 1u);
				stepsDone = 0;
				itemsDone = 0;
				field_0x940 = 0;
				field_0x944 = 0;
				field_0x948 = 0;
				field_0x954 = 0;
				field_0x958 = 0;
				field_0x95c = 0;
				field_0x960 = 0;
				field_0x964 = 0;
				field_0x968 = 0;
				field_0x96c = 0;
				break;
			case 0x11:
				itemsTotal = field_0x940;
				stepsTotal = std::max(field_0x940 / 18, 1u);
				itemsDone = 0;
				stepsDone = 0;
				field_0x94c = 0;
				return true;
			case 0x12:
				itemsTotal = field_0x944;
				stepsTotal = std::max(field_0x944 / 18, 1u);
				itemsDone = 0;
				stepsDone = 0;
				field_0x93c = 0;
				return true;
			}
			if (state == 2 || state == 0xb)
				return true;
		}
		else
		{
			if (state >= 0x10 && state <= 0x12 && stepsDone < stepsTotal)
			{
				uint32_t next = stepsDone + 1;
				if (itemsDone >= itemsTotal * next / stepsTotal)
				{
					stepsDone = next;
					return true;
				}
			}
			return false;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

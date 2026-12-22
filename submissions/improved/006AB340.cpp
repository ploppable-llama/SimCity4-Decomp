//@@block 006AB340
#include <vector>
#include <map>
#include <math.h>
typedef unsigned long uint32_t;

struct tBudgetItem {
	int i0x00;
	uint32_t departmentId;                              // +0x04
	__int64 i0x08;
	int fullAmount;                                     // +0x10
	int i0x14;
	int lineId;                                         // +0x18
	float fraction;                                     // +0x1c
};
struct tBudgetEntry {
	int itemKey;
	tBudgetItem item;                                   // +0x08
	bool atLimit;                                       // +0x28
	int fullAmount;                                     // +0x2c
	int maximumAmount;                                  // +0x30
	int amount;                                         // +0x34
	float fraction;                                     // +0x38
};
struct cISC4DepartmentBudget {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual __int64 GetFixedExpenses();                 // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual bool IsAdjustable();                        // +0x4c
	char pad_0x08[0x40 - 0x08];                         // the vptr is padded to 8 bytes before this
	__int64 totalExpenses;                              // +0x40
};
struct cISC4BudgetSimulator {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual bool GetItem(int itemKey, int itemValue, tBudgetItem *item); // +0xcc
	virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void SetItemFraction(int itemKey, int lineId, const float *fraction); // +0xd8
};
extern cISC4BudgetSimulator *gBudget;                   // 0xB43D64

// largest integer <= value, read from the low mantissa bits of a biased float
__forceinline int FastFloor(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	int next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}
__forceinline int FastCeil(float value)
{
	float biased = value + 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	int previous = result - 1;
	if (value == (float)previous)
		result = previous;
	return result;
}

struct cSC4DepartmentFundingController {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual const float *GetFundingLevel();             // +0x28
	virtual void vfn_0x2c();
	virtual const float *GetMaximumFundingLevel();      // +0x30
	char pad_0x04[0x4c - 0x04];
	std::map<uint32_t, cISC4DepartmentBudget *> departments;   // +0x4c
	std::map<int, int> budgetItems;                     // +0x58
	void DistributeFunding();
};
#pragma code_seg(".text$006AB340")
void cSC4DepartmentFundingController::DistributeFunding()
{
	if (!budgetItems.empty())
	{
		tBudgetItem item;
		int fullTotal = 0;
		__int64 amountTotal = 0;
		const float *fundingLevel = GetFundingLevel();
		const float *maximumLevel = GetMaximumFundingLevel();
		cISC4BudgetSimulator *budget = gBudget;
		std::vector<tBudgetEntry> entries;
		for (std::map<int, int>::iterator it = budgetItems.begin(), last = budgetItems.end(); it != last; ++it)
		{
			item.fraction = 0;
			if (budget->GetItem((*it).first, (*it).second, &item))
			{
				tBudgetEntry entry;
				entry.itemKey = (*it).first;
				entry.item = item;
				entry.atLimit = false;
				entry.fullAmount = item.fullAmount;
				entry.fraction = item.fraction;
				entry.amount = (int)floor(item.fullAmount * entry.fraction + 0.5f);
				entry.maximumAmount = (int)floor(entry.fullAmount * *maximumLevel + 0.5f);
				entries.push_back(entry);
				amountTotal += entry.amount;
				fullTotal += entry.fullAmount;
			}
		}
		int count = entries.size();
		float level = *fundingLevel;
		float total = (float)fullTotal;
		int remaining = (int)floor(total * level + 0.5f) - (int)amountTotal;
		float ratio = (float)remaining / total;
		int openTotal = fullTotal;
		int openCount = count;
		while (remaining != 0 && openCount != 0)
		{
			for (int i = 0; i < count; ++i)
			{
				if (!entries[i].atLimit)
				{
					float share = entries[i].fullAmount * ratio;
					int change;
					if (remaining < 0)
					{
						change = FastFloor(share);
						if (change < remaining)
							change = remaining;
						if (change + entries[i].amount < 0)
						{
							change = -entries[i].amount;
							--openCount;
							openTotal -= entries[i].fullAmount;
							entries[i].atLimit = true;
						}
					}
					else
					{
						change = FastCeil(share);
						if (change > remaining)
							change = remaining;
						if (change + entries[i].amount > entries[i].maximumAmount)
						{
							change = entries[i].maximumAmount - entries[i].amount;
							--openCount;
							openTotal -= entries[i].fullAmount;
							entries[i].atLimit = true;
						}
					}
					entries[i].amount += change;
					remaining -= change;
					if (remaining == 0)
						break;
				}
			}
			ratio = (float)remaining / openTotal;
		}
		for (std::map<uint32_t, cISC4DepartmentBudget *>::iterator it = departments.begin(), last = departments.end(); it != last; ++it)
		{
			cISC4DepartmentBudget *department = (*it).second;
			if (department->IsAdjustable())
				department->totalExpenses = 0;
		}
		for (int i = 0; i < count; ++i)
		{
			const tBudgetEntry &entry = entries[i];
			float fraction = (float)entry.amount / entry.fullAmount;
			budget->SetItemFraction(entry.itemKey, entry.item.lineId, &fraction);
			cISC4DepartmentBudget *department = departments[entry.item.departmentId];
			__int64 expenses = department->GetFixedExpenses() + entry.amount;
			if (expenses < 0)
				expenses = 0;
			department->totalExpenses = expenses;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006AB340

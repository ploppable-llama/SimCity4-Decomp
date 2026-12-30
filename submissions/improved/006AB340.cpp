//@@block 006AB340
// cSC4DepartmentBudget::DistributeFunding(): spreads the department funding over the locally funded objects.
// Class from the vtable slots and member offsets (integrated 006ABB50, 006AB0C0); method and field names inferred.
#include <math.h>
#include <map>
#include <set>
#include <vector>

class cISCPropertyHolder;

class SC4Percentage
{
public:
	SC4Percentage() : value(0) {}
	SC4Percentage(float v) : value(v) {}
	operator float() const { return value; }
private:
	float value;
};

// one budget item of an object, filled by the budget simulator
struct BudgetItem
{
	unsigned long budgetGroup;
	unsigned long lineItemId;                           // +0x04
	unsigned long purpose;                              // +0x08
	int field_0x0c;
	__int64 cost;                                       // +0x10
	int index;                                          // +0x18
	SC4Percentage funding;                              // +0x1c
};
struct FundedItem
{
	cISCPropertyHolder *object;
	BudgetItem item;                                    // +0x08
	bool atLimit;                                       // +0x28
	int fullAmount;                                     // +0x2c
	int maximumAmount;                                  // +0x30
	int amount;                                         // +0x34
	SC4Percentage funding;                              // +0x38
};

#define V(n) virtual void vfn_##n();
#define V4(n) V(n##0) V(n##4) V(n##8) V(n##c)
#define V16(n) V4(n##0) V4(n##4) V4(n##8) V4(n##c)
class cSC4LineItem
{
public:
	V4(0x0) V4(0x1) V(0x20) V(0x24) V(0x28)
	virtual __int64 GetCurrentExpenses();               // +0x2c
	V4(0x3) V(0x40) V(0x44) V(0x48)
	virtual bool IsLocalFundingItem();                  // +0x4c
	void SetCurrentExpenses(__int64 expenses) { currentExpenses = expenses < 0 ? 0 : expenses; }
	char pad_0x08[0x38];                                // the vptr is padded to 8 bytes before this
	__int64 currentExpenses;                            // +0x40
};
class cISC4BudgetSimulator
{
public:
	V4(0x0) V4(0x1) V4(0x2) V4(0x3) V4(0x4) V4(0x5) V4(0x6) V4(0x7) V4(0x8) V4(0x9) V4(0xa) V4(0xb)
	V(0xc0) V(0xc4) V(0xc8)
	virtual bool GetBudgetItemForPurpose(cISCPropertyHolder *object, unsigned long purpose, BudgetItem &item); // +0xcc
	V(0xd0) V(0xd4)
	virtual void ChangeBudgetItemLocalFunding(cISCPropertyHolder *object, int index, const SC4Percentage &funding); // +0xd8
};
extern cISC4BudgetSimulator *DAT_00b43d64;

// Rounds to nearest by adding 1.5 * 2^23 and reading the mantissa (as in the integrated 0048ED90).
inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
inline int FastFloor(float value)
{
	int result = RoundToInt((float)(value - 0.5f));
	if (value == static_cast<float>(result + 1))
		result = result + 1;
	return result;
}
inline int FastCeil(float value)
{
	int result = RoundToInt((float)(value + 0.5f));
	if (value == static_cast<float>(result - 1))
		result = result - 1;
	return result;
}

typedef std::map<unsigned long, cSC4LineItem *> LineItemMap;
typedef std::set<std::pair<cISCPropertyHolder *, unsigned long> > FundedObjectSet;

class cSC4DepartmentBudget
{
public:
	V4(0x0) V4(0x1) V(0x20) V(0x24)
	virtual const SC4Percentage &GetFundingPercentage(); // +0x28
	V(0x2c)
	virtual const SC4Percentage &GetMaxAllowedFundingPercentage(); // +0x30
	char pad_0x04[0x4c - 0x04];
	LineItemMap lineItems;                              // +0x4c
	FundedObjectSet fundedObjects;                      // +0x58
	void DistributeFunding();
};
#pragma code_seg(".text$006AB340")
void cSC4DepartmentBudget::DistributeFunding()
{
	if (!fundedObjects.empty())
	{
		int fullTotal = 0;
		__int64 amountTotal = 0;
		const SC4Percentage &funding = GetFundingPercentage();
		const SC4Percentage &maximumFunding = GetMaxAllowedFundingPercentage();
		cISC4BudgetSimulator *budget = DAT_00b43d64;
		std::vector<FundedItem> entries;
		for (FundedObjectSet::iterator it = fundedObjects.begin(), last = fundedObjects.end(); it != last; ++it)
		{
			BudgetItem item;
			if (budget->GetBudgetItemForPurpose((*it).first, (*it).second, item))
			{
				FundedItem entry;
				entry.object = (*it).first;
				entry.atLimit = false;
				entry.item = item;
				entry.fullAmount = (int)item.cost;
				entry.funding = item.funding;
				entry.amount = (int)floor(entry.fullAmount * entry.funding + 0.5f);
				entry.maximumAmount = (int)floor(entry.fullAmount * maximumFunding + 0.5f);
				entries.push_back(entry);
				amountTotal += entry.amount;
				fullTotal += entry.fullAmount;
			}
		}
		int count = entries.size();
		int remaining = (int)floor(fullTotal * funding + 0.5f) - (int)amountTotal;
		int openCount = count;
		int openTotal = fullTotal;
		float ratio = (float)remaining / (float)fullTotal;
		while (remaining != 0 && openCount != 0)
		{
			for (int i = 0; i < count; ++i)
			{
				if (!entries[i].atLimit)
				{
					int fullAmount = entries[i].fullAmount;
					int change;
					if (remaining < 0)
					{
						change = FastFloor(fullAmount * ratio);
						if (change < remaining)
							change = remaining;
						int amount = entries[i].amount;
						if (change + amount < 0)
						{
							change = -amount;
							entries[i].atLimit = true;
							--openCount;
							openTotal -= fullAmount;
						}
					}
					else
					{
						change = FastCeil(fullAmount * ratio);
						if (change > remaining)
							change = remaining;
						int amount = entries[i].amount;
						if (change + amount > entries[i].maximumAmount)
						{
							change = entries[i].maximumAmount - amount;
							entries[i].atLimit = true;
							--openCount;
							openTotal -= fullAmount;
						}
					}
					remaining -= change;
					entries[i].amount += change;
					if (remaining == 0)
						break;
				}
			}
			ratio = (float)remaining / openTotal;
		}
		for (LineItemMap::iterator it = lineItems.begin(), last = lineItems.end(); it != last; ++it)
		{
			cSC4LineItem *lineItem = (*it).second;
			if (lineItem->IsLocalFundingItem())
				lineItem->SetCurrentExpenses(0);
		}
		for (int i = 0; i < count; ++i)
		{
			budget->ChangeBudgetItemLocalFunding(entries[i].object, entries[i].item.index, (float)entries[i].amount / entries[i].fullAmount);
			cSC4LineItem *lineItem = lineItems[entries[i].item.lineItemId];
			lineItem->SetCurrentExpenses(lineItem->GetCurrentExpenses() + entries[i].amount);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006AB340

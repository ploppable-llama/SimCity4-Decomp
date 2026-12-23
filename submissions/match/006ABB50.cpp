//@@block 006ABB50
// cSC4DepartmentBudget::RecalculateAllLineItemCurrentExpenses(): sums the expenses of the locally
// funded objects per line item, stores them, and moves the funding slider to the resulting percentage.
#include <map>
#include <set>
#include <vector>
#include <math.h>
struct cISCPropertyHolder_006ABB50;
// record filled by the budget simulator, one per department an object belongs to
struct ObjectBudgetInfo_006ABB50 {
    unsigned long budgetGroup;
    unsigned long department;
    int field_0x08;
    int field_0x0c;
    __int64 cost;
    int field_0x18;
    float fundingPercentage;
};
struct cISC4LineItem_006ABB50 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual int GetType();                      // +0x10
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual __int64 GetFullExpense();           // +0x28
    virtual __int64 GetCurrentExpense();        // +0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual bool IsLocked();                    // +0x4c
};
struct cSC4LineItem_006ABB50 : cISC4LineItem_006ABB50 {
    char pad_0x04[0x3c];
    __int64 currentExpense;                     // +0x40
};
struct cISC4BudgetSimulator_006ABB50 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4();
    virtual void GetObjectBudgetInfo(cISCPropertyHolder_006ABB50 *object, std::vector<ObjectBudgetInfo_006ABB50> &info);   // +0xc8
};
extern cISC4BudgetSimulator_006ABB50 *DAT_00b43d64;

typedef std::map<unsigned long, cSC4LineItem_006ABB50 *> LineItemMap_006ABB50;
typedef std::map<unsigned long, __int64> ExpenseMap_006ABB50;
typedef std::set<std::pair<cISCPropertyHolder_006ABB50 *, unsigned long> > FundedObjectSet_006ABB50;

struct cSC4DepartmentBudget_006ABB50 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual const float &GetFundingPercentage();        // +0x28
    char pad_0x04[0xc];
    unsigned long budgetGroup;                          // +0x10
    char pad_0x14[0x24];
    float maxFundingPercentage;                         // +0x38
    char pad_0x3c[0x10];
    LineItemMap_006ABB50 lineItems;                     // +0x4c
    FundedObjectSet_006ABB50 fundedObjects;             // +0x58

    void SetFunding(const float &percentage, int source, bool notify);   // 006AB810
    void RecalculateAllLineItemCurrentExpenses();
};

#pragma code_seg(".text$006ABB50")
void cSC4DepartmentBudget_006ABB50::RecalculateAllLineItemCurrentExpenses()
{
    ExpenseMap_006ABB50 expenses;
    unsigned int roundingCount = 0;
    for (LineItemMap_006ABB50::iterator it = lineItems.begin(), last = lineItems.end(); it != last; ++it)
    {
        cSC4LineItem_006ABB50 *item = it->second;
        if (!item->IsLocked())
            ++roundingCount;
        else if (item->GetType() == 0)
            expenses[it->first] = 0;
    }

    for (FundedObjectSet_006ABB50::iterator object = fundedObjects.begin(), last = fundedObjects.end(); object != last; ++object)
    {
        std::vector<ObjectBudgetInfo_006ABB50> infos;
        DAT_00b43d64->GetObjectBudgetInfo(object->first, infos);
        for (std::vector<ObjectBudgetInfo_006ABB50>::iterator info = infos.begin(), lastInfo = infos.end(); info != lastInfo; ++info)
        {
            if (info->budgetGroup == budgetGroup)
            {
                ExpenseMap_006ABB50::iterator expense = expenses.find(info->department);
                if (expense != expenses.end())
                {
                    expense->second += info->cost * info->fundingPercentage * 100.0f;
                    ++roundingCount;
                }
            }
        }
    }

    for (ExpenseMap_006ABB50::iterator expense = expenses.begin(), last = expenses.end(); expense != last; ++expense)
    {
        unsigned long department = expense->first;     // the binary passes a copy of the key in its own slot, [esp + 0x2c]
        cSC4LineItem_006ABB50 *item = lineItems[department];
        __int64 amount = expense->second / 100;
        item->GetCurrentExpense();      // the binary calls it and drops the result
        item->currentExpense = amount < 0 ? 0 : amount;
    }

    // in front of the totals: the binary saves the end iterator (0x006ABDE6) before it zeroes them
    LineItemMap_006ABB50::iterator it = lineItems.begin(), last = lineItems.end();
    __int64 currentTotal = 0;
    __int64 fullTotal = 0;
    for (; it != last; ++it)
    {
        cSC4LineItem_006ABB50 *item = it->second;
        currentTotal += item->GetCurrentExpense();
        fullTotal += item->GetFullExpense();
    }
    if (fullTotal > 0)
    {
        float current = (float)currentTotal;
        float full = (float)fullTotal;
        float percentage = (current * 100.0f) / full;
        float oldPercentage = GetFundingPercentage() * 100.0f;
        if (fabsf(percentage - oldPercentage) > 0.5f)
        {
            if (fabsf(current - (oldPercentage * 0.01f) * full) > roundingCount + 2.0f)
            {
                if (percentage < 0.0f)
                    percentage = 0.0f;
                float maximum = maxFundingPercentage * 100.0f;
                if (percentage > maximum)
                    percentage = maximum;
                SetFunding(percentage * 0.01f, 0, true);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6

// cSC4DepartmentBudget_006AB0C0::AddLocallyFundedObject(cISCPropertyHolder_006AB0C0*, unsigned long)
// Fixes the draft: the budget simulator's +0xd8 call comes before its +0x84 call (draft swapped them).
struct cIGZUnknown { virtual bool QueryInterface(unsigned long iid, void **out); virtual void AddRef(); virtual void Release(); };
struct cISCPropertyHolder_006AB0C0 : cIGZUnknown {};
// TODO(layout): info record filled by the budget simulator
struct ObjectBudgetInfo_006AB0C0 {
    int f0;
    unsigned long department;
    int f8;
    int fc;
    __int64 cost;
    int f18;
    int f1c;
};
struct cISC4LineItem_006AB0C0 {      // interface; TODO(layout)
    virtual void vfn_0x00_006AB0C0(); virtual void vfn_0x04_006AB0C0(); virtual void vfn_0x08_006AB0C0(); virtual void vfn_0x0c_006AB0C0();
    virtual void vfn_0x10_006AB0C0(); virtual void vfn_0x14_006AB0C0(); virtual void vfn_0x18_006AB0C0(); virtual void vfn_0x1c_006AB0C0();
    virtual void vfn_0x20_006AB0C0(); virtual void vfn_0x24_006AB0C0(); virtual void vfn_0x28_006AB0C0();
    virtual __int64 GetCurrentExpenses();            // +0x2c
    virtual void vfn_0x30_006AB0C0();
    virtual void AddToFullExpenses(__int64 amount);    // +0x34
};
struct cSC4LineItem_006AB0C0 : cISC4LineItem_006AB0C0 {   // TODO(layout)
    char pad_0x4[0x3c];
    __int64 currentExpense;                         // +0x40
};
struct cISC4BudgetSimulator_006AB0C0 {   // TODO(layout)
    virtual void vfn_0x00_006AB0C0(); virtual void vfn_0x04_006AB0C0(); virtual void vfn_0x08_006AB0C0(); virtual void vfn_0x0c_006AB0C0();
    virtual void vfn_0x10_006AB0C0(); virtual void vfn_0x14_006AB0C0(); virtual void vfn_0x18_006AB0C0(); virtual void vfn_0x1c_006AB0C0();
    virtual void vfn_0x20_006AB0C0(); virtual void vfn_0x24_006AB0C0(); virtual void vfn_0x28_006AB0C0(); virtual void vfn_0x2c_006AB0C0();
    virtual void vfn_0x30_006AB0C0(); virtual void vfn_0x34_006AB0C0(); virtual void vfn_0x38_006AB0C0(); virtual void vfn_0x3c_006AB0C0();
    virtual void vfn_0x40_006AB0C0(); virtual void vfn_0x44_006AB0C0(); virtual void vfn_0x48_006AB0C0(); virtual void vfn_0x4c_006AB0C0();
    virtual void vfn_0x50_006AB0C0(); virtual void vfn_0x54_006AB0C0(); virtual void vfn_0x58_006AB0C0(); virtual void vfn_0x5c_006AB0C0();
    virtual void vfn_0x60_006AB0C0(); virtual void vfn_0x64_006AB0C0(); virtual void vfn_0x68_006AB0C0(); virtual void vfn_0x6c_006AB0C0();
    virtual void vfn_0x70_006AB0C0(); virtual void vfn_0x74_006AB0C0(); virtual void vfn_0x78_006AB0C0(); virtual void vfn_0x7c_006AB0C0();
    virtual void vfn_0x80_006AB0C0();
    virtual void FundingPercentageChanged(void *department);                                   // +0x84
    virtual void vfn_0x88_006AB0C0(); virtual void vfn_0x8c_006AB0C0();
    virtual void vfn_0x90_006AB0C0(); virtual void vfn_0x94_006AB0C0(); virtual void vfn_0x98_006AB0C0(); virtual void vfn_0x9c_006AB0C0();
    virtual void vfn_0xa0_006AB0C0(); virtual void vfn_0xa4_006AB0C0(); virtual void vfn_0xa8_006AB0C0(); virtual void vfn_0xac_006AB0C0();
    virtual void vfn_0xb0_006AB0C0(); virtual void vfn_0xb4_006AB0C0(); virtual void vfn_0xb8_006AB0C0(); virtual void vfn_0xbc_006AB0C0();
    virtual void vfn_0xc0_006AB0C0(); virtual void vfn_0xc4_006AB0C0(); virtual void vfn_0xc8_006AB0C0();
    virtual void GetBudgetItemForPurpose(cISCPropertyHolder_006AB0C0 *obj, unsigned long key, ObjectBudgetInfo_006AB0C0 *info);   // +0xcc
    virtual void vfn_0xd0_006AB0C0(); virtual void vfn_0xd4_006AB0C0();
    virtual void ChangeBudgetItemLocalFunding(cISCPropertyHolder_006AB0C0 *obj, int f18, float *percent);    // +0xd8
};
struct FundedObject_006AB0C0 { cISCPropertyHolder_006AB0C0 *obj; unsigned long key; };
struct InsertResult_006AB0C0 { void *it; bool inserted; };
struct FundedObjectSet_006AB0C0 { void insert_unique(InsertResult_006AB0C0 *out, const FundedObject_006AB0C0 &v); char pad_0x0[0x20]; };   // 006AA700
struct LineItemMap_006AB0C0 { cSC4LineItem_006AB0C0 *&operator[](const unsigned long &key); char pad_0x0[0xc]; };         // 00497A00
struct cSC4DepartmentBudget_006AB0C0 {
    virtual void vfn_0x00_006AB0C0(); virtual void vfn_0x04_006AB0C0(); virtual void vfn_0x08_006AB0C0(); virtual void vfn_0x0c_006AB0C0();
    virtual void vfn_0x10_006AB0C0(); virtual void vfn_0x14_006AB0C0(); virtual void vfn_0x18_006AB0C0(); virtual void vfn_0x1c_006AB0C0();
    virtual void vfn_0x20_006AB0C0(); virtual void vfn_0x24_006AB0C0();
    virtual float *GetFundingPercentage_006AB0C0();          // +0x28
    virtual void vfn_0x2c_006AB0C0();
    virtual void vfn_0x30_006AB0C0(); virtual void vfn_0x34_006AB0C0(); virtual void vfn_0x38_006AB0C0(); virtual void vfn_0x3c_006AB0C0();
    virtual void vfn_0x40_006AB0C0(); virtual void vfn_0x44_006AB0C0(); virtual void vfn_0x48_006AB0C0(); virtual void vfn_0x4c_006AB0C0();
    virtual void vfn_0x50_006AB0C0(); virtual void vfn_0x54_006AB0C0();
    virtual void AddLocallyFundedObject(cISCPropertyHolder_006AB0C0 *obj, unsigned long key);   // +0x58
    char pad_0x4[0x48];
    LineItemMap_006AB0C0 lineItems;          // +0x4c
    FundedObjectSet_006AB0C0 fundedObjects;  // +0x58
};
extern cISC4BudgetSimulator_006AB0C0 *DAT_00b43d64_006AB0C0;
#pragma code_seg(".text$006AB0C0")
void cSC4DepartmentBudget_006AB0C0::AddLocallyFundedObject(cISCPropertyHolder_006AB0C0 *obj, unsigned long key)
{
    ObjectBudgetInfo_006AB0C0 info;
    info.f1c = 0;
    DAT_00b43d64_006AB0C0->GetBudgetItemForPurpose(obj, key, &info);
    cIGZUnknown *probe;
    if (obj->QueryInterface(0xe4fda3d4, (void **)&probe))
        probe->Release();
    obj->AddRef();
    {
        FundedObject_006AB0C0 entry;
        entry.obj = obj;
        entry.key = key;
        InsertResult_006AB0C0 result;
        fundedObjects.insert_unique(&result, entry);
    }
    __int64 cost = info.cost;
    cSC4LineItem_006AB0C0 *item = lineItems[info.department];
    item->AddToFullExpenses(cost);
    float *percent = GetFundingPercentage_006AB0C0();
    float rate = *percent;
    __int64 expense = item->GetCurrentExpenses() + (__int64)((double)rate * cost);
    item->currentExpense = expense < 0 ? 0 : expense;
    DAT_00b43d64_006AB0C0->ChangeBudgetItemLocalFunding(obj, info.f18, percent);
    DAT_00b43d64_006AB0C0->FundingPercentageChanged(this);
}
#pragma code_seg()
// submitted: noratheexplora

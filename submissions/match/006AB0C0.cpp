// cSC4DepartmentBudget::AddLocallyFundedObject(cISCPropertyHolder*, unsigned long)
// Fixes the draft: the budget simulator's +0xd8 call comes before its +0x84 call (draft swapped them).
struct cIGZUnknown { virtual bool QueryInterface(unsigned long iid, void **out); virtual void AddRef(); virtual void Release(); };
struct cISCPropertyHolder : cIGZUnknown {};
// TODO(layout): info record filled by the budget simulator
struct ObjectBudgetInfo {
    int f0;
    unsigned long department;
    int f8;
    int fc;
    __int64 cost;
    int f18;
    int f1c;
};
struct cISC4LineItem {      // interface; TODO(layout)
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual __int64 GetCurrentExpense();            // +0x2c
    virtual void vfn_0x30();
    virtual void AddFullExpense(__int64 amount);    // +0x34
};
struct cSC4LineItem : cISC4LineItem {   // TODO(layout)
    char pad_0x4[0x3c];
    __int64 currentExpense;                         // +0x40
};
struct cISC4BudgetSimulator {   // TODO(layout)
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual void DepartmentChanged(void *department);                                   // +0x84
    virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
    virtual void GetObjectBudgetInfo(cISCPropertyHolder *obj, unsigned long key, ObjectBudgetInfo *info);   // +0xcc
    virtual void vfn_0xd0(); virtual void vfn_0xd4();
    virtual void SetObjectFunding(cISCPropertyHolder *obj, int f18, float *percent);    // +0xd8
};
struct FundedObject { cISCPropertyHolder *obj; unsigned long key; };
struct InsertResult { void *it; bool inserted; };
struct FundedObjectSet { void insert_unique(InsertResult *out, const FundedObject &v); char pad_0x0[0x20]; };   // 006AA700
struct LineItemMap { cSC4LineItem *&operator[](const unsigned long &key); char pad_0x0[0xc]; };         // 00497A00
struct cSC4DepartmentBudget {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual float *GetFundingPercentage();          // +0x28
    virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void AddLocallyFundedObject(cISCPropertyHolder *obj, unsigned long key);   // +0x58
    char pad_0x4[0x48];
    LineItemMap lineItems;          // +0x4c
    FundedObjectSet fundedObjects;  // +0x58
};
extern cISC4BudgetSimulator *DAT_00b43d64;
#pragma code_seg(".text$006AB0C0")
void cSC4DepartmentBudget::AddLocallyFundedObject(cISCPropertyHolder *obj, unsigned long key)
{
    ObjectBudgetInfo info;
    info.f1c = 0;
    DAT_00b43d64->GetObjectBudgetInfo(obj, key, &info);
    cIGZUnknown *probe;
    if (obj->QueryInterface(0xe4fda3d4, (void **)&probe))
        probe->Release();
    obj->AddRef();
    {
        FundedObject entry;
        entry.obj = obj;
        entry.key = key;
        InsertResult result;
        fundedObjects.insert_unique(&result, entry);
    }
    __int64 cost = info.cost;
    cSC4LineItem *item = lineItems[info.department];
    item->AddFullExpense(cost);
    float *percent = GetFundingPercentage();
    float rate = *percent;
    __int64 expense = item->GetCurrentExpense() + (__int64)((double)rate * cost);
    item->currentExpense = expense < 0 ? 0 : expense;
    DAT_00b43d64->SetObjectFunding(obj, info.f18, percent);
    DAT_00b43d64->DepartmentChanged(this);
}
#pragma code_seg()
// submitted: noratheexplora

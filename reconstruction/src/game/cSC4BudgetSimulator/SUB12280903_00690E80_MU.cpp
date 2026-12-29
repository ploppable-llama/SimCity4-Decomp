#include <map>
#include <set>

typedef unsigned int uint32_t;

class cISC4DepartmentBudget_00690E80
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual __int64 GetTotalExpenses();   // +0x3c
    virtual __int64 GetTotalIncome();     // +0x40
};

class cGZMessage
{
public:
    cGZMessage* FUN_009134d6();           // the constructor
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void SetType(uint32_t type);  // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void SetData1(int value);     // +0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void SetData2(int value);     // +0x40
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void SetData3(int value);     // +0x54
};

class cIGZMessageServer_00690E80
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void MessagePost(cGZMessage* message, int flags);   // +0x10
};

struct sBudgetGroup_00690E80
{
    int name[6];
    __int64 expenses;
    __int64 income;
    std::set<uint32_t> departments;
};

class cSC4BudgetSimulator_00690E80
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual cISC4DepartmentBudget_00690E80* GetDepartmentBudget(uint32_t department);   // +0x70
    void FUN_00690e80(uint32_t groupId);

    char pad_0x04[0x60 - 4];
    std::map<uint32_t, sBudgetGroup_00690E80> groups;
};

extern cIGZMessageServer_00690E80* DAT_00b43ccc_00690E80;
void* FUN_009133da_00690E80(unsigned size);

// Adds up the budgets of a group's departments; tells the message server when a total has changed.
#pragma code_seg(".text$00690E80")
void cSC4BudgetSimulator_00690E80::FUN_00690e80(uint32_t groupId)
{
    std::map<uint32_t, sBudgetGroup_00690E80>::iterator found = groups.find(groupId);
    if (found != groups.end())
    {
        sBudgetGroup_00690E80& group = found->second;
        __int64 expenses = 0;
        __int64 income = 0;
        std::set<uint32_t>::iterator end = group.departments.end();
        for (std::set<uint32_t>::iterator it = group.departments.begin(); it != end; ++it)
        {
            uint32_t department = *it;
            cISC4DepartmentBudget_00690E80* budget = GetDepartmentBudget(department);
            if (budget)
            {
                expenses += budget->GetTotalExpenses();
                income += budget->GetTotalIncome();
            }
        }
        if (expenses != group.expenses || income != group.income)
        {
            group.expenses = expenses;
            group.income = income;
            int newIncome = (int)income;
            void* memory = FUN_009133da_00690E80(0x2c);
            cGZMessage* message = memory ? ((cGZMessage*)memory)->FUN_009134d6() : 0;
            message->AddRef();
            message->SetType(0xa3e7624);
            message->SetData1(groupId);
            message->SetData2((int)expenses);
            message->SetData3(newIncome);
            DAT_00b43ccc_00690E80->MessagePost(message, 0);
            message->Release();
        }
    }
}
#pragma code_seg()
// submitted: alfrothull; model Claude Opus 5.6

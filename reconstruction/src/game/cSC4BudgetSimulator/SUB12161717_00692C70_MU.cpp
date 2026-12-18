// cSC4BudgetSimulator::GetAllLoans(std::vector<cISC4BudgetSimulator::LoanInfo>&) const (Mac name); LoanInfo field names are guesses
#include <vector>
struct LoanInfo_00692C70_00692C70 {          // cISC4BudgetSimulator::LoanInfo
    int monthsLeft;
    int yearsLeft;
    int amount;        // node +0x10
    int balance;       // node +0x14
    int rate;          // node +0x38
    int payment;       // node +0x3c
    int id;            // node +0x30
    int kind;          // node +0x34
};
struct LoanNode_00692C70_00692C70 {
    LoanNode_00692C70_00692C70* next;
    LoanNode_00692C70_00692C70* prev;
    int endMonth;      // +0x8
    int endYear;       // +0xc
    int amount;        // +0x10
    int balance;       // +0x14
    char pad_0x18[0x30 - 0x18];
    int id;            // +0x30
    int kind;          // +0x34
    int rate;          // +0x38
    int payment;       // +0x3c
};
struct cISC4Simulator_00692C70_00692C70 {
    virtual void vfn_0x0_00692C70(); virtual void vfn_0x4_00692C70(); virtual void vfn_0x8_00692C70(); virtual void vfn_0xc_00692C70();
    virtual void vfn_0x10_00692C70(); virtual void vfn_0x14_00692C70();
    virtual void GetSimDate(int* year, int* month, int* day, int* hour, int* minute);   // +0x18 TODO(layout): arg roles guessed
};
extern cISC4Simulator_00692C70_00692C70* g_simulator_00b43d5c_00692C70;
struct cSC4BudgetSimulator_00692C70_00692C70 {
    char pad_0x0[0x780];
    LoanNode_00692C70_00692C70* loans;      // +0x780 list head
    void GetAllLoans(std::vector<LoanInfo_00692C70_00692C70>& out) const;
};
#pragma code_seg(".text$00692C70")
void cSC4BudgetSimulator_00692C70_00692C70::GetAllLoans(std::vector<LoanInfo_00692C70_00692C70>& out) const
{
    out.clear();
    LoanNode_00692C70_00692C70* head = loans;
    for (LoanNode_00692C70_00692C70* n = head->next; n != head; n = n->next)
    {
        LoanInfo_00692C70_00692C70 li;
        li.amount = n->amount;
        li.balance = n->balance;
        li.id = n->id;
        li.kind = n->kind;
        int year, month;
        g_simulator_00b43d5c_00692C70->GetSimDate(&year, &month, 0, 0, 0);
        int years = n->endYear - year;
        int months = n->endMonth - month;
        if (months < 0)
        {
            years--;
            months += 12;
        }
        li.yearsLeft = years;
        li.monthsLeft = months;
        li.rate = n->rate;
        li.payment = n->payment;
        out.push_back(li);
    }
}
#pragma code_seg()
// submitted: noratheexplora

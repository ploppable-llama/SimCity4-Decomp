struct cISC4SimulatorDate_006902D0 {
    virtual int v0_006902D0(); virtual int v1_006902D0(); virtual int v2_006902D0(); virtual int v3(); virtual int v4(); virtual int v5_006902D0();
    virtual int GetDate(int *day, int *month, int *year, int *a, int *b);
};
extern cISC4SimulatorDate_006902D0 *g_pSimDate_006902D0;
struct cSC4BudgetSimulator_006902D0 {
    virtual int v0_006902D0(); virtual int v1_006902D0(); virtual int v2_006902D0(); virtual int v3(); virtual int v4();
    virtual int v5_006902D0(); virtual int v6_006902D0(); virtual int v7_006902D0(); virtual int v8_006902D0(); virtual int v9_006902D0();
    virtual __int64 GetYTDIncome_006902D0();
    virtual __int64 GetEstIncome_006902D0();
    virtual __int64 GetYTDExpenses_006902D0();
    virtual __int64 GetEstExpenses();
    virtual __int64 GetTotalMonthlyExpense_006902D0();
    virtual __int64 v15_006902D0();
    virtual __int64 GetTotalMonthlyIncome_006902D0();
};
#pragma code_seg(".text$006902D0")
__int64 cSC4BudgetSimulator_006902D0::GetEstExpenses()
{
    int month;
    g_pSimDate_006902D0->GetDate(0, &month, 0, 0, 0);
    return GetTotalMonthlyExpense_006902D0() * (13 - month) + GetYTDExpenses_006902D0();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

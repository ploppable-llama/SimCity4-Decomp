struct cISC4SimulatorDate_00690270 {
    virtual int v0_00690270(); virtual int v1_00690270(); virtual int v2_00690270(); virtual int v3(); virtual int v4(); virtual int v5_00690270();
    virtual int GetDate(int *day, int *month, int *year, int *a, int *b);
};
extern cISC4SimulatorDate_00690270 *g_pSimDate_00690270;
struct cSC4BudgetSimulator_00690270 {
    virtual int v0_00690270(); virtual int v1_00690270(); virtual int v2_00690270(); virtual int v3(); virtual int v4();
    virtual int v5_00690270(); virtual int v6_00690270(); virtual int v7_00690270(); virtual int v8_00690270(); virtual int v9_00690270();
    virtual __int64 GetYTDIncome_00690270();
    virtual __int64 GetEstIncome();
    virtual __int64 GetYTDExpenses_00690270();
    virtual __int64 GetEstExpenses_00690270();
    virtual __int64 GetTotalMonthlyExpense_00690270();
    virtual __int64 v15_00690270();
    virtual __int64 GetTotalMonthlyIncome_00690270();
};
#pragma code_seg(".text$00690270")
__int64 cSC4BudgetSimulator_00690270::GetEstIncome()
{
    int month;
    g_pSimDate_00690270->GetDate(0, &month, 0, 0, 0);
    return GetTotalMonthlyIncome_00690270() * (13 - month) + GetYTDIncome_00690270();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

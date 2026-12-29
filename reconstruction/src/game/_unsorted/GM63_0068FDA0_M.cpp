__int64 __stdcall G63M_009F0D10(__int64 a, __int64 b);
struct cSC4BudgetSimulator_0068FDA0 {
	char pad_0xad[0x7b0]; int a; int pad2; __int64 b;
	__int64 GetCurrentBorrowingLimit();
};
#pragma code_seg(".text$0068FDA0")
__int64 cSC4BudgetSimulator_0068FDA0::GetCurrentBorrowingLimit()
{
	__int64 x = a; return G63M_009F0D10(x, b);
}
#pragma code_seg()

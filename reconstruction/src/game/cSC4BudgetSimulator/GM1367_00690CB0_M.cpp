// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BudgetSimulator_00ab08e0_VT {        // vtable 00ab08e0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4BudgetSimulator_00ab0908_VT {        // vtable 00ab0908, 61 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetTotalFunds(int, int);   // +0x14
    virtual int GetTotalFunds();   // +0x18
    virtual int DepositFunds(int, int);   // +0x1c
    virtual int WithdrawFunds(int, int);   // +0x20
    virtual int GetMinAllowableFunds();   // +0x24
    virtual int GetYTDIncome();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int GetYTDExpenses();   // +0x30
    virtual int slot13();   // +0x34
    virtual int GetTotalMonthlyExpense();   // +0x38
    virtual int GetTotalYearlyExpense();   // +0x3c
    virtual int GetTotalMonthlyIncome();   // +0x40
    virtual int GetTotalYearlyIncome();   // +0x44
    virtual int GetTaxIncome(int);   // +0x48
    virtual int GetTaxIncome_19();   // +0x4c
    virtual int SetTotalMonthlyExpense(int, int);   // +0x50
    virtual int SetTotalYearlyExpense(int, int);   // +0x54
    virtual int SetTotalMonthlyIncome(int, int);   // +0x58
    virtual int SetTotalYearlyIncome(int, int);   // +0x5c
    virtual int ShowBudgetWindow();   // +0x60
    virtual int CreateDepartmentBudget(int, int);   // +0x64
    virtual int RemoveDepartmentBudget(int);   // +0x68
    virtual int GetDepartmentBudget(int);   // +0x6c
    virtual int GetDepartmentBudget_28(int);   // +0x70
    virtual int GetAllGroups(int);   // +0x74
    virtual int SetGroupName(int, int);   // +0x78
    virtual int GetDepartmentBudgetsInGroup(int, int);   // +0x7c
    virtual int FundingPercentageChanged(int);   // +0x80
    virtual int FundingPercentageChanged_33(int);   // +0x84
    virtual int GetFunding(int);   // +0x88
    virtual int GetFunding_35(int);   // +0x8c
    virtual int GetTaxRate(int);   // +0x90
    virtual int SetTaxRate(int, int);   // +0x94
    virtual int GetWeightedAssessedTaxValue(int);   // +0x98
    virtual int GetBondIncrement();   // +0x9c
    virtual int IssueBond(int);   // +0xa0
    virtual int GetTotalBorrowed();   // +0xa4
    virtual int GetCurrentBorrowingLimit();   // +0xa8
    virtual int GetCurrentBondLimit();   // +0xac
    virtual int GetCurrentMaxOutstandingBondsLimit();   // +0xb0
    virtual int GetTotalMonthlyBondPayments();   // +0xb4
    virtual int GetAllLoans(int);   // +0xb8
    virtual int GetLoanTimeInMonths();   // +0xbc
    virtual int GetMonthlyPaymentForLoan(int, int);   // +0xc0
    virtual int GetFullCostOfLoan(int, int);   // +0xc4
    virtual int GetBudgetItemInfo(int, int);   // +0xc8
    virtual int GetBudgetItemForPurpose(int, int, int);   // +0xcc
    virtual int ChangeBudgetItemLine(int, int, int);   // +0xd0
    virtual int ChangeBudgetItemCost(int, int, int, int);   // +0xd4
    virtual int ChangeBudgetItemLocalFunding(int, int, int);   // +0xd8
    virtual int AddBudgetItemToBudget(int, int);   // +0xdc
    virtual int RemoveBudgetItemFromBudget(int, int);   // +0xe0
    virtual int GetLineItemFromBudgetItem(int);   // +0xe4
    virtual int CopyBudgetItemProperties(int, int);   // +0xe8
    virtual int slot59(int);   // +0xec
    virtual int GetSimulatorType();   // +0xf0
};
struct cISC4BudgetSimulator_VT {        // interface of cSC4BudgetSimulator, 61 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetTotalFunds(int, int);   // +0x14
    virtual int GetTotalFunds();   // +0x18
    virtual int DepositFunds(int, int);   // +0x1c
    virtual int WithdrawFunds(int, int);   // +0x20
    virtual int GetMinAllowableFunds();   // +0x24
    virtual int GetYTDIncome();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int GetYTDExpenses();   // +0x30
    virtual int slot13();   // +0x34
    virtual int GetTotalMonthlyExpense();   // +0x38
    virtual int GetTotalYearlyExpense();   // +0x3c
    virtual int GetTotalMonthlyIncome();   // +0x40
    virtual int GetTotalYearlyIncome();   // +0x44
    virtual int GetTaxIncome(int);   // +0x48
    virtual int GetTaxIncome_19();   // +0x4c
    virtual int SetTotalMonthlyExpense(int, int);   // +0x50
    virtual int SetTotalYearlyExpense(int, int);   // +0x54
    virtual int SetTotalMonthlyIncome(int, int);   // +0x58
    virtual int SetTotalYearlyIncome(int, int);   // +0x5c
    virtual int ShowBudgetWindow();   // +0x60
    virtual int CreateDepartmentBudget(int, int);   // +0x64
    virtual int RemoveDepartmentBudget(int);   // +0x68
    virtual int GetDepartmentBudget(int);   // +0x6c
    virtual int GetDepartmentBudget_28(int);   // +0x70
    virtual int GetAllGroups(int);   // +0x74
    virtual int SetGroupName(int, int);   // +0x78
    virtual int GetDepartmentBudgetsInGroup(int, int);   // +0x7c
    virtual int FundingPercentageChanged(int);   // +0x80
    virtual int FundingPercentageChanged_33(int);   // +0x84
    virtual int GetFunding(int);   // +0x88
    virtual int GetFunding_35(int);   // +0x8c
    virtual int GetTaxRate(int);   // +0x90
    virtual int SetTaxRate(int, int);   // +0x94
    virtual int GetWeightedAssessedTaxValue(int);   // +0x98
    virtual int GetBondIncrement();   // +0x9c
    virtual int IssueBond(int);   // +0xa0
    virtual int GetTotalBorrowed();   // +0xa4
    virtual int GetCurrentBorrowingLimit();   // +0xa8
    virtual int GetCurrentBondLimit();   // +0xac
    virtual int GetCurrentMaxOutstandingBondsLimit();   // +0xb0
    virtual int GetTotalMonthlyBondPayments();   // +0xb4
    virtual int GetAllLoans(int);   // +0xb8
    virtual int GetLoanTimeInMonths();   // +0xbc
    virtual int GetMonthlyPaymentForLoan(int, int);   // +0xc0
    virtual int GetFullCostOfLoan(int, int);   // +0xc4
    virtual int GetBudgetItemInfo(int, int);   // +0xc8
    virtual int GetBudgetItemForPurpose(int, int, int);   // +0xcc
    virtual int ChangeBudgetItemLine(int, int, int);   // +0xd0
    virtual int ChangeBudgetItemCost(int, int, int, int);   // +0xd4
    virtual int ChangeBudgetItemLocalFunding(int, int, int);   // +0xd8
    virtual int AddBudgetItemToBudget(int, int);   // +0xdc
    virtual int RemoveBudgetItemFromBudget(int, int);   // +0xe0
    virtual int GetLineItemFromBudgetItem(int);   // +0xe4
    virtual int CopyBudgetItemProperties(int, int);   // +0xe8
    virtual int slot59(int);   // +0xec
    virtual int GetSimulatorType();   // +0xf0
};
// ---- end generated types ----
//@@block 00690CB0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
char __fastcall FUN_0068ce00(int arg1, int _edx, int *arg2);
void __fastcall FUN_0068d110(undefined4 *arg1);
undefined4 * __fastcall FUN_0068d280(undefined4 *arg1);
undefined4 __fastcall FUN_0068d490(undefined4 arg1, int _edx, byte arg2);
void __fastcall FUN_0068d4b0(int arg1);
undefined4  FUN_0068d6e0(...);
void __fastcall FUN_0068d700(int *arg1, undefined4 arg2);
/* WARNING: Removing unreachable block (ram,0x0068d96c) */ /* WARNING: Removing unreachable block (ram,0x0068da6b) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __stdcall FUN_0068d770(int arg1);
void __fastcall FUN_0068da80(int arg1);
uint __fastcall FUN_0068e340(int arg1, int _edx, int *arg2);
int * __fastcall FUN_0068e580(int *arg1, int _edx, int *arg2);
undefined4 __fastcall FUN_0068e6b0(int arg1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0068f190(int arg1, int _edx, int arg2);
void __fastcall GetCurrentBorrowingLimit_0068FDA0(int arg1);
undefined8 __fastcall GetWeightedAssessedTaxValue_0068FDE0(int arg1, int _edx, int arg2);
void __fastcall FUN_0068fe10(int arg1);
void __fastcall GetFullCostOfLoan_0068FF50(int *arg1, int _edx, undefined4 arg2, undefined4 arg3);
undefined4 __fastcall FUN_0068ff80(int *arg1, int _edx, undefined4 *arg2);
undefined4  FUN_0068ffb0(undefined4 arg1, undefined4 arg2, undefined4 arg3, int *arg4);
undefined4  FUN_00690030(undefined4 arg1, undefined4 arg2, undefined4 arg3, int *arg4);
undefined4 __fastcall FUN_00690170(int *arg1, int _edx, uint arg2, int arg3);
void __fastcall ShowBudgetWindow_00690330(int arg1);
undefined1 *  FUN_00690ae0(undefined1 *arg1, undefined4 arg2);
int * __fastcall FUN_00690b90(int *arg1, int _edx, int *arg2);
undefined4 * __fastcall FUN_00690c50(undefined4 *arg1, int _edx, int arg2, undefined8 *arg3);
char __fastcall Shutdown_00690CB0(int arg1);
void __fastcall DoBudgetGroupChanged_00690E80(int *arg1);
undefined4 __fastcall FUN_00691000(int arg1);
void __fastcall FUN_00691410(int *arg1, int _edx, int *arg2);
int * __fastcall FUN_00691450(int *arg1, int _edx, int *arg2);
void __fastcall FUN_00691500(int *arg1, int _edx, uint arg2, undefined8 *arg3);
/* WARNING: Removing unreachable block (ram,0x00691776) */ undefined4 __fastcall FUN_006916f0(int *arg1, int _edx, int arg2);
undefined4 __fastcall GetBudgetItemForPurpose_00691880(int *arg1, int _edx, undefined4 *arg2);
void __fastcall FUN_00691910(int *arg1, int _edx, undefined4 arg2);
void __fastcall RemoveBudgetItemFromBudget_006919B0(int *arg1, int _edx, undefined4 arg2);
void __fastcall FUN_00691a50(int arg1, int _edx, int arg2, uint arg3, undefined4 *arg4);
int * __fastcall FUN_00691b50(int arg1, int _edx, int *arg2);
/* WARNING: Removing unreachable block (ram,0x00691d17) */ void __fastcall FUN_00691d00(int arg1, int _edx, int arg2, int *arg3);
uint FUN_00407fa0(...);
uint FUN_00408480(...);
uint FUN_00424e70(...);
uint FUN_004426c0(...);
uint FUN_0045d4f0(...);
uint FUN_0045dd80(...);
uint FUN_004638b0(...);
uint FUN_0046f820(...);
uint FUN_00497520(...);
uint FUN_00497a00(...);
uint FUN_0049fc70(...);
uint FUN_0051ca60(...);
uint FUN_005650a0(...);
uint FUN_0058de80(...);
uint FUN_0058df10(...);
uint FUN_005d17c0(...);
uint FUN_005d9730(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f4250(...);
uint FUN_005f4620(...);
uint FUN_005f4700(...);
uint FUN_005fd450(...);
uint FUN_005fd4f0(...);
uint FUN_005ff510(...);
uint FUN_005ffcc0(...);
uint FUN_006143e0(...);
uint FUN_0068b960(...);
uint FUN_0068ba40(...);
uint FUN_0068bbb0(...);
uint FUN_0068bc10(...);
uint FUN_0068bc50(...);
uint FUN_0068bca0(...);
uint FUN_0068bd50(...);
uint FUN_0068bda0(...);
uint FUN_0068be10(...);
uint FUN_0068be70(...);
uint FUN_0068bee0(...);
uint FUN_0068bf80(...);
uint FUN_0068bfe0(...);
uint FUN_0068c000(...);
uint FUN_0068c140(...);
uint FUN_0068c180(...);
uint FUN_0068c270(...);
uint FUN_0068c550(...);
uint FUN_0068c750(...);
uint FUN_0068c950(...);
uint FUN_0068cc20(...);
uint FUN_0068d030(...);
uint FUN_0068d660(...);
uint FUN_0068d690(...);
uint FUN_0068de60(...);
uint FUN_0068fe80(...);
uint FUN_00690090(...);
uint FUN_006903a0(...);
uint FUN_006903e0(...);
uint FUN_00690420(...);
uint FUN_006915e0(...);
uint FUN_006aa300(...);
uint FUN_006bda30(...);
uint FUN_006e9150(...);
uint FUN_006f8970(...);
uint FUN_007638e0(...);
uint FUN_00764030(...);
uint FUN_007d0410(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090eac5(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_00913a5c(...);
uint FUN_009eef04(...);
extern undefined DAT_00ab0830;
extern undefined DAT_00b0d150;
extern undefined DAT_00b0d158;
extern undefined DAT_00b0d15c;
extern undefined DAT_00b0d160;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d88;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b47b5d;
extern undefined DAT_00b47b60;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a87934;
extern undefined PTR_FUN_00a87950;
extern undefined PTR_FUN_00a879c4;
extern undefined PTR_FUN_00a879e0;
extern undefined PTR_FUN_00ab07a0;
extern undefined PTR_FUN_00ab07b8;
extern undefined PTR_FUN_00ab07c8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined _DAT_00000004;
extern undefined _DAT_00b47b60;
extern undefined _DAT_00b47b64;
extern undefined _DAT_00b47b68;
extern uint iRam00000000;


struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct AR690 { undefined4 p; void Rel(); void Shut(); void Erase(undefined4); };
struct TN690 { int color; TN690* parent; TN690* left; TN690* right; int key; int* val; };
__forceinline TN690* Next690(TN690* n)
{
    if (n->right) {
        n = n->right;
        while (n->left) n = n->left;
    } else {
        TN690* p = n->parent;
        while (n == p->right) { n = p; p = p->parent; }
        if (n->right != p) n = p;
    }
    return n;
}
struct It690 {
    TN690* _M_node;
    It690(TN690* n) : _M_node(n) {}
    It690& operator++() { _M_node = Next690(_M_node); return *this; }
    bool operator!=(const It690& o) const { return _M_node != o._M_node; }
};
#pragma code_seg(".text$00690CB0")
char __fastcall Shutdown_00690CB0(int arg1)
{
    int *pi1;
    int i2;
    undefined4 in_EAX;
    undefined3 u5;
    int *pi3;
    int i4;
    undefined3 extraout_var;
    int i6;
    if (*(char *)(arg1 + 0xc) != '\0')
    {
        {
            AR690 loc_4;
            *(undefined1 *)(arg1 + 0xc) = 0;
            loc_4.p = 0;
            pi3 = (int *)FUN_008793ec();
            if (pi3 != (int *)0x0)
            {
                VC3(pi3,5,0xebe0e860,0xe898ed03,&loc_4);
            }
            FUN_0058df10(arg1,loc_4.p);
            loc_4.Rel();
        }
        pi3 = *(int **)&DAT_00b43cac;
        if (pi3 != (int *)0x0)
        {
            i4 = 4 + arg1;
            VC2(pi3,8,i4,0xcbf31943);
            VC1(pi3,4,0xcbf31943);
            VC2(pi3,8,i4,0x4ab87766);
            VC1(pi3,4,0x4ab87766);
            VC2(pi3,8,i4,0x493f4fe6);
            VC1(pi3,4,0x493f4fe6);
        }
        if (*(int **)(arg1 + 0x18) != (int *)0x0)
        {
            VC0(*(int **)(arg1 + 0x18),2);
            *(undefined4 *)(arg1 + 0x18) = 0;
        }
        if (*(int **)(arg1 + 0x1c) != (int *)0x0)
        {
            i4 = arg1 + 4;
            VC2(*(int **)(arg1 + 0x1c),6,i4,0x26d31ec4);
            VC2(*(int **)(arg1 + 0x1c),6,i4,0x29222f02);
            VC2(*(int **)(arg1 + 0x1c),6,i4,0x8dac3e8);
            VC2(*(int **)(arg1 + 0x1c),6,i4,0x8dac3e7);
            VC0(*(int **)(arg1 + 0x1c),2);
            *(undefined4 *)(arg1 + 0x1c) = 0;
        }
        if (*(int **)(arg1 + 0x20) != (int *)0x0)
        {
            VC0(*(int **)(arg1 + 0x20),2);
            *(undefined4 *)(arg1 + 0x20) = 0;
        }
        if (*(int **)(arg1 + 0x24) != (int *)0x0)
        {
            VC0(*(int **)(arg1 + 0x24),2);
            *(undefined4 *)(arg1 + 0x24) = 0;
        }
        pi3 = (int *)(arg1 + 0x54);
        for (It690 it((*(TN690 **)pi3)->left); it != It690(*(TN690 **)pi3); ++it)
        {
            pi1 = it._M_node->val;
            ((AR690 *)pi1)->Shut();
            VC0(pi1,2);
        }
        if (pi3[1] != 0)
        {
            ((AR690 *)pi3)->Erase(*(undefined4 *)(*pi3 + 4));
            *(int *)(*pi3 + 8) = *pi3;
            *(undefined4 *)(*pi3 + 4) = 0;
            *(int *)(*pi3 + 0xc) = *pi3;
            pi3[1] = 0;
        }
        pi3 = (int *)VC0(*(uint**)&DAT_00b43cec,50);
        if (pi3 != (int *)0x0)
        {
            VC1(pi3,20,arg1 + 4);
        }
    }
    return 1;
}
#pragma code_seg()













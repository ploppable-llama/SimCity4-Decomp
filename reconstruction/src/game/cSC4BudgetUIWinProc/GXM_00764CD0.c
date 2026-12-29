typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3();
#define true 1
#define false 0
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
void __fastcall FUN_00763d50(int param_1);
undefined4 __fastcall FUN_00763ee0(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00763fd0(int *param_1);
undefined4 * __fastcall FUN_00764030(undefined4 *param_1);
undefined4 * __fastcall FUN_00764100(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00764150(int param_1);
void __fastcall FUN_007641f0(int param_1);
void __fastcall FUN_00764300(int param_1, int _edx, int param_2);
void __fastcall FUN_007644b0(int param_1, int _edx, int param_2);
void __fastcall FUN_00764600(int param_1);
undefined4 __fastcall FUN_00764700(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_007648d0(int param_1, int _edx, char param_2);
void __fastcall FUN_00764990(int *param_1);
void __fastcall FUN_00764b70(int param_1);
void __fastcall FUN_00764c70(undefined4 *param_1);
undefined4 __fastcall FUN_00764cd0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_00764cf0(int param_1);
void  PrintPercentageString_00764D50(int *param_1);
void __fastcall FUN_00764df0(int param_1);
void __fastcall FUN_00765800(int param_1);
undefined4 * __fastcall FUN_007658a0(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x00765ff7) */ void __fastcall FUN_00765c30(int param_1);
void __fastcall FUN_00766680(int param_1);
void __fastcall FUN_00767270(int param_1);
void __fastcall FUN_00767990(int param_1);
void __fastcall FUN_00768130(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00768460(int param_1, int _edx, int *param_2);
void __fastcall ShowWindow_00768670(int param_1);
undefined4 __fastcall QueryInterface_007693E0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall Init_00769420(int param_1);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_007695f0(int param_1);
undefined4 * __fastcall FUN_00769750(undefined4 *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00769790(undefined4 *param_1, int _edx, byte param_2);
void  FUN_007697f0(undefined4 param_1);
void  FUN_00769890();
void __fastcall FUN_00769b30(int param_1);
undefined4 __fastcall FUN_00769ca0(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_00769d10();
uint FUN_0041d7f0();
uint FUN_00462f00();
uint FUN_004696c0();
uint FUN_0051ca60();
uint FUN_005447b0();
uint FUN_00578390();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f9480();
uint FUN_005f9ab0();
uint FUN_00602600();
uint FUN_00603580();
uint FUN_007637f0();
uint FUN_00763880();
uint FUN_007639d0();
uint FUN_00763a70();
uint FUN_00763b90();
uint FUN_00763cb0();
uint FUN_00764850();
uint FUN_00766d00();
uint FUN_007696d0();
uint FUN_00769d40();
uint FUN_00779e50();
uint FUN_0077a1a0();
uint FUN_007862b0();
uint FUN_0078dac0();
uint FUN_0078e610();
uint FUN_0078e990();
uint FUN_0078f3c0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090f574();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913c1a();
uint FUN_00913c46();
uint FUN_00913d7a();
uint FUN_009afd9d();
uint FUN_009afe1c();
uint FUN_009afe69();
uint FUN_009aff88();
uint FUN_009eef04();
uint FUN_00a647f0();
extern undefined DAT_00000008;
extern undefined DAT_00000044;
extern undefined DAT_00000055;
extern undefined DAT_00a8281c;
extern undefined DAT_00b0d8c8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d24;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43d90;
extern undefined DAT_00b43dc4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab49d0;
extern undefined PTR_FUN_00ab49e0;
extern undefined PTR_FUN_00ab49f4;
extern undefined PTR_FUN_00ab4a1c;
extern undefined PTR_FUN_00ab4a2c;
extern undefined PTR_FUN_00ab4a40;
extern undefined PTR_FUN_00ab4a78;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a83524;
extern undefined _DAT_00000100;
extern uint iRam00000000;
extern uint iRam5386d516;
extern uint iRam8bca20c3;










/* mac: cSC4BudgetUIIncomeWinProc::cSC4BudgetUIIncomeWinProc (mac 001aa526, const) */
























/* mac: cSC4BudgetUIWinProc::RegisterMessageNotification (mac 00224612, fp) */












#pragma code_seg(".text$00764CD0")
undefined4 __fastcall FUN_00764cd0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00764c70)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4BudgetUIWinProc::RemoveLoanWindow (mac 00225f22, fp) */



/* mac: cSC4BudgetUIWinProc::PrintPercentageString (mac 00225ea0, string) */



/* mac: cSC4BudgetUIWinProc::InitBalanceSheet (mac 00224e50, const) */



/* mac: cSC4BudgetUIWinProc::SetFormattedAmountInTextControl (mac 00224720, fp) */



/* mac: cSC4BudgetUIWinProc::cSC4BudgetUIWinProc (mac 00226a70, fp) */



/* mac: cSC4BudgetUIWinProc::DisplayLoanWindow (mac 00227094, const) */



/* mac: std::vector<cISC4BudgetSimulator::LoanInfo,std::allocator<cISC4BudgetSimulator::LoanInfo>>::push_back (mac 006a0218, calls) */



/* mac: cSC4BudgetUIWinProc::CalculateValues (mac 00225fb4, const) */



/* mac: cSC4BudgetUIWinProc::UpdateBalanceSheetInfo (mac 00228806, const) */



/* mac: cSC4BudgetUIWinProc::DisplayTaxesWindow (mac 00229680, fp) */



/* mac: cSC4BudgetUIWinProc::DoSubBudgetWindow (mac 002293ae, fp) */



/* mac: cSC4BudgetUIWinProc::ShowWindow (mac 00229228, fp) */



/* mac: cSC4BuildingSelectWinProc::QueryInterface (mac 004fd9dc, vtable) */



/* mac: cSC4BuildingSelectWinProc::Init (mac 004fdd50, const) */



/* mac: cSC4BuildingSelectWinProc::Shutdown (mac 004fdbba, fp) */



/* mac: cSC4BuildingSelectWinProc::cSC4BuildingSelectWinProc (mac 004fe49a, fp) */



/* mac: cSC4BuildingSelectWinProc::~cSC4BuildingSelectWinProc (mac 004fe4ea, vtable) */



/* mac: cSC4BuildingSelectWinProc::AddActiveStyle (mac 004fe1dc, fp) */






/* mac: cSC4BuildingSelectWinProc::ShowWindow (mac 004fe004, fp) */









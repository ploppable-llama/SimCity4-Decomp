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
char __fastcall FUN_0068ce00(int param_1, int _edx, int *param_2);
void __fastcall FUN_0068d110(undefined4 *param_1);
undefined4 * __fastcall FUN_0068d280(undefined4 *param_1);
undefined4 __fastcall FUN_0068d490(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0068d4b0(int param_1);
undefined4  FUN_0068d6e0();
void __fastcall FUN_0068d700(int *param_1, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x0068d96c) */ /* WARNING: Removing unreachable block (ram,0x0068da6b) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0068d770(int param_1);
void __fastcall FUN_0068da80(int param_1);
uint __fastcall FUN_0068e340(int param_1, int _edx, int *param_2);
int * __fastcall FUN_0068e580(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0068e6b0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0068f190(int param_1, int _edx, int param_2);
void __fastcall GetCurrentBorrowingLimit_0068FDA0(int param_1);
undefined8 __fastcall GetWeightedAssessedTaxValue_0068FDE0(int param_1, int _edx, int param_2);
void __fastcall FUN_0068fe10(int param_1);
void __fastcall GetFullCostOfLoan_0068FF50(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_0068ff80(int *param_1, int _edx, undefined4 *param_2);
undefined4  FUN_0068ffb0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4  FUN_00690030(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4 __fastcall FUN_00690170(int *param_1, int _edx, uint param_2, int param_3);
void __fastcall ShowBudgetWindow_00690330(int param_1);
undefined1 *  FUN_00690ae0(undefined1 *param_1, undefined4 param_2);
int * __fastcall FUN_00690b90(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00690c50(undefined4 *param_1, int _edx, int param_2, undefined8 *param_3);
undefined4 __fastcall Shutdown_00690CB0(int param_1);
void __fastcall DoBudgetGroupChanged_00690E80(int *param_1);
undefined4 __fastcall FUN_00691000(int param_1);
void __fastcall FUN_00691410(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_00691450(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00691500(int *param_1, int _edx, uint param_2, undefined8 *param_3);
/* WARNING: Removing unreachable block (ram,0x00691776) */ undefined4 __fastcall FUN_006916f0(int *param_1, int _edx, int param_2);
undefined4 __fastcall GetBudgetItemForPurpose_00691880(int *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00691910(int *param_1, int _edx, undefined4 param_2);
void __fastcall RemoveBudgetItemFromBudget_006919B0(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00691a50(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
int * __fastcall FUN_00691b50(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x00691d17) */ void __fastcall FUN_00691d00(int param_1, int _edx, int param_2, int *param_3);
uint FUN_00407fa0();
uint FUN_00408480();
uint FUN_00424e70();
uint FUN_004426c0();
uint FUN_0045d4f0();
uint FUN_0045dd80();
uint FUN_004638b0();
uint FUN_0046f820();
uint FUN_00497520();
uint FUN_00497a00();
uint FUN_0049fc70();
uint FUN_0051ca60();
uint FUN_005650a0();
uint FUN_0058de80();
uint FUN_0058df10();
uint FUN_005d17c0();
uint FUN_005d9730();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4250();
uint FUN_005f4620();
uint FUN_005f4700();
uint FUN_005fd450();
uint FUN_005fd4f0();
uint FUN_005ff510();
uint FUN_005ffcc0();
uint FUN_006143e0();
uint FUN_0068b960();
uint FUN_0068ba40();
uint FUN_0068bbb0();
uint FUN_0068bc10();
uint FUN_0068bc50();
uint FUN_0068bca0();
uint FUN_0068bd50();
uint FUN_0068bda0();
uint FUN_0068be10();
uint FUN_0068be70();
uint FUN_0068bee0();
uint FUN_0068bf80();
uint FUN_0068bfe0();
uint FUN_0068c000();
uint FUN_0068c140();
uint FUN_0068c180();
uint FUN_0068c270();
uint FUN_0068c550();
uint FUN_0068c750();
uint FUN_0068c950();
uint FUN_0068cc20();
uint FUN_0068d030();
uint FUN_0068d660();
uint FUN_0068d690();
uint FUN_0068de60();
uint FUN_0068fe80();
uint FUN_00690090();
uint FUN_006903a0();
uint FUN_006903e0();
uint FUN_00690420();
uint FUN_006915e0();
uint FUN_006aa300();
uint FUN_006bda30();
uint FUN_006e9150();
uint FUN_006f8970();
uint FUN_007638e0();
uint FUN_00764030();
uint FUN_007d0410();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090eac5();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913a5c();
uint FUN_009eef04();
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







/* mac: cSC4AuraSimulator::cSC4AuraSimulator (mac 0018aa1c, fp) */



#pragma code_seg(".text$0068D490")
undefined4 __fastcall FUN_0068d490(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0068d110)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}









/* mac: ReadCurveProperty (mac 00189ab2, fp) */



/* mac: cSC4AuraSimulator::ReadSimulatorTunableValues (mac 00189b34, const) */






/* mac: cSC4AuraSimulator::Read (mac 0018b4c8, fp) */






/* mac: cSC4AuraSimulator::Init (mac 0018c4c0, string) */



/* mac: cSC4AuraSimulator::DoIdle (mac 0018b778, fp) */









/* mac: cSC4BudgetSimulator::ResetFundsToStartingLevel (mac 0018d608, fp) */


















/* mac: cSC4BudgetSimulator::ShowBudgetWindow (mac 0018d1ec, fp) */















/* mac: cSC4BudgetSimulator::DoBudgetGroupChanged (mac 0018f50c, const) */






/* mac: std::list<cSC4BudgetSimulator::Bond,std::allocator<cSC4BudgetSimulator::Bond>>::push_back (mac 0069f0a0, calls) */









/* mac: cSC4BudgetSimulator::IssueBond (mac 0018de54, const) */





















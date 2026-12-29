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
uint * __fastcall FUN_0069ab40(int *param_1, int _edx, uint *param_2);
char __fastcall FUN_0069acb0(int *param_1, int _edx, int *param_2);
bool  FUN_0069b070(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0069b0b0(int param_1);
void __fastcall FUN_0069b550(int param_1, int _edx, int *param_2);
void __fastcall FUN_0069b6d0(int param_1);
undefined4 * __fastcall FUN_0069b720(int param_1, int _edx, uint *param_2);
undefined4  FUN_0069b850();
void  FUN_0069ca60();
undefined4 __fastcall FUN_0069cce0(int param_1, int _edx, int *param_2);
void  FUN_0069d130(undefined4 param_1);
undefined4  FUN_0069d1d0();
undefined4 __fastcall FUN_0069d240(int **param_1);
undefined4 __fastcall FUN_0069d7c0(int param_1);
bool __fastcall FUN_0069d920(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x0069dba0) */ void __fastcall FUN_0069daa0(int param_1, int _edx, int *param_2);
undefined4 __fastcall Init_0069DC10(int param_1);
void  FUN_0069de20(int *param_1);
void __fastcall FUN_0069e010(int param_1);
undefined4  DoMessage_0069E1A0(int *param_1);
undefined1 * __fastcall FUN_0069e3a0(undefined1 *param_1, int _edx, undefined1 *param_2);
undefined4 * __fastcall FUN_0069e3f0(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_0069e440(undefined4 *param_1, int _edx, undefined4 *param_2, undefined1 *param_3);
void __fastcall FUN_0069e490(int param_1);
void __fastcall FUN_0069e500(undefined4 *param_1);
bool  IsBuildingExcluded_0069E5B0();
undefined4 * __fastcall FUN_0069e670(undefined4 *param_1);
undefined4 * __fastcall FUN_0069e720(int param_1, int _edx, uint *param_2);
undefined4  FUN_0069e800();
uint __fastcall FUN_0069e820(undefined1 *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0069eb20(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall Shutdown_0069EB80(int param_1);
uint __fastcall FUN_0069ecb0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0069ee50(undefined4 *param_1);
undefined4 __fastcall DoMessage_0069EEB0(int param_1, int _edx, int *param_2);
undefined4  FUN_0069ef70();
uint __fastcall FUN_0069ef90(int param_1);
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00411870();
uint FUN_00413dd0();
uint FUN_00413e60();
uint FUN_00413f70();
uint FUN_00413fe0();
uint FUN_00424e70();
uint FUN_00429760();
uint FUN_00459170();
uint FUN_0045d460();
uint FUN_0045d650();
uint FUN_0045ddb0();
uint FUN_00467b50();
uint FUN_0047eaf0();
uint FUN_00497a00();
uint FUN_004b0390();
uint FUN_004c6920();
uint FUN_004d1230();
uint FUN_004dc710();
uint FUN_004f0940();
uint FUN_00584660();
uint FUN_0058de80();
uint FUN_0058df10();
uint FUN_0058efe0();
uint FUN_005d5280();
uint FUN_005d9730();
uint FUN_005d99a0();
uint FUN_005d9fa0();
uint FUN_005daff0();
uint FUN_005db3c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fd390();
uint FUN_005fd480();
uint FUN_00624dd0();
uint FUN_0068bf50();
uint FUN_0068bf80();
uint FUN_0068c180();
uint FUN_00695260();
uint FUN_006959e0();
uint FUN_00695cd0();
uint FUN_00695d10();
uint FUN_00695e10();
uint FUN_00695e50();
uint FUN_00695f70();
uint FUN_00695fd0();
uint FUN_00696130();
uint FUN_00696240();
uint FUN_00696300();
uint FUN_00696a50();
uint FUN_00697470();
uint FUN_00698610();
uint FUN_006989d0();
uint FUN_00698a80();
uint FUN_00698f50();
uint FUN_00698fc0();
uint FUN_00699270();
uint FUN_00699ea0();
uint FUN_0069a8f0();
uint FUN_0069ac70();
uint FUN_0069b5d0();
uint FUN_0069b650();
uint FUN_0069c370();
uint FUN_0069ca80();
uint FUN_0069d0a0();
uint FUN_0069d740();
uint FUN_0069e5f0();
uint FUN_0069ed30();
uint FUN_006c0f30();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_008905c4();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009136b1();
uint FUN_0091372e();
uint FUN_00913a5c();
uint FUN_009eef04();
uint FUN_00a6d837();
extern undefined DAT_00000015;
extern undefined DAT_00b0d1ec;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cb0;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d20;
extern undefined DAT_00b43d24;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d88;
extern undefined DAT_00b43da0;
extern undefined DAT_00b48540;
extern undefined DAT_00b48544;
extern undefined DAT_00b485ac;
extern undefined DAT_00b485b0;
extern undefined DAT_00b48608;
extern undefined DAT_00b4860c;
extern undefined DAT_00b48614;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_FUN_00ab0c54;
extern undefined PTR_FUN_00ab0c6c;
extern undefined PTR_FUN_00ab0c7c;
extern undefined PTR_FUN_00ab0ca4;
extern undefined PTR_FUN_00ab0cbc;
extern undefined PTR_FUN_00ab0ccc;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_s_Barstuck_00ab0a12_2_00b0d1d8;
extern undefined PTR_s_FightThePower_00b0d1d4;
extern undefined PTR_s_HowDryIAm_00b0d1d0;
extern undefined PTR_s_ape_escape_00ab0c2a_2_00b0d1e8;
extern undefined _DAT_00b48544;
extern undefined _DAT_00b48610;
extern uint iRama52160f5;




/* mac: cSC4BuildingDevelopmentSimulator::Read (mac 000fa68a, fp) */












/* mac: cSC4BuildingDevelopmentSimulator::DoDailySimulation (mac 000fa202, fp) */












/* mac: cSC4BuildingDevelopmentSimulator::DoMessage (mac 000fa26e, fp) */



/* mac: cSC4BuildingDevelopmentSimulator::InitStaticDataFromExemplar (mac 000fc2b0, fp) */



/* mac: cSC4BuildingDevelopmentSimulator::StaticInit (mac 000faf0a, calls) */



/* mac: cSC4BuildingDevelopmentSimulator::Init (mac 000fafaa, string) */









/* mac: cSC4CivicBuildingSimulator::DoBuildingRemoved (mac 000ac282, fp) */



/* mac: cSC4CivicBuildingSimulator::Init (mac 000acbba, string) */



/* mac: cSC4CivicBuildingSimulator::DoLotActivated (mac 000ac558, fp) */



/* mac: cSC4CivicBuildingSimulator::DoMonthlySimulation (mac 000ac072, fp) */



/* mac: cSC4CivicBuildingSimulator::DoMessage (mac 000ac8b0, fp) */



/* mac: cISC4CivicBuildingSimulator::ConditionalBuildingStatus::ConditionalBuildingStatus (mac 00630c0c, fp) */



























/* mac: cSC4CivicBuildingSimulator::Read (mac 000acfbe, fp) */



#pragma code_seg(".text$0069EB20")
undefined4 * __fastcall FUN_0069eb20(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ab0ccc;
  param_1[1] = &PTR_FUN_00ab0cbc;
  param_1[2] = &PTR_FUN_00ab0ca4;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}












/* mac: cSC4CommercialSimulator::DoMessage (mac 00170a98, fp) */






/* mac: cSC4CommercialSimulator::Init (mac 00170c0a, string) */



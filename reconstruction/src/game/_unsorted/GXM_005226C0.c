typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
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
void  FUN_005215a0(int param_1, int param_2, int param_3, undefined4 param_4, float param_5, undefined4 param_6, uint param_7);
int  FUN_00521620(int param_1, int param_2, int param_3);
undefined4 __fastcall FUN_005216a0(int param_1);
undefined4 __fastcall FUN_00521800(int param_1, int _edx, undefined4 param_2, int param_3);
void  FUN_00521b70(int param_1, int param_2);
void  FUN_00521bb0(int param_1, int param_2, int param_3);
undefined4 __fastcall FUN_00521c70(int param_1);
uint  FUN_00522270(uint param_1, uint param_2, undefined4 param_3, float param_4, undefined4 param_5, uint param_6);
void  FUN_005223c0(int param_1, int param_2, undefined4 param_3, float param_4, undefined4 param_5, uint param_6);
void  FUN_00522450(int param_1, int param_2);
void  FUN_00522540(int param_1, int param_2);
void  FUN_00522590(int param_1, uint param_2, uint param_3, undefined4 param_4, undefined4 param_5);
void  FUN_005226c0(int param_1, int param_2, undefined4 param_3);
undefined4 __fastcall FUN_00522860(int param_1, int _edx, int param_2, int param_3);
char __fastcall FUN_00522f30(int *param_1);
/* WARNING: Removing unreachable block (ram,0x005239de) */ char __fastcall FUN_00523500(int *param_1);
undefined1 __fastcall FUN_00523b10(int param_1);
undefined4 __fastcall Init_00523C80(int param_1);
undefined4 * __fastcall FUN_00523f60(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00523ff0(float *param_1, float *param_2);
undefined4 * __fastcall FUN_00524360(undefined4 *param_1);
uint  FUN_00524490(int *param_1);
undefined4 * __fastcall FUN_005244c0(undefined4 *param_1);
undefined4  FUN_00524760(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4  FUN_00524880(int *param_1, undefined1 param_2, undefined4 param_3, int *param_4);
undefined1 __fastcall FUN_00524ab0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00524df0(int *param_1);
void __fastcall FUN_00524e20(int param_1, int _edx, undefined4 param_2, undefined1 param_3);
bool  FUN_00524e90(ushort *param_1, undefined4 param_2, undefined4 param_3, uint *param_4, uint param_5, int param_6, int param_7, int *param_8);
/* WARNING: Removing unreachable block (ram,0x00525055) */ undefined4 __fastcall FUN_00524f00(int param_1, int _edx, undefined4 param_2, undefined4 *param_3);
void __fastcall FUN_00525130(int param_1, int _edx, float param_2);
void __fastcall FUN_005252d0(int param_1, int _edx, char param_2);
void __fastcall FUN_00525330(int param_1, int _edx, int *param_2);
void __fastcall FUN_00525430(int param_1, int _edx, undefined4 param_2, int param_3);
undefined4  FUN_00525550(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4 __fastcall FUN_005256e0(int param_1);
void __fastcall FUN_00525800(int param_1, int _edx, int *param_2);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ char  IsSituationAvailable_00525BC0(undefined4 *param_1);
char  FUN_00525cb0();
uint FUN_00408420();
uint FUN_00408a70();
uint FUN_00424e70();
uint FUN_0043aba0();
uint FUN_004fac60();
uint FUN_00506850();
uint FUN_0050bd40();
uint FUN_0050bde0();
uint FUN_00518b20();
uint FUN_0051c4c0();
uint FUN_0051c5d0();
uint FUN_0051c7d0();
uint FUN_0051ca60();
uint FUN_0051cb40();
uint FUN_0051cbf0();
uint FUN_0051cd20();
uint FUN_0051ce70();
uint FUN_0051d040();
uint FUN_0051d120();
uint FUN_0051d220();
uint FUN_0051d3c0();
uint FUN_0051d510();
uint FUN_0051d640();
uint FUN_0051d750();
uint FUN_0051d860();
uint FUN_0051d9b0();
uint FUN_0051daa0();
uint FUN_0051dc20();
uint FUN_0051e1e0();
uint FUN_0051e4a0();
uint FUN_0051e6b0();
uint FUN_0051eee0();
uint FUN_0051f010();
uint FUN_0051f2a0();
uint FUN_0051f5c0();
uint FUN_0051fa60();
uint FUN_0051fb90();
uint FUN_0051fdc0();
uint FUN_00520520();
uint FUN_005205d0();
uint FUN_00520df0();
uint FUN_00521350();
uint FUN_00521470();
uint FUN_00521550();
uint FUN_00521b20();
uint FUN_00522350();
uint FUN_00522800();
uint FUN_00525100();
uint FUN_005254d0();
uint FUN_005447b0();
uint FUN_0054db10();
uint FUN_0055bcf0();
uint FUN_005628f0();
uint FUN_00587010();
uint FUN_0058de80();
uint FUN_005d17c0();
uint FUN_005d6f90();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4480();
uint FUN_005fb4e0();
uint FUN_005fb550();
uint FUN_005fb630();
uint FUN_005fb6a0();
uint FUN_005fb6f0();
uint FUN_005fb730();
uint FUN_005fb770();
uint FUN_005fb9c0();
uint FUN_005fba20();
uint FUN_005fbe40();
uint FUN_005fc100();
uint FUN_005fc330();
uint FUN_005fc420();
uint FUN_005fc9b0();
uint FUN_005fca70();
uint FUN_005fcb70();
uint FUN_005fce90();
uint FUN_00602600();
uint FUN_00638e80();
uint FUN_0068c180();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_00890181();
uint FUN_00890377();
uint FUN_008905c4();
uint FUN_008905f0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f574();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913a46();
uint FUN_00913c46();
uint FUN_00915d44();
uint FUN_00915e8e();
uint FUN_00915eb5();
uint FUN_009d7e63();
uint FUN_009dd1d0();
uint FUN_00a6d837();
extern undefined DAT_00000008;
extern undefined DAT_00a96354;
extern undefined DAT_00a96d00;
extern undefined DAT_00a96d14;
extern undefined DAT_00a96d1c;
extern undefined DAT_00a96d20;
extern undefined DAT_00a96d88;
extern undefined DAT_00a96dcc;
extern undefined DAT_00a96eac;
extern undefined DAT_00b09a94;
extern undefined DAT_00b227d4;
extern undefined DAT_00b227e0;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf0;
extern undefined DAT_00b43d34;
extern undefined DAT_00b43dc4;
extern undefined PTR_DAT_00b09ad8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a9705c;
extern undefined PTR_FUN_00a9706c;
extern undefined PTR_FUN_00a97080;
extern undefined PTR_FUN_00a970e4;
extern undefined PTR_FUN_00a97100;
extern undefined PTR_FUN_00a97188;
extern undefined PTR_FUN_00a973a8;
extern undefined PTR_FUN_00a973b8;
extern undefined PTR_FUN_00a973d0;
extern undefined PTR_FUN_00a97434;
extern undefined PTR_FUN_00a97450;
extern undefined PTR_FUN_00a974d8;
extern undefined PTR_FUN_00a977e4;
extern undefined PTR_FUN_00a977f4;
extern undefined PTR_FUN_00a97808;
extern undefined PTR_FUN_00a9786c;
extern undefined PTR_FUN_00a97888;
extern undefined PTR_FUN_00a97910;
extern undefined PTR_s_attractor_00b09a3c;
extern undefined PTR_s_automata_group_00b09a38;
extern undefined PTR_s_check_success_00b09ac4;
extern undefined PTR_s_create_target_00b09acc;
extern undefined PTR_s_find_target_00b09ac8;
extern undefined PTR_s_generator_00b09a40;
extern undefined PTR_s_get_time_limit_00b09adc;
extern undefined PTR_s_occupant_group_00b09a34;
extern undefined PTR_s_on_failure_00b09ad4;
extern undefined PTR_s_on_success_00b09ad0;
extern undefined _DAT_00b09a98;







/* mac: cSC4AutomataScriptSystem::ImportOccupantGroups (mac 0015dd80, fp) */



/* mac: cSC4AutomataScriptSystem::ImportKeyEffectsTable (mac 0015de90, calls) */









/* mac: cSC4AutomataScriptSystem::ImportAutomataGroups (mac 0015f59e, string) */


















#pragma code_seg(".text$005226C0")
void  FUN_005226c0(int param_1, int param_2, undefined4 param_3)
{
  if (0x10 < (param_2 - param_1) / 0x7c) {
    ((uint (*)())FUN_00522540)(param_1,param_1 + 0x7c0,param_3);
    ((uint (*)())FUN_00521b70)(param_1 + 0x7c0,param_2,0,param_3);
    return;
  }
  ((uint (*)())FUN_00522540)(param_1,param_2,param_3);
  return;
}



/* mac: cSC4AutomataScriptSystem::ImportBehaviorTable (mac 0015b978, string) */



/* mac: cSC4AutomataScriptSystem::ImportGeneratorTemplates (mac 0015c1d4, string) */



/* mac: cSC4AutomataScriptSystem::ImportAttractorTemplates (mac 0015c85e, string) */



/* mac: cSC4AutomataScriptSystem::ExecuteScripts (mac 0015fc2e, string) */



/* mac: cSC4AutomataScriptSystem::Init (mac 0015fda6, string) */



/* mac: cSC4Blimp::cSC4Blimp (mac 0049d86e, fp) */



/* mac: cSC4Blimp::GetNewDirection (mac 0049d8d2, fp) */












/* mac: cSC4CitySituationManager::sGetSuccessCount (mac 0049dd46, fp) */



/* mac: cSC4CitySituationManager::sShowCSI (mac 0049e05c, fp) */






/* mac: cSC4CitySituationManager::HandleSituationComplete (mac 0049e366, fp) */



/* mac: cSC4CitySituationManager::StartJoyride (mac 0049ea32, vtable) */






/* mac: cSC4CitySituationManager::CallTargetScriptFunction (mac 004a372a, calls) */



/* mac: cSC4CitySituationManager::UpdatePursuit (mac 004a622e, fp) */



/* mac: cSC4CitySituationManager::~cSC4CitySituationManager (mac 004a7acc, vtable) */



/* mac: cSC4CitySituationManager::EndDialog (mac 0049ee8c, fp) */






/* mac: cSC4CitySituationManager::sActivateSituation (mac 0049de00, fp) */






/* mac: cSC4CitySituationManager::InitScriptRefs (mac 0049e666, string) */



/* mac: cSC4CitySituationManager::IsSituationAvailable (mac 004a3924, vtable) */



/* mac: cSC4CitySituationManager::IsSituationAvailable (mac 004a3bcc, vtable) */



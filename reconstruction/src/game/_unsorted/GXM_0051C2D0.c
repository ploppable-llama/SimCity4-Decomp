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
undefined4 __fastcall FUN_005187f0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00518a40(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4 *  FUN_00518ac0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void __fastcall FUN_00518b80(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_005192e0(undefined4 *param_1);
undefined4 __fastcall FUN_00519360(int param_1, int _edx, int *param_2);
void __fastcall FUN_0051a160(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0051a280(undefined4 *param_1);
undefined1 __fastcall FUN_0051a350(int *param_1, int _edx, int *param_2, int *param_3);
void  RemoveControllers_0051A520(undefined4 param_1);
uint __fastcall FUN_0051a530(int *param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_0051a7d0(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
void __fastcall FUN_0051a900(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void __fastcall FUN_0051a9a0(undefined4 *param_1);
undefined4 * __fastcall FUN_0051aa50(undefined4 *param_1);
undefined4 __fastcall FUN_0051ab00(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_0051ab40(int param_1, int _edx, undefined4 param_2);
undefined4 * __fastcall FUN_0051ab80(undefined4 *param_1);
int *  FUN_0051ad20(int *param_1, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_0051b1f0(undefined4 *param_1);
undefined4 * __fastcall FUN_0051b240(undefined4 *param_1);
undefined4 __fastcall FUN_0051b3e0(int param_1);
bool __fastcall FUN_0051b520(int param_1, int _edx, int *param_2);
int * __fastcall FUN_0051bab0(int param_1, int _edx, float param_2, float *param_3);
undefined4 __fastcall FUN_0051bb60(int param_1, int _edx, int *param_2, int param_3);
uint __fastcall FUN_0051bca0(int param_1, int _edx, undefined4 param_2, int param_3);
uint __fastcall HandleExitState_0051BCE0(int param_1, int _edx, undefined4 param_2, int param_3);
int  FUN_0051bdf0(int param_1, int param_2);
uint __fastcall FUN_0051bfb0(int param_1, int _edx, int *param_2, int param_3);
void __fastcall HandleExitState_0051C030(int param_1, int _edx, int *param_2, undefined4 param_3);
undefined4 __fastcall FUN_0051c140(int param_1);
void __fastcall FUN_0051c2d0(int *param_1);
char __fastcall FUN_0051c3d0(int param_1, int _edx, int *param_2);
undefined4  sGetSourceBuildingCount_0051C7D0(int *param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4 __fastcall FUN_0051cb40(int param_1, int _edx, undefined4 param_2, int param_3);
uint FUN_00408480();
uint FUN_00408a70();
uint FUN_00418a40();
uint FUN_00419490();
uint FUN_00427640();
uint FUN_004b0390();
uint FUN_004c9430();
uint FUN_004f0940();
uint FUN_00514fc0();
uint FUN_00515080();
uint FUN_00515100();
uint FUN_00515400();
uint FUN_00515d50();
uint FUN_00516070();
uint FUN_005163d0();
uint FUN_00517010();
uint FUN_005171d0();
uint FUN_005172d0();
uint FUN_005177f0();
uint FUN_00517a90();
uint FUN_005184e0();
uint FUN_00518550();
uint FUN_005185c0();
uint FUN_00518620();
uint HandlePostCityInit_00518660();
uint FUN_00518950();
uint FUN_00518b20();
uint FUN_0051a6f0();
uint FUN_0051ac10();
uint FUN_0051b9d0();
uint FUN_0051c090();
uint FUN_0053dcf0();
uint FUN_005650a0();
uint FUN_005d6f90();
uint FUN_005d9730();
uint FUN_005d9fa0();
uint FUN_005da550();
uint FUN_005e55e0();
uint FUN_005f4480();
uint FUN_005fb6a0();
uint FUN_005fbe40();
uint FUN_00602600();
uint FUN_006f1530();
uint FUN_006f1570();
uint FUN_006f1ea0();
uint FUN_006f28f0();
uint FUN_006f2970();
uint FUN_006f2a90();
uint FUN_007c61a0();
uint FUN_007d0410();
uint FUN_00829bc0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_0090f574();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_0091372e();
uint FUN_00913a5c();
uint FUN_00913e8a();
uint FUN_00914e14();
uint FUN_00915d6d();
uint FUN_00915eb5();
extern undefined DAT_00a82b94;
extern undefined DAT_00a82b98;
extern undefined DAT_00a95ffc;
extern undefined DAT_00b227cc;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a95d74;
extern undefined PTR_FUN_00a95d90;
extern undefined PTR_FUN_00a96020;
extern undefined PTR_FUN_00a96038;
extern undefined PTR_FUN_00a96048;
extern undefined PTR_FUN_00a96058;
extern undefined PTR_FUN_00a960bc;
extern undefined PTR_FUN_00a96134;
extern undefined PTR_FUN_00a96138;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a8298c;
extern undefined PTR_s_Controllers_00a95d63_1_00b09a10;
extern uint uRam0000001c;

/* mac: cSC4AutomataControllerManager::DoMessage (mac 000b5db2, fp) */









/* mac: cSC4AutomataControllerManager::DoAnimationTick (mac 000ba352, fp) */






/* mac: cSC4AutomataControllerManager::DoMessage (mac 000ba570, fp) */




































/* mac: tControllerTemplate::tControllerTemplate (mac 00635b32, fp) */



/* mac: cSC4AutomataControllerManager::AddControllerFromTemplate (mac 000baa60, string) */



/* mac: cSC4AutomataAttractor::tTemplate::tTemplate (mac 00635d7c, fp) */



/* mac: cSC4AutomataGenerator::tTemplate::tTemplate (mac 00635edc, fp) */






/* mac: cSC4AutomataControllerManager::Read (mac 000b875a, fp) */



/* mac: cSC4AutomataController::GetBehaviorTemplate (mac 000b8ce0, vtable) */



/* mac: cSC4AutomataController::HandleStateTick (mac 000b8618, fp) */



/* mac: cSC4AutomataAttractor::HandleEnterState (mac 000b85a4, vtable) */



/* mac: cSC4AutomataAttractor::HandleExitState (mac 000b84f2, vtable) */



/* mac: cSC4AutomataController::CreateTemplateInstance (mac 000b70fa, string) */









/* mac: cSC4AutomataControllerManager::Init (mac 000b7d2e, fp) */



#pragma code_seg(".text$0051C2D0")
void __fastcall FUN_0051c2d0(int *param_1)
{
                    /* WARNING: Could not recover jumptable at 0x0051c2d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x2c))();
  return;
}



/* mac: cSC4OccupantGroupTemplate::IsOccupantIncluded (mac 0015999e, fp) */



/* mac: cSC4AutomataScriptSystem::sGetSourceBuildingCount (mac 0015982a, fp) */



/* mac: cSC4AutomataScriptSystem::ImportCalendarField (mac 0015ad08, string) */



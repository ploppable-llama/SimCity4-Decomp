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
void __fastcall FUN_00495b00(int param_1, int _edx, int *param_2, int *param_3, int *param_4, int *param_5);
void __fastcall FUN_00495d90(int param_1);
undefined4 __fastcall FUN_00495f10(int param_1, int _edx, int *param_2);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ void  FUN_00496670(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_00496790(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x00496cb6) */ /* WARNING: Removing unreachable block (ram,0x00496cdf) */ void  FUN_00496c90(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, char param_4, int param_5, int param_6, int param_7, undefined4 param_8, int param_9, undefined4 *param_10, undefined4 *param_11);
void  FUN_00497120(undefined4 param_1, undefined4 param_2, int *param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10);
/* WARNING: Removing unreachable block (ram,0x004971fa) */ undefined4  FUN_00497180(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4 __fastcall FUN_00497220(int *param_1, int _edx, int param_2, int *param_3);
float10 __fastcall GetEconomyModifier_00497570(int param_1);
undefined4 * __fastcall FUN_00497670(undefined4 *param_1);
void __fastcall FUN_00497780(undefined4 *param_1);
undefined4 __fastcall FUN_00497820(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00497a80(int param_1);
void __fastcall ReadSimulatorTunableValues_00497B90(int param_1);
undefined1  FUN_00497cf0();
int __fastcall AddNewRegion_00497EE0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00497f60(int *param_1, int _edx, int param_2);
void  FUN_00498270(int param_1, int param_2);
undefined1  FUN_004985a0();
undefined4 * __fastcall FUN_00499e00(undefined4 *param_1);
void __fastcall FUN_0049a110(undefined4 *param_1);
char __fastcall FUN_0049a430(undefined4 param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 * __fastcall FUN_0049a460(undefined4 *param_1);
void __fastcall SetupLotConfigurationList_0049A530(int param_1);
undefined4 __fastcall FUN_0049a7f0(int param_1);
/* WARNING: Removing unreachable block (ram,0x0049ab1e) */ void __fastcall FUN_0049ab00(int *param_1);
void __fastcall FUN_0049acd0(int *param_1, int _edx, char param_2);
undefined4 __fastcall FUN_0049af70(int param_1, int _edx, int *param_2);
void __fastcall FUN_0049bdd0(int *param_1);
void __fastcall FUN_0049c3a0(int param_1);
void __fastcall FUN_0049c480(int param_1);
void __fastcall FUN_0049c610(int param_1);
undefined4 __fastcall Shutdown_0049C8B0(int param_1);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_00408ae0();
uint FUN_0040ebc0();
uint FUN_00411870();
uint FUN_00413fe0();
uint FUN_0041e270();
uint FUN_0042e4c0();
uint FUN_00430a90();
uint FUN_00441a60();
uint FUN_004422a0();
uint FUN_004425c0();
uint FUN_0044a4b0();
uint FUN_004522f0();
uint FUN_00464130();
uint FUN_004788d0();
uint FUN_004796f0();
uint FUN_00479910();
uint FUN_0047b700();
uint FUN_0047b790();
uint DoShowHelpUI_0047CB70();
uint FUN_0047da80();
uint FUN_00480770();
uint FUN_004839a0();
uint FUN_00483a20();
uint FUN_004852a0();
uint FUN_00486530();
uint FUN_004865d0();
uint FUN_0048c960();
uint FUN_0048c970();
uint FUN_0048cd60();
uint FUN_0048dae0();
uint FUN_0048e170();
uint FUN_0048eae0();
uint FUN_0048eea0();
uint FUN_0048f660();
uint FUN_0048fff0();
uint FUN_00491cd0();
uint FUN_00492530();
uint FUN_00492780();
uint FUN_004930f0();
uint FUN_004933a0();
uint FUN_00493750();
uint FUN_004937d0();
uint FUN_00493a00();
uint FUN_00493b90();
uint FUN_00493d60();
uint FUN_00494290();
uint FUN_00494310();
uint FUN_00494900();
uint FUN_00494970();
uint FUN_00494a30();
uint FUN_00494da0();
uint FUN_00495430();
uint FUN_00495970();
uint FUN_004959c0();
uint FUN_004967b0();
uint FUN_00496830();
uint FUN_00496c50();
uint FUN_00497320();
uint FUN_00497420();
uint FUN_00497520();
uint FUN_00497a00();
uint FUN_00499dc0();
uint FUN_00499f10();
uint FUN_00499f50();
uint FUN_0049a000();
uint FUN_0049a050();
uint FUN_0049a3d0();
uint FUN_0049a8a0();
uint FUN_0049ac40();
uint FUN_0049b070();
uint FUN_0049bd40();
uint FUN_004a5b30();
uint CreateRegion_004A67B0();
uint FUN_004f20a0();
uint FUN_0051ca60();
uint FUN_00527180();
uint FUN_00568ba0();
uint FUN_00578390();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005ea080();
uint FUN_005f4250();
uint FUN_005f4620();
uint FUN_005f8610();
uint FUN_005f8630();
uint FUN_005f8ab0();
uint FUN_005f90d0();
uint FUN_005f9390();
uint FUN_005f9f10();
uint FUN_005fafd0();
uint FUN_005fb150();
uint FUN_005fd480();
uint FUN_005ff510();
uint FUN_005ffcc0();
uint FUN_00602230();
uint FUN_00602600();
uint FUN_00602680();
uint FUN_0060fa90();
uint FUN_006c6e90();
uint FUN_006d6920();
uint FUN_007d0410();
uint FUN_007ebd30();
uint FUN_007f7780();
uint FUN_008793ec();
uint FUN_00891d9a();
uint FUN_00891dca();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090e4d8();
uint FUN_0090f574();
uint FUN_0090fcef();
uint FUN_009128bf();
uint FUN_00912964();
uint FUN_00912976();
uint FUN_00913177();
uint FUN_00913d7a();
uint FUN_0091a035();
uint FUN_0091a2f9();
uint FUN_0091ad83();
uint FUN_0091b017();
uint FUN_0091b2f7();
uint FUN_0091b6ca();
uint FUN_0091b738();
uint FUN_0091bd31();
uint FUN_0091bd88();
uint FUN_0091bf93();
uint FUN_0099a276();
uint FUN_0099af6e();
uint FUN_0099b6a5();
uint FUN_009d7e63();
uint FUN_009dd0a0();
uint FUN_009dd1d0();
extern undefined DAT_00a85ad8;
extern undefined DAT_00a85ad9;
extern undefined DAT_00a8de34;
extern undefined DAT_00a8de37;
extern undefined DAT_00b094a4;
extern undefined DAT_00b207e4;
extern undefined DAT_00b216fc;
extern undefined DAT_00b21708;
extern undefined DAT_00b2170c;
extern undefined DAT_00b21710;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43dc8;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a8ee88;
extern undefined PTR_FUN_00a8eea0;
extern undefined PTR_FUN_00a8eed4;
extern undefined PTR_FUN_00a8eeec;
extern undefined PTR_FUN_00a8ef00;
extern undefined PTR_FUN_00a8ef98;
extern undefined PTR_FUN_00a8efa8;
extern undefined PTR_FUN_00a8f028;
extern undefined PTR_FUN_00a8f2a8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_thunk_FUN_00998f83_00a8f328;
extern uint iRam00000000;
extern uint iRamc83dd057;

/* mac: cSC4ModelMaker::DoZoomAndRotationChange (mac 0024bb98, fp) */



/* mac: cSC4ModelMaker::DoViewTranslationChange (mac 0024b9bc, fp) */



/* mac: cSC4ModelMaker::DoMessage (mac 0024ce30, fp) */



/* mac: cSC4ModelMakerUtility::GetOccupantOrientationAndState (mac 0020567e, fp) */



/* mac: cSC4ZoomRotationModelChangeOccupantFilter::cSC4ZoomRotationModelChangeOccupantFilter (mac 002057a6, fp) */
#pragma code_seg(".text$00496790")
undefined4 * __fastcall FUN_00496790(undefined4 *param_1)
{
  FUN_005ea080();
  *param_1 = &PTR_FUN_00a8eea0;
  param_1[1] = &PTR_FUN_00a8ee88;
  param_1[3] = 0;
  return param_1;
}






/* mac: std::vector<float,std::allocator<float>>::vector (mac 0062f310, fp) */



/* mac: cSC4ModelMakerUtility::GetModelInstanceID (mac 0020632a, fp) */



/* mac: cSC4Nation::QueryInterface (mac 001e12d4, const) */



/* mac: cSC4Nation::GetEconomyModifier (mac 001e25ae, vtable) */









/* mac: cSC4Nation::GetIndexOfCurrentRegionSettingInPreferences (mac 001e152a, vtable) */



/* mac: cSC4Nation::Shutdown (mac 001e2b2a, vtable) */



/* mac: cSC4Nation::ReadSimulatorTunableValues (mac 001e26ec, const) */



/* mac: cSC4Nation::LoadRegions (mac 001e2c72, calls) */



/* mac: cSC4Nation::AddNewRegion (mac 001e2bfe, vtable) */



/* mac: cSC4Nation::DeleteRegion (mac 001e28a8, vtable) */



/* mac: CopyRegionFiles (mac 001e165e, fp) */



/* mac: cSC4Nation::CopyNewUserRegions (mac 001e2dfe, fp) */



/* mac: cSC4WinNetworkLotEditor::cSC4WinNetworkLotEditor (mac 002e9ad8, fp) */






/* mac: cSC4WinNetworkLotEditor::Close (mac 002e90aa, fp) */






/* mac: cSC4WinNetworkLotChooser::SetupLotConfigurationList (mac 002e8d7a, string) */



/* mac: cSC4WinLotConfigurationChooser::GetSelectedLotConfigurationType (mac 00317a5c, fp) */



/* mac: cSC4WinNetworkLotChooser::PostInit (mac 002e9478, fp) */



/* mac: cSC4WinNetworkLotChooser::DoRequestEditLotConfiguration (mac 002e9218, const) */



/* mac: cSC4WinNetworkLotChooser::DoMessage (mac 002eb170, fp) */






/* mac: cSC4WinNetworkLotEditor::UpdateNetworkLotConfiguration (mac 002e9740, calls) */



/* mac: cSC4WinNetworkLotEditor::UpdateRegularLotConfiguration (mac 002e95d6, calls) */



/* mac: cSC4WinNetworkLotEditor::Refresh3DView (mac 002e9888, fp) */



/* mac: cSC4ObliterateCity::Shutdown (mac 0029d9a2, fp) */



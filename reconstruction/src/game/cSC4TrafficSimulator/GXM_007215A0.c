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
undefined4 __fastcall FUN_0071cb80(int param_1, int _edx, undefined4 *param_2, int param_3);
int * __fastcall FUN_0071cd90(int *param_1, int _edx, int *param_2);
void __fastcall FUN_0071cf00(int *param_1, int _edx, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, char param_6);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0071d020(int param_1, int _edx, undefined4 *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0071d440(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0071d920(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0071dc50(int param_1, int _edx, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0071dc90(int param_1);
void __fastcall FUN_0071de80(undefined4 *param_1);
void __fastcall FUN_0071dec0(int param_1, int _edx, int param_2, uint param_3, int param_4);
void __fastcall FUN_0071e030(int *param_1);
undefined1 * __fastcall FUN_0071e0e0(undefined1 *param_1, int _edx, undefined1 *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0071e1b0(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0071e2f0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0071f7c0(int *param_1, int _edx, uint param_2, undefined4 param_3);
undefined4 * __fastcall FUN_0071f830(undefined4 *param_1);
void __fastcall FUN_007200c0(undefined4 *param_1);
undefined4 __fastcall FUN_007215a0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_00721950(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00723620(int param_1, int _edx, int *param_2);
float10  FUN_00724730(int param_1, int param_2, int param_3, int param_4);
void __fastcall FUN_00724840(int param_1);
undefined4 __fastcall FUN_007249d0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_007250f0(undefined4 *param_1);
int __fastcall FUN_00725130(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00725170(int param_1, int _edx, uint param_2, uint param_3, int param_4);
undefined4 __fastcall Shutdown_00725940(int param_1);
void __fastcall FUN_00725a70(undefined4 param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00725af0(int param_1);
void __fastcall FUN_00726250(int param_1, int _edx);
void  FUN_0072654d();
void __fastcall FUN_00726890(int *param_1, int _edx, int param_2, int param_3);
void  FUN_00726b10(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
uint FUN_00411870();
uint FUN_00411f80();
uint FUN_00413fe0();
uint FUN_0043fde0();
uint FUN_00459e80();
uint FUN_00459ef0();
uint FUN_004638b0();
uint FUN_004665c0();
uint FUN_00497520();
uint FUN_005ce3f0();
uint FUN_005d17c0();
uint FUN_005e5620();
uint FUN_005fd3c0();
uint FUN_005fd450();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_0068b960();
uint FUN_0068bf80();
uint FUN_006d6920();
uint FUN_006d90f0();
uint FUN_0070e2b0();
uint FUN_0070e320();
uint FUN_0070ec40();
uint FUN_0070eed0();
uint FUN_0070ef10();
uint FUN_0070f0a0();
uint FUN_007107f0();
uint FUN_007108d0();
uint FUN_00710910();
uint FUN_00712280();
uint FUN_00713660();
uint FUN_007136b0();
uint FUN_00713df0();
uint FUN_00714000();
uint FUN_00714070();
uint FUN_00714660();
uint FUN_007146b0();
uint FUN_007146f0();
uint FUN_00716180();
uint FUN_00716a10();
uint FUN_00716a70();
uint FUN_007188a0();
uint FUN_00718930();
uint FUN_007189a0();
uint FUN_00718a30();
uint FUN_00718a80();
uint FUN_00719910();
uint FUN_0071a860();
uint FUN_0071be50();
uint FUN_0071c0c0();
uint FUN_0071c6c0();
uint FUN_00724670();
uint FUN_007246e0();
uint FUN_00724bf0();
uint FUN_00724c50();
uint FUN_00724f70();
uint FUN_00725010();
uint FUN_007259b0();
uint FUN_00726360();
uint FUN_007267f0();
uint FUN_007d0410();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00910003();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_009eef04();
uint FUN_00a6d837();
extern undefined DAT_00ab325c;
extern undefined DAT_00ab326c;
extern undefined DAT_00ab32c8;
extern undefined DAT_00ab34d0;
extern undefined DAT_00ab34e0;
extern undefined DAT_00ab34f0;
extern undefined DAT_00b0d478;
extern undefined DAT_00b207dc;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf0;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b4b2e8;
extern undefined DAT_00b4b354;
extern undefined DAT_00b4b358;
extern undefined DAT_00b4b360;
extern undefined DAT_00b4b364;
extern undefined DAT_00b4b36c;
extern undefined DAT_00b4b378;
extern undefined PTR_DAT_00ab33bc;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab33a4;
extern undefined PTR_FUN_00ab33d0;
extern undefined PTR_FUN_00ab34fc;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined _DAT_00b0d490;
extern undefined _DAT_00b4b35c;
extern undefined _DAT_00b4b368;
extern undefined _DAT_00b4b370;
extern undefined _DAT_00b4b374;
extern undefined _DAT_00b4b37c;
extern undefined _DAT_00b4b380;
extern uint _auStack_c0;










/* mac: cSC4TrafficSimulator::WorkOnReRouteTrips (mac 00064dce, fp) */



/* mac: cSC4TrafficSimulator::WorkOnFullTrips (mac 00065282, fp) */



/* mac: cSC4TrafficSimulator::ConfirmTrips (mac 00060df4, fp) */





















/* mac: cSC4TrafficSimulator::WorkOnConfirmTrips (mac 00064b9a, fp) */



/* mac: cSC4TrafficSimulator::DoLotDeactivated (mac 0005e002, fp) */






/* mac: cSC4TrafficSimulator::cSC4TrafficSimulator (mac 0005bed6, const) */






#pragma code_seg(".text$007215A0")
undefined4 __fastcall FUN_007215a0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_007200c0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}






/* mac: cSC4TrafficSimulator::DoFerryTerminalActivated (mac 0005e53a, const) */






/* mac: cSC4WaterPathFinder::UpdateDepthMap (mac 004d39c0, fp) */



/* mac: cSC4WaterPathFinder::DoMessage (mac 004d3bc6, fp) */



/* mac: cSC4WaterPathFinder::cSC4WaterPathFinder (mac 004d40d6, fp) */









/* mac: cSC4WeatherSimulator::Shutdown (mac 000a8840, vtable) */



/* mac: cSC4WeatherSimulator::PostMessageServerMessage (mac 000a8126, fp) */



/* mac: cSC4WeatherSimulator::ReadSimulatorTunableValues (mac 000a84c6, const) */



/* mac: cSC4WeatherSimulator::SetManualMoistureAddition (mac 000a8f94, vtable) */






/* mac: cSC4WeatherSimulator::SimulateCellTemperature (mac 000a90a0, calls) */






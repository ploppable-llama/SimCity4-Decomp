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
undefined4 __fastcall Shutdown_005744A0(int param_1);
void __fastcall FUN_00574520(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00574830(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 * __fastcall FUN_00574860(undefined4 *param_1);
void __fastcall FUN_00574970(int param_1);
void __fastcall FUN_00575170(int param_1, int _edx, int *param_2);
undefined4 *  FUN_00575670();
undefined4 * __fastcall FUN_005756b0(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_005756f0(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  ReadTuningParameters_00575750();
void __fastcall FUN_00575890(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5);
undefined4 __fastcall FUN_00575ac0(int param_1, int _edx, char *param_2, char *param_3);
void __fastcall FUN_00575c40(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00575de0(int param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_00576150(undefined4 *param_1);
undefined4 __fastcall FUN_00576300(int param_1);
void __fastcall FUN_00576420(undefined4 *param_1);
void __fastcall FUN_00576490(int param_1, int _edx, undefined4 *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00576640(int param_1);
undefined4 __fastcall FUN_00576bb0(int param_1, int _edx, int param_2);
int __fastcall FUN_00576d80(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_00576e10(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_00576f00(int *param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00576f50(int *param_1);
undefined4 * __fastcall FUN_00576fd0(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_00577010(int param_1);
undefined4 __fastcall FUN_005770e0(uint param_1);
undefined4 *  FUN_00577200();
void __fastcall AttractDisasterEffect_00577250(int param_1);
void __fastcall FUN_00577280(int param_1);
undefined4 * __fastcall FUN_005772b0(undefined4 *param_1, int _edx, int *param_2, undefined4 param_3);
undefined4 * __fastcall FUN_00577310(undefined4 *param_1, int _edx, byte param_2);
int *  StartDisasterEffect_00577360(undefined4 param_1, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_00577400(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_00577470(int *param_1, int _edx, int param_2, undefined4 *param_3);
void  FUN_005774c0(undefined4 param_1);
void  FUN_00577540(undefined4 *param_1);
uint FUN_00408480();
uint FUN_004665c0();
uint FUN_004b0390();
uint FUN_004f0940();
uint Shutdown_005110A0();
uint FUN_005125e0();
uint FUN_00512780();
uint FUN_0051ca60();
uint FUN_00527180();
uint FUN_0053dcf0();
uint FUN_005447b0();
uint FUN_00567c90();
uint FUN_00568ce0();
uint FUN_0056c850();
uint FUN_0056d670();
uint FUN_0056d6e0();
uint FUN_0056f740();
uint FUN_00570d60();
uint FUN_005732f0();
uint FUN_005734e0();
uint FUN_00573520();
uint FUN_00574260();
uint FUN_00574340();
uint FUN_005743d0();
uint FUN_005755b0();
uint FUN_00575640();
uint FUN_00575a30();
uint FUN_00575b70();
uint FUN_00576280();
uint FUN_00576580();
uint FUN_00578160();
uint FUN_005781e0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4250();
uint FUN_005f4620();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_00602600();
uint FUN_006c6e90();
uint FUN_006f1530();
uint FUN_007c61a0();
uint FUN_00829bc0();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913761();
uint FUN_009457c6();
uint FUN_009eef04();
extern undefined DAT_00b0a19c;
extern undefined DAT_00b0a1a0;
extern undefined DAT_00b0a1a4;
extern undefined DAT_00b0a1a8;
extern undefined DAT_00b0a1ac;
extern undefined DAT_00b22a78;
extern undefined DAT_00b22a80;
extern undefined DAT_00b22ad8;
extern undefined DAT_00b22ad9;
extern undefined DAT_00b22adc;
extern undefined DAT_00b22ae0;
extern undefined DAT_00b22b40;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined PTR_FUN_00a9df00;
extern undefined PTR_FUN_00a9df10;
extern undefined PTR_FUN_00a9df28;
extern undefined PTR_FUN_00a9df38;
extern undefined PTR_FUN_00a9e080;
extern undefined PTR_FUN_00a9e090;
extern undefined PTR_FUN_00a9e0c0;
extern undefined PTR_FUN_00a9e130;
extern undefined PTR_FUN_00a9e140;
extern undefined PTR_FUN_00a9e160;
extern undefined PTR_FUN_00a9e190;
extern undefined PTR_FUN_00a9e1a8;
extern undefined PTR_FUN_00a9e1b8;
extern undefined PTR_FUN_00a9e1e8;
extern undefined PTR_FUN_00a9e248;
extern undefined PTR_FUN_00a9e258;
extern undefined PTR_FUN_00a9e27c;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a9e0e4;
extern undefined PTR_PTR_00a9e20c;
extern undefined PTR_PTR_00a9e224;
extern undefined PTR_s_quake_repulsor_00a9e06f_1_00b0a198;
extern undefined _DAT_00b0a19c;
extern undefined _DAT_00b0a1a0;
extern undefined _DAT_00b0a1a4;
extern undefined _DAT_00b22b40;
extern uint iRam00000000;

/* mac: cSC4WatercraftManager::Shutdown (mac 00385e6e, fp) */



/* mac: cSC4WatercraftManager::HandleOccupantRemoved (mac 00385ef6, fp) */



/* mac: cSC4WatercraftManager::GetLotFromOccupant (mac 0038114e, fp) */



/* mac: cSC4WatercraftManager::cSC4WatercraftManager (mac 00385da2, fp) */






/* mac: cSC4WatercraftManager::HandleOccupantInserted (mac 003861d0, const) */












/* mac: cSC4DisasterInstanceEarthquake::ReadTuningParameters (mac 0033ef14, const) */



/* mac: cSC4DisasterInstanceEarthquake::CreateParticleEffect (mac 0033f9d0, fp) */



/* mac: cSC4DisasterInstanceEarthquake::GetNextPointsOnFaultLine (mac 0033f3b4, fp) */



/* mac: cSC4DisasterInstanceEarthquake::StartDeformation (mac 0033fa9c, string) */



/* mac: cSC4DisasterInstanceEarthquake::DoDeformation (mac 0033f4ac, fp) */



/* mac: cSC4DisasterInstanceEarthquake::cSC4DisasterInstanceEarthquake (mac 0034017c, fp) */



/* mac: cSC4DisasterInstanceEarthquake::Shutdown (mac 0033fed0, fp) */






/* mac: cSC4DisasterInstanceEarthquake::PlaceAutomataRepulsor (mac 003402c0, fp) */






/* mac: cSC4DisasterInstanceEarthquake::Init (mac 00340a8a, string) */












#pragma code_seg(".text$00576F50")
void __fastcall FUN_00576f50(int *param_1)
{
                    /* WARNING: Could not recover jumptable at 0x00576f52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc))();
  return;
}






/* mac: cSC4DisasterInstanceEffect::Init (mac 00339ef8, calls) */



/* mac: cSC4DisasterInstanceEffect::Shutdown (mac 00339b02, fp) */












/* mac: cSC4DisasterInstanceEffect::cSC4DisasterInstanceEffect (mac 0033a09c, fp) */






/* mac: cSC4DisasterManagerEffect::StartDisasterEffect (mac 0033a128, fp) */






/* mac: cSC4DisasterManagerRiot::GetID (mac 0033a1b4, vtable) */



/* mac: cSC4DisasterInstancePipeBurst::PostMessageA (mac 003412b4, calls) */



/* mac: cSC4DisasterLayer::ResolveDisasterLocation (mac 0034a238, fp) */



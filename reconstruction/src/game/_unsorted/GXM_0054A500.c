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
void __fastcall Shutdown_00547D90(int param_1);
void __fastcall FUN_00548bd0(int param_1, int _edx, char *param_2);
undefined1 __fastcall FUN_00549890(int *param_1);
undefined4 * __fastcall FUN_0054a2a0(undefined4 *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0054a500(undefined4 param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_0054a5f0(undefined4 *param_1, int _edx, undefined4 param_2);
undefined4 * __fastcall FUN_0054a6c0(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0054a750(int *param_1);
uint __fastcall FUN_0054a8e0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0054a950(int param_1);
void __fastcall FUN_0054a9c0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1 __fastcall FUN_0054aae0(int *param_1, int _edx, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0054b030(int *param_1, int _edx, float param_2, float param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0054b7c0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_0054c880(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined * __fastcall FUN_0054caa0(int param_1);
void __fastcall FUN_0054cba0(int *param_1);
undefined4 * __fastcall FUN_0054cd90(undefined4 *param_1);
undefined4 __fastcall FUN_0054ce90(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0054cf60(int *param_1);
void __fastcall FUN_0054d4a0(int *param_1, int _edx, float param_2, float *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_0054d5c0(undefined4 param_1);
undefined4 __fastcall Init_0054D790(int *param_1);
undefined4 __fastcall QueryInterface_0054D7F0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_0054d8d0(int param_1, int _edx, int *param_2, float *param_3, byte *param_4, char param_5);
int __fastcall FUN_0054dab0(int *param_1);
undefined4 __fastcall FUN_0054dba0(int param_1);
void __fastcall FUN_0054dd50(int *param_1, int _edx, undefined4 param_2, int *param_3);
void __fastcall FUN_0054ddb0(int *param_1, int _edx, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 *param_6);
float10 __fastcall FUN_0054df40(int *param_1);
void __fastcall FUN_0054e1a0(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0054e5b0(int *param_1);
void __fastcall FUN_0054e690(int *param_1);
void __fastcall FUN_0054e6f0(int *param_1, int _edx, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x0054e851) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_0054e790(int *param_1, int _edx, int *param_2);
uint FUN_00408480();
uint FUN_004201d0();
uint FUN_00420270();
uint FUN_00420b70();
uint FUN_0046b4a0();
uint FUN_004fa960();
uint FUN_00505d80();
uint Init_005066B0();
uint FUN_00508d00();
uint FUN_005101d0();
uint FUN_00510360();
uint FUN_00513ff0();
uint Init_005444F0();
uint FUN_005447b0();
uint FUN_00545130();
uint FUN_00545f20();
uint FUN_00546d20();
uint FUN_00548f10();
uint FUN_0054a530();
uint FUN_0054cec0();
uint Init_0055B9B0();
uint FUN_0055ba20();
uint FUN_0055bcf0();
uint FUN_0055c600();
uint FUN_0055ca60();
uint FUN_005603f0();
uint FUN_005628f0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e8670();
uint FUN_005ea080();
uint FUN_005f4250();
uint FUN_00602640();
uint FUN_007fede0();
uint FUN_00803060();
uint FUN_008030a0();
uint FUN_008038d0();
uint FUN_0088fedf();
uint FUN_008905c4();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f574();
uint FUN_00913a06();
uint FUN_009eef04();
uint FUN_009f0090();
uint FUN_00a6d837();
uint FUN_00a7b4f0();
extern undefined DAT_00a9b294;
extern undefined DAT_00a9b2a0;
extern undefined DAT_00a9b2ac;
extern undefined DAT_00b21c74;
extern undefined DAT_00b21cb8;
extern undefined DAT_00b21cd0;
extern undefined DAT_00b228ec;
extern undefined DAT_00b228f0;
extern undefined DAT_00b22908;
extern undefined DAT_00b2290c;
extern undefined DAT_00b2291c;
extern undefined DAT_00b22920;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined PTR_DAT_00a9b758;
extern undefined PTR_DAT_00a9b768;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a949a0;
extern undefined PTR_FUN_00a949b8;
extern undefined PTR_FUN_00a98598;
extern undefined PTR_FUN_00a985b0;
extern undefined PTR_FUN_00a9b358;
extern undefined PTR_FUN_00a9b368;
extern undefined PTR_FUN_00a9b380;
extern undefined PTR_FUN_00a9b3e4;
extern undefined PTR_FUN_00a9b400;
extern undefined PTR_FUN_00a9b88c;
extern undefined PTR_FUN_00a9b89c;
extern undefined PTR_FUN_00a9b8b0;
extern undefined PTR_FUN_00a9b914;
extern undefined PTR_FUN_00a9b930;
extern undefined PTR_FUN_00a9b9b8;
extern undefined PTR_thunk_FUN_00544750_00a9b488;
extern undefined _DAT_00b0a074;
extern undefined _DAT_00b0a078;
extern undefined _DAT_00b0a07c;
extern undefined _DAT_00b21c04;
extern undefined _DAT_00b21c18;
extern undefined _DAT_00b21c2c;
extern undefined _DAT_00b21c40;
extern undefined _DAT_00b21c54;
extern undefined _DAT_00b228f8;
extern undefined _DAT_00b228fc;
extern undefined _DAT_00b22900;
extern undefined _DAT_00b22904;
extern undefined _DAT_00b22908;
extern undefined _DAT_00b22910;
extern undefined _DAT_00b22914;
extern undefined _DAT_00b22918;

/* mac: cSC4SimFireCrew::Shutdown (mac 0038f0aa, fp) */






/* mac: cSC4SimFireCrew::Init (mac 0038f616, fp) */



/* mac: cSC4SimFireCrew::cSC4SimFireCrew (mac 0039119e, fp) */



#pragma code_seg(".text$0054A500")
undefined4 __fastcall FUN_0054a500(undefined4 param_1, int _edx, byte param_2)
{
  FUN_0054a530();
  if ((param_2 & 1) != 0) {
    FUN_00545130(param_1,0x2c4);
  }
  return param_1;
}



/* mac: cSC4SituationUIImageWinProc::cSC4SituationUIImageWinProc (mac 004b1690, fp) */









/* mac: cSC4Tank::Read (mac 004b2076, fp) */












/* mac: cSC4Tank::TranslatePlayerDriveCommands (mac 004b2372, const) */






/* mac: cSC4Tank::Init (mac 004b20f0, string) */



/* mac: cSC4Tank::GetDebugExtraText (mac 004b1b66, string) */









#pragma code_seg(".text$0054CE90")
undefined4 __fastcall FUN_0054ce90(undefined4 param_1, int _edx, byte param_2)
{
  FUN_0054cec0();
  if ((param_2 & 1) != 0) {
    FUN_0055ca60(param_1,0x37c);
  }
  return param_1;
}






/* mac: cSC4TrafficAutomataManager::IsOffscreenEntryEdge (mac 000ca264, vtable) */






/* mac: cSC4Pedestrian::Init (mac 000b182a, fp) */



/* mac: cSC4TrafficAutomaton::QueryInterface (mac 000ca878, fp) */









/* mac: cSC4TrafficAutomataManager::Init (mac 000cf14a, fp) */






/* mac: cSC4TrafficAutomataManager::ScanExemplars (mac 000ca7f0, vtable) */



/* mac: cSC4TrafficAutomataManager::RecalculateLeaders (mac 000cc18e, vtable) */



/* mac: cSC4TrafficAutomaton::UpdateCollision (mac 000cb730, const) */












/* mac: cSC4TrafficAutomaton::ApplyAttractionWeight (mac 000d1f0c, fp) */



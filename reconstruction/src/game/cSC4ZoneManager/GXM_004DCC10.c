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
undefined4 __fastcall FUN_004d8dd0(int param_1);
void __fastcall FUN_004d8f50(int param_1, int _edx, char param_2);
undefined4 __fastcall FUN_004d9080(int *param_1);
void __fastcall FUN_004d9160(int *param_1, int _edx, int *param_2, undefined4 param_3);
undefined4 * __fastcall FUN_004d9430(undefined4 *param_1, int _edx, undefined4 param_2, undefined1 param_3);
void __fastcall FUN_004d9560(undefined4 *param_1);
uint __fastcall FUN_004d96e0(int param_1, int _edx, uint param_2, undefined4 param_3);
void __fastcall FUN_004d9a30(int param_1, int _edx, int *param_2, int *param_3);
undefined4 __fastcall FUN_004d9ac0(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x004d9c15) */ /* WARNING: Removing unreachable block (ram,0x004d9c2a) */ undefined4 __fastcall FUN_004d9b90(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4 __fastcall FUN_004d9d80(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 * __fastcall FUN_004d9e80(undefined4 *param_1);
undefined4 __fastcall FUN_004d9ea0(int param_1);
void  FUN_004d9ee0(undefined4 param_1, undefined4 param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5, undefined4 *param_6);
undefined4 __fastcall FUN_004da5a0(int *param_1);
/* WARNING: Removing unreachable block (ram,0x004da76c) */ undefined4 __fastcall FUN_004da6c0(int param_1);
uint __fastcall FUN_004da7a0(int param_1, int _edx, undefined4 param_2, undefined4 *param_3, char param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4  FUN_004da850(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined1 __fastcall FUN_004da880(int param_1, int _edx, int *param_2, int *param_3);
uint *  FUN_004daa20(uint param_1, uint param_2);
void __fastcall FUN_004dad40(int param_1);
undefined4 * __fastcall FUN_004dae80(undefined4 *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_004daf90(int param_1);
void __fastcall FUN_004db020(int param_1);
undefined4 __fastcall FUN_004db8b0(int *param_1, int _edx, int param_2, uint param_3);
int __fastcall FUN_004db920(int param_1, int _edx, undefined4 param_2, uint param_3);
undefined4 __fastcall FUN_004db980(int param_1, int _edx, undefined4 param_2, undefined4 param_3, uint param_4);
undefined4 __fastcall FUN_004dbaf0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, uint param_4);
void __fastcall FUN_004dbd40(int param_1);
undefined4 __fastcall FUN_004dbe40(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, uint param_4);
undefined4 __fastcall FUN_004dc110(int param_1, int _edx, int *param_2);
undefined4 __fastcall Shutdown_004DC230(int param_1);
/* WARNING: Type propagation algorithm not settling */ void __fastcall FUN_004dc460(int param_1);
undefined4 __fastcall FUN_004dca70(int param_1, int _edx, int *param_2);
void __fastcall FUN_004dcb40(int *param_1, int _edx, int *param_2, int param_3, int param_4, undefined2 *param_5, int param_6);
undefined4 __fastcall FUN_004dcc10(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_004dcc30(undefined4 *param_1);
uint FUN_0040d5e0();
uint FUN_00441a60();
uint FUN_004422a0();
uint FUN_00442640();
uint FUN_004461c0();
uint FUN_00456a20();
uint FUN_004676e0();
uint FUN_004d8ac0();
uint FUN_004d8b70();
uint ReadTuningParameters_004D8BC0();
uint FUN_004d8cb0();
uint FUN_004d8d10();
uint FUN_004d8ef0();
uint FUN_004d9740();
uint FUN_004da680();
uint FUN_004db240();
uint FUN_004dc380();
uint FUN_005650a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fafc0();
uint FUN_005fafd0();
uint FUN_005fb130();
uint FUN_005fb150();
uint FUN_005fb190();
uint Init_005FB1D0();
uint FUN_005fb290();
uint FUN_005fb2a0();
uint FUN_005fb2d0();
uint FUN_005fb320();
uint FUN_005fb340();
uint FUN_005fb360();
uint FUN_005fd3c0();
uint FUN_00602600();
uint FUN_007aa8e0();
uint FUN_007f66a0();
uint FUN_0088fedf();
uint FUN_00890198();
uint FUN_0089058f();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009133ab();
uint FUN_00913409();
uint FUN_00913c46();
uint FUN_009d4714();
uint FUN_009eef04();
uint FUN_009eff60();
uint FUN_00a6d837();
extern undefined DAT_00000008;
extern undefined DAT_0000000b;
extern undefined DAT_0000000c;
extern undefined DAT_0000000f;
extern undefined DAT_00a92a88;
extern undefined DAT_00a92b40;
extern undefined DAT_00a92bc0;
extern undefined DAT_00a92c00;
extern undefined DAT_00a92c40;
extern undefined DAT_00b097a8;
extern undefined DAT_00b21924;
extern undefined DAT_00b21928;
extern undefined DAT_00b21930;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43d38;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43db0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00a92a00;
extern undefined PTR_FUN_00a92a10;
extern undefined PTR_FUN_00a92ac0;
extern undefined PTR_FUN_00a92c94;
extern undefined PTR_FUN_00a92ca8;
extern undefined PTR_FUN_00a92d40;
extern undefined PTR_PTR_00a81174;
extern uint iRame94825b9;

/* mac: cSC4ViewInputControlTerrainScrubber::Shutdown (mac 002b47f0, fp) */



/* mac: cSC4ViewInputControlTerrainScrubber::SetCursorEchoState (mac 002b5028, fp) */



/* mac: cSC4ViewInputControlTerrainScrubber::Init (mac 002b52b0, fp) */



/* mac: cSC4ViewInputControlTerrainScrubber::SetCursorEchoPos (mac 002b496c, fp) */



/* mac: cSC4ViewInputControlTerrainScrubber::cSC4ViewInputControlTerrainScrubber (mac 002b5846, const) */






/* mac: cSC4ViewInputControlTerrainScrubber::OnKeyUp (mac 002b4d58, fp) */



/* mac: cSC4ViewInputControlTerrainScrubber::PushDelayedAction (mac 002b53a8, fp) */



/* mac: cSC4ViewInputControlTerrainScrubber::DoMessage (mac 002b573e, fp) */



/* mac: cSC4ViewInputControlTerrainScrubber::OnMouseDownL (mac 002b54d6, fp) */



/* mac: cSC4ViewInputControlTerrainScrubber::OnMouseMove (mac 002b5404, fp) */



/* mac: cSC4ViewInputControlTollBooth::cSC4ViewInputControlTollBooth (mac 004950dc, fp) */



/* mac: cSC4ViewInputControlTollBooth::Shutdown (mac 00494bf8, vtable) */



/* mac: cSC4ViewInputControlTollBooth::PickLotAndState (mac 004948f4, fp) */



/* mac: cSC4ViewInputControlZone::Shutdown (mac 002db752, fp) */



/* mac: cSC4ViewInputControlZone::Init (mac 002db880, fp) */



/* mac: cSC4ViewInputControlZone::PlaceZone (mac 002db59c, calls) */









/* mac: cSC4ViewInputControlZone::FloodFillRegion (mac 002dbba6, calls) */



/* mac: cSC4ViewInputControlZone::ClearHighlights (mac 002dbab2, fp) */



/* mac: cSC4ViewInputControlZone::cSC4ViewInputControlZone (mac 002dbf1e, fp) */






/* mac: cSC4ViewInputControlLabelTool::~cSC4ViewInputControlLabelTool (mac 007fb0a4, vtable) */



/* mac: cSC4ViewInputControlLabelTool::OnKeyDown (mac 00491dc8, vtable) */






/* mac: cSC4ViewInputControlZone::OnMouseDownL (mac 002dcb7a, fp) */



/* mac: cSC4ViewInputControlZone::OnMouseUpL (mac 002dcfd0, fp) */



/* mac: cSC4ViewInputControlZone::DoCursorUpdate (mac 002dc9ea, fp) */



/* mac: cSC4ViewInputControlZone::OnMouseMove (mac 002dcd3a, fp) */



/* mac: cSC4ViewInputControlZone::DoMessage (mac 002dcaec, fp) */






/* mac: cSC4ZoneManager::ReadSimulatorTunableValues (mac 0012fd68, const) */



/* mac: cSC4ZoneManager::DoMessage (mac 00130264, fp) */






#pragma code_seg(".text$004DCC10")
undefined4 __fastcall FUN_004dcc10(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_004dcc30)();
  if ((param_2 & 1) != 0) {
    FUN_00913409(param_1);
  }
  return param_1;
}






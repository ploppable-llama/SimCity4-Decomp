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
undefined4 * __fastcall FUN_00653d60(undefined4 *param_1);
undefined4  FUN_00653da0();
undefined4 __fastcall FUN_00654030(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00654180(int *param_1, int _edx, int param_2, undefined4 param_3);
void  FUN_00654260();
undefined4 __fastcall FUN_00654670(int *param_1);
/* WARNING: Type propagation algorithm not settling */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00654710(int *param_1, int _edx, int param_2, int param_3);
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffe8 : 0x00654b7e */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_0065471d(int *param_1, int _edx);
void __fastcall FUN_00654db0(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 * __fastcall FUN_00654f00(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_00655380(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_006553a0(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00655520(int param_1);
void __fastcall FUN_006555e0(int param_1, int _edx, int param_2, int param_3);
undefined1  FUN_00655750(undefined4 param_1, int *param_2);
void __fastcall FUN_00655f10(int *param_1);
void __fastcall FUN_00656010(int *param_1);
void __fastcall FUN_006562b0(int param_1);
void __fastcall FUN_00656c64(undefined4 param_1, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00656c80(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00656e90(int param_1, int _edx, int param_2, int *param_3);
void  FUN_006574a0();
/* WARNING: Removing unreachable block (ram,0x006576b8) */ uint __fastcall FUN_00657590(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006577f0(uint param_1, int _edx, int param_2, uint *param_3);
void __fastcall ReloadNetworkSpecificInfo_00657980(int param_1, int _edx, undefined4 param_2);
void  SetQuadTrianglesToDraw_00657A30(int *param_1);
undefined4 * __fastcall FUN_00657fd0(undefined4 *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00658220(undefined4 *param_1);
undefined4 * __fastcall FUN_00658290(undefined4 *param_1);
undefined4 * __fastcall FUN_00658300(undefined4 *param_1);
int  FUN_00658370();
int  FUN_00658390();
undefined4 * __fastcall FUN_006583b0(undefined4 *param_1, int _edx, byte param_2);
undefined4  FUN_006584a0(int *param_1);
undefined1  FUN_006584d0(undefined4 param_1, int *param_2);
undefined1  FUN_006585e0(int *param_1, undefined4 param_2);
void __fastcall FUN_00658710(int *param_1);
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00413fe0();
uint FUN_0048ff50();
uint FUN_004b0390();
uint FUN_005650a0();
uint FUN_005d6ea0();
uint FUN_005d9730();
uint FUN_005d9fa0();
uint FUN_005e1b30();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e8980();
uint QueryInterface_005E89C0();
uint FUN_005e8c40();
uint FUN_005e8c90();
uint FUN_005e8d60();
uint PostOccupantMessage_005E9010();
uint FUN_005e9220();
uint FUN_005fd390();
uint FUN_005fd4f0();
uint FUN_00602680();
uint FUN_006240d0();
uint FUN_00627100();
uint FUN_0062c5f0();
uint FUN_00647e60();
uint FUN_006542f0();
uint FUN_00655850();
uint FUN_006583f0();
uint FUN_007d2990();
uint PackRenderState_007D2B50();
uint FUN_007d2d20();
uint FUN_007d3140();
uint FUN_007d31b0();
uint FUN_007d31e0();
uint FUN_007d3290();
uint FUN_007d4070();
uint FUN_007d41e0();
uint FUN_007d4280();
uint FUN_007d4530();
uint FUN_007d4a80();
uint FUN_007d4b80();
uint FUN_007d5310();
uint FUN_007f66a0();
uint FUN_007f6cb0();
uint FUN_007f8340();
uint FUN_00801810();
uint FUN_00801940();
uint FUN_00801cf0();
uint FUN_008090e0();
uint FUN_0082cdf0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_009eef04();
extern undefined DAT_00000008;
extern undefined DAT_00aaa8f4;
extern undefined DAT_00b0cfb0;
extern undefined DAT_00b207e4;
extern undefined DAT_00b23194;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b4682c;
extern undefined DAT_00b46830;
extern undefined DAT_00b46838;
extern undefined DAT_00b4683c;
extern undefined DAT_00b46854;
extern undefined DAT_00b46864;
extern undefined PTR_FUN_00aaa5ac;
extern undefined PTR_FUN_00aaa5c0;
extern undefined PTR_FUN_00aaa748;
extern undefined PTR_FUN_00aaa794;
extern undefined PTR_FUN_00aaa798;
extern undefined PTR_FUN_00aaa7a8;
extern undefined PTR_FUN_00aaa7c0;
extern undefined PTR_FUN_00aaa824;
extern undefined PTR_FUN_00aaa840;
extern undefined PTR_FUN_00aaa93c;
extern undefined PTR_FUN_00aaa950;
extern undefined PTR_FUN_00aaaa9c;
extern undefined PTR_FUN_00aaaaac;
extern undefined PTR_FUN_00aaaac4;
extern undefined PTR_FUN_00aaaad8;
extern undefined PTR_FUN_00aaaae8;
extern undefined PTR_FUN_00aaab00;
extern undefined PTR_FUN_00aaab14;
extern undefined PTR_FUN_00aaab24;
extern undefined PTR_FUN_00aaab3c;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa75b0;
extern undefined _DAT_00b0cf9c;
extern undefined _DAT_00b0cfa0;
extern undefined _DAT_00b46834;
extern undefined _DAT_00b46854;
extern undefined _DAT_00b46858;
extern undefined _DAT_00b4685c;
extern undefined _DAT_00b46860;
extern undefined _DAT_00b46864;
extern undefined _DAT_00b46868;
extern uint iRam00000000;
extern uint iRam01000000;
typedef uint unkbyte10;
extern uint _local_c;
uint NAN;

/* mac: cSC4SubwayTool::cSC4SubwayTool (mac 0012c86c, calls) */






/* mac: cSC4UndergroundConnectionOccupant::QueryInterface (mac 0022f364, fp) */



/* mac: cSC4UndergroundConnectionOccupant::PostOccupantMessage (mac 0022f5aa, fp) */



/* mac: cSC4UndergroundConnectionOccupant::SetupPackedRenderState (mac 0022f6e8, calls) */



/* mac: cSC4UndergroundConnectionOccupant::Init (mac 0022f87a, fp) */






/* mac: cSC4UndergroundConnectionOccupant::Init (mac 0022f916, fp) */






/* mac: cSC4UndergroundConnectionOccupant::cSC4UndergroundConnectionOccupant (mac 0023239e, fp) */



#pragma code_seg(".text$00655380")
undefined4 __fastcall FUN_00655380(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00654db0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4UndergroundConnectionOccupant::Shutdown (mac 0022ff94, fp) */



/* mac: cSC4UndergroundConnectionOccupant::ChangeZoomLevel (mac 0022fefc, fp) */



/* mac: cSC4UndergroundConnectionOccupant::AddWallQuad (mac 00231386, fp) */



/* mac: cSC4UndergroundConnectionOccupant::FindBuildingOccupant (mac 0023011a, fp) */



/* mac: cSC4UndergroundConnectionOccupant::CreateWalls (mac 00231506, fp) */



/* mac: cSC4UndergroundConnectionOccupant::CreateFloor (mac 00230b96, calls) */



/* mac: cSC4UndergroundConnectionOccupant::CreateGeometry (mac 002315e4, fp) */






/* mac: cSC4UndergroundConnectionOccupant::DoMessage (mac 0023197a, fp) */



/* mac: cSC4UndergroundConnectionOccupant::Draw (mac 00231ba6, fp) */



/* mac: ReadFromStream (mac 00230740, calls) */



/* mac: cSC4UndergroundConnectionOccupant::Read (mac 0023089a, fp) */






/* mac: cSC4UndergroundNetworkTool::ReloadNetworkSpecificInfo (mac 0013a6be, const) */



/* mac: cSC4UndergroundNetworkTool::SetQuadTrianglesToDraw (mac 0013a7a2, fp) */



























/* mac: cSC4UndergroundNetworkTool::FindUndergroundOccupant (mac 0013b020, calls) */



/* mac: cSC4UndergroundNetworkTool::FindUndergroundConnectionOccupant (mac 0013af16, calls) */



/* mac: cSC4UndergroundNetworkTool::StartPlacing (mac 0013b68c, fp) */



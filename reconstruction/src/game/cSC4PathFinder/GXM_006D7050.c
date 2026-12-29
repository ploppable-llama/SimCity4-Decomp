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
void __fastcall FUN_006d4c10(int param_1);
void __fastcall FUN_006d50e0(int param_1, int _edx, int *param_2);
uint __fastcall Read_006D51B0(int param_1, int _edx, int *param_2);
void __fastcall FUN_006d5200(int *param_1, int _edx, int *param_2);
void __fastcall FUN_006d5280(int param_1, int _edx, int *param_2);
void  FUN_006d5380(int *param_1);
undefined4 __fastcall FUN_006d5420(int param_1);
void __fastcall FUN_006d54f0(int param_1);
void __fastcall FUN_006d5630(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006d57d0(undefined4 *param_1);
undefined4 * __fastcall FUN_006d5860(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x006d5a78) */ /* WARNING: Removing unreachable block (ram,0x006d5a7c) */ /* WARNING: Removing unreachable block (ram,0x006d5a8d) */ undefined1 __fastcall FUN_006d5990(int param_1);
undefined4  FUN_006d5ae0();
undefined4 __fastcall FUN_006d5b00(int param_1);
undefined4  FUN_006d5c50(int *param_1);
undefined4 __fastcall QueryInterface_006D5D20(int *param_1, int _edx, int param_2, undefined4 *param_3);
uint __fastcall FUN_006d5d80(int param_1, int _edx, undefined4 param_2, byte param_3);
void __fastcall FUN_006d64b0(undefined4 *param_1, int _edx, int *param_2);
int * __fastcall FUN_006d68b0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_006d6920(int *param_1, int _edx, uint param_2, undefined4 *param_3);
void __fastcall FUN_006d6a00(int *param_1, int _edx, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4);
undefined4 * __fastcall FUN_006d6c30(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_006d6ca0(undefined4 *param_1);
void __fastcall FUN_006d6ed0(int *param_1, int _edx, undefined2 *param_2, undefined2 *param_3, undefined4 param_4, uint param_5, char param_6);
undefined4 __fastcall FUN_006d7050(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x006d7093) */ void __fastcall GetCompressedRoute_006D7070(int param_1, int _edx, undefined4 *param_2, uint *param_3);
undefined1 __fastcall FUN_006d7960(int param_1, int _edx, uint param_2, uint param_3, int *param_4, int param_5);
undefined4 __fastcall FUN_006d7e50(int param_1);
void __fastcall FUN_006d8710(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_006d91b0(int *param_1);
void __fastcall FUN_006da060(int param_1);
undefined4  FUN_006da570(int *param_1, int param_2);
void __fastcall FUN_006da6a0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_006dab60(int param_1, int _edx, undefined4 *param_2, float *param_3, undefined4 *param_4, undefined4 *param_5);
void  FUN_006dae30(int *param_1, int *param_2);
void __fastcall FUN_006daf50(undefined4 *param_1, int _edx, uint param_2);
void  FUN_006db010(undefined4 *param_1, undefined4 *param_2);
uint FUN_00407fa0();
uint FUN_00408480();
uint FUN_00411870();
uint FUN_00413dd0();
uint FUN_00413fe0();
uint FUN_00423320();
uint FUN_004321b0();
uint FUN_0043fde0();
uint FUN_00459e80();
uint FUN_00461a10();
uint FUN_0051c950();
uint FUN_005d9730();
uint FUN_005db3c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4250();
uint FUN_005f4480();
uint FUN_005f4620();
uint FUN_005fd4f0();
uint FUN_005fdac0();
uint FUN_005ff510();
uint FUN_0068b960();
uint FUN_0068bf50();
uint FUN_0068bf80();
uint FUN_006c0ff0();
uint FUN_006d58b0();
uint FUN_006d5cf0();
uint FUN_006d5e50();
uint FUN_006d6040();
uint FUN_006d6130();
uint FUN_006d6380();
uint FUN_006d66f0();
uint FUN_006d6780();
uint FUN_006d6880();
uint FUN_006d6bd0();
uint FUN_006d7820();
uint FUN_006d88b0();
uint FUN_006d8a90();
uint FUN_006d8fa0();
uint FUN_006d90f0();
uint FUN_006db440();
uint FUN_0070ddd0();
uint FUN_0070dff0();
uint FUN_0070f970();
uint FUN_0070fb30();
uint FUN_007114e0();
uint FUN_0071cb20();
uint FUN_007c61a0();
uint FUN_007d0410();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913a06();
uint FUN_00913b74();
uint FUN_009eef04();
uint FUN_009f0a20();
extern undefined DAT_00ab20d8;
extern undefined DAT_00ab20e8;
extern undefined DAT_00ab20f8;
extern undefined DAT_00ab211c;
extern undefined DAT_00ab2138;
extern undefined DAT_00b0d3cc;
extern undefined DAT_00b0d3d8;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43d90;
extern undefined DAT_00b49b34;
extern undefined DAT_00b49b38;
extern undefined DAT_00b49b48;
extern undefined DAT_00b4b100;
extern undefined DAT_00b4b110;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab2084;
extern undefined PTR_FUN_00ab209c;
extern undefined PTR_FUN_00ab20ac;
extern undefined PTR_FUN_00ab2150;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_s_zoomanji_00b0d3c8;
extern undefined _DAT_00b49b3c;
extern uint iRama52160f5;






















/* mac: cSC4ParkManager::DoMonthlySimulation (mac 00092fae, fp) */






/* mac: cSC4ParkManager::cSC4ParkManager (mac 000934d4, fp) */






/* mac: cSC4ParkManager::ReadTuningParams (mac 000935f8, const) */






/* mac: cSC4ParkManager::Init (mac 00093736, string) */






/* mac: cSC4PathFinder::QueryInterface (mac 0009867c, const) */



/* mac: cSC4PathFinder::CheckDestinationCapacity (mac 00098756, fp) */



/* mac: cSC4CompressedRouteReader::SetData (mac 000990b0, calls) */















/* mac: cSC4PathFinder::TripNodeHashMap::~TripNodeHashMap (mac 0009a54c, fp) */






/* mac: cSC4PathFinder::~cSC4PathFinder (mac 0009abd8, vtable) */
#pragma code_seg(".text$006D7050")
undefined4 __fastcall FUN_006d7050(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_006d6ca0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4PathFinder::GetCompressedRoute (mac 0009a614, vtable) */



/* mac: cSC4PathFinder::AtGoal (mac 0009911a, fp) */



/* mac: cSC4PathFinder::RecalculateNodeScores (mac 0009b71a, calls) */






/* mac: cSC4PathFinder::FindPath (mac 0009b804, vtable) */



/* mac: cSC4PathFinder::ApplyTraffic (mac 0009a056, vtable) */



/* mac: cSC4PlumbingSimulator::ReadWaterProducer (mac 00074ebc, fp) */



/* mac: cSC4PlumbingSimulator::IsBuildingWatered (mac 0007069c, vtable) */



/* mac: cSC4PlumbingSimulator::FindWaterBuildings (mac 00071a0e, fp) */



/* mac: cSC4PlumbingSimulator::FillGridAtOccupant (mac 00070568, fp) */









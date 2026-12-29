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
int * __fastcall FUN_0072c370(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
void __fastcall FUN_0072c810(int *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0072c8e0(int param_1);
void __fastcall FUN_0072cae0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 *param_4, undefined4 param_5);
int *  FUN_0072cda0(int *param_1, int *param_2, uint param_3);
void __fastcall FUN_0072d200(int *param_1, int _edx, int param_2, int param_3, int param_4, int param_5, int *param_6, undefined4 param_7);
void __fastcall FUN_0072db60(int param_1);
int __fastcall FUN_0072e080(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5, int *param_6, int *param_7);
int __fastcall FUN_0072e2b0(int param_1, int _edx, int *param_2, int *param_3, uint param_4);
bool  FUN_0072e520(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5, int *param_6);
void __fastcall FUN_0072e6a0(int *param_1);
void __fastcall FUN_0072e9b0(int param_1, int _edx, int param_2);
void __fastcall FUN_0072ec60(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_0072edd0(int param_1);
int * __fastcall FUN_0072f7d0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_0072fab0(int *param_1, int _edx, int *param_2, undefined4 param_3);
int * __fastcall FUN_0072fca0(int param_1, int _edx, undefined4 param_2);
bool __fastcall FUN_0072fe80(int param_1, int _edx, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, undefined4 param_6);
void  FUN_0072ff80();
uint __fastcall FUN_007306c0(float param_1, int _edx, int param_2, char *param_3, int param_4, int param_5, undefined4 param_6, int *param_7);
void __fastcall FUN_00730d30(int *param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_00732450(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_007328d0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00732bf0(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_007335a0(int param_1);
void __fastcall FUN_00733770(int param_1, int _edx, int *param_2, undefined4 *param_3);
void __fastcall FUN_00733f30(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_00733fa0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_00734030(int param_1);
/* WARNING: Removing unreachable block (ram,0x00734443) */ /* WARNING: Removing unreachable block (ram,0x007344b2) */ /* WARNING: Removing unreachable block (ram,0x007344e7) */ /* WARNING: Removing unreachable block (ram,0x007344fb) */ /* WARNING: Removing unreachable block (ram,0x00734501) */ /* WARNING: Removing unreachable block (ram,0x007344dc) */ char __fastcall FUN_00734380(int param_1, int _edx, int *param_2);
void __fastcall FUN_00734680(undefined4 *param_1);
void  FUN_00734850();
undefined4 * __fastcall FUN_007348d0(undefined4 *param_1);
undefined4  FUN_00734af0();
undefined4 __fastcall FUN_00734b60(int *param_1, int _edx, int param_2, undefined4 *param_3);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ bool __fastcall FUN_00734b90(int *param_1, int _edx, int *param_2);
int __fastcall Release_00734D00(undefined4 *param_1);
void __fastcall FUN_00734d20(undefined4 *param_1);
uint FUN_00408480();
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00413fe0();
uint FUN_00441a60();
uint FUN_004422a0();
uint FUN_00442640();
uint FUN_00458960();
uint FUN_0045f9b0();
uint FUN_004638b0();
uint FUN_00466610();
uint FUN_00473ec0();
uint FUN_00489660();
uint FUN_00489a50();
uint FUN_0049fc70();
uint FUN_004a0350();
uint FUN_004b0390();
uint FUN_004fba20();
uint FUN_005650a0();
uint FUN_005d1290();
uint FUN_005d17c0();
uint FUN_005d9730();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f9140();
uint FUN_005f9390();
uint FUN_00602160();
uint FUN_00602680();
uint FUN_0060c890();
uint FUN_0060ce90();
uint FUN_0060cee0();
uint FUN_006809e0();
uint FUN_006bf430();
uint FUN_006c1e50();
uint FUN_00729e70();
uint FUN_00729ec0();
uint FUN_0072a2a0();
uint FUN_0072abe0();
uint FUN_0072ac20();
uint FUN_0072ac60();
uint FUN_0072ad00();
uint FUN_0072af30();
uint FUN_0072b180();
uint FUN_0072b480();
uint FUN_0072b8d0();
uint FUN_0072b950();
uint FUN_0072bae0();
uint FUN_0072bbd0();
uint FUN_0072be50();
uint FUN_0072c0e0();
uint FUN_0072c180();
uint FUN_0072cb90();
uint FUN_0072d440();
uint FUN_0072f850();
uint FUN_00730ba0();
uint FUN_00731c80();
uint FUN_00731f60();
uint FUN_00734000();
uint FUN_00734600();
uint FUN_00734860();
uint FUN_007e98c0();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_009136b1();
uint FUN_00913c46();
uint FUN_009eef04();
extern undefined DAT_0000000c;
extern undefined DAT_00ab3680;
extern undefined DAT_00ab3780;
extern undefined DAT_00ab3864;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cc0;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d20;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b4b390;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00ab36fc;
extern undefined PTR_FUN_00ab3794;
extern undefined PTR_FUN_00ab37ac;
extern undefined PTR_FUN_00ab37c0;
extern undefined PTR_FUN_00ab3830;
extern undefined PTR_FUN_00ab3868;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab3710;
extern undefined PTR_s_PlopAllBuildings_00ab36db_1_00b0d4a8;
extern undefined PTR_s_PlopAllLots_00b0d4a4;
extern uint iRam5386d516;
















/* mac: cSC4ZoneDeveloper::CreateLotToFaceRoad (mac 000e1ef4, fp) */






/* mac: cSC4ZoneDeveloper::GetLotsInCellRect (mac 000e02ca, fp) */



/* mac: cSC4ZoneDeveloper::GetLotsSurroundingRect (mac 000e0550, fp) */









/* mac: cSC4ZoneDeveloper::SimpleParcellize (mac 000e5386, fp) */






/* mac: cSC4ZoneDeveloper::Parcellize (mac 000e365a, fp) */












/* mac: cSC4ZoneDeveloper::ExistsConnectionOfType (mac 000dcd10, fp) */



/* mac: cSC4ZoneDeveloper::InitBoundaryRules (mac 000dbd5c, calls) */



/* mac: cSC4ZoneDeveloper::CanCreatePloppedLot (mac 000df35e, fp) */



/* mac: cSC4ZoneDeveloper::LayInJogStreets (mac 000e4310, fp) */



/* mac: cSC4ZoneDeveloper::ConnectRoadToAnyAdjacentStreets (mac 000ddd86, fp) */



/* mac: cSC4ZoneDeveloper::DoMessage (mac 000e2d6c, fp) */






/* mac: cSC4ZoneDeveloper::Shutdown (mac 000e0c18, fp) */












/* mac: cSC4ZoneDeveloper::Init (mac 000e100c, const) */





















/* mac: cSTEChangeTerrainUI::DoDialog (mac 004d4ab4, const) */



#pragma code_seg(".text$00734D00")
int __fastcall Release_00734D00(undefined4 *param_1)
{
  int iVar1;
  
  if (1 < (uint)param_1[2]) {
    iVar1 = param_1[2] - 1;
    param_1[2] = iVar1;
    return iVar1;
  }
  *param_1 = &PTR_FUN_00ab3868;
  FUN_005e5620(param_1);
  return 0;
}



/* mac: cSTEChangeTerrainUI::cSTEChangeTerrainUI (mac 004d49ec, fp) */


